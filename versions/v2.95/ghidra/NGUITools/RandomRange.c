// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NGUITools__RandomRange (Il2CppObject* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x3c888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::RandomRange(void *__this,int min,int max,void *method)

{
  int iVar1;
  
  if (min == max) {
    return min;
  }
  if (pcRam01424b6c == (code *)0x0) {
    pcRam01424b6c =
         (code *)func_0x00e8c184("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)",min
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00516a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pcRam01424b6c)(min,max + 1);
  return iVar1;
}
