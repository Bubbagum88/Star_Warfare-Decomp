// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t IAPUI__get_IapProcessing (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1e0298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAPUI::get_IapProcessing(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e38c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x312);
    *(int *)PTR_DAT_0127e7d4 = iVar1;
    cRam0141e38c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7d4;
  }
  return *(int *)(*(int *)(iVar1 + 0x50) + 0x18);
}
