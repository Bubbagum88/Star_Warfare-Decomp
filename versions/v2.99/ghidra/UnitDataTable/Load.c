// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
