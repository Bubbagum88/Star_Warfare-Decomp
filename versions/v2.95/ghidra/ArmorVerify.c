// ArmorVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ArmorVerify___ctor (ArmorVerify_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0x9d430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ArmorVerify::_ctor(int param_1,int param_2,byte param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int unaff_r6;
  uint uVar13;
  undefined1 *unaff_r10;
  undefined4 unaff_r11;
  float fVar14;
  undefined8 uVar15;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  ulonglong uStack_16c;
  int iStack_164;
  int iStack_160;
  uint uStack_15c;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [8];
  int iStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  uint uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  undefined1 **ppuStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  ulonglong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  uint uStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 *puStack_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_1e [2];
  
  if (cRam0141c844 == '\0') {
    uVar6 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar6;
    cRam0141c844 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  System.Object::_ctor(param_1,0);
  *(byte *)(param_1 + 0xc) = param_3;
  *(int *)(param_1 + 8) = param_2;
  puVar2 = PTR_DAT_0127cb44;
  if (param_2 == 4) {
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      param_3 = *(byte *)(param_1 + 0xc);
      iVar7 = *(int *)puVar2;
    }
    uVar9 = *(int *)(*(int *)(iVar7 + 0x50) + 0x30) * 4 + (uint)param_3;
  }
  else {
    uVar9 = (uint)param_3 * 4 + param_2;
  }
  puVar10 = auStack_1e + -0x22;
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    puVar10 = *(undefined1 **)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && puVar10 != (undefined1 *)0x0) {
    if (*(uint *)(puVar10 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(int *)(puVar10 + 0x48);
    if (unaff_r6 == 0) {
      return 0;
    }
    puVar10 = (undefined1 *)0x0;
    uStack_80 = 0;
    uStack_7c = 0;
    iStack_68 = unaff_r6;
    uVar6 = UnitDataTable::GetData(unaff_r6,uVar9,2,0);
    uVar15 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    AddSkill(param_1,0,(int)uVar15);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar4 = UnitDataTable::GetData(unaff_r6,uVar9,3,0);
    fVar1 = _UNK_000a1654;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),_UNK_000a1654);
    uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    AddSkill(param_1,1,(float)uVar15 / _UNK_000a1654);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar4 = UnitDataTable::GetData(unaff_r6,uVar9,4,0);
    uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    AddSkill(param_1,2,(float)uVar15 / 10.0);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar4 = UnitDataTable::GetData(unaff_r6,uVar9,5,0);
    uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    AddSkill(param_1,3,(float)uVar15 / fVar1);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar4 = UnitDataTable::GetData(unaff_r6,uVar9,6,0);
    uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    AddSkill(param_1,4,(float)uVar15 / fVar1);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      puVar10 = *(undefined1 **)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && puVar10 != (undefined1 *)0x0) {
      if (*(uint *)(puVar10 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar11 = *(undefined1 **)(puVar10 + 0x134);
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        unaff_r6 = *(int *)(iVar7 + 0x24);
      }
      puVar10 = puVar11;
      if (iVar7 != 0 && unaff_r6 != 0) {
        if (*(uint *)(unaff_r6 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_70 = *(int *)(unaff_r6 + 0x138);
        iVar7 = Res2DManager::GetInstance(0,0);
        if (iVar7 != 0) {
          unaff_r6 = *(int *)(iVar7 + 0x24);
        }
        if (iVar7 != 0 && unaff_r6 != 0) {
          if (*(uint *)(unaff_r6 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puStack_74 = *(undefined1 **)(unaff_r6 + 0x13c);
          unaff_r11 = 0;
          unaff_d10 = 0x3f8000003f800000;
          unaff_d9 = 0;
          unaff_r6 = 0;
          unaff_d11 = 0x4040000040400000;
          unaff_d12 = 0x4080000040800000;
          unaff_d13 = 0x40a0000040a00000;
          unaff_d14 = 0x40c0000040c00000;
          unaff_d15 = 0x40e0000040e00000;
          uStack_6c = uVar9;
          do {
            uStack_80 = 0;
            uStack_7c = 0;
            uVar9 = UnitDataTable::GetData(iStack_68,uStack_6c,unaff_r6 + 7,0);
            if (0 < (int)uVar9) {
              puVar10 = puVar11;
              if (puVar11 == (undefined1 *)0x0) break;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,0,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,5,(float)uVar15 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,1,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,7,(int)uVar15);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,2,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,9,(int)uVar15);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,3,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,6,(float)uVar15 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              unaff_r10 = (undefined1 *)UnitDataTable::GetData(puVar11,uVar9,4,0);
              iVar7 = iStack_70;
              iVar12 = unaff_r6;
              if (0 < (int)unaff_r10) {
                iStack_64 = unaff_r6;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iStack_70,unaff_r10,0,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0xd,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,1,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0xe,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,2,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0xf,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,3,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x10,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,4,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x11,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,5,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x12,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,6,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x13,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,7,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x14,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,8,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x15,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,9,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x16,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,10,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x17,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,0xb,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x1d,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,0xc,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x20,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,0xd,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x31,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r10,0xe,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x32,(float)uVar15 / fVar1);
                iVar12 = iStack_64;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,5,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,10,(float)uVar15 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,6,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,8,(float)uVar15 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,7,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,0xb,(int)uVar15);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,8,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,0xc,(float)uVar15 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar5 = UnitDataTable::GetData(puVar11,uVar9,9,0);
              uVar15 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              fVar14 = (float)uVar15;
              if (fVar14 == 1.0) {
                uVar6 = 0x18;
LAB_000a1c34:
                AddSkill(param_1,uVar6,fVar14);
              }
              else {
                if (fVar14 == 0.0) {
                  uVar6 = 0x19;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 3.0) {
                  uVar6 = 0x1e;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 4.0) {
                  uVar6 = 0x1f;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 5.0) {
                  uVar6 = 0x2f;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 6.0) {
                  uVar6 = 0x30;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 7.0) {
                  uVar6 = 0x36;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 8.0) {
                  uVar6 = 0x37;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 9.0) {
                  uVar6 = 0x38;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 10.0) {
                  uVar6 = 0x39;
                  goto LAB_000a1c34;
                }
              }
              uStack_80 = 0;
              uStack_7c = 0;
              bVar5 = UnitDataTable::GetData(puVar11,uVar9,10,0);
              uVar15 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              AddSkill(param_1,0x1a,(int)uVar15);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar5 = UnitDataTable::GetData(puVar11,uVar9,0xb,0);
              uVar15 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              AddSkill(param_1,0x1b,(int)uVar15);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,0xc,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,0x1c,(float)uVar15 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar7 = UnitDataTable::GetData(puVar11,uVar9,0xd,0);
              puVar3 = puStack_74;
              unaff_r6 = iVar12;
              if (0xffffff < iVar7 * 0x1000000) {
                iStack_64 = iVar12;
                if (puStack_74 == (undefined1 *)0x0) break;
                unaff_r6 = (int)(char)iVar7;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puStack_74,unaff_r6,0,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x21,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,1,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x22,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,2,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x23,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,3,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x24,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,4,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x25,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,5,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x26,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,6,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x27,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,7,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x28,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,8,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x29,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,9,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x2a,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,10,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x2b,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,unaff_r6,0xb,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x2c,(float)uVar15 / fVar1);
                iVar7 = iStack_70;
                puVar10 = puVar3;
                unaff_r10 = puVar11;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iStack_70,unaff_r6,0xc,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x2d,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r6,0xd,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x33,(float)uVar15 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar4 = UnitDataTable::GetData(iVar7,unaff_r6,0xe,0);
                uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                AddSkill(param_1,0x34,(float)uVar15 / fVar1);
                unaff_r6 = iStack_64;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,0xe,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              AddSkill(param_1,0x2e,(float)uVar15 / 10.0);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar4 = UnitDataTable::GetData(puVar11,uVar9,0xf,0);
              uVar15 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              uVar9 = AddSkill(param_1,0x35,(float)uVar15 / fVar1);
            }
            unaff_r6 = unaff_r6 + 1;
            if (2 < unaff_r6) {
              return uVar9;
            }
          } while( true );
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  iStack_148 = (int)((ulonglong)uVar15 >> 0x20);
  iVar7 = (int)uVar15;
  uStack_84 = 0xa2029;
  puStack_ec = auStack_150;
  iVar12 = 0x141c848;
  iStack_f8 = iRam000a2270 + 0xa2062;
  uVar13 = (uint)bRam0141c848;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_f0 = (uRam000a2274 | 1) + 0xa207a;
  ppuStack_f4 = &puStack_88;
  uStack_e0 = unaff_d8;
  uStack_d8 = unaff_d9;
  uStack_d0 = unaff_d10;
  uStack_c8 = unaff_d11;
  uStack_c0 = unaff_d12;
  uStack_b8 = unaff_d13;
  uStack_b0 = unaff_d14;
  uStack_a8 = unaff_d15;
  uStack_a0 = uVar9;
  puStack_9c = unaff_r10;
  uStack_98 = unaff_r11;
  puStack_94 = puVar10;
  iStack_90 = param_1;
  iStack_8c = unaff_r6;
  puStack_88 = auStack_1e + 0x16;
  func_0x00e0bfbc(auStack_114);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_110 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar6;
    uStack_110 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_110 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar6;
    uStack_110 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar6;
    uStack_110 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar6;
    bRam0141c848 = 1;
  }
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  if (*(int *)(iVar7 + 0x10) == 0) {
    uStack_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_110 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_12c,*(int *)(iVar7 + 0x10),*(undefined4 *)PTR_DAT_0127cb78);
    unaff_d8 = 0;
    puStack_140 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_144 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_110 = 2;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_12c,*puStack_140);
      if (iVar7 != 1) {
        iVar12 = 0x4e;
        goto LAB_000a21ce;
      }
      uStack_110 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_12c,*puStack_144);
      if (iVar7 == 0) {
        uStack_110 = 1;
        iVar7 = func_0x00e899f0();
      }
    } while (*(int *)(iVar7 + 8) != iStack_148);
    unaff_d8 = (ulonglong)*(uint *)(iVar7 + 0xc);
    iVar12 = 0x54;
LAB_000a21ce:
    iVar7 = 0;
    uVar13 = 0xffffffff;
    uStack_13c = uStack_12c;
    uStack_138 = uStack_128;
    uStack_134 = uStack_124;
    uStack_130 = uStack_120;
    uStack_110 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar8 != 0) {
      uStack_110 = 0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_110 = 0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      if ((iVar12 == 0x4e) || (iVar12 != 0x54)) {
        unaff_d8 = 0;
      }
      func_0x00e0bfa4(auStack_114);
      return (uint)unaff_d8;
    }
  }
  uStack_110 = uVar13;
  func_0x00e899f0();
  uStack_110 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_110 = 0xffffffff;
  uVar15 = func_0x00085808(iVar7);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStack_164 = (int)extraout_r2 << 4;
  uStack_154 = 0xa226f;
  uVar9 = (uint)bRam0141c84c;
  uStack_16c = unaff_d8;
  iStack_160 = iVar12;
  uStack_15c = uVar13;
  ppuStack_158 = &puStack_88;
  if (uVar9 == 0) {
    uVar6 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar6;
    uVar9 = 1;
    bRam0141c84c = 1;
  }
  if (extraout_r2 != 0.0) {
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar6 = Skill::_ctor(iVar12,0);
    iVar7 = extraout_r2_00;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 8) = (int)((ulonglong)uVar15 >> 0x20);
      *(float *)(iVar12 + 0xc) = extraout_r2;
      iVar7 = *(int *)((int)uVar15 + 0x10);
    }
    if (iVar12 == 0 || iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      return (uint)*(byte *)(iVar7 + 0xc);
    }
    func_0x00e97d5c(uVar6,&uStack_174,0x16);
    uVar9 = (*(code *)*puStack_170)(uStack_174,iVar12);
  }
  return uVar9;
}



