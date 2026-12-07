// ArmorRewardsVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ArmorRewardsVerify___ctor (ArmorRewardsVerify_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x9c5bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ArmorRewardsVerify::_ctor(int param_1,undefined1 param_2)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float extraout_r2;
  int extraout_r2_00;
  int unaff_r5;
  int unaff_r6;
  float fVar9;
  undefined8 uVar10;
  undefined8 unaff_d8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  if (cRam0141c838 == '\0') {
    uVar4 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar4;
    uVar4 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar4;
    cRam0141c838 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  System.Object::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    unaff_r5 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && unaff_r5 != 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(int *)(unaff_r5 + 0x4c);
    if (unaff_r6 == 0) {
      return 0;
    }
    unaff_r5 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_64 = unaff_r6;
    uVar4 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),0,0);
    uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    AddSkill(param_1,0,(int)uVar10);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),1,0);
    fVar1 = _UNK_000a077c;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000a077c);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,1,(float)uVar10 / _UNK_000a077c);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),2,0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,2,(float)uVar10 / 10.0);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),3,0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,3,(float)uVar10 / fVar1);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),4,0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,4,(float)uVar10 / fVar1);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      unaff_r5 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && unaff_r5 != 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = *(int *)(unaff_r5 + 0x134);
      iStack_68 = iVar5;
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        unaff_r5 = *(int *)(iVar6 + 0x24);
      }
      if (iVar6 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_70 = *(int *)(unaff_r5 + 0x138);
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          unaff_r5 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 != 0 && unaff_r5 != 0) {
          if (*(uint *)(unaff_r5 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_74 = *(int *)(unaff_r5 + 0x13c);
          unaff_r6 = 0;
          do {
            uStack_80 = 0;
            uStack_7c = 0;
            uVar7 = UnitDataTable::GetData(uStack_64,*(undefined1 *)(param_1 + 8),unaff_r6 + 5,0);
            if (0 < (int)uVar7) {
              if (iVar5 == 0) break;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,0,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,5,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,1,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,7,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,2,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,9,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,3,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,6,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar6 = UnitDataTable::GetData(iVar5,uVar7,4,0);
              iVar5 = iStack_70;
              if (0 < iVar6) {
                unaff_r5 = unaff_r6;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_70,iVar6,0,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xd,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,1,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xe,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,2,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xf,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,3,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x10,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,4,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x11,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,5,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x12,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,6,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x13,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,7,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x14,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,8,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x15,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,9,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x16,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,10,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x17,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,0xb,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x1d,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,0xc,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x20,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,0xd,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x31,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar5,iVar6,0xe,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x32,(float)uVar10 / fVar1);
              }
              iVar5 = iStack_68;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iStack_68,uVar7,5,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,10,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,6,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,8,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,7,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0xb,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,8,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0xc,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar5,uVar7,9,0);
              uVar10 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              fVar9 = (float)uVar10;
              if (fVar9 == 1.0) {
                uVar4 = 0x18;
LAB_000a0d62:
                AddSkill(param_1,uVar4,fVar9);
              }
              else {
                if (fVar9 == 0.0) {
                  uVar4 = 0x19;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 3.0) {
                  uVar4 = 0x1e;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 4.0) {
                  uVar4 = 0x1f;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 5.0) {
                  uVar4 = 0x2f;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 6.0) {
                  uVar4 = 0x30;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 7.0) {
                  uVar4 = 0x36;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 8.0) {
                  uVar4 = 0x37;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 9.0) {
                  uVar4 = 0x38;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 10.0) {
                  uVar4 = 0x39;
                  goto LAB_000a0d62;
                }
              }
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar5,uVar7,10,0);
              uVar10 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              AddSkill(param_1,0x1a,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar5,uVar7,0xb,0);
              uVar10 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              AddSkill(param_1,0x1b,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,0xc,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0x1c,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar8 = UnitDataTable::GetData(iVar5,uVar7,0xd,0);
              iVar6 = iStack_74;
              if (0xffffff < iVar8 * 0x1000000) {
                iStack_6c = unaff_r6;
                if (iStack_74 == 0) break;
                iVar8 = (int)(char)iVar8;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_74,iVar8,0,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x21,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,1,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x22,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,2,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x23,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,3,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x24,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,4,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x25,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,5,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x26,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,6,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x27,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,7,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x28,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,8,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x29,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,9,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2a,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,10,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2b,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xb,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2c,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xc,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2d,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xd,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x33,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xe,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x34,(float)uVar10 / fVar1);
                unaff_r5 = iVar6;
                unaff_r6 = iStack_6c;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,0xe,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0x2e,(float)uVar10 / 10.0);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar5,uVar7,0xf,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              uVar7 = AddSkill(param_1,0x35,(float)uVar10 / fVar1);
            }
            unaff_r6 = unaff_r6 + 1;
            if (2 < unaff_r6) {
              return uVar7;
            }
          } while( true );
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_84 = 0xa114b;
  uVar7 = (uint)bRam0141c83c;
  uStack_9c = unaff_d8;
  iStack_94 = param_1;
  iStack_90 = unaff_r5;
  iStack_8c = unaff_r6;
  iStack_88 = (int)register0x00000054 + -8;
  if (uVar7 == 0) {
    uVar4 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar4;
    uVar7 = 1;
    bRam0141c83c = 1;
  }
  if (extraout_r2 != 0.0) {
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar4 = Skill::_ctor(iVar6,0);
    iVar5 = extraout_r2_00;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = (int)((ulonglong)uVar10 >> 0x20);
      *(float *)(iVar6 + 0xc) = extraout_r2;
      iVar5 = *(int *)((int)uVar10 + 0xc);
    }
    if (iVar6 == 0 || iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      return *(uint *)(iVar5 + 0xc);
    }
    func_0x00e97d5c(uVar4,&uStack_a4,0x16);
    uVar7 = (*(code *)*puStack_a0)(uStack_a4,iVar6);
  }
  return uVar7;
}



