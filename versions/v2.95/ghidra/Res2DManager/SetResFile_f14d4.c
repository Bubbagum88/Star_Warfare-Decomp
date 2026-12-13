// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf14d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int index,void *method)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  
  pvVar5 = __this->vFile;
  if (pvVar5 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= index) {
      return;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + index * 4 + 0x10) != 0) {
      return;
    }
    sVar1 = __this->nLoadDataCount;
    if (__this->bLoadFiles == false) {
      sVar1 = sVar1 + 2;
      __this->nLoadDataCount = sVar1;
    }
    __this->nLoadDataCount = sVar1 + 1;
    __this->bLoadFiles = true;
    pvVar5 = __this->byFDCounts;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar5 + index + 0x10) = 1;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  iVar6 = *(int *)(iVar4 + 0x2c);
  if (iVar6 == 0) {
    return;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar6 + uVar3 * 4 + 0x10) == 0) {
    return;
  }
  iVar6 = *(int *)(iVar4 + 0x2c);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar6 + uVar3 * 4 + 0x10);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar6 = *(int *)(iVar4 + 0x2c);
    }
    if (iVar2 != 0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + uVar3 * 4 + 0x10) = 0;
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar4 + uVar3 + 0x10) = 0;
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 8) = 0;
  return;
}
