// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__HideUI (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HideUI(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  WaitVSRebirthHUD *pWVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *method_00;
  void *extraout_r1;
  int iVar5;
  int unaff_r6;
  UIImage *pUVar6;
  void *pvVar7;
  bool bVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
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
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 uVar9;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_14;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float fVar10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float fVar11;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float fVar12;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float fVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar18;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  WaitVSRebirthHUD *pWStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::HideUI((BattleHUD *)__this,method);
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  pWVar1->mIsAutoBalanced = false;
  if (pWVar1->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mBackgroundImage,false,(void *)0x0);
  }
  if (pWVar1->mRespawnImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mRespawnImage,false,(void *)0x0);
  }
  if (pWVar1->mAutoBalanceImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mAutoBalanceImage,false,(void *)0x0);
  }
  if (pWVar1->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mCountdownNumeric,false,(void *)0x0);
  }
  if (pWVar1->mNoMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mNoMithrilImage,false,(void *)0x0);
  }
  if (pWVar1->mSpendMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mSpendMithrilImage,false,(void *)0x0);
  }
  if (pWVar1->mUseUpImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mUseUpImage,false,(void *)0x0);
  }
  if (pWVar1->mReviveButton != (UIClickButton *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mReviveButton,false,(void *)0x0);
    if (pWVar1->mReviveButton == (UIClickButton *)0x0) {
      uVar18 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      pWStack_18 = pWVar1;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
      if (((BattleHUD *)uVar18)->useProps != (UIProps *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*puStack_1c)(uStack_20);
        return;
      }
      iVar2 = func_0x00e899f0();
      uVar18 = CONCAT44(extraout_s3,extraout_s2);
      iVar2 = *(int *)(iVar2 + 0x94);
      if (iVar2 == 0) {
        return;
      }
      if (0 < *(int *)(iVar2 + 0x4c)) {
        pvVar14 = (void *)0x0;
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar3 = 4;
        uVar9 = extraout_s1;
        fVar10 = extraout_s4;
        fVar11 = extraout_s5;
        fVar12 = extraout_s6;
        fVar13 = extraout_s7;
        do {
          iVar5 = *(int *)(iVar2 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          pvVar7 = (void *)(iVar3 + -4);
          if (*(void **)(iVar5 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar18 = CONCAT44(extraout_s3_00,extraout_s2_00);
            uVar9 = extraout_s1_00;
            fVar10 = extraout_s4_00;
            fVar11 = extraout_s5_00;
            fVar12 = extraout_s6_00;
            fVar13 = extraout_s7_00;
          }
          if (*(int *)(iVar5 + iVar3 * 4) != 0) {
            iVar5 = *(int *)(iVar2 + 0x3c);
            if (iVar5 == 0) {
LAB_00227bdc:
              func_0x00e899f0();
              return;
            }
            if (*(void **)(iVar5 + 0xc) <= pvVar7) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar18 = CONCAT44(extraout_s3_01,extraout_s2_01);
              uVar9 = extraout_s1_01;
              fVar10 = extraout_s4_01;
              fVar11 = extraout_s5_01;
              fVar12 = extraout_s6_01;
              fVar13 = extraout_s7_01;
            }
            iVar4 = *(int *)(iVar5 + iVar3 * 4);
            if (iVar4 != 0) {
              unaff_r6 = *(int *)(iVar2 + 0x3c);
            }
            if (iVar4 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            method_00 = *(void **)(unaff_r6 + 0xc);
            if (*(float *)(iVar4 + 0x48) <= 0.0) {
              if (method_00 <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                method_00 = extraout_r1;
              }
              __this_03 = *(KillInfoLineHUD **)(unaff_r6 + iVar3 * 4);
              if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
              KillInfoLineHUD::Destroy(__this_03,method_00);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_19;
              uVar18 = extraout_d1_05;
              fVar10 = extraout_s4_17;
              fVar11 = extraout_s5_17;
              fVar12 = extraout_s6_17;
              fVar13 = extraout_s7_17;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_14,extraout_s2_14);
                uVar9 = extraout_s1_20;
                fVar10 = extraout_s4_18;
                fVar11 = extraout_s5_18;
                fVar12 = extraout_s6_18;
                fVar13 = extraout_s7_18;
              }
              *(undefined4 *)(iVar5 + iVar3 * 4) = 0;
            }
            else {
              if (method_00 <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_02,extraout_s2_02);
                uVar9 = extraout_s1_02;
                fVar10 = extraout_s4_02;
                fVar11 = extraout_s5_02;
                fVar12 = extraout_s6_02;
                fVar13 = extraout_s7_02;
              }
              iVar4 = *(int *)(unaff_r6 + iVar3 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar4 + 0x3c);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_03,extraout_s2_03);
                uVar9 = extraout_s1_03;
                fVar10 = extraout_s4_03;
                fVar11 = extraout_s5_03;
                fVar12 = extraout_s6_03;
                fVar13 = extraout_s7_03;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_04,extraout_s2_04);
                uVar9 = extraout_s1_04;
                fVar10 = extraout_s4_04;
                fVar11 = extraout_s5_04;
                fVar12 = extraout_s6_04;
                fVar13 = extraout_s7_04;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_05,extraout_s2_05);
                uVar9 = extraout_s1_05;
                fVar10 = extraout_s4_05;
                fVar11 = extraout_s5_05;
                fVar12 = extraout_s6_05;
                fVar13 = extraout_s7_05;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_06,extraout_s2_06);
                uVar9 = extraout_s1_06;
                fVar10 = extraout_s4_06;
                fVar11 = extraout_s5_06;
                fVar12 = extraout_s6_06;
                fVar13 = extraout_s7_06;
              }
              iVar5 = *(int *)(iVar5 + iVar3 * 4);
              if ((iVar5 == 0) ||
                 (__this_00.g = (float)uVar9, __this_00.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_00.b = (float)(int)uVar18,
                 __this_00.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_80 = pvVar14,
                 uStack_7c = uVar15, uStack_78 = uVar16, uStack_74 = uVar17,
                 UnityEngine.Color::_ctor(__this_00,fVar10,fVar11,fVar12,fVar13,&pvStack_80),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color.g = (float)extraout_s1_07;
              color.r = (float)extraout_s0;
              color.b = (float)(int)extraout_d1;
              color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
              UIImage::SetColor(pUVar6,color,pvStack_80);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_08;
              uVar18 = extraout_d1_00;
              fVar10 = extraout_s4_07;
              fVar11 = extraout_s5_07;
              fVar12 = extraout_s6_07;
              fVar13 = extraout_s7_07;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_07,extraout_s2_07);
                uVar9 = extraout_s1_09;
                fVar10 = extraout_s4_08;
                fVar11 = extraout_s5_08;
                fVar12 = extraout_s6_08;
                fVar13 = extraout_s7_08;
              }
              iVar4 = *(int *)(iVar5 + iVar3 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar4 + 0x40);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_08,extraout_s2_08);
                uVar9 = extraout_s1_10;
                fVar10 = extraout_s4_09;
                fVar11 = extraout_s5_09;
                fVar12 = extraout_s6_09;
                fVar13 = extraout_s7_09;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_09,extraout_s2_09);
                uVar9 = extraout_s1_11;
                fVar10 = extraout_s4_10;
                fVar11 = extraout_s5_10;
                fVar12 = extraout_s6_10;
                fVar13 = extraout_s7_10;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_10,extraout_s2_10);
                uVar9 = extraout_s1_12;
                fVar10 = extraout_s4_11;
                fVar11 = extraout_s5_11;
                fVar12 = extraout_s6_11;
                fVar13 = extraout_s7_11;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_11,extraout_s2_11);
                uVar9 = extraout_s1_13;
                fVar10 = extraout_s4_12;
                fVar11 = extraout_s5_12;
                fVar12 = extraout_s6_12;
                fVar13 = extraout_s7_12;
              }
              iVar5 = *(int *)(iVar5 + iVar3 * 4);
              if ((iVar5 == 0) ||
                 (__this_01.g = (float)uVar9, __this_01.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_01.b = (float)(int)uVar18,
                 __this_01.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_90 = pvVar14,
                 uStack_8c = uVar15, uStack_88 = uVar16, uStack_84 = uVar17,
                 UnityEngine.Color::_ctor(__this_01,fVar10,fVar11,fVar12,fVar13,&pvStack_90),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_00.g = (float)extraout_s1_14;
              color_00.r = (float)extraout_s0_00;
              color_00.b = (float)(int)extraout_d1_01;
              color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
              UIImage::SetColor(pUVar6,color_00,pvStack_90);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_15;
              uVar18 = extraout_d1_02;
              fVar10 = extraout_s4_13;
              fVar11 = extraout_s5_13;
              fVar12 = extraout_s6_13;
              fVar13 = extraout_s7_13;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_12,extraout_s2_12);
                uVar9 = extraout_s1_16;
                fVar10 = extraout_s4_14;
                fVar11 = extraout_s5_14;
                fVar12 = extraout_s6_14;
                fVar13 = extraout_s7_14;
              }
              iVar4 = *(int *)(iVar5 + iVar3 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar4 + 0x44);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_13,extraout_s2_13);
                uVar9 = extraout_s1_17;
                fVar10 = extraout_s4_15;
                fVar11 = extraout_s5_15;
                fVar12 = extraout_s6_15;
                fVar13 = extraout_s7_15;
              }
              iVar5 = *(int *)(iVar5 + iVar3 * 4);
              if ((iVar5 == 0) ||
                 (__this_02.g = (float)uVar9, __this_02.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_02.b = (float)(int)uVar18,
                 __this_02.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_a0 = pvVar14,
                 uStack_9c = uVar15, uStack_98 = uVar16, uStack_94 = uVar17,
                 UnityEngine.Color::_ctor(__this_02,fVar10,fVar11,fVar12,fVar13,&pvStack_a0),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_01.g = (float)extraout_s1_18;
              color_01.r = (float)extraout_s0_01;
              color_01.b = (float)(int)extraout_d1_03;
              color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
              UIImage::SetColor(pUVar6,color_01,pvStack_a0);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar5 + iVar3 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x50)
                                  );
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              uVar18 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              uVar18 = FloatVectorSub(unaff_d10,uVar18,2,0x20);
              uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar18;
              uVar18 = extraout_d1_04;
              fVar10 = extraout_s4_16;
              fVar11 = extraout_s5_16;
              fVar12 = extraout_s6_16;
              fVar13 = extraout_s7_16;
            }
          }
          iVar5 = iVar3 + -3;
          iVar3 = iVar3 + 1;
        } while (iVar5 < *(int *)(iVar2 + 0x4c));
      }
      return;
    }
    UIControl::set_Enable((UIControl *)pWVar1->mReviveButton,false,(void *)0x0);
  }
  if (pWVar1->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  pWVar1->mRemainingTimesNumeric->m_Visible = false;
  return;
}