// void ArmorRewardsVerify__LoadConfig (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x9c644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ArmorRewardsVerify::LoadConfig(int param_1)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float extraout_r2;
  int extraout_r2_00;
  int unaff_r5;
  int unaff_r6;
  float fVar9;
  undefined8 uVar10;
  undefined8 unaff_d8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r5 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && unaff_r5 != 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(int *)(unaff_r5 + 0x4c);
    if (unaff_r6 == 0) {
      return 0;
    }
    unaff_r5 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_64 = unaff_r6;
    uVar5 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),0,0);
    uVar10 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    AddSkill(param_1,0,(int)uVar10);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),1,0);
    fVar1 = _UNK_000a077c;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000a077c);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,1,(float)uVar10 / _UNK_000a077c);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),2,0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,2,(float)uVar10 / 10.0);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),3,0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,3,(float)uVar10 / fVar1);
    uStack_80 = 0;
    uStack_7c = 0;
    cVar2 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(param_1 + 8),4,0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,4,(float)uVar10 / fVar1);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r5 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && unaff_r5 != 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(unaff_r5 + 0x134);
      iStack_68 = iVar4;
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        unaff_r5 = *(int *)(iVar6 + 0x24);
      }
      if (iVar6 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_70 = *(int *)(unaff_r5 + 0x138);
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          unaff_r5 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 != 0 && unaff_r5 != 0) {
          if (*(uint *)(unaff_r5 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_74 = *(int *)(unaff_r5 + 0x13c);
          unaff_r6 = 0;
          do {
            uStack_80 = 0;
            uStack_7c = 0;
            uVar7 = UnitDataTable::GetData(uStack_64,*(undefined1 *)(param_1 + 8),unaff_r6 + 5,0);
            if (0 < (int)uVar7) {
              if (iVar4 == 0) break;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,0,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,5,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,1,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,7,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,2,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,9,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,3,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,6,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar6 = UnitDataTable::GetData(iVar4,uVar7,4,0);
              iVar4 = iStack_70;
              if (0 < iVar6) {
                unaff_r5 = unaff_r6;
                if (iStack_70 == 0) break;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_70,iVar6,0,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xd,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,1,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xe,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,2,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0xf,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,3,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x10,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,4,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x11,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,5,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x12,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,6,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x13,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,7,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x14,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,8,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x15,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,9,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x16,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,10,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x17,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,0xb,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x1d,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,0xc,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x20,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,0xd,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x31,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar4,iVar6,0xe,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x32,(float)uVar10 / fVar1);
              }
              iVar4 = iStack_68;
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iStack_68,uVar7,5,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,10,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,6,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,8,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,7,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0xb,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,8,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0xc,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar4,uVar7,9,0);
              uVar10 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              fVar9 = (float)uVar10;
              if (fVar9 == 1.0) {
                uVar5 = 0x18;
LAB_000a0d62:
                AddSkill(param_1,uVar5,fVar9);
              }
              else {
                if (fVar9 == 0.0) {
                  uVar5 = 0x19;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 3.0) {
                  uVar5 = 0x1e;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 4.0) {
                  uVar5 = 0x1f;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 5.0) {
                  uVar5 = 0x2f;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 6.0) {
                  uVar5 = 0x30;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 7.0) {
                  uVar5 = 0x36;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 8.0) {
                  uVar5 = 0x37;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 9.0) {
                  uVar5 = 0x38;
                  goto LAB_000a0d62;
                }
                if (fVar9 == 10.0) {
                  uVar5 = 0x39;
                  goto LAB_000a0d62;
                }
              }
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar4,uVar7,10,0);
              uVar10 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              AddSkill(param_1,0x1a,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              bVar3 = UnitDataTable::GetData(iVar4,uVar7,0xb,0);
              uVar10 = FixedToFP((ulonglong)CONCAT14(bVar3,(uint)bVar3),0,0,0,0x20);
              AddSkill(param_1,0x1b,(int)uVar10);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,0xc,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0x1c,(float)uVar10 / fVar1);
              uStack_80 = 0;
              uStack_7c = 0;
              iVar8 = UnitDataTable::GetData(iVar4,uVar7,0xd,0);
              iVar6 = iStack_74;
              if (0xffffff < iVar8 * 0x1000000) {
                iStack_6c = unaff_r6;
                if (iStack_74 == 0) break;
                iVar8 = (int)(char)iVar8;
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iStack_74,iVar8,0,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x21,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,1,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x22,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,2,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x23,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,3,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x24,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,4,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x25,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,5,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x26,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,6,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x27,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,7,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x28,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,8,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x29,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,9,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2a,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,10,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2b,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xb,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2c,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xc,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x2d,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xd,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x33,(float)uVar10 / fVar1);
                uStack_80 = 0;
                uStack_7c = 0;
                cVar2 = UnitDataTable::GetData(iVar6,iVar8,0xe,0);
                uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
                AddSkill(param_1,0x34,(float)uVar10 / fVar1);
                unaff_r5 = iVar6;
                unaff_r6 = iStack_6c;
              }
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,0xe,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              AddSkill(param_1,0x2e,(float)uVar10 / 10.0);
              uStack_80 = 0;
              uStack_7c = 0;
              cVar2 = UnitDataTable::GetData(iVar4,uVar7,0xf,0);
              uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
              uVar7 = AddSkill(param_1,0x35,(float)uVar10 / fVar1);
            }
            unaff_r6 = unaff_r6 + 1;
            if (2 < unaff_r6) {
              return uVar7;
            }
          } while( true );
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_84 = 0xa114b;
  uVar7 = (uint)bRam0141c83c;
  uStack_9c = unaff_d8;
  iStack_94 = param_1;
  iStack_90 = unaff_r5;
  iStack_8c = unaff_r6;
  iStack_88 = (int)register0x00000054 + -8;
  if (uVar7 == 0) {
    uVar5 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
    uVar7 = 1;
    bRam0141c83c = 1;
  }
  if (extraout_r2 != 0.0) {
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar5 = Skill::_ctor(iVar6,0);
    iVar4 = extraout_r2_00;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = (int)((ulonglong)uVar10 >> 0x20);
      *(float *)(iVar6 + 0xc) = extraout_r2;
      iVar4 = *(int *)((int)uVar10 + 0xc);
    }
    if (iVar6 == 0 || iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      return *(uint *)(iVar4 + 0xc);
    }
    func_0x00e97d5c(uVar5,&uStack_a4,0x16);
    uVar7 = (*(code *)*puStack_a0)(uStack_a4,iVar6);
  }
  return uVar7;
}