// void ArmorVerify__LoadConfig (ArmorVerify_o* __this, int32_t resID, const MethodInfo* method);
// RVA 0x9d51c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ArmorVerify::LoadConfig(undefined4 param_1,uint param_2)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  int iVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  uint uVar11;
  int unaff_r10;
  undefined4 unaff_r11;
  float fVar12;
  undefined8 uVar13;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  ulonglong uStack_16c;
  int iStack_164;
  int iStack_160;
  uint uStack_15c;
  int **ppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [8];
  int iStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  uint uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int **ppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  ulonglong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iVar8 = (int)register0x00000054 + -0x40;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar8 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(int *)(iVar8 + 0x48);
    if (unaff_r6 == 0) {
      return 0;
    }
    iVar8 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    iStack_68 = unaff_r6;
    uVar5 = UnitDataTable::GetData(unaff_r6,param_2,2,0);
    uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    AddSkill(param_1,0,(int)uVar13);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,param_2,3,0);
    fVar1 = _UNK_000a1654;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),_UNK_000a1654);
    uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,1,(float)uVar13 / _UNK_000a1654);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,param_2,4,0);
    uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,2,(float)uVar13 / 10.0);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,param_2,5,0);
    uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,3,(float)uVar13 / fVar1);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,param_2,6,0);
    uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,4,(float)uVar13 / fVar1);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar8 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(iVar8 + 0x134);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        unaff_r6 = *(int *)(iVar4 + 0x24);
      }
      iVar8 = iVar9;
      if (iVar4 != 0 && unaff_r6 != 0) {
        if (*(uint *)(unaff_r6 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_70 = *(int *)(unaff_r6 + 0x138);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          unaff_r6 = *(int *)(iVar4 + 0x24);
        }
        if (iVar4 != 0 && unaff_r6 != 0) {
          if (*(uint *)(unaff_r6 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_74 = *(int *)(unaff_r6 + 0x13c);
          unaff_r11 = 0;
          unaff_d10 = 0x3f8000003f800000;
          unaff_d9 = 0;
          unaff_r6 = 0;
          unaff_d11 = 0x4040000040400000;
          unaff_d12 = 0x4080000040800000;
          unaff_d13 = 0x40a0000040a00000;
          unaff_d14 = 0x40c0000040c00000;
          unaff_d15 = 0x40e0000040e00000;
          uStack_6c = param_2;
          do {
            uStack_80 = 0;
            uStack_7c = 0;
            param_2 = UnitDataTable::GetData(iStack_68,uStack_6c,unaff_r6 + 7,0);
            if (0 < (int)param_2) {
              iVar8 = iVar9;
              if (iVar9 == 0) break;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,0,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,5,(float)uVar13 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,1,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,7,(int)uVar13);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,2,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,9,(int)uVar13);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,3,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,6,(float)uVar13 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              unaff_r10 = UnitDataTable::GetData(iVar9,param_2,4,0);
              iVar4 = iStack_70;
              iVar10 = unaff_r6;
              if (0 < unaff_r10) {
                uStack_64 = unaff_r6;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_70,unaff_r10,0,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xd,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,1,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xe,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,2,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xf,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,3,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x10,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,4,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x11,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,5,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x12,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,6,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x13,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,7,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x14,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,8,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x15,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,9,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x16,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,10,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x17,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,0xb,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x1d,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,0xc,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x20,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,0xd,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x31,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r10,0xe,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x32,(float)uVar13 / fVar1);
                iVar10 = uStack_64;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,5,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,10,(float)uVar13 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,6,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,8,(float)uVar13 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,7,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0xb,(int)uVar13);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,8,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0xc,(float)uVar13 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar9,param_2,9,0);
              uVar13 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              fVar12 = (float)uVar13;
              if (fVar12 == 1.0) {
                uVar5 = 0x18;
LAB_000a1c34:
                AddSkill(param_1,uVar5,fVar12);
              }
              else {
                if (fVar12 == 0.0) {
                  uVar5 = 0x19;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 3.0) {
                  uVar5 = 0x1e;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 4.0) {
                  uVar5 = 0x1f;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 5.0) {
                  uVar5 = 0x2f;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 6.0) {
                  uVar5 = 0x30;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 7.0) {
                  uVar5 = 0x36;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 8.0) {
                  uVar5 = 0x37;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 9.0) {
                  uVar5 = 0x38;
                  goto LAB_000a1c34;
                }
                if (fVar12 == 10.0) {
                  uVar5 = 0x39;
                  goto LAB_000a1c34;
                }
              }
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar9,param_2,10,0);
              uVar13 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              AddSkill(param_1,0x1a,(int)uVar13);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar9,param_2,0xb,0);
              uVar13 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              AddSkill(param_1,0x1b,(int)uVar13);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,0xc,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0x1c,(float)uVar13 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar6 = UnitDataTable::GetData(iVar9,param_2,0xd,0);
              iVar4 = iStack_74;
              unaff_r6 = iVar10;
              if (0xffffff < iVar6 * 0x1000000) {
                uStack_64 = iVar10;
                if (iStack_74 == 0) break;
                unaff_r6 = (int)(char)iVar6;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_74,unaff_r6,0,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x21,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,1,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x22,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,2,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x23,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,3,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x24,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,4,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x25,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,5,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x26,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,6,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x27,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,7,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x28,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,8,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x29,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,9,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2a,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,10,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2b,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,unaff_r6,0xb,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2c,(float)uVar13 / fVar1);
                iVar10 = iStack_70;
                iVar8 = iVar4;
                unaff_r10 = iVar9;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_70,unaff_r6,0xc,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2d,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar10,unaff_r6,0xd,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x33,(float)uVar13 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar10,unaff_r6,0xe,0);
                uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x34,(float)uVar13 / fVar1);
                unaff_r6 = uStack_64;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,0xe,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0x2e,(float)uVar13 / 10.0);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar9,param_2,0xf,0);
              uVar13 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              param_2 = AddSkill(param_1,0x35,(float)uVar13 / fVar1);
            }
            unaff_r6 = unaff_r6 + 1;
            if (2 < unaff_r6) {
              return param_2;
            }
          } while( true );
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  iStack_148 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  uStack_84 = 0xa2029;
  puStack_ec = auStack_150;
  iVar9 = 0x141c848;
  iStack_f8 = iRam000a2270 + 0xa2062;
  uVar11 = (uint)bRam0141c848;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_f0 = (uRam000a2274 | 1) + 0xa207a;
  ppiStack_f4 = &piStack_88;
  uStack_e0 = unaff_d8;
  uStack_d8 = unaff_d9;
  uStack_d0 = unaff_d10;
  uStack_c8 = unaff_d11;
  uStack_c0 = unaff_d12;
  uStack_b8 = unaff_d13;
  uStack_b0 = unaff_d14;
  uStack_a8 = unaff_d15;
  uStack_a0 = param_2;
  iStack_9c = unaff_r10;
  uStack_98 = unaff_r11;
  iStack_94 = iVar8;
  uStack_90 = param_1;
  iStack_8c = unaff_r6;
  piStack_88 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_114);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar5;
    bRam0141c848 = 1;
  }
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  if (*(int *)(iVar4 + 0x10) == 0) {
    uStack_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_110 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_12c,*(int *)(iVar4 + 0x10),*(undefined4 *)PTR_DAT_0127cb78);
    unaff_d8 = 0;
    puStack_140 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_144 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_110 = 2;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_12c,*puStack_140);
      if (iVar8 != 1) {
        iVar9 = 0x4e;
        goto LAB_000a21ce;
      }
      uStack_110 = 3;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_12c,*puStack_144);
      if (iVar8 == 0) {
        uStack_110 = 1;
        iVar8 = func_0x00e899f0();
      }
    } while (*(int *)(iVar8 + 8) != iStack_148);
    unaff_d8 = (ulonglong)*(uint *)(iVar8 + 0xc);
    iVar9 = 0x54;
