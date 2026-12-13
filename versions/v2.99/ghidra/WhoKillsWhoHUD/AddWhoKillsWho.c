// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WhoKillsWhoHUD__AddWhoKillsWho (WhoKillsWhoHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x2c5ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::AddWhoKillsWho
               (WhoKillsWhoHUD *__this,int killerID,int action,int killedID,void *method)

{
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  UnityEngine_Rect value_02;
  UnityEngine_Rect value_03;
  UnityEngine_Rect value_04;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  int iVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UnitUI *ui;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  KillInfoLineHUD *pKVar12;
  int iVar13;
  UIImage *pUVar14;
  UIImage **ppUVar15;
  int *piVar16;
  UnitUI *ui_00;
  uint uVar17;
  undefined4 uVar18;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 extraout_d0;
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
  float extraout_s1_17;
  UnityEngine_Vector2 size;
  float extraout_s1_18;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_19;
  undefined8 uVar19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  float extraout_s1_25;
  UnityEngine_Vector2 size_00;
  float extraout_s1_26;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  float extraout_s1_33;
  UnityEngine_Vector2 size_01;
  float extraout_s1_34;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  float extraout_s1_39;
  UnityEngine_Vector2 size_02;
  float extraout_s1_40;
  undefined8 extraout_d0_04;
  undefined4 extraout_s1_41;
  undefined8 extraout_d0_05;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  float extraout_s1_46;
  UnityEngine_Vector2 size_03;
  float extraout_s1_47;
  undefined8 extraout_d0_06;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  float extraout_s1_51;
  UnityEngine_Vector2 size_04;
  float extraout_s1_52;
  undefined8 extraout_d0_07;
  undefined4 extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  undefined4 extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  undefined4 extraout_s1_69;
  undefined8 extraout_d0_08;
  undefined4 extraout_s1_70;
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
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  undefined4 extraout_s2_44;
  undefined4 extraout_s2_45;
  undefined4 extraout_s2_46;
  undefined4 extraout_s2_47;
  undefined4 extraout_s2_48;
  undefined4 extraout_s2_49;
  undefined4 extraout_s2_50;
  undefined4 extraout_s2_51;
  undefined4 extraout_s2_52;
  undefined4 extraout_s2_53;
  undefined4 extraout_s2_54;
  undefined4 extraout_s2_55;
  undefined4 extraout_s2_56;
  undefined4 extraout_s2_57;
  undefined4 extraout_s2_58;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_17;
  undefined8 uVar20;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined8 extraout_d1_01;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined4 extraout_s3_25;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  undefined4 extraout_s3_28;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined4 extraout_s3_29;
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined8 extraout_d1_04;
  undefined4 extraout_s3_33;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_34;
  undefined4 extraout_s3_35;
  undefined4 extraout_s3_36;
  undefined4 extraout_s3_37;
  undefined8 extraout_d1_06;
  undefined4 extraout_s3_38;
  undefined4 extraout_s3_39;
  undefined4 extraout_s3_40;
  undefined8 extraout_d1_07;
  undefined4 extraout_s3_41;
  undefined4 extraout_s3_42;
  undefined4 extraout_s3_43;
  undefined4 extraout_s3_44;
  undefined4 extraout_s3_45;
  undefined4 extraout_s3_46;
  undefined4 extraout_s3_47;
  undefined4 extraout_s3_48;
  undefined4 extraout_s3_49;
  undefined4 extraout_s3_50;
  undefined4 extraout_s3_51;
  undefined4 extraout_s3_52;
  undefined4 extraout_s3_53;
  undefined4 extraout_s3_54;
  undefined4 extraout_s3_55;
  undefined4 extraout_s3_56;
  undefined4 extraout_s3_57;
  undefined8 extraout_d1_08;
  undefined4 extraout_s3_58;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72926 == '\0') {
    uVar18 = func_0x00b9583c(0x31ef);
    in_d1 = CONCAT44(extraout_s3,extraout_s2);
    in_d0 = CONCAT44(extraout_s1,uVar18);
    cRam00e72926 = '\x01';
  }
  iVar9 = __this->mMaxLineNumber;
  if (iVar9 < 1) {
    return;
  }
  pvVar11 = __this->mKillInfoArray;
  if (pvVar11 == (void *)0x0) {
    uVar18 = func_0x00bbf674();
    in_d1 = CONCAT44(extraout_s3_00,extraout_s2_00);
    in_d0 = CONCAT44(extraout_s1_00,uVar18);
  }
  uVar10 = iVar9 - 1;
  if (*(uint *)((int)pvVar11 + 0xc) <= uVar10) {
    uVar18 = func_0x00bc04b4();
    uVar18 = func_0x00bbf534(uVar18,0);
    in_d1 = CONCAT44(extraout_s3_01,extraout_s2_01);
    in_d0 = CONCAT44(extraout_s1_01,uVar18);
  }
  if (*(int *)((int)pvVar11 + uVar10 * 4 + 0x10) != 0) {
    pvVar11 = __this->mKillInfoArray;
    iVar9 = __this->mMaxLineNumber;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar10 = iVar9 - 1;
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar10) {
      uVar18 = func_0x00bc04b4();
      func_0x00bbf534(uVar18,0);
    }
    pKVar12 = *(KillInfoLineHUD **)((int)pvVar11 + uVar10 * 4 + 0x10);
    if (pKVar12 == (KillInfoLineHUD *)0x0) {
      func_0x00bbf674();
    }
    KillInfoLineHUD::Destroy(pKVar12,(void *)0x0);
    pvVar11 = __this->mKillInfoArray;
    iVar9 = __this->mMaxLineNumber;
    in_d0 = extraout_d0;
    in_d1 = extraout_d1;
    if (pvVar11 == (void *)0x0) {
      uVar18 = func_0x00bbf674();
      in_d1 = CONCAT44(extraout_s3_02,extraout_s2_02);
      in_d0 = CONCAT44(extraout_s1_02,uVar18);
    }
    uVar10 = iVar9 - 1;
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar10) {
      uVar18 = func_0x00bc04b4();
      uVar18 = func_0x00bbf534(uVar18,0);
      in_d1 = CONCAT44(extraout_s3_03,extraout_s2_03);
      in_d0 = CONCAT44(extraout_s1_03,uVar18);
    }
    *(undefined4 *)((int)pvVar11 + uVar10 * 4 + 0x10) = 0;
  }
  uVar10 = __this->mMaxLineNumber;
  if (0 < (int)(uVar10 - 1)) {
    iVar9 = uVar10 << 4;
    do {
      piVar16 = __this->mKillInfoArray;
      if (piVar16 == (int *)0x0) {
        uVar18 = func_0x00bbf674();
        in_d1 = CONCAT44(extraout_s3_04,extraout_s2_04);
        in_d0 = CONCAT44(extraout_s1_04,uVar18);
      }
      uVar5 = uVar10 - 2;
      if ((uint)piVar16[3] <= uVar5) {
        uVar18 = func_0x00bc04b4();
        uVar18 = func_0x00bbf534(uVar18,0);
        in_d1 = CONCAT44(extraout_s3_05,extraout_s2_05);
        in_d0 = CONCAT44(extraout_s1_05,uVar18);
      }
      uVar17 = uVar10 - 1;
      iVar13 = piVar16[uVar10 + 2];
      if (iVar13 != 0) {
        iVar1 = func_0x00bcd4d4(iVar13,*(undefined4 *)(*piVar16 + 0x18));
        in_d1 = CONCAT44(extraout_s3_06,extraout_s2_06);
        in_d0 = CONCAT44(extraout_s1_06,extraout_s0);
        if (iVar1 == 0) {
          uVar18 = func_0x00bc061c();
          uVar18 = func_0x00bbf534(uVar18,0);
          in_d1 = CONCAT44(extraout_s3_07,extraout_s2_07);
          in_d0 = CONCAT44(extraout_s1_07,uVar18);
        }
      }
      if ((uint)piVar16[3] <= uVar17) {
        uVar18 = func_0x00bc04b4();
        uVar18 = func_0x00bbf534(uVar18,0);
        in_d1 = CONCAT44(extraout_s3_08,extraout_s2_08);
        in_d0 = CONCAT44(extraout_s1_08,uVar18);
      }
      piVar16[uVar10 + 3] = iVar13;
      pvVar11 = __this->mKillInfoArray;
      if (pvVar11 == (void *)0x0) {
        uVar18 = func_0x00bbf674();
        in_d1 = CONCAT44(extraout_s3_09,extraout_s2_09);
        in_d0 = CONCAT44(extraout_s1_09,uVar18);
      }
      if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
        uVar18 = func_0x00bc04b4();
        uVar18 = func_0x00bbf534(uVar18,0);
        in_d1 = CONCAT44(extraout_s3_10,extraout_s2_10);
        in_d0 = CONCAT44(extraout_s1_10,uVar18);
      }
      if (*(int *)((int)pvVar11 + uVar10 * 4 + 0xc) != 0) {
        pvVar11 = __this->mKillInfoArray;
        if (pvVar11 == (void *)0x0) {
          uVar18 = func_0x00bbf674();
          in_d1 = CONCAT44(extraout_s3_11,extraout_s2_11);
          in_d0 = CONCAT44(extraout_s1_11,uVar18);
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          uVar18 = func_0x00bbf534(uVar18,0);
          in_d1 = CONCAT44(extraout_s3_12,extraout_s2_12);
          in_d0 = CONCAT44(extraout_s1_12,uVar18);
        }
        iVar13 = *(int *)((int)pvVar11 + uVar10 * 4 + 0xc);
        if (iVar13 == 0) {
          uVar18 = func_0x00bbf674();
          in_d1 = CONCAT44(extraout_s3_13,extraout_s2_13);
          in_d0 = CONCAT44(extraout_s1_13,uVar18);
        }
        pvVar11 = __this->mKillerImageRectArray;
        pUVar14 = *(UIImage **)(iVar13 + 0x3c);
        if (pvVar11 == (void *)0x0) {
          uVar18 = func_0x00bbf674();
          in_d1 = CONCAT44(extraout_s3_14,extraout_s2_14);
          in_d0 = CONCAT44(extraout_s1_14,uVar18);
        }
        if (pUVar14 == (UIImage *)0x0) {
          uVar18 = func_0x00bbf674();
          in_d1 = CONCAT44(extraout_s3_15,extraout_s2_15);
          in_d0 = CONCAT44(extraout_s1_15,uVar18);
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          uVar18 = func_0x00bbf534(uVar18,0);
          in_d1 = CONCAT44(extraout_s3_16,extraout_s2_16);
          in_d0 = CONCAT44(extraout_s1_16,uVar18);
        }
        value.m_Width = (float)(int)in_d1;
        value.m_Height = (float)(int)((ulonglong)in_d1 >> 0x20);
        value.m_XMin = (float)(int)in_d0;
        value.m_YMin = (float)(int)((ulonglong)in_d0 >> 0x20);
        UIImage::set_Rect(pUVar14,value,*(void **)((int)pvVar11 + uVar10 * 0x10));
        pvVar11 = __this->mKillInfoArray;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          func_0x00bbf534(uVar18,0);
        }
        iVar13 = *(int *)((int)pvVar11 + uVar10 * 4 + 0xc);
        if (iVar13 == 0) {
          func_0x00bbf674();
        }
        pvVar11 = __this->mKillerImageRectArray;
        pUVar14 = *(UIImage **)(iVar13 + 0x3c);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          func_0x00bbf534(uVar18,0);
        }
        uVar18 = func_0x00ae9298((int)pvVar11 + iVar9,0);
        pvVar11 = __this->mKillerImageRectArray;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        uVar2 = func_0x00ae92b8((int)pvVar11 + iVar9,0);
        uStack_2c = 0;
        pvStack_30 = (void *)0x0;
        size.x = (float)func_0x00ae916c(&pvStack_30,uVar18,uVar2,0);
        size.y = extraout_s1_17;
        if (pUVar14 == (UIImage *)0x0) {
          size.x = (float)func_0x00bbf674();
          size.y = extraout_s1_18;
        }
        UIImage::SetSize(pUVar14,size,pvStack_30);
        pvVar11 = __this->mKillInfoArray;
        uVar19 = extraout_d0_00;
        uVar20 = extraout_d1_00;
        if (pvVar11 == (void *)0x0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_17,extraout_s2_17);
          uVar19 = CONCAT44(extraout_s1_19,uVar18);
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          uVar18 = func_0x00bbf534(uVar18,0);
          uVar20 = CONCAT44(extraout_s3_18,extraout_s2_18);
          uVar19 = CONCAT44(extraout_s1_20,uVar18);
        }
        iVar13 = *(int *)((int)pvVar11 + uVar10 * 4 + 0xc);
        if (iVar13 == 0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_19,extraout_s2_19);
          uVar19 = CONCAT44(extraout_s1_21,uVar18);
        }
        pvVar11 = __this->mWeaponImageRectArray;
        pUVar14 = *(UIImage **)(iVar13 + 0x44);
        if (pvVar11 == (void *)0x0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_20,extraout_s2_20);
          uVar19 = CONCAT44(extraout_s1_22,uVar18);
        }
        if (pUVar14 == (UIImage *)0x0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_21,extraout_s2_21);
          uVar19 = CONCAT44(extraout_s1_23,uVar18);
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          uVar18 = func_0x00bbf534(uVar18,0);
          uVar20 = CONCAT44(extraout_s3_22,extraout_s2_22);
          uVar19 = CONCAT44(extraout_s1_24,uVar18);
        }
        value_00.m_Width = (float)(int)uVar20;
        value_00.m_Height = (float)(int)((ulonglong)uVar20 >> 0x20);
        value_00.m_XMin = (float)(int)uVar19;
        value_00.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
        UIImage::set_Rect(pUVar14,value_00,*(void **)((int)pvVar11 + uVar10 * 0x10));
        pvVar11 = __this->mKillInfoArray;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          func_0x00bbf534(uVar18,0);
        }
        iVar13 = *(int *)((int)pvVar11 + uVar10 * 4 + 0xc);
        if (iVar13 == 0) {
          func_0x00bbf674();
        }
        pvVar11 = __this->mWeaponImageRectArray;
        pUVar14 = *(UIImage **)(iVar13 + 0x44);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          func_0x00bbf534(uVar18,0);
        }
        uVar18 = func_0x00ae9298((int)pvVar11 + iVar9,0);
        pvVar11 = __this->mWeaponImageRectArray;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        uVar2 = func_0x00ae92b8((int)pvVar11 + iVar9,0);
        uStack_34 = 0;
        pvStack_38 = (void *)0x0;
        size_00.x = (float)func_0x00ae916c(&pvStack_38,uVar18,uVar2,0);
        size_00.y = extraout_s1_25;
        if (pUVar14 == (UIImage *)0x0) {
          size_00.x = (float)func_0x00bbf674();
          size_00.y = extraout_s1_26;
        }
        UIImage::SetSize(pUVar14,size_00,pvStack_38);
        pvVar11 = __this->mKillInfoArray;
        uVar19 = extraout_d0_01;
        uVar20 = extraout_d1_01;
        if (pvVar11 == (void *)0x0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_23,extraout_s2_23);
          uVar19 = CONCAT44(extraout_s1_27,uVar18);
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          uVar18 = func_0x00bbf534(uVar18,0);
          uVar20 = CONCAT44(extraout_s3_24,extraout_s2_24);
          uVar19 = CONCAT44(extraout_s1_28,uVar18);
        }
        iVar13 = *(int *)((int)pvVar11 + uVar10 * 4 + 0xc);
        if (iVar13 == 0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_25,extraout_s2_25);
          uVar19 = CONCAT44(extraout_s1_29,uVar18);
        }
        pvVar11 = __this->mKilledImageRectArray;
        pUVar14 = *(UIImage **)(iVar13 + 0x40);
        if (pvVar11 == (void *)0x0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_26,extraout_s2_26);
          uVar19 = CONCAT44(extraout_s1_30,uVar18);
        }
        if (pUVar14 == (UIImage *)0x0) {
          uVar18 = func_0x00bbf674();
          uVar20 = CONCAT44(extraout_s3_27,extraout_s2_27);
          uVar19 = CONCAT44(extraout_s1_31,uVar18);
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          uVar18 = func_0x00bbf534(uVar18,0);
          uVar20 = CONCAT44(extraout_s3_28,extraout_s2_28);
          uVar19 = CONCAT44(extraout_s1_32,uVar18);
        }
        value_01.m_Width = (float)(int)uVar20;
        value_01.m_Height = (float)(int)((ulonglong)uVar20 >> 0x20);
        value_01.m_XMin = (float)(int)uVar19;
        value_01.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
        UIImage::set_Rect(pUVar14,value_01,*(void **)((int)pvVar11 + uVar10 * 0x10));
        pvVar11 = __this->mKillInfoArray;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          func_0x00bbf534(uVar18,0);
        }
        iVar13 = *(int *)((int)pvVar11 + uVar10 * 4 + 0xc);
        if (iVar13 == 0) {
          func_0x00bbf674();
        }
        pvVar11 = __this->mKilledImageRectArray;
        pUVar14 = *(UIImage **)(iVar13 + 0x40);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar18 = func_0x00bc04b4();
          func_0x00bbf534(uVar18,0);
        }
        uVar18 = func_0x00ae9298((int)pvVar11 + iVar9,0);
        pvVar11 = __this->mKilledImageRectArray;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        uVar2 = func_0x00ae92b8((int)pvVar11 + iVar9,0);
        uStack_3c = 0;
        pvStack_40 = (void *)0x0;
        size_01.x = (float)func_0x00ae916c(&pvStack_40,uVar18,uVar2,0);
        size_01.y = extraout_s1_33;
        if (pUVar14 == (UIImage *)0x0) {
          size_01.x = (float)func_0x00bbf674();
          size_01.y = extraout_s1_34;
        }
        UIImage::SetSize(pUVar14,size_01,pvStack_40);
        in_d0 = extraout_d0_02;
        in_d1 = extraout_d1_02;
      }
      iVar9 = iVar9 + -0x10;
      uVar10 = uVar17;
    } while (0 < (int)uVar5);
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar3->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x10);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar3->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x1c) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar11 + 0x7c);
  pKVar12 = (KillInfoLineHUD *)func_0x00bcd2dc(_DAT_00e65e54);
  KillInfoLineHUD::_ctor(pKVar12,(void *)0x0);
  pUVar14 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar14,(void *)0x0);
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
    ppUVar15 = (UIImage **)0x3c;
    pURam0000003c = pUVar14;
    func_0x00bbf674();
  }
  else {
    ppUVar15 = &pKVar12->mKillerImage;
    *ppUVar15 = pUVar14;
  }
  pUVar14 = *ppUVar15;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar14,ui_00,0,killerID,(void *)0x0);
  uVar19 = extraout_d0_03;
  uVar20 = extraout_d1_03;
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_29,extraout_s2_29);
    uVar19 = CONCAT44(extraout_s1_35,uVar18);
  }
  pUVar14 = *ppUVar15;
  pvVar11 = __this->mKillerImageRectArray;
  if (pvVar11 == (void *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_30,extraout_s2_30);
    uVar19 = CONCAT44(extraout_s1_36,uVar18);
  }
  if (pUVar14 == (UIImage *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_31,extraout_s2_31);
    uVar19 = CONCAT44(extraout_s1_37,uVar18);
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    uVar18 = func_0x00bbf534(uVar18,0);
    uVar20 = CONCAT44(extraout_s3_32,extraout_s2_32);
    uVar19 = CONCAT44(extraout_s1_38,uVar18);
  }
  value_02.m_Width = (float)(int)uVar20;
  value_02.m_Height = (float)(int)((ulonglong)uVar20 >> 0x20);
  value_02.m_XMin = (float)(int)uVar19;
  value_02.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  UIImage::set_Rect(pUVar14,value_02,*(void **)((int)pvVar11 + 0x10));
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = *ppUVar15;
  pvVar11 = __this->mKillerImageRectArray;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  uVar18 = func_0x00ae9298((int)pvVar11 + 0x10,0);
  pvVar11 = __this->mKillerImageRectArray;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8((int)pvVar11 + 0x10,0);
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  size_02.x = (float)func_0x00ae916c(&pvStack_30,uVar18,uVar2,0);
  size_02.y = extraout_s1_39;
  if (pUVar14 == (UIImage *)0x0) {
    size_02.x = (float)func_0x00bbf674();
    size_02.y = extraout_s1_40;
  }
  UIImage::SetSize(pUVar14,size_02,pvStack_30);
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = *ppUVar15;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar14,pKVar12,(void *)0x0);
  pUVar14 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar14,(void *)0x0);
  uVar19 = extraout_d0_04;
  uVar20 = extraout_d1_04;
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_33,extraout_s2_33);
    uVar19 = CONCAT44(extraout_s1_41,uVar18);
  }
  pKVar12->mWeaponImage = pUVar14;
  if (action == 0) {
    pUVar14 = pKVar12->mWeaponImage;
    iVar9 = __this->mVsFrameIndex;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = 5;
LAB_002d692c:
    UIImage::SetTexture(pUVar14,ui,iVar9,iVar13,(void *)0x0);
    uVar19 = extraout_d0_05;
    uVar20 = extraout_d1_05;
  }
  else {
    if (action == 3) {
      pUVar14 = pKVar12->mWeaponImage;
      iVar9 = __this->mVsFrameIndex;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = 0xd;
      goto LAB_002d692c;
    }
    if (action == 2) {
      pUVar14 = pKVar12->mWeaponImage;
      iVar9 = __this->mVsFrameIndex;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = 0xe;
      goto LAB_002d692c;
    }
    if (action == 1) {
      pUVar14 = pKVar12->mWeaponImage;
      iVar9 = __this->mVsFrameIndex;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = 0xc;
      goto LAB_002d692c;
    }
  }
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_34,extraout_s2_34);
    uVar19 = CONCAT44(extraout_s1_42,uVar18);
  }
  pUVar14 = pKVar12->mWeaponImage;
  pvVar11 = __this->mWeaponImageRectArray;
  if (pvVar11 == (void *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_35,extraout_s2_35);
    uVar19 = CONCAT44(extraout_s1_43,uVar18);
  }
  if (pUVar14 == (UIImage *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_36,extraout_s2_36);
    uVar19 = CONCAT44(extraout_s1_44,uVar18);
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    uVar18 = func_0x00bbf534(uVar18,0);
    uVar20 = CONCAT44(extraout_s3_37,extraout_s2_37);
    uVar19 = CONCAT44(extraout_s1_45,uVar18);
  }
  value_03.m_Width = (float)(int)uVar20;
  value_03.m_Height = (float)(int)((ulonglong)uVar20 >> 0x20);
  value_03.m_XMin = (float)(int)uVar19;
  value_03.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  UIImage::set_Rect(pUVar14,value_03,*(void **)((int)pvVar11 + 0x10));
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pKVar12->mWeaponImage;
  pvVar11 = __this->mWeaponImageRectArray;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  uVar18 = func_0x00ae9298((int)pvVar11 + 0x10,0);
  pvVar11 = __this->mWeaponImageRectArray;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8((int)pvVar11 + 0x10,0);
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  size_03.x = (float)func_0x00ae916c(&pvStack_30,uVar18,uVar2,0);
  size_03.y = extraout_s1_46;
  if (pUVar14 == (UIImage *)0x0) {
    size_03.x = (float)func_0x00bbf674();
    size_03.y = extraout_s1_47;
  }
  UIImage::SetSize(pUVar14,size_03,pvStack_30);
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pKVar12->mWeaponImage;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar14,pKVar12,(void *)0x0);
  pUVar14 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar14,(void *)0x0);
  pKVar12->mKilledImage = pUVar14;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::SetTexture(pUVar14,ui_00,0,killedID,(void *)0x0);
  pUVar14 = pKVar12->mKilledImage;
  pvVar11 = __this->mKilledImageRectArray;
  uVar19 = extraout_d0_06;
  uVar20 = extraout_d1_06;
  if (pvVar11 == (void *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_38,extraout_s2_38);
    uVar19 = CONCAT44(extraout_s1_48,uVar18);
  }
  if (pUVar14 == (UIImage *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_39,extraout_s2_39);
    uVar19 = CONCAT44(extraout_s1_49,uVar18);
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    uVar18 = func_0x00bbf534(uVar18,0);
    uVar20 = CONCAT44(extraout_s3_40,extraout_s2_40);
    uVar19 = CONCAT44(extraout_s1_50,uVar18);
  }
  value_04.m_Width = (float)(int)uVar20;
  value_04.m_Height = (float)(int)((ulonglong)uVar20 >> 0x20);
  value_04.m_XMin = (float)(int)uVar19;
  value_04.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  UIImage::set_Rect(pUVar14,value_04,*(void **)((int)pvVar11 + 0x10));
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pKVar12->mKilledImage;
  pvVar11 = __this->mKilledImageRectArray;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  uVar18 = func_0x00ae9298((int)pvVar11 + 0x10,0);
  pvVar11 = __this->mKilledImageRectArray;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8((int)pvVar11 + 0x10,0);
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  size_04.x = (float)func_0x00ae916c(&pvStack_38,uVar18,uVar2,0);
  size_04.y = extraout_s1_51;
  if (pUVar14 == (UIImage *)0x0) {
    size_04.x = (float)func_0x00bbf674();
    size_04.y = extraout_s1_52;
  }
  UIImage::SetSize(pUVar14,size_04,pvStack_38);
  if (pKVar12 == (KillInfoLineHUD *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pKVar12->mKilledImage;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar14,pKVar12,(void *)0x0);
  uVar19 = extraout_d0_07;
  uVar20 = extraout_d1_07;
  if (__this->mIsTeamMode == false) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      uVar18 = func_0x00ba83b8();
      uVar20 = CONCAT44(extraout_s3_45,extraout_s2_45);
      uVar19 = CONCAT44(extraout_s1_57,uVar18);
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar9 == 0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_46,extraout_s2_46);
      uVar19 = CONCAT44(extraout_s1_58,uVar18);
    }
    if (pKVar12 == (KillInfoLineHUD *)0x0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_47,extraout_s2_47);
      uVar19 = CONCAT44(extraout_s1_59,uVar18);
    }
    if (*(uint *)(iVar9 + 0xc) <= (uint)killerID) {
      uVar18 = func_0x00bc04b4();
      uVar18 = func_0x00bbf534(uVar18,0);
      uVar20 = CONCAT44(extraout_s3_48,extraout_s2_48);
      uVar19 = CONCAT44(extraout_s1_60,uVar18);
    }
    iVar9 = iVar9 + killerID * 0x10;
    fVar4 = *(float *)(iVar9 + 0x10);
    fVar6 = *(float *)(iVar9 + 0x14);
    fVar7 = *(float *)(iVar9 + 0x18);
    fVar8 = *(float *)(iVar9 + 0x1c);
    (pKVar12->mKillerColor).r = fVar4;
    (pKVar12->mKillerColor).g = fVar6;
    (pKVar12->mKillerColor).b = fVar7;
    (pKVar12->mKillerColor).a = fVar8;
    if (action != 0) goto LAB_002d6d90;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      uVar18 = func_0x00ba83b8();
      uVar20 = CONCAT44(extraout_s3_53,extraout_s2_53);
      uVar19 = CONCAT44(extraout_s1_65,uVar18);
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar9 == 0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_54,extraout_s2_54);
      uVar19 = CONCAT44(extraout_s1_66,uVar18);
    }
    if (pKVar12 == (KillInfoLineHUD *)0x0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_55,extraout_s2_55);
      uVar19 = CONCAT44(extraout_s1_67,uVar18);
    }
    if (*(uint *)(iVar9 + 0xc) <= (uint)killedID) {
      uVar18 = func_0x00bc04b4();
      uVar18 = func_0x00bbf534(uVar18,0);
      uVar20 = CONCAT44(extraout_s3_56,extraout_s2_56);
      uVar19 = CONCAT44(extraout_s1_68,uVar18);
    }
    iVar9 = iVar9 + killedID * 0x10;
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      uVar18 = func_0x00ba83b8();
      uVar20 = CONCAT44(extraout_s3_41,extraout_s2_41);
      uVar19 = CONCAT44(extraout_s1_53,uVar18);
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar9 == 0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_42,extraout_s2_42);
      uVar19 = CONCAT44(extraout_s1_54,uVar18);
    }
    if (pKVar12 == (KillInfoLineHUD *)0x0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_43,extraout_s2_43);
      uVar19 = CONCAT44(extraout_s1_55,uVar18);
    }
    uVar10 = (int)(killerID + ((uint)(killerID >> 0x1f) >> 0x1e)) >> 2;
    if (*(uint *)(iVar9 + 0xc) <= uVar10) {
      uVar18 = func_0x00bc04b4();
      uVar18 = func_0x00bbf534(uVar18,0);
      uVar20 = CONCAT44(extraout_s3_44,extraout_s2_44);
      uVar19 = CONCAT44(extraout_s1_56,uVar18);
    }
    iVar9 = iVar9 + uVar10 * 0x10;
    fVar4 = *(float *)(iVar9 + 0x10);
    fVar6 = *(float *)(iVar9 + 0x14);
    fVar7 = *(float *)(iVar9 + 0x18);
    fVar8 = *(float *)(iVar9 + 0x1c);
    (pKVar12->mKillerColor).r = fVar4;
    (pKVar12->mKillerColor).g = fVar6;
    (pKVar12->mKillerColor).b = fVar7;
    (pKVar12->mKillerColor).a = fVar8;
    if (action != 0) {
LAB_002d6d90:
      (pKVar12->mKilledColor).r = fVar4;
      (pKVar12->mKilledColor).g = fVar6;
      (pKVar12->mKilledColor).b = fVar7;
      (pKVar12->mKilledColor).a = fVar8;
      goto LAB_002d6eb8;
    }
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      uVar18 = func_0x00ba83b8();
      uVar20 = CONCAT44(extraout_s3_49,extraout_s2_49);
      uVar19 = CONCAT44(extraout_s1_61,uVar18);
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar9 == 0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_50,extraout_s2_50);
      uVar19 = CONCAT44(extraout_s1_62,uVar18);
    }
    if (pKVar12 == (KillInfoLineHUD *)0x0) {
      uVar18 = func_0x00bbf674();
      uVar20 = CONCAT44(extraout_s3_51,extraout_s2_51);
      uVar19 = CONCAT44(extraout_s1_63,uVar18);
    }
    uVar10 = (int)(killedID + ((uint)(killedID >> 0x1f) >> 0x1e)) >> 2;
    if (*(uint *)(iVar9 + 0xc) <= uVar10) {
      uVar18 = func_0x00bc04b4();
      uVar18 = func_0x00bbf534(uVar18,0);
      uVar20 = CONCAT44(extraout_s3_52,extraout_s2_52);
      uVar19 = CONCAT44(extraout_s1_64,uVar18);
    }
    iVar9 = iVar9 + uVar10 * 0x10;
  }
  fVar6 = *(float *)(iVar9 + 0x14);
  fVar7 = *(float *)(iVar9 + 0x18);
  fVar4 = *(float *)(iVar9 + 0x1c);
  (pKVar12->mKilledColor).r = *(float *)(iVar9 + 0x10);
  (pKVar12->mKilledColor).g = fVar6;
  (pKVar12->mKilledColor).b = fVar7;
  (pKVar12->mKilledColor).a = fVar4;
