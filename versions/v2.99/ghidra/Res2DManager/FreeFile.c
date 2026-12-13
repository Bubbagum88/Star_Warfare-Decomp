// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__FreeFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x399778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeFile(Res2DManager *__this,int index,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UnitFile *__this_00;
  
  pvVar2 = __this->vFile;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar2 + index * 4 + 0x10) == 0) {
      return;
    }
    pvVar2 = __this->vFile;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UnitFile **)((int)pvVar2 + index * 4 + 0x10);
    if (__this_00 == (UnitFile *)0x0) {
      func_0x00bbf674();
    }
    UnitFile::Free(__this_00,(void *)0x0);
    pvVar2 = __this->vFile;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined4 *)((int)pvVar2 + index * 4 + 0x10) = 0;
    pvVar2 = __this->byFDCounts;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined1 *)((int)pvVar2 + index + 0x10) = 0;
  }
  return;
}