// void ArmorRewardsVerify__AddSkill (ArmorRewardsVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x9d14c

uint ArmorRewardsVerify::AddSkill(int param_1,undefined4 param_2,float param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uVar1 = (uint)bRam0141c83c;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    uVar1 = 1;
    bRam0141c83c = 1;
  }
  if (param_3 != 0.0) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar2 = Skill::_ctor(iVar3,0);
    iVar4 = extraout_r2;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = param_2;
      *(float *)(iVar3 + 0xc) = param_3;
      iVar4 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 == 0 || iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      return *(uint *)(iVar4 + 0xc);
    }
    func_0x00e97d5c(uVar2,&uStack_24,0x16);
    uVar1 = (*(code *)*puStack_20)(uStack_24,iVar3);
  }
  return uVar1;
}



// System_Collections_Generic_List_Skill__o* ArmorRewardsVerify__GetSkills (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x9d1dc

undefined4 ArmorRewardsVerify::GetSkills(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// float ArmorRewardsVerify__GetSkill (ArmorRewardsVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x9d1e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ArmorRewardsVerify::GetSkill(int param_1,int param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint extraout_r2;
  float extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *unaff_r10;
  undefined4 unaff_r11;
  float fVar15;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar16;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  ulonglong uStack_23c;
  int iStack_234;
  int iStack_230;
  uint uStack_22c;
  undefined1 ***pppuStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [8];
  int iStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  undefined1 ***pppuStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  ulonglong uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  uint uStack_170;
  undefined1 *puStack_16c;
  undefined4 uStack_168;
  undefined1 *puStack_164;
  int iStack_160;
  uint uStack_15c;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 *puStack_144;
  int iStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined8 uStack_130;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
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
  
  puVar9 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000a1428 + 0xa121a;
  uVar12 = (uint)bRam0141c840;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000a142c | 1) + 0xa1232;
  iStack_c8 = param_2;
  puStack_74 = puVar9;
  func_0x00e0bfbc(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar6;
    bRam0141c840 = 1;
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127cb78);
    unaff_d8 = 0;
    puStack_c0 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_90 = 2;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar7 != 1) {
        iVar7 = 0x4e;
        goto LAB_000a1386;
      }
      uStack_90 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar7 == 0) {
        uStack_90 = 1;
        iVar7 = func_0x00e899f0();
      }
    } while (*(int *)(iVar7 + 8) != iStack_c8);
    unaff_d8 = (ulonglong)*(uint *)(iVar7 + 0xc);
    iVar7 = 0x54;
