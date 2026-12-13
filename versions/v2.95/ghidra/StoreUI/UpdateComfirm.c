// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__UpdateComfirm (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x21164c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::UpdateComfirm(StoreUI *__this,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined1 (*pauVar3) [16];
  byte bVar4;
  bool bVar5;
  ushort c;
  System_Collections_ArrayList *pSVar6;
  System_Collections_ArrayList *pSVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISpriteX *__this_08;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_09;
  undefined4 uVar8;
  void *pvVar9;
  Weapon *pWVar10;
  int iVar11;
  UIDialog *__this_10;
  int iVar12;
  int iVar13;
  Armor *propID;
  void *pvVar14;
  void *pvVar15;
  uint uVar16;
  UIBlock *pUVar17;
  UIControl *__this_11;
  System_String *pSVar18;
  UIDialogButton *pUVar19;
  undefined4 extraout_r1;
  float fVar20;
  undefined **ppuVar21;
  System_Collections_ArrayList **method_00;
  Armor *__this_12;
  int buttonId;
  undefined1 extraout_r2;
  void *method_01;
  void *method_02;
  Armor *__this_13;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *font;
  int extraout_r3;
  System_String *text;
  undefined *puVar22;
  void *unaff_r4;
  UserState *__this_14;
  Armor *pAVar23;
  System_String *pSVar24;
  void *pvVar25;
  float fVar26;
  MessageBoxUI *pMVar27;
  undefined4 *puVar28;
  uint unaff_r8;
  Armor *pAVar29;
  FrFont *__this_15;
  undefined1 *puVar30;
  undefined4 *puVar31;
  int *piVar32;
  uint uVar33;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 in_s1;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar34;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  undefined4 in_s3;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  float extraout_s3_20;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar35;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  void *in_stack_fffffe40;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  Armor *pAStack_1b0;
  System_String *pSStack_1ac;
  MessageBoxUI *pMStack_1a8;
  int ***pppiStack_1a4;
  undefined4 uStack_1a0;
  void *in_stack_fffffe64;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  Armor *pAStack_18c;
  Armor *pAStack_188;
  MessageBoxUI *pMStack_184;
  int **ppiStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  Armor *pAStack_168;
  Armor *pAStack_164;
  void *pvStack_160;
  int *piStack_15c;
  float fStack_158;
  void *pvStack_154;
  UnityEngine_GameObject **ppUStack_150;
  Armor *pAStack_14c;
  int iStack_148;
  undefined4 *puStack_144;
  uint uStack_140;
  int aiStack_128 [2];
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined8 uStack_110;
  System_Collections_ArrayList *pSStack_108;
  System_String *pSStack_104;
  undefined1 (*pauStack_100) [16];
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  System_Collections_ArrayList *pSStack_f0;
  System_Collections_ArrayList *pSStack_ec;
  System_String *pSStack_e8;
  undefined1 (*pauStack_e4) [16];
  undefined4 *puStack_e0;
  int iStack_dc;
  System_Collections_ArrayList *pSStack_d8;
  System_String *pSStack_d4;
  undefined1 (*pauStack_d0) [16];
  undefined4 *puStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined *puStack_9c;
  undefined *puStack_98;
  int iStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined8 uStack_88;
  undefined4 uVar44;
  undefined4 *puVar45;
  undefined8 in_stack_ffffff98;
  undefined4 in_stack_ffffffe0;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141e620 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4f8);
    *(undefined4 *)PTR_DAT_0127f1b8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4f9);
    *(undefined4 *)PTR_DAT_0127f1bc = uVar8;
    uVar8 = func_0x00e8f1d0(0x4fa);
    *(undefined4 *)PTR_DAT_0127f1c0 = uVar8;
    cRam0141e620 = '\x01';
    in_s1 = extraout_s1_22;
    in_s3 = extraout_s3_18;
  }
  if (__this->curTag == 5) {
    if (__this->userState != (UserState *)0x0) {
      pvVar9 = UserState::GetWeapons(__this->userState,(void *)0x0);
      pvVar25 = __this->m_equipSel;
      if (pvVar25 != (void *)0x0) {
        if (*(uint *)((int)pvVar25 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar9 != (void *)0x0) {
          uVar8 = *(undefined4 *)((int)pvVar25 + 0x24);
          func_0x00e97d5c((int)register0x00000054 + -0x20,0x1f,pvVar9);
          pWVar10 = (Weapon *)(*(code *)*in_stack_ffffffe4)(in_stack_ffffffe0,uVar8);
          if (pWVar10 != (Weapon *)0x0) {
            bVar4 = Weapon::get_Level(pWVar10,(void *)0x0);
            if (bVar4 != 0) {
              bVar4 = Weapon::get_Level(pWVar10,(void *)0x0);
              puVar2 = PTR_DAT_0127cb44;
              unaff_r8 = (uint)bVar4;
              iVar11 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar2;
              }
              if ((int)unaff_r8 < *(int *)(*(int *)(iVar11 + 0x50) + 0x84)) {
                __this_10 = __this->mDescription;
                if (__this_10 != (UIDialog *)0x0) {
                  ppuVar21 = &PTR_DAT_0127f1b8;
                  goto LAB_002157e4;
                }
                goto LAB_002157f8;
              }
            }
            bVar4 = Weapon::get_Level(pWVar10,(void *)0x0);
            puVar2 = PTR_DAT_0127cb44;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_10 = __this->mDescription;
            if (__this_10 != (UIDialog *)0x0) {
              if ((uint)bVar4 == *(uint *)(*(int *)(*(int *)puVar2 + 0x50) + 0x84)) {
                ppuVar21 = &PTR_DAT_0127f1bc;
              }
              else {
                ppuVar21 = &PTR_DAT_0127f1c0;
              }
LAB_002157e4:
              UIDialog::SetButtonText(__this_10,0,*(System_String **)*ppuVar21,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else if (__this->mDescription != (UIDialog *)0x0) {
    uVar8 = *(undefined4 *)PTR_DAT_0127f1c0;
    pUVar19 = __this->mDescription->m_ownBtn;
    if (pUVar19 == (UIDialogButton *)0x0) {
      return;
    }
    if (pUVar19->mButtonNum < 1) {
      return;
    }
    pvVar9 = pUVar19->mButtons;
    if (pvVar9 == (void *)0x0) {
LAB_0027b574:
      iVar11 = func_0x00e899f0();
      if (*(UIDialogButton **)(iVar11 + 0x40) != (UIDialogButton *)0x0) {
        color.g = (float)extraout_s1_24;
        color.r = (float)extraout_s0_04;
        color.b = (float)extraout_s2_07;
        color.a = extraout_s3_20;
        UIDialogButton::SetText
                  (*(UIDialogButton **)(iVar11 + 0x40),buttonId,font,text,color,unaff_r4);
      }
      return;
    }
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s1 = extraout_s1_23;
      in_s3 = extraout_s3_19;
    }
    if (*(int *)((int)pvVar9 + 0x10) == 0) goto LAB_0027b574;
    iVar11 = *(int *)(*(int *)((int)pvVar9 + 0x10) + 0x4c);
    if (iVar11 == 0) {
      iVar11 = func_0x00e899f0(0,uVar8,0);
      uVar8 = extraout_r1;
      in_s1 = extraout_s1;
      in_s3 = extraout_s3;
    }
    *(undefined4 *)(iVar11 + 0x38) = uVar8;
    if (cRam0141cd48 == '\0') {
      uVar8 = func_0x00e8e7f8(0x14d,uVar8,0);
      *(undefined4 *)PTR_DAT_0127d81c = uVar8;
      uVar8 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar8;
      uVar8 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar8;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x151);
      *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
      uVar8 = func_0x00e8e7f8(0x152);
      *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
      uVar8 = func_0x00e8f1d0(0x8c);
      cRam0141cd48 = '\x01';
      *(undefined4 *)PTR_DAT_0127c930 = uVar8;
      in_s1 = extraout_s1_00;
      in_s3 = extraout_s3_00;
    }
    puVar2 = PTR_DAT_0127d81c;
    uStack_88 = 0;
    uStack_a8 = 0;
    *(undefined4 *)(iVar11 + 0x34) = 0;
    iVar13 = *(int *)puVar2;
    uVar8 = *(undefined4 *)(iVar11 + 0x40);
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)*pauStack_e4;
      in_s1 = extraout_s1_01;
      in_s3 = extraout_s3_01;
    }
    uVar43 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar13 + 0x50)),
                             CONCAT44(in_s1,*(undefined4 *)(iVar11 + 0x68)),2,0x20);
    uVar43 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),uVar43,2,0x20);
    *(int *)(iVar11 + 0x40) = (int)uVar43;
    bVar5 = *(int *)(iVar11 + 0x3c) == 0;
    pSVar24 = (System_String *)0x0;
    if (!bVar5) {
      pSVar24 = *(System_String **)(iVar11 + 0x38);
    }
    if (bVar5 || pSVar24 == (System_String *)0x0) {
      return;
    }
    iVar13 = System.String::get_Length(pSVar24,(void *)0x0);
    puVar2 = PTR_DAT_0127c98c;
    if (iVar13 < 1) {
      return;
    }
    pSVar6 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
    pSVar6 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar2);
    System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
    pSVar24 = *(System_String **)(iVar11 + 0x38);
    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar8);
    pvVar9 = (void *)func_0x00e860a0(uVar8,1);
    if (pvVar9 != (void *)0x0) {
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined2 *)((int)pvVar9 + 0x10) = 10;
      if (pSVar24 != (System_String *)0x0) {
        pSVar7 = System.String::Split(pSVar24,pvVar9,(void *)0x0);
        puVar2 = PTR_DAT_0127c380;
        uVar44 = (undefined4)in_stack_ffffff98;
        puVar45 = (undefined4 *)((ulonglong)in_stack_ffffff98 >> 0x20);
        uVar8 = extraout_s1_02;
        uVar34 = extraout_s3_02;
        if (*(char *)(iVar11 + 0x58) == '\0') {
          if (pSVar7 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          for (pvVar9 = (void *)0x0; (int)pvVar9 < (int)pSVar7->_items;
              pvVar9 = (void *)((int)pvVar9 + 1)) {
            if (pSVar7->_items <= pvVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar6 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            iVar11 = (&pSVar7->_version)[(int)pvVar9];
            func_0x00e97d5c((int)register0x00000054 + -0x68,0x1e,pSVar6);
            (*(code *)*puVar45)(uVar44,iVar11);
            uVar8 = extraout_s1_06;
            uVar34 = extraout_s3_05;
          }
        }
        else {
          if (pSVar7 == (System_Collections_ArrayList *)0x0) goto LAB_000f1022;
          uStack_110 = CONCAT44(uStack_110._4_4_,&pSVar7->_version);
          unaff_d10 = 0;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
          puVar22 = (undefined *)0x0;
          puVar28 = (undefined4 *)PTR_DAT_0127c930;
          while ((int)puVar22 < (int)pSVar7->_items) {
            pSVar6 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)*pauStack_100);
            System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
            if (pSVar7->_items <= puVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar9 = pSStack_104->klass;
            func_0x00e87108(pvVar9);
            pvVar9 = (void *)func_0x00e860a0(pvVar9,1);
            if (pvVar9 == (void *)0x0) goto LAB_000f1012;
            if (*(int *)((int)pvVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined2 *)((int)pvVar9 + 0x10) = 0x20;
            pSVar24 = *(System_String **)((int)(undefined4 *)uStack_110 + (int)puVar22 * 4);
            if (pSVar24 == (System_String *)0x0) goto LAB_000f1012;
            pSVar6 = System.String::Split(pSVar24,pvVar9,(void *)0x0);
            fVar26 = extraout_s0;
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              fVar26 = (float)func_0x00e97f1c();
            }
            if (pSVar6 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            pvVar9 = (void *)0x0;
            uVar43 = 0;
            pSVar24 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
            while ((int)pvVar9 < (int)pSVar6->_items) {
              __this_15 = pSStack_e8[4].monitor;
              if (pSVar6->_items <= pvVar9) {
                func_0x00e89b48();
                fVar26 = (float)func_0x00e89944();
              }
              pSVar18 = pSStack_e8;
              if (__this_15 == (FrFont *)0x0) goto LAB_000f1012;
              FrFont::GetTextWidth
                        (__this_15,(System_String *)puStack_e0[(int)pvVar9],fVar26,
                         *(void **)&pSStack_e8[4].start_char);
              uVar35 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                       CONCAT44(extraout_s3_03,
                                                *(undefined4 *)((int)&pSVar18[7].monitor + 2)),2,
                                       0x20);
              uVar36 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)&pSVar18[6].start_char
                                               ),unaff_d11,2,0x20);
              uVar43 = FloatVectorAdd(uVar43,uVar35,2);
              if ((float)uVar43 <= (float)uVar36) {
                if (pSStack_f0->_items <= pvVar9) {
                  func_0x00e89b48((float)uVar36,(int)((ulonglong)uVar36 >> 0x20));
                  func_0x00e89944();
                }
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar24 = System.String::Concat
                                    ((void *)0x0,pSVar24,(System_String *)puStack_e0[(int)pvVar9],
                                     (void *)0x0);
                pSVar6 = pSStack_f0;
              }
              else {
                if (pSVar24 == (System_String *)0x0) goto LAB_000f1012;
                pSVar24 = System.String::Trim(pSVar24,(void *)0x0);
                puVar31 = puStack_f4;
                iVar11 = *(int *)puVar2;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar2;
                }
                bVar5 = System.String::op_Inequality
                                  ((void *)0x0,(System_String *)**(undefined4 **)(iVar11 + 0x50),
                                   pSVar24,(void *)0x0);
                if (bVar5) {
                  if (puVar31 == (undefined4 *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c((int)register0x00000054 + -0x68,0x1e,puVar31);
                  (*(code *)*puVar45)(uVar44,pSVar24);
                }
                pSVar6 = pSStack_f0;
                if (pSStack_f0->_items <= pvVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pSVar24 = (System_String *)puStack_e0[(int)pvVar9];
                uVar43 = uVar35;
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar24 = System.String::Concat
                                  ((void *)0x0,pSVar24,(System_String *)*puVar28,(void *)0x0);
              if (pSVar18[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
              unaff_d9 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),
                                  *(undefined4 *)&pSVar18[4].start_char);
              FrFont::GetTextWidth(pSVar18[4].monitor,(System_String *)*puVar28,method_01);
              fVar26 = *(float *)((int)&pSVar18[7].monitor + 2);
              uVar36 = FloatVectorAdd(uVar43,unaff_d9,2);
              pvVar9 = (void *)((int)pvVar9 + 1);
              uVar43 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                       CONCAT44(extraout_s1_03,fVar26),2,0x20);
              uVar43 = FloatVectorAdd(uVar36,uVar43,2);
            }
            if (pSVar24 == (System_String *)0x0) goto LAB_000f1012;
            pSVar24 = System.String::Trim(pSVar24,(void *)0x0);
            pSVar6 = pSStack_ec;
            puVar28 = puStack_f4;
            iVar11 = *(int *)puVar2;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar2;
            }
            iVar13 = (int)register0x00000054 + -0x68;
            bVar5 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)**(undefined4 **)(iVar11 + 0x50),pSVar24
                               ,(void *)0x0);
            if (bVar5) {
              if (puVar28 == (undefined4 *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(iVar13,0x1e,puVar28);
              (*(code *)*puVar45)(uVar44,pSVar24);
            }
            else if (puVar28 == (undefined4 *)0x0) goto LAB_000f1012;
            iVar11 = 0;
            while( true ) {
              func_0x00e97d5c(iVar13,0x17,puVar28);
              iVar12 = (*(code *)*puVar45)(uVar44);
              if (iVar12 <= iVar11) break;
              func_0x00e97d5c(iVar13,0x15,puVar28);
              uVar8 = (*(code *)*puVar45)(uVar44,iVar11);
              if (pSVar6 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(iVar13,0x1e,pSVar6);
              (*(code *)*puVar45)(uVar44,uVar8);
              iVar11 = iVar11 + 1;
            }
            pSVar7 = pSStack_108;
            puVar28 = puStack_114;
            uVar8 = extraout_s1_05;
            uVar34 = extraout_s3_04;
            puVar22 = (undefined *)((int)puStack_f8 + 1);
          }
        }
        pSVar24 = pSStack_e8;
        puVar28 = puStack_fc;
        if (pSStack_e8[4].monitor != (void *)0x0) {
          uVar43 = FixedToFP(CONCAT44(uVar34,*(undefined4 *)((int)pSStack_e8[4].monitor + 0x18)),0,0
                             ,0,0x20);
          if (pSVar6 != (System_Collections_ArrayList *)0x0) {
            uVar43 = FloatVectorAdd(uVar43,CONCAT44(uVar8,pSStack_e8[4].length),2);
            uStack_110 = uVar43;
            func_0x00e97d5c((int)register0x00000054 + -0x68,0x17,pSVar6);
            uVar8 = (*(code *)*puVar45)(uVar44);
            uVar36 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            uVar43 = FloatVectorMult(uVar43,uVar36,2,0x20);
            pSVar24[6].length = (int)uVar43;
            pvVar9 = pSVar24[4].monitor;
            if (pvVar9 != (void *)0x0) {
              ___divsi3((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),
                        *(undefined4 *)((int)pvVar9 + 0xc),*(undefined4 *)((int)pvVar9 + 0x14));
              pSVar6 = (System_Collections_ArrayList *)0x0;
              puVar31 = (undefined4 *)PTR_DAT_0127c380;
              while( true ) {
                func_0x00e97d5c((int)register0x00000054 + -0x68,0x17,pSStack_ec);
                iVar11 = (*(code *)*puVar45)(uVar44);
                if (iVar11 <= (int)pSVar6) break;
                puVar30 = (undefined1 *)((int)&pSVar6->klass + 1);
                uVar43 = 0;
                uVar36 = FixedToFP(CONCAT44(puVar30,puVar30),0,0,0,0x20);
                uVar36 = FloatVectorMult(uStack_110,uVar36,2,0x20);
                while( true ) {
                  func_0x00e97d5c((int)register0x00000054 + -0x68,0x15,pSStack_ec);
                  uVar8 = (*(code *)*puVar45)(uVar44,pSVar6);
                  iVar11 = func_0x000e9ad4(uVar8,*puVar31);
                  if (iVar11 == 0) goto LAB_000f1012;
                  pSVar18 = (System_String *)func_0x000e9ad4(uVar8,*puVar31);
                  iVar11 = System.String::get_Length(pSVar18,(void *)0x0);
                  if (iVar11 <= (int)puStack_e0) break;
                  func_0x00e97d5c((int)register0x00000054 + -0x68,0x15,pSStack_ec);
                  uVar8 = (*(code *)*puVar45)(uVar44,pSStack_f0);
                  iVar11 = func_0x000e9ad4(uVar8,*puVar31);
                  if (iVar11 == 0) goto LAB_000f1012;
                  pSVar18 = (System_String *)func_0x000e9ad4(uVar8,*puVar31);
                  c = System.String::get_Chars(pSVar18,(int)puStack_e0,(void *)0x0);
                  if (pSVar24[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::getCharWidth(pSVar24[4].monitor,c,method_02);
                  pvVar9 = pSVar24[4].monitor;
                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                       *(undefined4 *)((int)&pSVar24[7].monitor + 2));
                  if (pvVar9 == (void *)0x0) goto LAB_000f1012;
                  iVar12 = *(int *)((int)pvVar9 + 0x14);
                  iVar13 = *(int *)((int)pvVar9 + 0x18);
                  uVar35 = func_0x00e919f4(*puStack_f4);
                  __this_08 = (UISpriteX *)uVar35;
                  UISpriteX::_ctor(__this_08,(void *)((ulonglong)uVar35 >> 0x20));
                  iVar11 = ___divmodsi4(c - 0x20,pSStack_104,&iStack_dc);
                  pauVar3 = pauStack_100;
                  iVar13 = iVar13 * iVar11;
                  iVar12 = iVar12 * iStack_dc;
                  unaff_d10 = CONCAT44(iVar13,iVar13);
                  if (__this_08 == (UISpriteX *)0x0) goto LAB_000f1012;
                  __this_08->m_bLoadMateMode = false;
                  __this_08->m_bScaleWithInt = true;
                  __this_04.m_YMin = (float)extraout_s1_08;
                  __this_04.m_XMin = (float)extraout_s0_00;
                  __this_04.m_Width = (float)extraout_s2;
                  __this_04.m_Height = extraout_s3_06;
                  fVar26 = UnityEngine.Rect::get_x(__this_04,pauStack_100);
                  if (pSVar24[4].monitor == (void *)0x0) goto LAB_000f1012;
                  iVar13 = *(int *)((int)pSVar24[4].monitor + 0x14);
                  iVar11 = *(int *)*pauStack_e4;
                  uVar8 = extraout_s1_09;
                  uVar34 = extraout_s2_00;
                  fVar20 = extraout_s3_07;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)*pauStack_e4;
                    fVar26 = extraout_s0_01;
                    uVar8 = extraout_s1_10;
                    uVar34 = extraout_s2_01;
                    fVar20 = extraout_s3_08;
                  }
                  unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                      *(undefined4 *)((int)&pSVar24[7].monitor + 2));
                  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                       **(undefined4 **)(iVar11 + 0x50));
                  __this_05.m_YMin = (float)uVar8;
                  __this_05.m_XMin = fVar26;
                  __this_05.m_Width = (float)uVar34;
                  __this_05.m_Height = fVar20;
                  fVar26 = UnityEngine.Rect::get_y(__this_05,pauVar3);
                  __this_06.m_YMin = (float)extraout_s1_11;
                  __this_06.m_XMin = fVar26;
                  __this_06.m_Width = (float)extraout_s2_02;
                  __this_06.m_Height = extraout_s3_09;
                  UnityEngine.Rect::get_height(__this_06,pauVar3);
                  if (pSVar24[4].monitor == (void *)0x0) goto LAB_000f1012;
                  uVar8 = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
                  iVar13 = iVar13 / 2;
                  uVar38 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                  uVar42 = FixedToFP(CONCAT44(extraout_s5,
                                              *(undefined4 *)((int)pSVar24[4].monitor + 0x18)),0,0,0
                                     ,0x20);
                  uVar35 = FloatVectorAdd(uVar43,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                  uVar34 = **(undefined4 **)(*(int *)*pauStack_e4 + 0x50);
                  uVar37 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                          CONCAT44(extraout_r0_04,extraout_r0_04),2);
                  uVar38 = FloatVectorMult(unaff_d12,uVar38,2,0x20);
                  fStack_ac = 0.0;
                  uVar40 = FloatVectorMult(uVar36,CONCAT44(extraout_s3_10,uVar34),2,0x20);
                  uVar41 = FloatVectorMult(CONCAT44(extraout_s3_10,uVar34),
                                           CONCAT44(extraout_s1_12,uVar8),2,0x20);
                  uVar39 = FloatVectorMult(unaff_d9,uVar38,2,0x20);
                  uVar38 = FloatVectorMult(uVar40,CONCAT44(extraout_s1_12,uVar8),2,0x20);
                  uVar40 = FloatVectorMult(uVar41,uVar42,2,0x20);
                  uVar35 = FloatVectorAdd(uVar35,uVar39,2);
                  uVar37 = FloatVectorSub(uVar37,uVar38,2,0x20);
                  uVar35 = FPToFixed(uVar35,0,0,3,0x20);
                  uVar38 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                  uVar35 = FixedToFP(uVar35,0,0,0,0x20);
                  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar37,uVar38,2);
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&fStack_b0);
                  puVar28 = puStack_fc;
                  (__this_08->m_Position).x = fStack_b0;
                  (__this_08->m_Position).y = fStack_ac;
                  __this_08->m_UpdateVertices = true;
                  if (__this_08->m_Clip != false) {
                    __this_08->m_UpdateUV = true;
                  }
                  pvVar9 = pSVar24[4].monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_000f1012;
                  uVar37 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)((int)pvVar9 + 0x18)),0,
                                     0,0,0x20);
                  uVar35 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)((int)pvVar9 + 0x14)),0,
                                     0,0,0x20);
                  uVar34 = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
                  uVar8 = **(undefined4 **)(*(int *)*pauStack_e4 + 0x50);
                  fStack_b4 = 0.0;
                  uVar37 = FloatVectorMult(CONCAT44(extraout_s1_13,uVar8),uVar37,2,0x20);
                  uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_13,uVar8),2,0x20);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorMult(uVar35,CONCAT44(extraout_s3_11,uVar34),2,0x20);
                  uVar35 = FloatVectorMult(CONCAT44(extraout_s3_11,uVar34),uVar37,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&puStack_b8);
                  (__this_08->m_Size).x = (float)puStack_b8;
                  (__this_08->m_Size).y = fStack_b4;
                  __this_08->m_UpdateVertices = true;
                  if (__this_08->m_Clip != false) {
                    __this_08->m_UpdateUV = true;
                  }
                  pvVar9 = pSVar24[4].monitor;
                  if (pvVar9 == (void *)0x0) goto LAB_000f1012;
                  FixedToFP(unaff_d10,0,0,0,0x20);
                  __this_08->m_Material = *(UnityEngine_Material **)((int)pvVar9 + 8);
                  uVar37 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                  __this_08->m_UpdateUV = true;
                  uVar38 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)((int)pvVar9 + 0x14)),0,
                                     0,0,0x20);
                  uStack_c8 = 0;
                  uStack_c0 = 0;
                  uVar35 = FixedToFP(CONCAT44(height,*(float *)((int)pvVar9 + 0x18)),0,0,0,0x20);
                  __this_07.m_Width = (float)(int)uVar37;
                  __this_07.m_XMin = (float)(int)uVar35;
                  __this_07.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
                  __this_07.m_Height = (float)((ulonglong)uVar37 >> 0x20);
                  UnityEngine.Rect::_ctor
                            (__this_07,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),
                             *(float *)((int)pvVar9 + 0x18),height,&uStack_c8);
                  (__this_08->m_TextureRect).m_XMin = (float)(undefined4 *)uStack_c8;
                  (__this_08->m_TextureRect).m_YMin = uStack_c8._4_4_;
                  (__this_08->m_TextureRect).m_Width = (float)uStack_c0;
                  (__this_08->m_TextureRect).m_Height = uStack_c0._4_4_;
                  __this_08->m_UpdateUV = true;
                  uVar35 = *(undefined8 *)((int)&pSVar24[5].length + 2);
                  fVar26 = *(float *)((int)&pSVar24[5].klass + 2);
                  fVar20 = *(float *)((int)&pSVar24[5].monitor + 2);
                  (__this_08->m_Color).b = (float)(int)uVar35;
                  (__this_08->m_Color).a = (float)(int)((ulonglong)uVar35 >> 0x20);
                  (__this_08->m_Color).r = fVar26;
                  (__this_08->m_Color).g = fVar20;
                  if (*(char *)((int)&pSVar24[2].monitor + 2) != '\0') {
                    clip_rect.m_YMin = (float)extraout_s1_14;
                    clip_rect.m_XMin = (float)extraout_s0_02;
                    clip_rect.m_Width = (float)extraout_s2_03;
                    clip_rect.m_Height = extraout_s3_12;
                    UISpriteX::SetClip(__this_08,clip_rect,(void *)pSVar24[2].length);
                  }
                  if (puVar28 == (undefined4 *)0x0) goto LAB_000f1012;
                  uVar35 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20)
                  ;
                  func_0x00e97d5c((int)register0x00000054 + -0x68,0x1e,puVar28);
                  (*(code *)*puVar45)(uVar44,__this_08);
                  uVar35 = FloatVectorAdd(uVar35,CONCAT44(extraout_s1_07,
                                                          *(undefined4 *)&pSVar24[4].start_char),2);
                  uVar43 = FloatVectorAdd(uVar43,uVar35,2);
                  pSVar6 = pSStack_f0;
                  puVar31 = puStack_f8;
                }
                pSVar6 = pSStack_108;
              }
              iVar11 = *(int *)((int)&pSVar24[7].klass + 2);
              if (iVar11 == 1 || iVar11 == 3) {
                iVar11 = 0;
                while( true ) {
                  pSVar6 = pSStack_ec;
                  func_0x00e97d5c((int)register0x00000054 + -0x68,0x17,pSStack_ec);
                  iVar13 = (*(code *)*puVar45)(uVar44);
                  if (iVar13 <= iVar11) break;
                  uStack_110 = CONCAT44(uStack_110._4_4_,iVar11);
                  func_0x00e97d5c((int)register0x00000054 + -0x68,0x15,pSVar6);
                  uVar8 = (*(code *)*puVar45)(uVar44,iVar11);
                  pSVar6 = (System_Collections_ArrayList *)func_0x000e9ad4(uVar8,*puVar31);
                  if (pSVar24[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar24[4].monitor,(System_String *)pSVar6,CharacterSpacing_00,
                             *(void **)&pSVar24[4].start_char);
                  pauVar3 = pauStack_100;
                  uVar8 = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
                  uVar43 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                           CONCAT44(extraout_s1_17,uVar8),2,0x20);
                  __this_00.m_YMin = (float)extraout_s1_17;
                  __this_00.m_XMin = (float)uVar8;
                  __this_00.m_Width = (float)extraout_s2_05;
                  __this_00.m_Height = extraout_s3_14;
                  fVar26 = UnityEngine.Rect::get_width
                                     (__this_00,(void *)((int)register0x00000054 + -0x78));
                  uVar43 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar43,2,0x20);
                  if (*(int *)((int)&pSVar24[7].klass + 2) == 3) {
                    uStack_88 = SUB168(*pauVar3,0);
                    __this_01.m_YMin = (float)extraout_s1_18;
                    __this_01.m_XMin = fVar26;
                    __this_01.m_Width = (float)extraout_s2_06;
                    __this_01.m_Height = extraout_s3_15;
                    UnityEngine.Rect::get_height(__this_01,&uStack_88);
                    if (pSVar24[4].monitor == (void *)0x0) goto LAB_000f1012;
                    uVar34 = *(undefined4 *)((int)pSVar24[4].monitor + 0x18);
                    iVar11 = *(int *)*pauStack_e4;
                    uVar8 = extraout_s1_19;
                    fVar26 = extraout_s3_16;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar11 = *(int *)*pauStack_e4;
                      uVar8 = extraout_s1_20;
                      fVar26 = extraout_s3_17;
                    }
                    uVar36 = FixedToFP(CONCAT44(uVar34,uVar34),0,0,0,0x20);
                    uVar34 = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
                    uVar36 = FloatVectorMult(uVar36,CONCAT44(fVar26,**(undefined4 **)(iVar11 + 0x50)
                                                            ),2,0x20);
                    uVar36 = FloatVectorMult(uVar36,CONCAT44(uVar8,uVar34),2,0x20);
                    __this_02.m_YMin = (float)uVar8;
                    __this_02.m_XMin = (float)uVar34;
                    __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                    __this_02.m_Height = fVar26;
                    UnityEngine.Rect::get_height(__this_02,&puStack_98);
                    uVar35 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar36,2,0x20);
                    uVar36 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd
                                                     ),2,0x20);
                    uVar36 = FloatVectorAdd(uVar35,uVar36,2);
                    uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                    pSVar6 = pSStack_108;
                  }
                  else {
                    uVar36 = 0;
                  }
                  if (pSVar6 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  uVar43 = FloatVectorMult(uVar43,0x3f0000003f000000,2,0x20);
                  iVar11 = 0;
                  while (iVar13 = System.String::get_Length((System_String *)pSVar6,(void *)0x0),
                        iVar11 < iVar13) {
                    iVar13 = (int)register0x00000054 + -0x68;
                    if (puVar28 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(iVar13,0x15,puVar28);
                    iVar11 = (int)&pSStack_104->klass + iVar11;
                    (*(code *)*puVar45)(uVar44,iVar11);
                    func_0x00e97d5c(iVar13,0x15,puVar28);
                    uVar8 = (*(code *)*puVar45)(uVar44,iVar11);
                    puVar31 = puStack_f4;
                    iVar12 = func_0x000ee34c(uVar8,*puStack_f4);
                    if (iVar12 == 0) goto LAB_000f1012;
                    iVar12 = func_0x000ee34c(uVar8,*puVar31);
                    uVar34 = *(undefined4 *)(iVar12 + 0x1c);
                    func_0x00e97d5c(iVar13,0x15,puVar28);
                    uVar8 = (*(code *)*puVar45)(uVar44,iVar11);
                    iVar11 = func_0x000ee34c(uVar8,*puVar31);
                    if (iVar11 == 0) goto LAB_000f1012;
                    iVar11 = func_0x000ee34c(uVar8,*puVar31);
                    uVar35 = FloatVectorAdd(uVar43,CONCAT44(uVar34,uVar34),2);
                    UVar1 = (UnityEngine_Vector2)
                            FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar11 + 0x20)),
                                           uVar36,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&pauStack_d0);
                    pSVar6 = pSStack_f0;
                    iVar11 = func_0x000ee34c(pSStack_f0,*puVar31);
                    if (iVar11 == 0) goto LAB_000f1012;
                    iVar11 = func_0x000ee34c(pSVar6,*puVar31);
                    *(undefined1 (**) [16])(iVar11 + 0x1c) = pauStack_d0;
                    *(undefined4 **)(iVar11 + 0x20) = puStack_cc;
                    *(undefined1 *)(iVar11 + 100) = 1;
                    if (*(char *)(iVar11 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar11 + 0x6c) = 1;
                    }
                    pSVar24 = pSStack_e8;
                    pSVar6 = pSStack_108;
                    puVar31 = puStack_f8;
                    iVar11 = (int)puStack_e0 + 1;
                  }
                  System.String::get_Length((System_String *)pSVar6,(void *)0x0);
                  iVar11 = (int)(undefined4 *)uStack_110 + 1;
                }
              }
              else if (iVar11 == 2) {
                iVar11 = (int)register0x00000054 + -0x68;
                puVar30 = (undefined1 *)0x0;
                while( true ) {
                  pSVar6 = pSStack_ec;
                  func_0x00e97d5c(iVar11,0x17,pSStack_ec);
                  iVar13 = (*(code *)*puVar45)(uVar44);
                  if (iVar13 <= (int)puVar30) break;
                  func_0x00e97d5c(iVar11,0x15,pSVar6);
                  uVar8 = (*(code *)*puVar45)(uVar44,puVar30);
                  pSVar18 = (System_String *)func_0x000e9ad4(uVar8,*puVar31);
                  if (pSVar24[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar24[4].monitor,pSVar18,CharacterSpacing,
                             *(void **)&pSVar24[4].start_char);
                  uVar8 = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
                  uStack_a8 = *(undefined8 *)*pauStack_100;
                  uVar43 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                           CONCAT44(extraout_s1_15,uVar8),2,0x20);
                  __this_03.m_YMin = (float)extraout_s1_15;
                  __this_03.m_XMin = (float)uVar8;
                  __this_03.m_Width = (float)extraout_s2_04;
                  __this_03.m_Height = extraout_s3_13;
                  UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                  if (pSVar18 == (System_String *)0x0) goto LAB_000f101e;
                  uVar43 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar43,2,0x20);
                  iVar13 = 0;
                  while (iVar12 = System.String::get_Length(pSVar18,(void *)0x0), iVar13 < iVar12) {
                    if (puVar28 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(iVar11,0x15,puVar28);
                    iVar12 = (int)&pSStack_f0->klass + (int)puStack_e0;
                    (*(code *)*puVar45)(uVar44,iVar12);
                    func_0x00e97d5c(iVar11,0x15,puVar28);
                    uVar8 = (*(code *)*puVar45)(uVar44,iVar12);
                    puVar31 = puStack_f4;
                    iVar13 = func_0x000ee34c(uVar8,*puStack_f4);
                    if (iVar13 == 0) goto LAB_000f1012;
                    iVar13 = func_0x000ee34c(uVar8,*puVar31);
                    uVar34 = *(undefined4 *)(iVar13 + 0x1c);
                    func_0x00e97d5c(iVar11,0x15,puVar28);
                    uVar8 = (*(code *)*puVar45)(uVar44,iVar12);
                    iVar13 = func_0x000ee34c(uVar8,*puVar31);
                    if (iVar13 == 0) goto LAB_000f1012;
                    FloatVectorAdd(uVar43,CONCAT44(uVar34,uVar34),2);
                    func_0x000ee34c(uVar8,*puVar31);
                    UVar1.y = extraout_s1_16;
                    UVar1.x = extraout_s0_03;
                    UnityEngine.Vector2::_ctor(UVar1,x,y,&pSStack_d8);
                    pauVar3 = pauStack_e4;
                    iVar13 = func_0x000ee34c(pauStack_e4,*puVar31);
                    if (iVar13 == 0) goto LAB_000f1012;
                    iVar13 = func_0x000ee34c(pauVar3,*puVar31);
                    *(System_Collections_ArrayList **)(iVar13 + 0x1c) = pSStack_d8;
                    *(System_String **)(iVar13 + 0x20) = pSStack_d4;
                    *(undefined1 *)(iVar13 + 100) = 1;
                    if (*(char *)(iVar13 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar13 + 0x6c) = 1;
                    }
                    pSVar24 = pSStack_e8;
                    pSVar18 = pSStack_104;
                    puVar31 = puStack_f8;
                    iVar13 = (int)puStack_e0 + 1;
                  }
                  System.String::get_Length(pSVar18,(void *)0x0);
                  puVar30 = (undefined1 *)((int)&pSStack_108->klass + 1);
                }
              }
              if (puVar28 != (undefined4 *)0x0) {
                iVar11 = (int)register0x00000054 + -0x68;
                func_0x00e97d5c(iVar11,0x17,puVar28);
                uVar8 = (*(code *)*puVar45)(uVar44);
                uVar34 = *(undefined4 *)PTR_DAT_0127d8ac;
                func_0x00e87108(uVar34);
                uVar8 = func_0x00e860a0(uVar34,uVar8);
                *(undefined4 *)((int)&pSVar24[3].length + 2) = uVar8;
                iVar13 = 4;
                do {
                  func_0x00e97d5c(iVar11,0x17,puStack_fc);
                  iVar12 = (*(code *)*puVar45)(uVar44);
                  uVar33 = iVar13 - 4;
                  if (iVar12 <= (int)uVar33) {
                    return;
                  }
                  piVar32 = *(int **)((int)&pSVar24[3].length + 2);
                  uVar43 = func_0x00e919f4(*puStack_e0);
                  __this_09 = (UISpriteSet *)uVar43;
                  UISpriteSet::_ctor(__this_09,(void *)((ulonglong)uVar43 >> 0x20));
                  if (piVar32 == (int *)0x0) {
LAB_000f0ff8:
                    func_0x00e899f0();
                    return;
                  }
                  if ((uint)piVar32[3] <= uVar33) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((__this_09 != (UISpriteSet *)0x0) &&
                     (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar32 + 0x18),__this_09->klass),
                     iVar12 == 0)) goto LAB_000f1016;
                  piVar32[iVar13] = (int)__this_09;
                  iVar12 = *(int *)((int)&pSVar24[3].length + 2);
                  if (iVar12 == 0) goto LAB_000f0ff8;
                  if (*(uint *)(iVar12 + 0xc) <= uVar33) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)(iVar12 + iVar13 * 4);
                  if (iVar12 == 0) goto LAB_000f0ff8;
                  iVar12 = *(int *)(iVar12 + 8);
                  func_0x00e97d5c(iVar11,0x15,puStack_fc);
                  uVar8 = (*(code *)*puVar45)(uVar44,uVar33);
                  if (iVar12 == 0) goto LAB_000f0ff8;
                  uVar8 = func_0x000ee34c(uVar8,*puStack_f4);
                  func_0x00e97d5c(iVar11,0x1e,iVar12);
                  (*(code *)*puVar45)(uVar44,uVar8);
                  iVar13 = iVar13 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
