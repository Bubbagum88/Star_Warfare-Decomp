// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// ObjectPool_o* GameWorld__GetDeadBodyPool (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x159664

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetDeadBodyPool(GameWorld *__this,int eType,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  ObjectPool *pOVar5;
  System_NotImplementedException *pSVar6;
  undefined4 *puVar7;
  System_Array *pSVar8;
  code *pcVar9;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar10;
  int extraout_r2_01;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  code *pcVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  code *unaff_r6;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  code *unaff_r8;
  code *pcVar22;
  undefined4 uVar23;
  code *unaff_r11;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  undefined4 uStackY_9c;
  code *pcStackY_98;
  code *pcStackY_94;
  int iStackY_90;
  int iStackY_8c;
  int ****ppppiStackY_84;
  undefined4 uStackY_80;
  undefined4 uStackY_7c;
  code *pcStackY_78;
  code *pcStackY_74;
  code *pcStackY_70;
  int iStackY_6c;
  code *pcStackY_68;
  code *pcStackY_64;
  int ***pppiStackY_60;
  undefined4 uStackY_5c;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int *piStack_18;
  int iStack_14;
  
  pvVar13 = __this->enemyBodyPool;
  if (pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) <= (uint)eType) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(ObjectPool **)((int)pvVar13 + eType * 4 + 0x10);
  }
  uVar24 = func_0x00e899f0();
  pcVar14 = (code *)((ulonglong)uVar24 >> 0x20);
  iStack_14 = 0x15d689;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7fc == '\0') {
    uVar1 = func_0x00e8e864(0x80000179);
    *(undefined4 *)PTR_DAT_0127debc = uVar1;
    cRam0141d7fc = '\x01';
  }
  pcVar2 = *(code **)((int)uVar24 + 0x14);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)func_0x00e899f0();
  }
  pcVar9 = *(code **)PTR_DAT_0127debc;
  pcVar22 = pcVar14;
  if (pcVar2 != (code *)0x0) {
    uVar18 = *(uint *)(pcVar9 + 0xc);
    func_0x00e87108(uVar18);
    unaff_r6 = *(code **)(pcVar9 + 0xc);
    pcVar22 = (code *)**(undefined4 **)(*(int *)(uVar18 + 0x54) + 0x40);
    func_0x00e87108(unaff_r6);
    unaff_r11 = (code *)(*pcVar22)(pcVar2,pcVar14,*(undefined4 *)(*(uint *)(unaff_r6 + 0x54) + 0x40)
                                  );
    pcVar22 = pcVar2;
    unaff_r8 = pcVar14;
    if (*(int *)(pcVar2 + 8) != 0) {
      uVar18 = *(uint *)(pcVar9 + 0xc);
      uVar1 = *(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc);
      func_0x00e87108(uVar18);
      uVar11 = *(uint *)(pcVar9 + 0xc);
      pcStack_34 = (code *)**(undefined4 **)(*(int *)(uVar18 + 0x54) + 0x44);
      func_0x00e87108(uVar11);
      uStack_40 = (uint)unaff_r11 & 0x7fffffff;
      pcVar3 = (code *)___modsi3(uStack_40,uVar1);
      uStack_44 = *(undefined4 *)(*(int *)(uVar11 + 0x54) + 0x44);
      pcStack_3c = pcVar14;
      pcStack_38 = unaff_r11;
      iVar4 = (*pcStack_34)(pcVar2,pcVar3,unaff_r11,pcVar14);
      if (iVar4 != 0) {
        return (ObjectPool *)0x0;
      }
      iVar4 = *(int *)(pcVar2 + 0x1c);
      *(int *)(pcVar2 + 0x1c) = iVar4 + 1;
      unaff_r11 = pcVar2;
      if (*(int *)(pcVar2 + 0x20) <= iVar4) {
        uVar18 = *(uint *)(pcVar9 + 0xc);
        func_0x00e87108(uVar18);
        uVar11 = *(uint *)(pcVar9 + 0xc);
        pcVar22 = (code *)**(undefined4 **)(*(int *)(uVar18 + 0x54) + 0x48);
        func_0x00e87108(uVar11);
        (*pcVar22)(pcVar2,*(undefined4 *)(*(int *)(uVar11 + 0x54) + 0x48));
        unaff_r6 = pcVar3;
        if (*(int *)(pcVar2 + 8) == 0) goto LAB_002c523e;
        pcVar3 = (code *)___modsi3(uStack_40,*(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc));
      }
      uVar18 = *(uint *)(pcVar2 + 0x18);
      if (uVar18 == 0xffffffff) {
        uVar18 = *(uint *)(pcVar2 + 0x14);
        *(uint *)(pcVar2 + 0x14) = uVar18 + 1;
      }
      else {
        unaff_r8 = pcVar2 + 0xc;
        uVar11 = *(uint *)unaff_r8;
        pcVar22 = (code *)0x0;
        unaff_r6 = pcVar3;
        if (uVar11 == 0) goto LAB_002c523e;
        if (*(uint *)(uVar11 + 0xc) <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)((uVar18 << 3 | 4) + uVar11 + 0x10);
      }
      unaff_r6 = pcStack_38;
      unaff_r8 = pcVar2 + 0xc;
      pcVar14 = *(code **)unaff_r8;
      pcVar22 = pcVar14;
      pcVar9 = pcVar3;
      if (pcVar14 != (code *)0x0) {
        if (uVar18 < *(uint *)(pcVar14 + 0xc)) {
          *(code **)(pcVar14 + uVar18 * 8 + 0x10) = pcStack_38;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar22 = *(code **)unaff_r8;
          *(code **)(pcVar14 + uVar18 * 8 + 0x10) = unaff_r6;
          if (pcVar22 == (code *)0x0) goto LAB_002c523e;
        }
        pcStack_34 = (code *)(uVar18 << 3);
        if (*(uint *)(pcVar22 + 0xc) <= uVar18) {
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
          *(int *)(pcVar22 + ((uint)pcStack_34 | 4) + 0x10) =
               *(int *)(unaff_r6 + (int)pcVar3 * 4 + 0x10) + -1;
          if (unaff_r8 != (code *)0x0) {
            if (*(code **)(unaff_r8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar14 = pcStack_3c;
            *(uint *)(unaff_r8 + (int)pcVar3 * 4 + 0x10) = uVar18 + 1;
            iVar4 = *(int *)(pcVar2 + 0x10);
            pcVar22 = (code *)0x0;
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= uVar18) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(code **)(iVar4 + uVar18 * 4 + 0x10) = pcVar14;
              *(int *)(pcVar2 + 0x2c) = *(int *)(pcVar2 + 0x2c) + 1;
              return (ObjectPool *)0x1;
            }
          }
        }
      }
    }
  }