LAB_002d6eb8:
  pvVar11 = (void *)(pKVar12->mKillerColor).r;
  pUVar14 = *ppUVar15;
  if (pUVar14 == (UIImage *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_57,extraout_s2_57);
    uVar19 = CONCAT44(extraout_s1_69,uVar18);
  }
  color.b = (float)(int)uVar20;
  color.a = (float)(int)((ulonglong)uVar20 >> 0x20);
  color.r = (float)(int)uVar19;
  color.g = (float)(int)((ulonglong)uVar19 >> 0x20);
  UIImage::SetColor(pUVar14,color,pvVar11);
  pUVar14 = pKVar12->mKilledImage;
  pvVar11 = (void *)(pKVar12->mKilledColor).r;
  uVar19 = extraout_d0_08;
  uVar20 = extraout_d1_08;
  if (pUVar14 == (UIImage *)0x0) {
    uVar18 = func_0x00bbf674();
    uVar20 = CONCAT44(extraout_s3_58,extraout_s2_58);
    uVar19 = CONCAT44(extraout_s1_70,uVar18);
  }
  color_00.b = (float)(int)uVar20;
  color_00.a = (float)(int)((ulonglong)uVar20 >> 0x20);
  color_00.r = (float)(int)uVar19;
  color_00.g = (float)(int)((ulonglong)uVar19 >> 0x20);
  UIImage::SetColor(pUVar14,color_00,pvVar11);
  pKVar12->mAlpha = 1.0;
  UIControl::SetParent((UIControl *)pKVar12,__this,(void *)0x0);
  (**(code **)((int)pKVar12->klass + 0x124))(pKVar12,*(undefined4 *)((int)pKVar12->klass + 0x128));
  piVar16 = __this->mKillInfoArray;
  if (piVar16 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = func_0x00bcd4d4(pKVar12,*(undefined4 *)(*piVar16 + 0x18));
  if (iVar9 == 0) {
    uVar18 = func_0x00bc061c();
    func_0x00bbf534(uVar18,0);
  }
  if (piVar16[3] == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  piVar16[4] = (int)pKVar12;
  return;
}