LAB_000f1012:
    func_0x00e899f0();
LAB_000f1016:
    func_0x00e89c8c();
    func_0x000eea40();
LAB_000f101e:
    func_0x00e899f0();
LAB_000f1022:
    func_0x00e899f0();
    return;
  }
LAB_002157f8:
  uVar43 = func_0x00e899f0();
  puStack_114 = (undefined4 *)((ulonglong)uVar43 >> 0x20);
  iVar13 = (int)uVar43;
  iVar11 = (int)register0x00000054 + -0x28;
  puStack_8c = auStack_120;
  fVar26 = (float)(uint)bRam0141e628;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b294;
  puStack_90 = &UNK_002159ff;
  iStack_94 = iVar11;
  __Unwind_SjLj_Register(&fStack_b4);
  if (fVar26 == 0.0) {
    fVar26 = -NAN;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e7f8(0x3c5);
    *(undefined4 *)PTR_DAT_0127ed68 = uVar8;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e864(0x800001e4);
    *(undefined4 *)PTR_DAT_0127ed20 = uVar8;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e864(0x800001e5);
    *(undefined4 *)PTR_DAT_0127ed48 = uVar8;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e864(0x800001e6);
    *(undefined4 *)PTR_DAT_0127edd0 = uVar8;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e864(0x800001e8);
    *(undefined4 *)PTR_DAT_0127edd4 = uVar8;
    fStack_b0 = -NAN;
    uVar8 = func_0x00e8e864(0x800001e7);
    *(undefined4 *)PTR_DAT_0127ed28 = uVar8;
    bRam0141e628 = 1;
  }
  pSStack_d4 = *(System_String **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pauStack_d0 = *(undefined1 (**) [16])((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_cc = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &pSStack_d8;
  uStack_c0 = (ulonglong)(uint)uStack_c0._4_4_ << 0x20;
  pSStack_d8 = (System_Collections_ArrayList *)0x0;
  uStack_c8 = 0;
  if (*(int *)(iVar13 + 0xc) != 0) {
    iVar12 = *(int *)(*(int *)(iVar13 + 0xc) + 0xe0);
    if (iVar12 != 0) {
      method_00 = *(System_Collections_ArrayList ***)(iVar12 + 0xc);
    }
    if (iVar12 != 0 && method_00 != (System_Collections_ArrayList **)0x0) {
      fStack_b0 = -NAN;
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&pSStack_ec,method_00);
      pSStack_d8 = pSStack_ec;
      pSStack_d4 = pSStack_e8;
      pauStack_d0 = pauStack_e4;
      puStack_cc = puStack_e0;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,iStack_dc);
      puStack_118 = (undefined4 *)PTR_DAT_0127ed28;
      uStack_110 = CONCAT44(PTR_DAT_0127ed48,PTR_DAT_0127edd0);
      do {
        fStack_b0 = 4.2039e-45;
        bVar5 = System.Collections.Generic.Dictionary.Enumerator<int,_float>::MoveNext
                          (&pSStack_d8,(void *)*puStack_118);
        if (!bVar5) goto LAB_00215a2e;
        fStack_b0 = 5.60519e-45;
        System.Collections.Generic.Dictionary.Enumerator<int,_float>::get_Current
                  (&puStack_f4,&pSStack_d8);
        uStack_c0 = CONCAT44(uStack_c0._4_4_,pSStack_f0);
        uStack_c8 = CONCAT44(puStack_f4,(undefined4 *)uStack_c8);
        fStack_b0 = 1.4013e-45;
        iVar13 = System.Collections.Generic.KeyValuePair<int,_float>::get_Key
                           ((int)&uStack_c8 + 4,(void *)*(undefined4 *)uStack_110);
      } while ((undefined4 *)iVar13 != puStack_114);
      fStack_b0 = 2.8026e-45;
      System.Collections.Generic.KeyValuePair<int,_float>::get_Value
                ((int)&uStack_c8 + 4,*(void **)PTR_DAT_0127edd4);
LAB_00215a2e:
      iVar13 = 0;
      fVar26 = -NAN;
      pSStack_108 = pSStack_d8;
      pSStack_104 = pSStack_d4;
      pauStack_100 = pauStack_d0;
      puStack_fc = puStack_cc;
      puStack_f8 = (undefined4 *)uStack_c8;
      fStack_b0 = -NAN;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed68);
      if (iVar12 != 0) {
        fStack_b0 = -NAN;
        func_0x00e97d9c((int)&uStack_c0 + 4,0,*(undefined4 *)PTR_DAT_0127c314);
        fStack_b0 = -NAN;
        (*(code *)*puStack_b8)(uStack_c0._4_4_);
        __Unwind_SjLj_Unregister(&fStack_b4);
        return;
      }
      goto LAB_00215abc;
    }
  }
  fStack_b0 = -NAN;
  func_0x00e899f0();
