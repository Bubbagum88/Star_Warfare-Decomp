// DestoryScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DestoryScript__OnDestroy (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0x354f6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::OnDestroy(DestoryScript *__this,void *method)

{
  int iVar1;
  int iVar2;
  
  if (cRam00e72ae7 == '\0') {
    func_0x00b9583c(0xc8e);
    cRam00e72ae7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(_DAT_00e64fbc + 0x50);
  iVar2 = *(int *)(iVar1 + 4);
  if (iVar2 < 1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
    iVar1 = *(int *)(_DAT_00e64fbc + 0x50);
    iVar2 = *(int *)(iVar1 + 4);
  }
  *(int *)(iVar1 + 4) = iVar2 + -1;
  return;
}
