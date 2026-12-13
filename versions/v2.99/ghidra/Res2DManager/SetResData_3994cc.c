// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3994cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResData(Res2DManager *__this,int index,void *method)

{
  short sVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  pvVar3 = __this->vDataTable;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) <= index) {
    return;
  }
  pvVar3 = __this->vDataTable;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (*(int *)((int)pvVar3 + index * 4 + 0x10) == 0) {
    sVar1 = __this->nLoadDataCount;
    if (__this->bLoadDataTable == false) {
      sVar1 = sVar1 + 2;
      __this->nLoadDataCount = sVar1;
    }
    __this->nLoadDataCount = sVar1 + 1;
    __this->bLoadDataTable = true;
    pvVar3 = __this->byDTCounts;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar3 + index + 0x10) = 1;
  }
  return;
}
