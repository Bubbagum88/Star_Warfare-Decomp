// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__FreeFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf1538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeFile(Res2DManager *__this,int index,void *method)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->vFile;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar2 + index * 4 + 0x10) == 0) {
    return;
  }
  pvVar2 = __this->vFile;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + index * 4 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      pvVar2 = __this->vFile;
    }
    if (iVar1 != 0 && pvVar2 != (void *)0x0) {
      if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar2 + index * 4 + 0x10) = 0;
      pvVar2 = __this->byFDCounts;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar2 + index + 0x10) = 0;
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}
