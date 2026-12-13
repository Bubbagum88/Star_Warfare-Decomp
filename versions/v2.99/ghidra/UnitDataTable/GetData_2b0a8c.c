// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitDataTable__GetData (UnitDataTable_o* __this, int32_t iRow, int32_t iCol, int32_t nValue, bool bSet, const MethodInfo* method);
// RVA 0x2b0a8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitDataTable::GetData
              (UnitDataTable *__this,int iRow,int iCol,int nValue,bool bSet,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined3 in_stack_00000001;
  
  pvVar2 = __this->nData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  if (iRow < *(int *)((int)pvVar2 + 0xc)) {
    pvVar2 = __this->nFormat;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iCol < *(int *)((int)pvVar2 + 0xc)) {
      pvVar2 = __this->nFormat;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= (uint)iCol) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      uVar6 = *(uint *)((int)pvVar2 + iCol * 4 + 0x10);
      if ((uVar6 & 0xff) != 0) {
        uVar3 = (uVar6 & 0xffff) >> 8;
        if (_bSet == 1) {
          if (uVar6 < 0x20000000) {
            pvVar2 = __this->nData;
            if (pvVar2 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar2 + 0xc) <= (uint)iRow) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            iVar4 = *(int *)((int)pvVar2 + iRow * 4 + 0x10);
            if (iVar4 == 0) {
              func_0x00bbf674();
            }
            uVar7 = (1 << (uVar6 >> 0x18 & 0x1f)) - 1;
            if (*(uint *)(iVar4 + 0xc) <= uVar3) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            iVar4 = iVar4 + uVar3 * 4;
            uVar6 = uVar6 >> 0x10 & 0x1f;
            *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & ~(uVar7 << uVar6);
            pvVar2 = __this->nData;
            if (pvVar2 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar2 + 0xc) <= (uint)iRow) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            iVar4 = *(int *)((int)pvVar2 + iRow * 4 + 0x10);
            if (iVar4 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar3) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            iVar4 = iVar4 + uVar3 * 4;
            *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) | (uVar7 & nValue) << uVar6;
          }
          else {
            pvVar2 = __this->nData;
            if (pvVar2 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar2 + 0xc) <= (uint)iRow) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            iVar4 = *(int *)((int)pvVar2 + iRow * 4 + 0x10);
            if (iVar4 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar3) {
              uVar1 = func_0x00bc04b4();
              func_0x00bbf534(uVar1,0);
            }
            *(int *)(iVar4 + uVar3 * 4 + 0x10) = nValue;
          }
        }
        else {
          pvVar2 = __this->nData;
          if (pvVar2 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar2 + 0xc) <= (uint)iRow) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          iVar4 = *(int *)((int)pvVar2 + iRow * 4 + 0x10);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar4 + 0xc) <= uVar3) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          uVar5 = *(int *)(iVar4 + uVar3 * 4 + 0x10) >> (uVar6 >> 0x10 & 0x1f);
          if (uVar6 >> 0x1d == 0) {
            uVar5 = uVar5 & (1 << (uVar6 >> 0x18 & 0x1f)) - 1U;
          }
        }
      }
    }
  }
  return uVar5;
}