LAB_000a21ce:
    iVar4 = 0;
    uVar11 = 0xffffffff;
    uStack_13c = uStack_12c;
    uStack_138 = uStack_128;
    uStack_134 = uStack_124;
    uStack_130 = uStack_120;
    uStack_110 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar8 != 0) {
      uStack_110 = 0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_110 = 0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      if ((iVar9 == 0x4e) || (iVar9 != 0x54)) {
        unaff_d8 = 0;
      }
      func_0x00e0bfa4(auStack_114);
      return (uint)unaff_d8;
    }
  }
  uStack_110 = uVar11;
  func_0x00e899f0();
  uStack_110 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_110 = 0xffffffff;
  uVar13 = func_0x00085808(iVar4);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStack_164 = (int)extraout_r2 << 4;
  uStack_154 = 0xa226f;
  uVar7 = (uint)bRam0141c84c;
  uStack_16c = unaff_d8;
  iStack_160 = iVar9;
  uStack_15c = uVar11;
  ppiStack_158 = &piStack_88;
  if (uVar7 == 0) {
    uVar5 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
    uVar7 = 1;
    bRam0141c84c = 1;
  }
  if (extraout_r2 != 0.0) {
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar5 = Skill::_ctor(iVar4,0);
    iVar8 = extraout_r2_00;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = (int)((ulonglong)uVar13 >> 0x20);
      *(float *)(iVar4 + 0xc) = extraout_r2;
      iVar8 = *(int *)((int)uVar13 + 0x10);
    }
    if (iVar4 == 0 || iVar8 == 0) {
      iVar8 = func_0x00e899f0();
      return (uint)*(byte *)(iVar8 + 0xc);
    }
    func_0x00e97d5c(uVar5,&uStack_174,0x16);
    uVar7 = (*(code *)*puStack_170)(uStack_174,iVar4);
  }
  return uVar7;
}



