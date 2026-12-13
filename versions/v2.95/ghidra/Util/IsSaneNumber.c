// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Util__IsSaneNumber (Il2CppObject* __this, float f, const MethodInfo* method);
// RVA 0x7f26c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::IsSaneNumber(void *__this,float f,void *method)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = System.Single::IsNaN((void *)0x0,f,method);
  if (((!bVar1) && ((float)method != INFINITY)) && (bVar2 = false, (float)method != -INFINITY)) {
    if (((float)method <= 1e+12) && (bVar2 = false, -1e+12 <= (float)method)) {
      bVar2 = true;
    }
  }
  return bVar2;
}
