Write-Host \"=== COMPILANDO DETECTIVE QUEST ===\" -ForegroundColor Cyan

cd src/nivel1
gcc -o ../../bin/nivel1/arvore_mansao.exe arvore_mansao.c
Write-Host \"✅ Nível 1 compilado!\" -ForegroundColor Green

cd ../nivel2
gcc -o ../../bin/nivel2/arvore_pistas.exe arvore_pistas.c
Write-Host \"✅ Nível 2 compilado!\" -ForegroundColor Green

cd ../nivel3
gcc -o ../../bin/nivel3/sistema_integrado.exe sistema_integrado.c
Write-Host \"✅ Nível 3 compilado!\" -ForegroundColor Green

cd ../..
Write-Host \"\
🎉 Todos os níveis compilados com sucesso!\" -ForegroundColor Cyan
Write-Host \"Execute: cd bin\\nivel1 && .\\arvore_mansao.exe\" -ForegroundColor Yellow
