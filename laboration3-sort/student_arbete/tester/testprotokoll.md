# Testprotokoll

## Test 1 - algoritm 1
**Indata:** 
- sorted.txt: 1 3 5 8
- unsorted.txt: 1 5 3 8

**Förväntat:** Sorted: true, Unsorted: false.
**Faktiskt:** Sorted: true, Unsorted: false.
**Vad i pseudokoden testas:** Jämförelsen mellan
previous och current samt att funktionen returnerar
false vid ett ordningsbrott och true om hela filen
är sorterad.
**Godkänt:** Ja

## Test 2 - dubbletter
**Indata:** duplicates.txt: 1 3 3 5 5 8
**Förväntat:** Duplicates: true.
**Faktiskt:** Duplicates: true.
**Vad i pseudokoden testas:** Att dubbletter tillåts
genom att current jämförs med previous med < istället
för <=.
**Godkänt:** Ja

## Test 3 - merge
**Fil 1:** merge1.txt: 1 3 5
**Fil 2:** merge2.txt: 2 3 5 8 10
**Förväntad utdata:** 1 2 3 3 5 5 8 10
**Faktisk utdata:** 1 2 3 3 5 5 8 10
**Alla dubbletter bevarade:** Ja
**Testades att ena filen tog slut först:** Ja
**Godkänt:** Ja

# Slutkörning A/A1/B
**A sorterad:** Ja
**A1 sorterad:** Nej
**B sorterad:** Ja
**Filer som merge:ades:** A och B
**Merged sorterad:** Ja
**Kort slutsats:** Programmet identifierade korrekt
vilka filer som var sorterade och sammanfogade A och B.
Samtliga 16 946 tal och dubbletter bevarades.
Resultatet verifierades med wc -w och diff.
Alla tester är godkända.
