import subprocess
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PROGRAM = ROOT / ".pio" / "build" / "native" / "program.exe"


class TestLogger(unittest.TestCase):

    @classmethod
    def setUpClass(cls):
        cls.result = subprocess.run(
            [str(PROGRAM)],
            capture_output=True,
            text=True
        )

    def test_exit_code(self):
        self.assertEqual(self.result.returncode, 0)

    def test_info(self):
        self.assertIn("[INFO]", self.result.stdout)

    def test_success(self):
        self.assertIn("[OK]", self.result.stdout)

    def test_warning(self):
        self.assertIn("[WARN]", self.result.stdout)

    def test_error(self):
        self.assertIn("[ERROR]", self.result.stderr)


if __name__ == "__main__":
    unittest.main(verbosity=2)