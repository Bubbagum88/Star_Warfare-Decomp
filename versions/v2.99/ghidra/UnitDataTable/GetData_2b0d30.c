// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
