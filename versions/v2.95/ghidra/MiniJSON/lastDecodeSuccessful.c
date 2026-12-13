// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MiniJSON__lastDecodeSuccessful (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1921dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::lastDecodeSuccessful(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dbdc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dbdc = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  return **(int **)(iVar1 + 0x50) == -1;
}
