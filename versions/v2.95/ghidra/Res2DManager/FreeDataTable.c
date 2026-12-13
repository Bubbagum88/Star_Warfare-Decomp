// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__FreeDataTable (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf13b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeDataTable(Res2DManager *__this,int index,void *method)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->vDataTable;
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
  pvVar2 = __this->vDataTable;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + index * 4 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvVar2 = __this->vDataTable;
    if ((undefined4 *)(iVar1 + 0xc) != (undefined4 *)0x0 && pvVar2 != (void *)0x0) {
      if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar2 + index * 4 + 0x10) = 0;
      pvVar2 = __this->byDTCounts;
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
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
