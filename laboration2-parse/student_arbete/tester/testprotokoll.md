# Testprotokoll

Skapa små egna testfiler där du kan skriva den förväntade utdatafilen för hand. Dokumentera minst tre tester.

## Test 1 - Del 1
**Vad kontrolleras?**  Att programmet läser in en person, formaterar namnet med efternamnet först och skriver ut adressen utan att skriva ut personnumret.
**Testfilens innehåll:**  Erik Svensson
9001011234
Storgatan 10, 123 45 Stockholm
**Förväntad utdata:**  Svensson, Erik
Storgatan 10, 123 45 Stockholm 
**Faktisk utdata:**  Svensson, Erik
Storgatan 10, 123 45 Stockholm
**Godkänt:** Ja

## Test 2 - Flera poster
**Vad kontrolleras?**   Att programmet kan läsa och formatera flera personer från samma fil.
**Testfilens innehåll:**  Erik Svensson
9001011234
Storgatan 10, 123 45 Stockholm
Anna Karlsson
9505051246
Kungsgatan 5, 852 30 Sundsvall
Johan Andersson
9803031258
Drottninggatan 8, 411 14 Göteborg

**Förväntad utdata:**  Svensson, Erik
Storgatan 10, 123 45 Stockholm
Karlsson, Anna
Kungsgatan 5, 852 30 Sundsvall
Andersson, Johan
Drottninggatan 8, 411 14 Göteborg

**Faktisk utdata:**  Svensson, Erik
Storgatan 10, 123 45 Stockholm
Karlsson, Anna
Kungsgatan 5, 852 30 Sundsvall
Andersson, Johan
Drottninggatan 8, 411 14 Göteborg
**Godkänt:** Ja

## Test 3 - Del 2, båda klassificeringarna
**Vad kontrolleras?**  Att programmet kan hantera personer med flera
förnamn och avgöra kön utifrån näst sista siffran i personnumret.
**Testfilens innehåll:**  Erik Johan Karl Svensson
9001011234
Storgatan 10, 123 45 Stockholm
Anna Maria Elisabeth Karlsson
9505051246
Kungsgatan 5, 852 30 Sundsvall

**Förväntad utdata:**  Svensson, Erik [M]
Storgatan 10, 123 45 Stockholm
Karlsson, Anna [K]
Kungsgatan 5, 852 30 Sundsvall

**Faktisk utdata:**  Svensson, Erik [M]
Storgatan 10, 123 45 Stockholm
Karlsson, Anna [K]
Kungsgatan 5, 852 30 Sundsvall

**Godkänt:** Ja 

# Slutlig körning med names.txt
Kör programmet mot den medföljande `data/names.txt`.

 **Kunde filen läsas:** Ja
**Skapades output.txt:** Ja
**Antal behandlade poster:** 1008
**Kontrollerade du början, mitten och slutet av utdatafilen:** Ja
**Kort slutsats:** Programmet läste in 3024 rader och skrev ut
2016 rader, vilket motsvarar 1008 personer. Stickproven från
början, mitten och slutet av filen visade att namnformateringen,
adresserna och könsmarkeringarna stämde.
