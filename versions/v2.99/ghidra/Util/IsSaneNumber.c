// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Util__IsSaneNumber (Il2CppObject* __this, float f, const MethodInfo* method);
// RVA 0x2c1e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::IsSaneNumber(void *__this,float f,void *method)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  
  bVar2 = System.Single::IsNaN((void *)0x0,f,method);
  if ((float)method <= 1e+12) {
    fVar3 = -INFINITY;
    bVar1 = (float)method != -INFINITY;
    if (bVar1) {
      fVar3 = INFINITY;
    }
    if ((bVar1 && (bVar1 && (float)method != fVar3)) && (!bVar2)) {
      return -1e+12 <= (float)method;
    }
  }
  return false;
}
