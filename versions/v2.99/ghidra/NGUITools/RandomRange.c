// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUITools__RandomRange (Il2CppObject* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x2e625c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::RandomRange(void *__this,int min,int max,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (min == max) {
    return min;
  }
  if (pcRam00e75ce8 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4a203,min,0,0);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4a203);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75ce8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae8c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*pcRam00e75ce8)(min,max + 1);
  return iVar3;
}
