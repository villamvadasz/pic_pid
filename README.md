```c
//PID init
//extern void setParameters(double Ap, double Ad, double Td, double Ai, double Ti);
setParameters(1, 0, 0, 5, 1); //PID paraméterezés
//vagy
//extern void setParameters_standardized(double K, double Td, double Ti);
setParameters_standardized(1, 5, 1); //PID paraméterezés
setTimeSlice(100); //100ms
```

```c
//100ms cyclic function
double alap = 0; // Ide jön az alapjel, azaz az elérni kívánt érték. [0..1023] értéket fogad.
double ellenorzo = 0;//Ide jön az elenörző jel, azaz a szakasz mért paramétere [0..1023] értéket fogad.
//Az alap és ellenörző jelet skálázni kell! Ha van egy hőmérő ami [-40..120] között ad értéket, azt skálázni kell [0..1023]-ra. Ugyan így az alapjelet is!
double heat = 0; //Kimenet [0..100]
double cold = 0; //Kimenet [0..100]
doControling(alap,ellenorzo,&heat,&cold);
```