LAB_002c523e:
  iVar4 = func_0x00e899f0();
  uStack_48 = 0x2c5243;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  pSVar8 = *(System_Array **)(iVar4 + 8);
  ppiStack_4c = &piStack_18;
  if (pSVar8 != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
    pSVar8 = *(System_Array **)(iVar4 + 0x10);
    if (pSVar8 != (System_Array *)0x0) {
      pcVar22 = (code *)0x0;
      System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
      pSVar8 = *(System_Array **)(iVar4 + 0xc);
      if (pSVar8 != (System_Array *)0x0) {
        System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        pOVar5 = (ObjectPool *)(*(int *)(iVar4 + 0x2c) + 1);
        *(ObjectPool **)(iVar4 + 0x2c) = pOVar5;
        return pOVar5;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iVar19 = (int)uVar24;
  uStackY_5c = 0x2c5299;
  pcStackY_78 = unaff_r8;
  pcStackY_74 = pcVar9;
  pcStackY_70 = unaff_r11;
  iStackY_6c = iVar4;
  pcStackY_68 = pcVar22;
  pcStackY_64 = unaff_r6;
  pppiStackY_60 = &ppiStack_4c;
  if (iVar19 != 0) {
    iVar12 = *(int *)(extraout_r2 + 0xc);
    func_0x00e87108(iVar12);
    iVar4 = *(int *)(extraout_r2 + 0xc);
    pcVar9 = (code *)**(undefined4 **)(*(int *)(iVar12 + 0x54) + 0x40);
    func_0x00e87108(iVar4);
    unaff_r11 = (code *)(*pcVar9)(iVar19,uVar1,*(undefined4 *)(*(int *)(iVar4 + 0x54) + 0x40));
    if (*(int *)(iVar19 + 8) != 0) {
      iVar4 = *(int *)(extraout_r2 + 0xc);
      uVar23 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0xc);
      func_0x00e87108(iVar4);
      iVar12 = *(int *)(extraout_r2 + 0xc);
      pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0x44);
      func_0x00e87108(iVar12);
      uVar23 = ___modsi3((uint)unaff_r11 & 0x7fffffff,uVar23);
      uStackY_7c = *(undefined4 *)(*(int *)(iVar12 + 0x54) + 0x44);
      pOVar5 = (ObjectPool *)(*pcVar14)(iVar19,uVar23,unaff_r11,uVar1);
      return pOVar5;
    }
  }
  uVar25 = func_0x00e899f0();
  uVar23 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar12 = (int)uVar25;
  uStackY_80 = 0x2c5313;
  pcStackY_98 = pcVar9;
  pcStackY_94 = unaff_r11;
  iStackY_90 = iVar4;
  ppppiStackY_84 = &pppiStackY_60;
  if (cRam0141f6bc == '\0') {
    uStackY_9c = uVar1;
    iStackY_8c = iVar19;
    uVar1 = func_0x00e8e7f8(0xd);
    uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141f6bc = '\x01';
  }
  uStackY_9c = (undefined4)((ulonglong)uVar24 >> 0x20);
  iStackY_8c = (int)uVar24;
  uStackY_a8 = 0;
  if (iVar12 != 0) {
    iVar4 = *(int *)(extraout_r2_00 + 0xc);
    func_0x00e87108(iVar4);
    iVar19 = *(int *)(extraout_r2_00 + 0xc);
    pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0x40);
    func_0x00e87108(iVar19);
    uVar18 = (*pcVar14)(iVar12,uVar23,*(undefined4 *)(*(int *)(iVar19 + 0x54) + 0x40));
    iVar4 = *(int *)(iVar12 + 8);
    uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
    if (iVar4 != 0) {
      uVar20 = *(uint *)(iVar4 + 0xc);
      uVar11 = ___modsi3(uVar18 & 0x7fffffff,uVar20);
      if (uVar20 <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar11 * 4 + 0x10);
      if (iVar4 != 0) {
        uVar20 = 0xffffffff;
        uVar21 = iVar4 - 1;
        do {
          iVar4 = *(int *)(iVar12 + 0xc);
          uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
          if (iVar4 == 0) goto LAB_002c55d4;
          if (*(uint *)(iVar4 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = uVar21 << 3 | 4;
          uVar15 = *(uint *)(iVar4 + 0x10 + uVar10);
          if (*(uint *)(iVar4 + 0x10 + uVar21 * 8) == uVar18) {
            if (uVar18 == 0x80000000) {
              uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
              if (*(int *)(iVar12 + 0x10) == 0) goto LAB_002c55d4;
              if (*(uint *)(*(int *)(iVar12 + 0x10) + 0xc) <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
            }
            iVar4 = *(int *)(iVar12 + 0x10);
            uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
            if (iVar4 == 0) goto LAB_002c55d4;
            iVar19 = *(int *)(iVar12 + 0x24);
            if (*(uint *)(iVar4 + 0xc) <= uVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
            if (iVar19 == 0) goto LAB_002c55d4;
            iVar16 = *(int *)(extraout_r2_00 + 0xc);
            func_0x00e87108(iVar16);
            uVar17 = *(undefined4 *)(*(int *)(iVar16 + 0x54) + 0x2c);
            func_0x00e87108(uVar17);
            uVar1 = *(undefined4 *)(iVar4 + uVar21 * 4 + 0x10);
            func_0x00e97d9c(&uStackY_a4,0,uVar17,iVar19);
            iVar4 = (*(code *)*puStackY_a0)(uStackY_a4,uVar1,uVar23);
            uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
            if (iVar4 != 0) {
              if (uVar21 == 0xffffffff) {
                return (ObjectPool *)0x0;
              }
              *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + -1;
              if (uVar20 == 0xffffffff) {
                iVar4 = *(int *)(iVar12 + 0xc);
                if (iVar4 == 0) goto LAB_002c55d4;
                iVar19 = *(int *)(iVar12 + 8);
                if (*(uint *)(iVar4 + 0xc) <= uVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                if (iVar19 == 0) goto LAB_002c55d4;
                iVar4 = *(int *)(iVar4 + uVar10 + 0x10);
                if (*(uint *)(iVar19 + 0xc) <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(int *)(iVar19 + uVar11 * 4 + 0x10) = iVar4 + 1;
              }
              else {
                iVar4 = *(int *)(iVar12 + 0xc);
                uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                if (iVar4 == 0) goto LAB_002c55d4;
                iVar19 = iVar4;
                if (*(uint *)(iVar4 + 0xc) <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                  iVar19 = *(int *)(iVar12 + 0xc);
                  if (iVar19 == 0) goto LAB_002c55d4;
                }
                if (*(uint *)(iVar19 + 0xc) <= uVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((uVar20 << 3 | 4) + iVar4 + 0x10) =
                     *(undefined4 *)(iVar19 + uVar10 + 0x10);
              }
              uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
              iVar4 = *(int *)(iVar12 + 0xc);
              if (iVar4 != 0) {
                iVar19 = iVar4;
                if (*(uint *)(iVar4 + 0xc) <= uVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar19 = *(int *)(iVar12 + 0xc);
                }
                uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                *(undefined4 *)(iVar4 + uVar10 + 0x10) = *(undefined4 *)(iVar12 + 0x18);
                *(uint *)(iVar12 + 0x18) = uVar21;
                if (iVar19 != 0) {
                  if (*(uint *)(iVar19 + 0xc) <= uVar21) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar19 + uVar21 * 8 + 0x10) = 0;
                  iVar4 = *(int *)(iVar12 + 0x10);
                  if ((*(byte *)(*(int *)PTR_DAT_0127c318 + 0xac) & 1) == 0) {
                    uStackY_a8 = 0;
                  }
                  else {
                    _memset(&uStackY_a8,0,*(int *)(*(int *)PTR_DAT_0127c318 + 0x78) + -8);
                  }
                  uVar1 = uStackY_a8;
                  uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar4 + uVar21 * 4 + 0x10) = uVar1;
                    *(int *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + 1;
                    return (ObjectPool *)0x1;
                  }
                }
              }
              goto LAB_002c55d4;
            }
          }
          uVar20 = uVar21;
          uVar21 = uVar15;
        } while (uVar15 != 0xffffffff);
      }
      return (ObjectPool *)0x0;
    }
  }
LAB_002c55d4:
  uStackY_9c = (undefined4)((ulonglong)uVar24 >> 0x20);
  iStackY_8c = (int)uVar24;
  func_0x00e899f0();
  if (cRam0141f6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f9a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c0 = '\x01';
  }
  pSVar6 = (System_NotImplementedException *)func_0x00e919f4(uVar1);
  System.NotImplementedException::_ctor(pSVar6,(void *)0x0);
  iVar4 = func_0x002b2430(pSVar6);
  if (cRam0141f6c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c4 = '\x01';
  }
  if (*(int *)(iVar4 + 0x28) == 0) {
    return (ObjectPool *)0x0;
  }
  pSVar6 = (System_NotImplementedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f9a0);
  System.NotImplementedException::_ctor(pSVar6,(void *)0x0);
  uVar24 = func_0x002b2430(pSVar6);
  puVar7 = (undefined4 *)uVar24;
  *puVar7 = 0;
  puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar19 = *(int *)(extraout_r2_01 + 0xc);
  func_0x00e87108(iVar19);
  iVar4 = *(int *)(extraout_r2_01 + 0xc);
  pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar19 + 0x54) + 8);
  func_0x00e87108(iVar4);
  pOVar5 = (ObjectPool *)
           (*pcVar14)(puVar7,(int)((ulonglong)uVar24 >> 0x20),
                      *(undefined4 *)(*(int *)(iVar4 + 0x54) + 8));
  return pOVar5;
}
