// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Interpolate_Function_o* Interpolate__Ease (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x1f3834

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Interpolate_Function * Interpolate::Ease(void *__this,int type,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  Interpolate_Function *pIVar23;
  int iVar24;
  
  if (cRam00e7250b == '\0') {
    func_0x00b9583c(0x169b);
    cRam00e7250b = '\x01';
  }
  puVar22 = _DAT_00e68f0c;
  puVar21 = _DAT_00e68f08;
  puVar20 = _DAT_00e68f04;
  puVar19 = _DAT_00e68f00;
  puVar18 = _DAT_00e68efc;
  puVar17 = _DAT_00e68ef8;
  puVar16 = _DAT_00e68ef4;
  puVar15 = _DAT_00e68ef0;
  puVar14 = _DAT_00e68eec;
  puVar13 = _DAT_00e68ee8;
  puVar12 = _DAT_00e68ee4;
  puVar11 = _DAT_00e68ee0;
  puVar10 = _DAT_00e68edc;
  puVar9 = _DAT_00e68ed8;
  puVar8 = _DAT_00e68ed4;
  puVar7 = _DAT_00e68ed0;
  puVar6 = _DAT_00e68ecc;
  puVar5 = _DAT_00e68ec8;
  puVar4 = _DAT_00e68ec4;
  puVar3 = _DAT_00e68ec0;
  puVar2 = _DAT_00e68ebc;
  puVar1 = _DAT_00e68eb8;
  pIVar23 = (Interpolate_Function *)0x0;
  if (0x15 < (uint)type) {
    type = -3;
  }
  switch(type) {
  case 0:
    pIVar23 = (Interpolate_Function *)**(int **)(_DAT_00e655c4 + 0x50);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar1;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar1;
      **(int **)(_DAT_00e655c4 + 0x50) = iVar24;
      return (Interpolate_Function *)**(undefined4 **)(_DAT_00e655c4 + 0x50);
    }
    break;
  case 1:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 4);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar2;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar2;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 4) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 4);
    }
    break;
  case 2:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 8);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar3;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar3;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 8) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 8);
    }
    break;
  case 3:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0xc);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar4;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar4;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0xc) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0xc);
    }
    break;
  case 4:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x10);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar5;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar5;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x10) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x10);
    }
    break;
  case 5:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x14);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar6;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar6;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x14) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x14);
    }
    break;
  case 6:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x18);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar7;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar7;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x18) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x18);
    }
    break;
  case 7:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x1c);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar8;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar8;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x1c) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x1c);
    }
    break;
  case 8:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x20);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar9;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar9;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x20) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x20);
    }
    break;
  case 9:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x24);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar10;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar10;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x24) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x24);
    }
    break;
  case 10:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x28);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar11;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar11;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x28) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x28);
    }
    break;
  case 0xb:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x2c);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar12;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar12;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x2c) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x2c);
    }
    break;
  case 0xc:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x30);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar13;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar13;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x30) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x30);
    }
    break;
  case 0xd:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x34);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar14;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar14;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x34) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x34);
    }
    break;
  case 0xe:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x38);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar15;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar15;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x38) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x38);
    }
    break;
  case 0xf:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x3c);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar16;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar16;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x3c) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x3c);
    }
    break;
  case 0x10:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x40);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar17;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar17;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x40) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x40);
    }
    break;
  case 0x11:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x44);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar18;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar18;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x44) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x44);
    }
    break;
  case 0x12:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x48);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar19;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar19;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x48) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x48);
    }
    break;
  case 0x13:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x4c);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar20;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar20;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x4c) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x4c);
    }
    break;
  case 0x14:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x50);
    if (pIVar23 == (Interpolate_Function *)0x0) {
      iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
      *(undefined4 *)(iVar24 + 8) = *puVar21;
      *(undefined4 *)(iVar24 + 0x10) = 0;
      *(undefined4 **)(iVar24 + 0x14) = puVar21;
      *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x50) = iVar24;
      return *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x50);
    }
    break;
  case 0x15:
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x54);
    if (pIVar23 != (Interpolate_Function *)0x0) {
      return pIVar23;
    }
    iVar24 = func_0x00bcd2dc(_DAT_00e655c8);
    *(undefined4 *)(iVar24 + 8) = *puVar22;
    *(undefined4 *)(iVar24 + 0x10) = 0;
    *(undefined4 **)(iVar24 + 0x14) = puVar22;
    *(int *)(*(int *)(_DAT_00e655c4 + 0x50) + 0x54) = iVar24;
    pIVar23 = *(Interpolate_Function **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x54);
  }
  return pIVar23;
}
