// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// AvatarBuilder_o* AvatarBuilder__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5bab8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarBuilder * AvatarBuilder::GetInstance(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c3c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c9ac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc3);
    *(int *)PTR_DAT_0127c9ac = iVar1;
    cRam0141c3c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c9ac;
  }
  return (AvatarBuilder *)**(undefined4 **)(iVar1 + 0x50);
}