LAB_000a1386:
    param_1 = 0;
    uVar12 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar8 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar7 == 0x4e) || (iVar7 != 0x54)) {
        unaff_d8 = 0;
      }
      func_0x00e0bfa4(auStack_94);
      return (uint)unaff_d8;
    }
  }
  uStack_90 = uVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar16 = func_0x00085808(param_1);
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  *(char *)(iVar8 + 0xe) = (char)uVar12;
  uStack_d4 = 0xa1427;
  puStack_d8 = puVar9;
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
  *(undefined4 *)(iVar7 + 0x10) = uVar6;
  System.Object::_ctor(iVar7,0);
  *(char *)(iVar7 + 0xc) = (char)extraout_r2;
  *(int *)(iVar7 + 8) = iVar8;
  puVar2 = PTR_DAT_0127cb44;
  if (iVar8 == 4) {
    iVar8 = *(int *)PTR_DAT_0127cb44;
    uVar14 = extraout_r2;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar14 = (uint)*(byte *)(iVar7 + 0xc);
      iVar8 = *(int *)puVar2;
    }
    uVar14 = *(int *)(*(int *)(iVar8 + 0x50) + 0x30) * 4 + (uVar14 & 0xff);
  }
  else {
    uVar14 = (extraout_r2 & 0xff) * 4 + iVar8;
  }
  puVar9 = auStack_d0 + -0x40;
  uStack_130 = unaff_d8;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    puVar9 = *(undefined1 **)(iVar8 + 0x24);
  }
  if (iVar8 != 0 && puVar9 != (undefined1 *)0x0) {
    if (*(uint *)(puVar9 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar12 = *(uint *)(puVar9 + 0x48);
    if (uVar12 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)0x0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_138 = uVar12;
    uVar6 = UnitDataTable::GetData(uVar12,uVar14,2,0);
    uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    ArmorVerify::AddSkill(iVar7,0,(int)uVar16);
    uStack_150 = 0;
    uStack_14c = 0;
    cVar4 = UnitDataTable::GetData(uVar12,uVar14,3,0);
    fVar1 = _UNK_000a1654;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),_UNK_000a1654);
    uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    ArmorVerify::AddSkill(iVar7,1,(float)uVar16 / _UNK_000a1654);
    uStack_150 = 0;
    uStack_14c = 0;
    cVar4 = UnitDataTable::GetData(uVar12,uVar14,4,0);
    uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    ArmorVerify::AddSkill(iVar7,2,(float)uVar16 / 10.0);
    uStack_150 = 0;
    uStack_14c = 0;
    cVar4 = UnitDataTable::GetData(uVar12,uVar14,5,0);
    uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    ArmorVerify::AddSkill(iVar7,3,(float)uVar16 / fVar1);
    uStack_150 = 0;
    uStack_14c = 0;
    cVar4 = UnitDataTable::GetData(uVar12,uVar14,6,0);
    uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
    ArmorVerify::AddSkill(iVar7,4,(float)uVar16 / fVar1);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      puVar9 = *(undefined1 **)(iVar8 + 0x24);
    }
    if (iVar8 != 0 && puVar9 != (undefined1 *)0x0) {
      if (*(uint *)(puVar9 + 0xc) < 0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = *(undefined1 **)(puVar9 + 0x134);
      iVar8 = Res2DManager::GetInstance(0,0);
      if (iVar8 != 0) {
        uVar12 = *(uint *)(iVar8 + 0x24);
      }
      puVar9 = puVar10;
      if (iVar8 != 0 && uVar12 != 0) {
        if (*(uint *)(uVar12 + 0xc) < 0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_140 = *(int *)(uVar12 + 0x138);
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          uVar12 = *(uint *)(iVar8 + 0x24);
        }
        if (iVar8 != 0 && uVar12 != 0) {
          if (*(uint *)(uVar12 + 0xc) < 0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puStack_144 = *(undefined1 **)(uVar12 + 0x13c);
          unaff_r11 = 0;
          unaff_d10 = 0x3f8000003f800000;
          unaff_d9 = 0;
          uVar12 = 0;
          unaff_d11 = 0x4040000040400000;
          unaff_d12 = 0x4080000040800000;
          unaff_d13 = 0x40a0000040a00000;
          unaff_d14 = 0x40c0000040c00000;
          unaff_d15 = 0x40e0000040e00000;
          uStack_13c = uVar14;
          do {
            uStack_150 = 0;
            uStack_14c = 0;
            uVar14 = UnitDataTable::GetData(uStack_138,uStack_13c,uVar12 + 7,0);
            if (0 < (int)uVar14) {
              puVar9 = puVar10;
              if (puVar10 == (undefined1 *)0x0) break;
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,0,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,5,(float)uVar16 / fVar1);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,1,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,7,(int)uVar16);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,2,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,9,(int)uVar16);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,3,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,6,(float)uVar16 / fVar1);
              uStack_150 = 0;
              uStack_14c = 0;
              unaff_r10 = (undefined1 *)UnitDataTable::GetData(puVar10,uVar14,4,0);
              iVar8 = iStack_140;
              if (0 < (int)unaff_r10) {
                uStack_134 = uVar12;
                if (iStack_140 == 0) break;
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iStack_140,unaff_r10,0,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0xd,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,1,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0xe,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,2,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0xf,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,3,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x10,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,4,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x11,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,5,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x12,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,6,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x13,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,7,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x14,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,8,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x15,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,9,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x16,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,10,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x17,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,0xb,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x1d,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,0xc,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x20,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,0xd,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x31,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,unaff_r10,0xe,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x32,(float)uVar16 / fVar1);
                uVar12 = uStack_134;
              }
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,5,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,10,(float)uVar16 / fVar1);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,6,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,8,(float)uVar16 / fVar1);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,7,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,0xb,(int)uVar16);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,8,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,0xc,(float)uVar16 / fVar1);
              uStack_150 = 0;
              uStack_14c = 0;
              bVar5 = UnitDataTable::GetData(puVar10,uVar14,9,0);
              uVar16 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              fVar15 = (float)uVar16;
              if (fVar15 == 1.0) {
                uVar6 = 0x18;
LAB_000a1c34:
                ArmorVerify::AddSkill(iVar7,uVar6,fVar15);
              }
              else {
                if (fVar15 == 0.0) {
                  uVar6 = 0x19;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 3.0) {
                  uVar6 = 0x1e;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 4.0) {
                  uVar6 = 0x1f;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 5.0) {
                  uVar6 = 0x2f;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 6.0) {
                  uVar6 = 0x30;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 7.0) {
                  uVar6 = 0x36;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 8.0) {
                  uVar6 = 0x37;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 9.0) {
                  uVar6 = 0x38;
                  goto LAB_000a1c34;
                }
                if (fVar15 == 10.0) {
                  uVar6 = 0x39;
                  goto LAB_000a1c34;
                }
              }
              uStack_150 = 0;
              uStack_14c = 0;
              bVar5 = UnitDataTable::GetData(puVar10,uVar14,10,0);
              uVar16 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,0x1a,(int)uVar16);
              uStack_150 = 0;
              uStack_14c = 0;
              bVar5 = UnitDataTable::GetData(puVar10,uVar14,0xb,0);
              uVar16 = FixedToFP((ulonglong)CONCAT14(bVar5,(uint)bVar5),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,0x1b,(int)uVar16);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,0xc,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,0x1c,(float)uVar16 / fVar1);
              uStack_150 = 0;
              uStack_14c = 0;
              iVar8 = UnitDataTable::GetData(puVar10,uVar14,0xd,0);
              puVar3 = puStack_144;
              if (0xffffff < iVar8 * 0x1000000) {
                uStack_134 = uVar12;
                if (puStack_144 == (undefined1 *)0x0) break;
                uVar12 = (uint)(char)iVar8;
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puStack_144,uVar12,0,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x21,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,1,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x22,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,2,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x23,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,3,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x24,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,4,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x25,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,5,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x26,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,6,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x27,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,7,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x28,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,8,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x29,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,9,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x2a,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,10,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x2b,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(puVar3,uVar12,0xb,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x2c,(float)uVar16 / fVar1);
                iVar8 = iStack_140;
                puVar9 = puVar3;
                unaff_r10 = puVar10;
                if (iStack_140 == 0) break;
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iStack_140,uVar12,0xc,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x2d,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,uVar12,0xd,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x33,(float)uVar16 / fVar1);
                uStack_150 = 0;
                uStack_14c = 0;
                cVar4 = UnitDataTable::GetData(iVar8,uVar12,0xe,0);
                uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
                ArmorVerify::AddSkill(iVar7,0x34,(float)uVar16 / fVar1);
                uVar12 = uStack_134;
              }
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,0xe,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              ArmorVerify::AddSkill(iVar7,0x2e,(float)uVar16 / 10.0);
              uStack_150 = 0;
              uStack_14c = 0;
              cVar4 = UnitDataTable::GetData(puVar10,uVar14,0xf,0);
              uVar16 = FixedToFP(CONCAT44((int)cVar4,(int)cVar4),0,0,0,0x20);
              uVar14 = ArmorVerify::AddSkill(iVar7,0x35,(float)uVar16 / fVar1);
            }
            uVar12 = uVar12 + 1;
            if (2 < (int)uVar12) {
              return uVar14;
            }
          } while( true );
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  iStack_218 = (int)((ulonglong)uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  uStack_154 = 0xa2029;
  puStack_1bc = auStack_220;
  iVar11 = 0x141c848;
  iStack_1c8 = iRam000a2270 + 0xa2062;
  uVar13 = (uint)bRam0141c848;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam000a2274 | 1) + 0xa207a;
  pppuStack_1c4 = &ppuStack_158;
  uStack_1b0 = unaff_d8;
  uStack_1a8 = unaff_d9;
  uStack_1a0 = unaff_d10;
  uStack_198 = unaff_d11;
  uStack_190 = unaff_d12;
  uStack_188 = unaff_d13;
  uStack_180 = unaff_d14;
  uStack_178 = unaff_d15;
  uStack_170 = uVar14;
  puStack_16c = unaff_r10;
  uStack_168 = unaff_r11;
  puStack_164 = puVar9;
  iStack_160 = iVar7;
  uStack_15c = uVar12;
  ppuStack_158 = &puStack_d8;
  func_0x00e0bfbc(auStack_1e4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar6;
    uStack_1e0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar6;
    bRam0141c848 = 1;
  }
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1fc = 0;
  if (*(int *)(iVar8 + 0x10) == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1fc,*(int *)(iVar8 + 0x10),*(undefined4 *)PTR_DAT_0127cb78);
    unaff_d8 = 0;
    puStack_210 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_214 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_1e0 = 2;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1fc,*puStack_210);
      if (iVar7 != 1) {
        iVar11 = 0x4e;
        goto LAB_000a21ce;
      }
      uStack_1e0 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1fc,*puStack_214);
      if (iVar7 == 0) {
        uStack_1e0 = 1;
        iVar7 = func_0x00e899f0();
      }
    } while (*(int *)(iVar7 + 8) != iStack_218);
    unaff_d8 = (ulonglong)*(uint *)(iVar7 + 0xc);
    iVar11 = 0x54;
