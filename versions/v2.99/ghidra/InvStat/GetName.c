// InvStat - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* InvStat__GetName (Il2CppObject* __this, int32_t i, const MethodInfo* method);
// RVA 0x1f88b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * InvStat::GetName(void *__this,int i,void *method)

{
  int *piVar1;
  System_String *pSVar2;
  int iStack_14;
  
  iStack_14 = i;
  if (cRam00e72538 == '\0') {
    func_0x00b9583c(0x16f7);
    cRam00e72538 = '\x01';
  }
  piVar1 = (int *)func_0x00bcd24c(_DAT_00e655f4,&iStack_14);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = (System_String *)(**(code **)(*piVar1 + 0xcc))(piVar1,*(undefined4 *)(*piVar1 + 0xd0));
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  func_0x00bcd704(piVar1);
  return pSVar2;
}
