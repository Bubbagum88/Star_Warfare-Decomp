// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t UIConstant__GetCurrentScene (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x270e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIConstant::GetCurrentScene(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141edb4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edb4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  return *(byte *)(*(int *)(iVar1 + 0x50) + 0x2b5);
}
