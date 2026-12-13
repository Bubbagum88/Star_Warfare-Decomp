// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__AddLostEnemy (GameWorld_o* __this, int32_t enemyID, const MethodInfo* method);
// RVA 0x159688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddLostEnemy(GameWorld *__this,int enemyID,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  System_NotImplementedException *pSVar5;
  undefined4 *puVar6;
  System_Array *pSVar7;
  code *pcVar8;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  int extraout_r2_01;
  int iVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  code *unaff_r6;
  int iVar17;
  uint uVar18;
  uint uVar19;
  code *unaff_r8;
  code *pcVar20;
  undefined4 uVar21;
  code *unaff_r11;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStackY_98;
  undefined4 uStackY_94;
  undefined4 *puStackY_90;
  undefined4 uStackY_8c;
  code *pcStackY_88;
  code *pcStackY_84;
  int iStackY_80;
  int iStackY_7c;
  int ***pppiStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  code *pcStackY_68;
  code *pcStackY_64;
  code *pcStackY_60;
  int iStackY_5c;
  code *pcStackY_58;
  code *pcStackY_54;
  int **ppiStackY_50;
  undefined4 uStackY_4c;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  
  if (cRam0141d7fc == '\0') {
    uVar1 = func_0x00e8e864(0x80000179);
    *(undefined4 *)PTR_DAT_0127debc = uVar1;
    cRam0141d7fc = '\x01';
  }
  pcVar2 = __this->lostEnemyList;
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)func_0x00e899f0();
  }
  pcVar8 = *(code **)PTR_DAT_0127debc;
  pcVar20 = (code *)enemyID;
  if (pcVar2 != (code *)0x0) {
    iVar17 = *(int *)(pcVar8 + 0xc);
    func_0x00e87108(iVar17);
    unaff_r6 = *(code **)(pcVar8 + 0xc);
    pcVar20 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x40);
    func_0x00e87108(unaff_r6);
    unaff_r11 = (code *)(*pcVar20)(pcVar2,enemyID,*(undefined4 *)(*(int *)(unaff_r6 + 0x54) + 0x40))
    ;
    pcVar20 = pcVar2;
    unaff_r8 = (code *)enemyID;
    if (*(int *)(pcVar2 + 8) != 0) {
      iVar17 = *(int *)(pcVar8 + 0xc);
      uVar1 = *(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc);
      func_0x00e87108(iVar17);
      iVar10 = *(int *)(pcVar8 + 0xc);
      pcStack_24 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x44);
      func_0x00e87108(iVar10);
      uStack_30 = (uint)unaff_r11 & 0x7fffffff;
      pcVar3 = (code *)___modsi3(uStack_30,uVar1);
      uStack_34 = *(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x44);
      iStack_2c = enemyID;
      pcStack_28 = unaff_r11;
      iVar17 = (*pcStack_24)(pcVar2,pcVar3,unaff_r11,enemyID);
      if (iVar17 != 0) {
        return;
      }
      iVar17 = *(int *)(pcVar2 + 0x1c);
      *(int *)(pcVar2 + 0x1c) = iVar17 + 1;
      unaff_r11 = pcVar2;
      if (*(int *)(pcVar2 + 0x20) <= iVar17) {
        iVar17 = *(int *)(pcVar8 + 0xc);
        func_0x00e87108(iVar17);
        iVar10 = *(int *)(pcVar8 + 0xc);
        pcVar20 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x48);
        func_0x00e87108(iVar10);
        (*pcVar20)(pcVar2,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x48));
        unaff_r6 = pcVar3;
        if (*(int *)(pcVar2 + 8) == 0) goto LAB_002c523e;
        pcVar3 = (code *)___modsi3(uStack_30,*(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc));
      }
      uVar11 = *(uint *)(pcVar2 + 0x18);
      if (uVar11 == 0xffffffff) {
        uVar11 = *(uint *)(pcVar2 + 0x14);
        *(uint *)(pcVar2 + 0x14) = uVar11 + 1;
      }
      else {
        unaff_r8 = pcVar2 + 0xc;
        iVar17 = *(int *)unaff_r8;
        pcVar20 = (code *)0x0;
        unaff_r6 = pcVar3;
        if (iVar17 == 0) goto LAB_002c523e;
        if (*(uint *)(iVar17 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)((uVar11 << 3 | 4) + iVar17 + 0x10);
      }
      unaff_r6 = pcStack_28;
      unaff_r8 = pcVar2 + 0xc;
      pcVar13 = *(code **)unaff_r8;
      pcVar20 = pcVar13;
      pcVar8 = pcVar3;
      if (pcVar13 != (code *)0x0) {
        if (uVar11 < *(uint *)(pcVar13 + 0xc)) {
          *(code **)(pcVar13 + uVar11 * 8 + 0x10) = pcStack_28;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar20 = *(code **)unaff_r8;
          *(code **)(pcVar13 + uVar11 * 8 + 0x10) = unaff_r6;
          if (pcVar20 == (code *)0x0) goto LAB_002c523e;
        }
        pcStack_24 = (code *)(uVar11 << 3);
        if (*(uint *)(pcVar20 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(pcVar2 + 8);
        if (unaff_r6 != (code *)0x0) {
          unaff_r8 = unaff_r6;
          if (*(code **)(unaff_r6 + 0xc) <= pcVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r8 = *(code **)(pcVar2 + 8);
          }
          *(int *)(pcVar20 + ((uint)pcStack_24 | 4) + 0x10) =
               *(int *)(unaff_r6 + (int)pcVar3 * 4 + 0x10) + -1;
          if (unaff_r8 != (code *)0x0) {
            if (*(code **)(unaff_r8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar17 = iStack_2c;
            *(uint *)(unaff_r8 + (int)pcVar3 * 4 + 0x10) = uVar11 + 1;
            iVar10 = *(int *)(pcVar2 + 0x10);
            pcVar20 = (code *)0x0;
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(int *)(iVar10 + uVar11 * 4 + 0x10) = iVar17;
              *(int *)(pcVar2 + 0x2c) = *(int *)(pcVar2 + 0x2c) + 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_002c523e:
  iVar17 = func_0x00e899f0();
  uStack_38 = 0x2c5243;
  *(undefined4 *)(iVar17 + 0x1c) = 0;
  pSVar7 = *(System_Array **)(iVar17 + 8);
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (pSVar7 != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,pSVar7,0,(int)pSVar7[1].monitor,(void *)0x0);
    pSVar7 = *(System_Array **)(iVar17 + 0x10);
    if (pSVar7 != (System_Array *)0x0) {
      pcVar20 = (code *)0x0;
      System.Array::Clear((void *)0x0,pSVar7,0,(int)pSVar7[1].monitor,(void *)0x0);
      pSVar7 = *(System_Array **)(iVar17 + 0xc);
      if (pSVar7 != (System_Array *)0x0) {
        System.Array::Clear((void *)0x0,pSVar7,0,(int)pSVar7[1].monitor,(void *)0x0);
        *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar17 + 0x14) = 0;
        *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
        return;
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar10 = (int)uVar22;
  uStackY_4c = 0x2c5299;
  pcStackY_68 = unaff_r8;
  pcStackY_64 = pcVar8;
  pcStackY_60 = unaff_r11;
  iStackY_5c = iVar17;
  pcStackY_58 = pcVar20;
  pcStackY_54 = unaff_r6;
  ppiStackY_50 = &piStack_3c;
  if (iVar10 != 0) {
    iVar12 = *(int *)(extraout_r2 + 0xc);
    func_0x00e87108(iVar12);
    iVar17 = *(int *)(extraout_r2 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar12 + 0x54) + 0x40);
    func_0x00e87108(iVar17);
    unaff_r11 = (code *)(*pcVar8)(iVar10,uVar1,*(undefined4 *)(*(int *)(iVar17 + 0x54) + 0x40));
    if (*(int *)(iVar10 + 8) != 0) {
      iVar17 = *(int *)(extraout_r2 + 0xc);
      uVar21 = *(undefined4 *)(*(int *)(iVar10 + 8) + 0xc);
      func_0x00e87108(iVar17);
      iVar12 = *(int *)(extraout_r2 + 0xc);
      pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x44);
      func_0x00e87108(iVar12);
      uVar21 = ___modsi3((uint)unaff_r11 & 0x7fffffff,uVar21);
      uStackY_6c = *(undefined4 *)(*(int *)(iVar12 + 0x54) + 0x44);
      (*pcVar2)(iVar10,uVar21,unaff_r11,uVar1);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  uVar21 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar12 = (int)uVar23;
  uStackY_70 = 0x2c5313;
  pcStackY_88 = pcVar8;
  pcStackY_84 = unaff_r11;
  iStackY_80 = iVar17;
  pppiStackY_74 = &ppiStackY_50;
  if (cRam0141f6bc == '\0') {
    uStackY_8c = uVar1;
    iStackY_7c = iVar10;
    uVar1 = func_0x00e8e7f8(0xd);
    uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141f6bc = '\x01';
  }
  uStackY_8c = (undefined4)((ulonglong)uVar22 >> 0x20);
  iStackY_7c = (int)uVar22;
  uStackY_98 = 0;
  if (iVar12 != 0) {
    iVar17 = *(int *)(extraout_r2_00 + 0xc);
    func_0x00e87108(iVar17);
    iVar10 = *(int *)(extraout_r2_00 + 0xc);
    pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x40);
    func_0x00e87108(iVar10);
    uVar11 = (*pcVar2)(iVar12,uVar21,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x40));
    iVar17 = *(int *)(iVar12 + 8);
    uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
    if (iVar17 != 0) {
      uVar18 = *(uint *)(iVar17 + 0xc);
      uVar4 = ___modsi3(uVar11 & 0x7fffffff,uVar18);
      if (uVar18 <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)(iVar17 + uVar4 * 4 + 0x10);
      if (iVar17 != 0) {
        uVar18 = 0xffffffff;
        uVar19 = iVar17 - 1;
        do {
          iVar17 = *(int *)(iVar12 + 0xc);
          uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
          if (iVar17 == 0) goto LAB_002c55d4;
          if (*(uint *)(iVar17 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = uVar19 << 3 | 4;
          uVar14 = *(uint *)(iVar17 + 0x10 + uVar9);
          if (*(uint *)(iVar17 + 0x10 + uVar19 * 8) == uVar11) {
            if (uVar11 == 0x80000000) {
              uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
              if (*(int *)(iVar12 + 0x10) == 0) goto LAB_002c55d4;
              if (*(uint *)(*(int *)(iVar12 + 0x10) + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
            }
            iVar17 = *(int *)(iVar12 + 0x10);
            uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
            if (iVar17 == 0) goto LAB_002c55d4;
            iVar10 = *(int *)(iVar12 + 0x24);
            if (*(uint *)(iVar17 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
            if (iVar10 == 0) goto LAB_002c55d4;
            iVar15 = *(int *)(extraout_r2_00 + 0xc);
            func_0x00e87108(iVar15);
            uVar16 = *(undefined4 *)(*(int *)(iVar15 + 0x54) + 0x2c);
            func_0x00e87108(uVar16);
            uVar1 = *(undefined4 *)(iVar17 + uVar19 * 4 + 0x10);
            func_0x00e97d9c(&uStackY_94,0,uVar16,iVar10);
            iVar17 = (*(code *)*puStackY_90)(uStackY_94,uVar1,uVar21);
            uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
            if (iVar17 != 0) {
              if (uVar19 == 0xffffffff) {
                return;
              }
              *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + -1;
              if (uVar18 == 0xffffffff) {
                iVar17 = *(int *)(iVar12 + 0xc);
                if (iVar17 == 0) goto LAB_002c55d4;
                iVar10 = *(int *)(iVar12 + 8);
                if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                if (iVar10 == 0) goto LAB_002c55d4;
                iVar17 = *(int *)(iVar17 + uVar9 + 0x10);
                if (*(uint *)(iVar10 + 0xc) <= uVar4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(int *)(iVar10 + uVar4 * 4 + 0x10) = iVar17 + 1;
              }
              else {
                iVar17 = *(int *)(iVar12 + 0xc);
                uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                if (iVar17 == 0) goto LAB_002c55d4;
                iVar10 = iVar17;
                if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                  iVar10 = *(int *)(iVar12 + 0xc);
                  if (iVar10 == 0) goto LAB_002c55d4;
                }
                if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((uVar18 << 3 | 4) + iVar17 + 0x10) =
                     *(undefined4 *)(iVar10 + uVar9 + 0x10);
              }
              uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
              iVar17 = *(int *)(iVar12 + 0xc);
              if (iVar17 != 0) {
                iVar10 = iVar17;
                if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar10 = *(int *)(iVar12 + 0xc);
                }
                uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                *(undefined4 *)(iVar17 + uVar9 + 0x10) = *(undefined4 *)(iVar12 + 0x18);
                *(uint *)(iVar12 + 0x18) = uVar19;
                if (iVar10 != 0) {
                  if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar10 + uVar19 * 8 + 0x10) = 0;
                  iVar17 = *(int *)(iVar12 + 0x10);
                  if ((*(byte *)(*(int *)PTR_DAT_0127c318 + 0xac) & 1) == 0) {
                    uStackY_98 = 0;
                  }
                  else {
                    _memset(&uStackY_98,0,*(int *)(*(int *)PTR_DAT_0127c318 + 0x78) + -8);
                  }
                  uVar1 = uStackY_98;
                  uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                  if (iVar17 != 0) {
                    if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar17 + uVar19 * 4 + 0x10) = uVar1;
                    *(int *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + 1;
                    return;
                  }
                }
              }
              goto LAB_002c55d4;
            }
          }
          uVar18 = uVar19;
          uVar19 = uVar14;
        } while (uVar14 != 0xffffffff);
      }
      return;
    }
  }
LAB_002c55d4:
  uStackY_8c = (undefined4)((ulonglong)uVar22 >> 0x20);
  iStackY_7c = (int)uVar22;
  func_0x00e899f0();
  if (cRam0141f6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f9a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c0 = '\x01';
  }
  pSVar5 = (System_NotImplementedException *)func_0x00e919f4(uVar1);
  System.NotImplementedException::_ctor(pSVar5,(void *)0x0);
  iVar17 = func_0x002b2430(pSVar5);
  if (cRam0141f6c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c4 = '\x01';
  }
  if (*(int *)(iVar17 + 0x28) == 0) {
    return;
  }
  pSVar5 = (System_NotImplementedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f9a0);
  System.NotImplementedException::_ctor(pSVar5,(void *)0x0);
  uVar22 = func_0x002b2430(pSVar5);
  puVar6 = (undefined4 *)uVar22;
  *puVar6 = 0;
  puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = *(int *)(extraout_r2_01 + 0xc);
  func_0x00e87108(iVar10);
  iVar17 = *(int *)(extraout_r2_01 + 0xc);
  pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar10 + 0x54) + 8);
  func_0x00e87108(iVar17);
  (*pcVar2)(puVar6,(int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(*(int *)(iVar17 + 0x54) + 8));
  return;
}
