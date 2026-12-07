// ArmorRewards - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ArmorRewards___ctor (ArmorRewards_o* __this, int32_t id, const MethodInfo* method);
// RVA 0xaa518

void ArmorRewards::_ctor(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141c90c == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c90c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}



// void ArmorRewards__LoadConfig (ArmorRewards_o* __this, const MethodInfo* method);
// RVA 0xaa598

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ArmorRewards::LoadConfig(int param_1)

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
    fVar1 = _UNK_000ae6d0;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000ae6d0);
    uVar10 = FixedToFP(CONCAT44((int)cVar2,(int)cVar2),0,0,0,0x20);
    AddSkill(param_1,1,(float)uVar10 / _UNK_000ae6d0);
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
LAB_000aecb6:
                AddSkill(param_1,uVar5,fVar9);
              }
              else {
                if (fVar9 == 0.0) {
                  uVar5 = 0x19;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 3.0) {
                  uVar5 = 0x1e;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 4.0) {
                  uVar5 = 0x1f;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 5.0) {
                  uVar5 = 0x2f;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 6.0) {
                  uVar5 = 0x30;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 7.0) {
                  uVar5 = 0x36;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 8.0) {
                  uVar5 = 0x37;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 9.0) {
                  uVar5 = 0x38;
                  goto LAB_000aecb6;
                }
                if (fVar9 == 10.0) {
                  uVar5 = 0x39;
                  goto LAB_000aecb6;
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
  uStack_84 = 0xaf09f;
  uVar7 = (uint)bRam0141c910;
  uStack_9c = unaff_d8;
  iStack_94 = param_1;
  iStack_90 = unaff_r5;
  iStack_8c = unaff_r6;
  iStack_88 = (int)register0x00000054 + -8;
  if (uVar7 == 0) {
    uVar5 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
    uVar7 = 1;
    bRam0141c910 = 1;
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
      return (uint)*(byte *)(iVar4 + 8);
    }
    func_0x00e97d5c(uVar5,&uStack_a4,0x16);
    uVar7 = (*(code *)*puStack_a0)(uStack_a4,iVar6);
  }
  return uVar7;
}



// void ArmorRewards__AddSkill (ArmorRewards_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0xab0a0

uint ArmorRewards::AddSkill(int param_1,undefined4 param_2,float param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uVar1 = (uint)bRam0141c910;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    uVar1 = 1;
    bRam0141c910 = 1;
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
      return (uint)*(byte *)(iVar4 + 8);
    }
    func_0x00e97d5c(uVar2,&uStack_24,0x16);
    uVar1 = (*(code *)*puStack_20)(uStack_24,iVar3);
  }
  return uVar1;
}



// int32_t ArmorRewards__GetArmorRewardsID (ArmorRewards_o* __this, const MethodInfo* method);
// RVA 0xab130

undefined1 ArmorRewards::GetArmorRewardsID(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



// System_Collections_Generic_List_Skill__o* ArmorRewards__GetSkills (ArmorRewards_o* __this, const MethodInfo* method);
// RVA 0xab134

undefined4 ArmorRewards::GetSkills(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



