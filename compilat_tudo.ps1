@"
# Script para compilar todos os níveis do Detective Quest
Write-Host "=== COMPILANDO DETECTIVE QUEST ===" -ForegroundColor Cyan

# Nível 1
Write-Host "`n🏠 Compilando Nível 1 - Exploração da Mansão..." -ForegroundColor Yellow
cd src/nivel1
gcc -o ../../bin/nivel1/arvore_mansao.exe arvore_mansao.c
if (`$LASTEXITCODE -eq 0) {
    Write-Host "✅ Nível 1 compilado com sucesso!" -ForegroundColor Green
} else {
    Write-Host "❌ Erro na compilação do Nível 1" -ForegroundColor Red
}

# Nível 2
Write-Host "`n📋 Compilando Nível 2 - Sistema de Pistas..." -ForegroundColor Yellow
cd ../nivel2
gcc -o ../../bin/nivel2/arvore_pistas.exe arvore_pistas.c
if (`$LASTEXITCODE -eq 0) {
    Write-Host "✅ Nível 2 compilado com sucesso!" -ForegroundColor Green
} else {
    Write-Host "❌ Erro na compilação do Nível 2" -ForegroundColor Red
}

# Nível 3
Write-Host "`n🔍 Compilando Nível 3 - Sistema Integrado..." -ForegroundColor Yellow
cd ../nivel3
gcc -o ../../bin/nivel3/sistema_integrado.exe sistema_integrado.c
if (`$LASTEXITCODE -eq 0) {
    Write-Host "✅ Nível 3 compilado com sucesso!" -ForegroundColor Green
} else {
    Write-Host "❌ Erro na compilação do Nível 3" -ForegroundColor Red
}

cd ../..
Write-Host "`n=== COMPILAÇÃO CONCLUÍDA ===" -ForegroundColor Cyan
Write-Host "Executáveis disponíveis em: bin\" -ForegroundColor Magenta
"@ | Out-File -FilePath "compilar_tudo.ps1" -Encoding UTF8