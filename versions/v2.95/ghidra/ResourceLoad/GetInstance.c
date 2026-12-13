// ResourceLoad - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// ResourceLoad_o* ResourceLoad__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1bf0cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ResourceLoad * ResourceLoad::GetInstance(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e234 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ebe0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x36f);
    *(int *)PTR_DAT_0127ebe0 = iVar1;
    cRam0141e234 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ebe0;
  }
  return (ResourceLoad *)**(undefined4 **)(iVar1 + 0x50);
}
