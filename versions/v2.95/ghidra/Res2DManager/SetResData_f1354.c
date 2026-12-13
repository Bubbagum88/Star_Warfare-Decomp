// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf1354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResData(Res2DManager *__this,int index,void *method)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  pvVar4 = __this->vDataTable;
  if (pvVar4 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= index) {
      return;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + index * 4 + 0x10) != 0) {
      return;
    }
    sVar1 = __this->nLoadDataCount;
    if (__this->bLoadDataTable == false) {
      sVar1 = sVar1 + 2;
      __this->nLoadDataCount = sVar1;
    }
    __this->nLoadDataCount = sVar1 + 1;
    __this->bLoadDataTable = true;
    pvVar4 = __this->byDTCounts;
    if (pvVar4 != (void *)0x0) {
      if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar4 + index + 0x10) = 1;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar5 = *(int *)(iVar3 + 0x24);
  if (iVar5 == 0) {
    return;
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar5 + uVar2 * 4 + 0x10) == 0) {
    return;
  }
  iVar5 = *(int *)(iVar3 + 0x24);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar5 + uVar2 * 4 + 0x10);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = *(int *)(iVar3 + 0x24);
    if ((undefined4 *)(iVar5 + 0xc) != (undefined4 *)0x0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + uVar2 * 4 + 0x10) = 0;
      iVar3 = *(int *)(iVar3 + 0x28);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + uVar2 + 0x10) = 0;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
