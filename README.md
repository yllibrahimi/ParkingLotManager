# Parking Lot Manager

Një program i thjeshtë në C++ për menaxhimin e një parkingu të vogël. Programi përdor një struct dhe një varg (array).

## Funksionet

1. Parkimi i një veture (targa, pronari dhe ora)
2. Shfaqja e të gjitha veturave dhe kërkimi sipas targës
3. Dalja e veturës: programi llogarit çmimin dhe liron vendin

Parkingu ka 20 vende dhe një orë kushton 0.50 euro. Një veturë mund të qëndrojë më pak se 24 orë. Të dhënat humbin kur mbyllet programi.

## Skedarët

| Skedari | Çfarë bën | Autori |
|---|---|---|
| `parking.h` | Struct-i dhe deklarimet e funksioneve | Yll Ibrahimi |
| `main.cpp` | Menyja | Yll Ibrahimi |
| `park_car.cpp` | Parkimi i një veture | Elion Zuzaku |
| `display_search.cpp` | Shfaqja dhe kërkimi | Rreze Uruqi |
| `leave_car.cpp` | Llogaritja e çmimit dhe largimi i veturës | Elmira Selishta |

## Si të niset projekti

Ju duhen Git dhe një kompajler për C++ (g++).

1. Shkarkoni projektin:

```
git clone https://github.com/yllibrahimi/ParkingLotManager.git
cd ParkingLotManager
```

2. Kompajloni të gjithë skedarët së bashku:

```
g++ main.cpp park_car.cpp display_search.cpp leave_car.cpp -o ParkingLotManager.exe
```

3. Nisni programin:

```
.\ParkingLotManager.exe
```

Në Mac ose Linux, përdorni `./ParkingLotManager.exe`.

## Si të kontribuoni

1. Përditësoni degën main: `git checkout main` dhe `git pull origin main`
2. Krijoni një degë: `git checkout -b feature/your-feature`
3. Bëni ndryshimet dhe testoni programin.
4. Bëni commit me një mesazh të qartë: `git commit -m "feat: what you added"`
5. Dërgoni degën në GitHub: `git push -u origin feature/your-feature`
6. Hapni një Pull Request në `main`. Një anëtar tjetër i ekipit e rishikon para se të bashkohet.

## Shënim

Një hap i mundshëm në të ardhmen është ruajtja e veturave në një skedar, që të dhënat të mos humbin kur mbyllet programi.
