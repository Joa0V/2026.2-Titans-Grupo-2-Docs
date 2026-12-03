#include "logger.h"

int main() {
    Logger::info("Balloone - Grupo 2");
    Logger::info("Ambiente de teste local");

    Logger::success("Teste de informacao");
    Logger::warning("Aviso simulado");
    Logger::error("Erro simulado para teste de logs");

    return 0;
}