LAB_00215abc:
  fStack_b0 = fVar26;
  func_0x00e899f0();
  fStack_b0 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_b0 = -NAN;
  func_0x001c50f0(iVar13);
  pvVar9 = (void *)(uint)*(ushort *)((int)&__this_12->klass + extraout_r3);
  pvVar25 = (void *)((int)pvVar9 * 0x40);
  aiStack_128[1] = 0x215ad9;
  pAVar23 = (Armor *)&cRam0141e62c;
  uStack_140 = unaff_r8;
  aiStack_128[0] = iVar11;
  if (cRam0141e62c == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    cRam0141e62c = '\x01';
  }
  propID = __this_12;
  pAVar29 = __this_13;
  if (__this_12 != (Armor *)0x0) {
    bVar4 = Armor::get_BagNum(__this_12,(void *)0x0);
    pAVar23 = (Armor *)(uint)bVar4;
    if (__this_13 != (Armor *)0x0) {
      bVar4 = Armor::get_BagNum(__this_13,(void *)0x0);
      pvVar9 = (void *)(uint)bVar4;
      if (*(UserState **)((int)pvVar25 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)((int)pvVar25 + 0xc),(void *)0x0);
        __this_14 = *(UserState **)((int)pvVar25 + 0xc);
        bVar4 = Armor::get_BagNum(__this_13,(void *)0x0);
        propID = (Armor *)0x0;
        if (__this_14 != (UserState *)0x0) {
          UserState::SetBagNum(__this_14,bVar4,(void *)0x0);
          puVar2 = PTR_DAT_0127cb44;
          iVar11 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          pvVar9 = (void *)((int)pAVar23 - (int)pvVar9);
          uVar8 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 4);
          pAVar23 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar23);
          propID = (Armor *)func_0x00e860a0(pAVar23,uVar8);
          if ((int)pvVar9 < 1) {
            return;
          }
          if (*(UserState **)((int)pvVar25 + 0xc) != (UserState *)0x0) {
            pvVar14 = UserState::GetPropsInBag(*(UserState **)((int)pvVar25 + 0xc),(void *)0x0);
            if ((*(UserState **)((int)pvVar25 + 0xc) != (UserState *)0x0) &&
               (pvVar15 = UserState::GetBattleWeapons
                                    (*(UserState **)((int)pvVar25 + 0xc),(void *)0x0),
               pvVar15 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_148,0x1f);
              pWVar10 = (Weapon *)(*(code *)*puStack_144)(iStack_148,0);
              if ((pWVar10 != (Weapon *)0x0) &&
                 (pvVar9 = (void *)Weapon::get_GunID(pWVar10,(void *)0x0), propID != (Armor *)0x0))
              {
                iVar11._0_1_ = propID->armorID;
                iVar11._1_1_ = propID->level;
                iVar11._2_2_ = *(undefined2 *)&propID->field_0xe;
                if (iVar11 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_150 = &propID->equipment;
                *(char *)ppUStack_150 = (char)pvVar9 + '\x01';
                pAVar23 = __this_13;
                pvVar9 = pvVar14;
                pvStack_154 = pvVar25;
                pAStack_14c = propID;
                if (pvVar14 != (void *)0x0) {
                  pAVar29 = (Armor *)((int)pvVar14 + 0x10);
                  uVar33 = 1;
                  for (pvVar25 = (void *)0x0; (int)pvVar25 < (int)*(void **)((int)pvVar14 + 0xc);
                      pvVar25 = (void *)((int)pvVar25 + 1)) {
                    if (*(void **)((int)pvVar14 + 0xc) <= pvVar25) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    propID = (Armor *)((int)(&pAVar29->klass)[(int)pvVar25] + 1);
                    bVar4 = Armor::get_BagNum(__this_13,(void *)0x0);
                    if ((int)uVar33 < (int)(uint)bVar4) {
                      iVar13._0_1_ = pAStack_14c->armorID;
                      iVar13._1_1_ = pAStack_14c->level;
                      iVar13._2_2_ = *(undefined2 *)&pAStack_14c->field_0xe;
                      if (iVar13 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (propID != (Armor *)(uint)*(byte *)ppUStack_150) {
                        uVar16._0_1_ = pAStack_14c->armorID;
                        uVar16._1_1_ = pAStack_14c->level;
                        uVar16._2_2_ = *(undefined2 *)&pAStack_14c->field_0xe;
                        if (uVar16 <= uVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_150 + uVar33) = (byte)propID;
                        uVar33 = uVar33 + 1;
                      }
                    }
                    else {
                      if (*(UserState **)((int)pvStack_154 + 0xc) == (UserState *)0x0)
                      goto LAB_00215cc2;
                      UserState::InsertPropsToStorage
                                (*(UserState **)((int)pvStack_154 + 0xc),(int)propID,1,(void *)0x0);
                    }
                  }
                  if (*(UserState **)((int)pvStack_154 + 0xc) != (UserState *)0x0) {
                    UserState::SetBagPosition
                              (*(UserState **)((int)pvStack_154 + 0xc),pAStack_14c,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00215cc2:
  uVar43 = func_0x00e899f0();
  pMVar27 = (MessageBoxUI *)uVar43;
  fStack_158 = 3.063854e-39;
  pUVar17 = pMVar27->m_block;
  auStack_178._8_4_ = pAVar29;
  auStack_178._12_4_ = pvVar25;
  pAStack_168 = propID;
  pAStack_164 = pAVar23;
  pvStack_160 = pvVar9;
  piStack_15c = aiStack_128;
  if (pUVar17 != (UIBlock *)0x0) {
    pAVar23 = (Armor *)0x0;
    while (propID = (Armor *)auStack_178, pUVar17[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_178,0x14);
      iVar11 = (**(code **)auStack_178._4_4_)(auStack_178._0_4_);
      if (iVar11 <= (int)pAVar23) {
        return;
      }
      pUVar17 = pMVar27->m_block;
      pvVar9 = extraout_r2_00;
      if (pUVar17 != (UIBlock *)0x0) {
        pvVar9 = pUVar17[1].m_Parent;
      }
      propID = (Armor *)auStack_178;
      if (pUVar17 == (UIBlock *)0x0 || pvVar9 == (void *)0x0) break;
      func_0x00e97d5c(auStack_178,0x1f);
      __this_11 = (UIControl *)(**(code **)auStack_178._4_4_)(auStack_178._0_4_,pAVar23);
      propID = (Armor *)auStack_178;
      if (__this_11 == (UIControl *)0x0) break;
      iVar11 = UIControl::get_Id(__this_11,(void *)0x0);
      if (iVar11 == (int)((ulonglong)uVar43 >> 0x20)) {
        pUVar17 = pMVar27->m_block;
        pvVar9 = extraout_r2_01;
        if (pUVar17 != (UIBlock *)0x0) {
          pvVar9 = pUVar17[1].m_Parent;
        }
        propID = (Armor *)auStack_178;
        if (pUVar17 != (UIBlock *)0x0 && pvVar9 != (void *)0x0) {
          func_0x00e97d5c(auStack_178,0x1f);
          iVar11 = (**(code **)auStack_178._4_4_)(auStack_178._0_4_,pAVar23);
          propID = (Armor *)auStack_178;
          if (iVar11 != 0) {
            *(undefined1 *)(iVar11 + 0x54) = extraout_r2;
            return;
          }
        }
        break;
      }
      pUVar17 = pMVar27->m_block;
      pAVar23 = (Armor *)((int)&pAVar23->klass + 1);
      propID = (Armor *)auStack_178;
      if (pUVar17 == (UIBlock *)0x0) break;
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_17c = 0x215d61;
  pSVar24 = (System_String *)&cRam0141e630;
  pAStack_18c = propID;
  pAStack_188 = pAVar23;
  pMStack_184 = pMVar27;
  ppiStack_180 = &piStack_15c;
  if (cRam0141e630 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e630 = '\x01';
  }
  if (*(int *)(iVar11 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar18 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar18 != (System_String *)0x0) {
    pSVar24 = System.String::Replace
                        (pSVar18,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    propID = (Armor *)PTR_DAT_0127e7f0;
    pMVar27 = *(MessageBoxUI **)(iVar11 + 0xb0);
    iVar13 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)propID;
    }
    if ((pMVar27 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar27,pSVar24,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar13 + 0x50) + 0x17),in_stack_fffffe64),
       *(int *)(iVar11 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_198,0xe);
      (*(code *)*puStack_194)(uStack_198);
      return;
    }
  }
  iVar13 = func_0x00e899f0();
  uStack_1a0 = 0x215e8b;
  iStack_1b4 = iVar11;
  pAStack_1b0 = propID;
  pSStack_1ac = pSVar24;
  pMStack_1a8 = pMVar27;
  pppiStack_1a4 = &ppiStack_180;
  if (cRam0141e634 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar13 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar24 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar24 != (System_String *)0x0) {
    pSVar24 = System.String::Replace
                        (pSVar24,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar27 = *(MessageBoxUI **)(iVar13 + 0xb0);
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    if ((pMVar27 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar27,pSVar24,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar11 + 0x50) + 0x1a),in_stack_fffffe40),
       *(int *)(iVar13 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_1bc,0xe);
      (*(code *)*puStack_1b8)(uStack_1bc);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