LAB_000a21ce:
    iVar8 = 0;
    uVar13 = 0xffffffff;
    uStack_20c = uStack_1fc;
    uStack_208 = uStack_1f8;
    uStack_204 = uStack_1f4;
    uStack_200 = uStack_1f0;
    uStack_1e0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar7 != 0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      if ((iVar11 == 0x4e) || (iVar11 != 0x54)) {
        unaff_d8 = 0;
      }
      func_0x00e0bfa4(auStack_1e4);
      return (uint)unaff_d8;
    }
  }
  uStack_1e0 = uVar13;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1e0 = 0xffffffff;
  uVar16 = func_0x00085808(iVar8);
  *(float *)(extraout_r3 + 0x54) = extraout_r2_00;
  iStack_234 = (int)extraout_r2_00 << 4;
  uStack_224 = 0xa226f;
  uVar12 = (uint)bRam0141c84c;
  uStack_23c = unaff_d8;
  iStack_230 = iVar11;
  uStack_22c = uVar13;
  pppuStack_228 = &ppuStack_158;
  if (uVar12 == 0) {
    uVar6 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar6;
    uVar12 = 1;
    bRam0141c84c = 1;
  }
  if (extraout_r2_00 != 0.0) {
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    uVar6 = Skill::_ctor(iVar8,0);
    iVar7 = extraout_r2_01;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 8) = (int)((ulonglong)uVar16 >> 0x20);
      *(float *)(iVar8 + 0xc) = extraout_r2_00;
      iVar7 = *(int *)((int)uVar16 + 0x10);
    }
    if (iVar8 == 0 || iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      return (uint)*(byte *)(iVar7 + 0xc);
    }
    func_0x00e97d5c(uVar6,&uStack_244,0x16);
    uVar12 = (*(code *)*puStack_240)(uStack_244,iVar8);
  }
  return uVar12;
}



