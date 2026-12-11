// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UnitDataTable___ctor (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0x2b0510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::_ctor(UnitDataTable *__this,void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  
  uVar1 = func_0x00bc04b4(*(undefined2 *)(((int)__this >> 0x20) + 0x10));
  func_0x00bbf534(uVar1,0);
  iVar2 = *(int *)(unaff_r5 + unaff_r6 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return;
}



// bool UnitDataTable__Load (UnitDataTable_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b0518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitDataTable::Load(UnitDataTable *__this,System_IO_BinaryReader *br,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  uint unaff_r5;
  int unaff_r6;
  uint uVar4;
  int iVar5;
  int unaff_r8;
  int unaff_r11;
  
  func_0x00bbf674(0);
  if ((int)unaff_r5 < *(int *)(unaff_r4 + 0xc)) {
    iVar3 = *(int *)(unaff_r6 + 0x10);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar3 + 0xc) < -0x1e5fbfff) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
    else {
      iVar3 = *(int *)(unaff_r6 + 0x10);
      if (iVar3 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar3 + 0xc) < 0xe1a04001) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if ((*(uint *)(iVar3 + -0x797efff0) & 0xff) == 0) {
        iVar5 = *(int *)(unaff_r6 + 0x14);
        uVar4 = (*(uint *)(iVar3 + -0x797efff0) & 0xffff) >> 8;
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar5 + 0xc) <= unaff_r5) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        iVar3 = *(int *)(unaff_r11 + 8);
        iVar5 = *(int *)(iVar5 + unaff_r5 * 4 + 0x10);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        if (iVar3 != 1) {
          if (*(uint *)(iVar5 + 0xc) <= uVar4) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          puVar2 = (undefined4 *)(iVar5 + uVar4 * 4 + 0x10);
          goto LAB_002c0f54;
        }
        if ((unaff_r8 != 0) && (iVar3 = func_0x00bcd4d4(), iVar3 == 0)) {
          uVar1 = func_0x00bc061c();
          func_0x00bbf534(uVar1,0);
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar4) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        *(int *)(iVar5 + uVar4 * 4 + 0x10) = unaff_r8;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      else if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)
              ) {
        func_0x00ba83b8();
      }
    }
  }
  else if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  puVar2 = *(undefined4 **)(_DAT_00e6359c + 0x50);
LAB_002c0f54:
  return SUB41(*puVar2,0);
}



// void UnitDataTable__Free (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0x2b0a74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::Free(UnitDataTable *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  Frame *unaff_r5;
  Frame *__this_00;
  int unaff_r7;
  int unaff_r8;
  
  func_0x00bbf674((int)__this >> 0x20);
  uVar1 = Frame::GetIndex(unaff_r5,unaff_r7,unaff_r8,(void *)0x0);
  __this_00 = *(Frame **)(unaff_r4 + 0xc);
  if (__this_00 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Frame::GetType(__this_00,unaff_r7,unaff_r8,(void *)0x0);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674(0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar4 = *(int **)(iVar2 + 0x10);
  if (piVar4 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*piVar4 + 0xac)) &&
       (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar4 = (int *)0x0;
MImage_GetRotate:
  iVar2 = piVar4[2];
  if (iVar2 == 0) {
    func_0x00bbf674(piVar4,uVar1,0);
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return;
}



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



// System_String_o* UnitDataTable__GetData (UnitDataTable_o* __this, int32_t iRow, int32_t iCol, System_String_o* strValue, bool bSet, const MethodInfo* method);
// RVA 0x2b0d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UnitDataTable::GetData
          (UnitDataTable *__this,int iRow,int iCol,System_String *strValue,bool bSet,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined3 in_stack_00000001;
  
  if (cRam00e72844 == '\0') {
    func_0x00b9583c(0x2f5b);
    cRam00e72844 = '\x01';
  }
  pvVar5 = __this->nData;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (iRow < *(int *)((int)pvVar5 + 0xc)) {
    pvVar5 = __this->nFormat;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iCol < *(int *)((int)pvVar5 + 0xc)) {
      pvVar5 = __this->nFormat;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)iCol) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      uVar2 = *(uint *)((int)pvVar5 + iCol * 4 + 0x10);
      if ((uVar2 & 0xff) == 0) {
        pvVar5 = __this->strData;
        uVar2 = (uVar2 & 0xffff) >> 8;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= (uint)iRow) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        piVar4 = *(int **)((int)pvVar5 + iRow * 4 + 0x10);
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674();
        }
        if (_bSet != 1) {
          if ((uint)piVar4[3] <= uVar2) {
            uVar1 = func_0x00bc04b4();
            func_0x00bbf534(uVar1,0);
          }
          piVar4 = piVar4 + uVar2 + 4;
          goto LAB_002c0f54;
        }
        if ((strValue != (System_String *)0x0) &&
           (iVar3 = func_0x00bcd4d4(strValue,*(undefined4 *)(*piVar4 + 0x18)), iVar3 == 0)) {
          uVar1 = func_0x00bc061c();
          func_0x00bbf534(uVar1,0);
        }
        if ((uint)piVar4[3] <= uVar2) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        piVar4[uVar2 + 4] = (int)strValue;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      else if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)
              ) {
        func_0x00ba83b8();
      }
    }
    else if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
  }
  else if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  piVar4 = *(int **)(_DAT_00e6359c + 0x50);
LAB_002c0f54:
  return (System_String *)*piVar4;
}