// float ArmorVerify__GetSkill (ArmorVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x9e028

uint ArmorVerify::GetSkill(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  int iVar5;
  uint uVar6;
  ulonglong unaff_d8;
  undefined8 uVar7;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  ulonglong uStack_ec;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iVar5 = 0x141c848;
  iStack_78 = iRam000a2270 + 0xa2062;
  uVar6 = (uint)bRam0141c848;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000a2274 | 1) + 0xa207a;
  iStack_c8 = param_2;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar2;
    bRam0141c848 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127cb78);
    unaff_d8 = 0;
    puStack_c0 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_90 = 2;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar5 != 1) {
        iVar5 = 0x4e;
        goto LAB_000a21ce;
      }
      uStack_90 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar5 == 0) {
        uStack_90 = 1;
        iVar5 = func_0x00e899f0();
      }
    } while (*(int *)(iVar5 + 8) != iStack_c8);
    unaff_d8 = (ulonglong)*(uint *)(iVar5 + 0xc);
    iVar5 = 0x54;
LAB_000a21ce:
    param_1 = 0;
    uVar6 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar5 == 0x4e) || (iVar5 != 0x54)) {
        unaff_d8 = 0;
      }
      func_0x00e0bfa4(auStack_94);
      return (uint)unaff_d8;
    }
  }
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar7 = func_0x00085808(param_1);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStack_e4 = (int)extraout_r2 << 4;
  uStack_d4 = 0xa226f;
  uVar4 = (uint)bRam0141c84c;
  uStack_ec = unaff_d8;
  iStack_e0 = iVar5;
  uStack_dc = uVar6;
  puStack_d8 = puVar1;
  if (uVar4 == 0) {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    uVar4 = 1;
    bRam0141c84c = 1;
  }
  if (extraout_r2 != 0.0) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar2 = Skill::_ctor(iVar3,0);
    iVar5 = extraout_r2_00;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = (int)((ulonglong)uVar7 >> 0x20);
      *(float *)(iVar3 + 0xc) = extraout_r2;
      iVar5 = *(int *)((int)uVar7 + 0x10);
    }
    if (iVar3 == 0 || iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      return (uint)*(byte *)(iVar5 + 0xc);
    }
    func_0x00e97d5c(uVar2,&uStack_f4,0x16);
    uVar4 = (*(code *)*puStack_f0)(uStack_f4,iVar3);
  }
  return uVar4;
}



// void ArmorVerify__AddSkill (ArmorVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x9e278

uint ArmorVerify::AddSkill(int param_1,undefined4 param_2,float param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uVar1 = (uint)bRam0141c84c;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    uVar1 = 1;
    bRam0141c84c = 1;
  }
  if (param_3 != 0.0) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar2 = Skill::_ctor(iVar3,0);
    iVar4 = extraout_r2;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = param_2;
      *(float *)(iVar3 + 0xc) = param_3;
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar3 == 0 || iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      return (uint)*(byte *)(iVar4 + 0xc);
    }
    func_0x00e97d5c(uVar2,&uStack_24,0x16);
    uVar1 = (*(code *)*puStack_20)(uStack_24,iVar3);
  }
  return uVar1;
}



// uint8_t ArmorVerify__GetArmorID (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x9e308

undefined1 ArmorVerify::GetArmorID(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// System_Collections_Generic_List_Skill__o* ArmorVerify__GetSkills (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x9e30c

undefined4 ArmorVerify::GetSkills(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



