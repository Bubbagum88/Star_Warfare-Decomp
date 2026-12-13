// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Util__Mod (Il2CppObject* __this, float x, const MethodInfo* method);
// RVA 0x2c2018

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  undefined4 in_r3;
  float fVar2;
  
  puVar1 = Mod;
  *(int *)((int)Mod * 2) = in_r2;
  *puVar1 = in_r3;
  uRam00000018 = 0x18;
                    /* WARNING: Could not recover jumptable at 0x002d269e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(**(code **)(in_r2 + 4))();
  return fVar2;
}
