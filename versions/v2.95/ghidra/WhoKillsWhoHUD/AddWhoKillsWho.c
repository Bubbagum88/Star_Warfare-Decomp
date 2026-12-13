// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WhoKillsWhoHUD__AddWhoKillsWho (WhoKillsWhoHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x222ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::AddWhoKillsWho
               (WhoKillsWhoHUD *__this,int killerID,int action,int killedID,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 size_02;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 size_03;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 size_04;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_04;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_18;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_19;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_20;
  UnityEngine_Color color_03;
  undefined *puVar1;
  undefined4 uVar2;
  KillInfoLineHUD *pKVar3;
  bool *pbVar4;
  undefined1 *puVar5;
  int iVar6;
  WhoKillsWhoHUD *extraout_r0;
  WhoKillsWhoHUD *extraout_r0_00;
  WhoKillsWhoHUD *extraout_r0_01;
  Res2DManager *pRVar7;
  WhoKillsWhoHUD *extraout_r0_02;
  WhoKillsWhoHUD *extraout_r0_03;
  WhoKillsWhoHUD *extraout_r0_04;
  UnityEngine_Color *pUVar8;
  int iVar9;
  undefined4 extraout_r0_05;
  void *pvVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined1 *puVar11;
  void *pvVar12;
  WhoKillsWhoHUD *pWVar13;
  WhoKillsWhoHUD *parent;
  uint uVar14;
  void *pvVar15;
  int *piVar16;
  UIImage *pUVar17;
  int iVar18;
  WhoKillsWhoHUD *pWVar19;
  UnitUI *ui;
  int iVar20;
  bool bVar21;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  float fVar22;
  float extraout_s0_12;
  float extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  float extraout_s0_35;
  float extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  float extraout_s0_42;
  float extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  float extraout_s0_48;
  float extraout_s0_49;
  undefined4 extraout_s0_50;
  undefined4 extraout_s0_51;
  undefined4 extraout_s0_52;
  undefined4 extraout_s0_53;
  undefined4 extraout_s0_54;
  undefined4 extraout_s0_55;
  undefined4 extraout_s0_56;
  undefined4 extraout_s0_57;
  undefined4 extraout_s0_58;
  undefined4 extraout_s0_59;
  undefined4 extraout_s0_60;
  undefined4 extraout_s0_61;
  undefined4 extraout_s0_62;
  undefined4 in_s1;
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
  float extraout_s1_14;
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 uVar23;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  float extraout_s1_60;
  float extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  undefined4 extraout_s1_69;
  undefined4 extraout_s1_70;
  undefined4 extraout_s1_71;
  undefined4 extraout_s1_72;
  undefined4 extraout_s1_73;
  undefined4 extraout_s1_74;
  undefined4 extraout_s1_75;
  undefined4 extraout_s1_76;
  undefined4 extraout_s1_77;
  undefined4 extraout_s1_78;
  undefined4 extraout_s1_79;
  undefined4 extraout_s1_80;
  undefined4 extraout_s1_81;
  undefined4 extraout_s1_82;
  undefined4 extraout_s1_83;
  undefined4 extraout_s1_84;
  undefined4 extraout_s1_85;
  undefined4 extraout_s1_86;
  undefined4 extraout_s1_87;
  undefined4 extraout_s1_88;
  undefined4 extraout_s1_89;
  undefined4 extraout_s1_90;
  undefined4 extraout_s1_91;
  undefined4 uVar24;
  undefined4 extraout_s1_92;
  undefined4 extraout_s1_93;
  undefined4 in_s2;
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
  float x;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  float x_00;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 uVar25;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  float x_01;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  float x_02;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float x_03;
  undefined4 extraout_s2_44;
  undefined4 extraout_s2_45;
  undefined4 extraout_s2_46;
  undefined4 extraout_s2_47;
  undefined4 extraout_s2_48;
  undefined4 extraout_s2_49;
  float x_04;
  undefined4 extraout_s2_50;
  undefined4 extraout_s2_51;
  undefined4 extraout_s2_52;
  undefined4 extraout_s2_53;
  undefined4 extraout_s2_54;
  undefined4 extraout_s2_55;
  undefined4 extraout_s2_56;
  undefined4 extraout_s2_57;
  undefined4 extraout_s2_58;
  undefined4 extraout_s2_59;
  undefined4 extraout_s2_60;
  undefined4 extraout_s2_61;
  undefined4 extraout_s2_62;
  undefined4 extraout_s2_63;
  undefined4 extraout_s2_64;
  undefined4 extraout_s2_65;
  undefined4 extraout_s2_66;
  undefined4 extraout_s2_67;
  undefined4 extraout_s2_68;
  undefined4 extraout_s2_69;
  undefined4 extraout_s2_70;
  undefined4 extraout_s2_71;
  undefined4 extraout_s2_72;
  undefined4 extraout_s2_73;
  undefined4 extraout_s2_74;
  undefined4 extraout_s2_75;
  undefined4 extraout_s2_76;
  undefined4 extraout_s2_77;
  undefined4 extraout_s2_78;
  undefined4 extraout_s2_79;
  undefined4 extraout_s2_80;
  undefined4 extraout_s2_81;
  undefined4 extraout_s2_82;
  undefined4 uVar26;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float y_00;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float fVar27;
  float y_01;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float y_02;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float y_03;
  float extraout_s3_44;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float y_04;
  float extraout_s3_50;
  float extraout_s3_51;
  float extraout_s3_52;
  float extraout_s3_53;
  float extraout_s3_54;
  float extraout_s3_55;
  float extraout_s3_56;
  float extraout_s3_57;
  float extraout_s3_58;
  float extraout_s3_59;
  float extraout_s3_60;
  float extraout_s3_61;
  float extraout_s3_62;
  float extraout_s3_63;
  float extraout_s3_64;
  float extraout_s3_65;
  float extraout_s3_66;
  float extraout_s3_67;
  float extraout_s3_68;
  float extraout_s3_69;
  float extraout_s3_70;
  float extraout_s3_71;
  float extraout_s3_72;
  float extraout_s3_73;
  float extraout_s3_74;
  float extraout_s3_75;
  float extraout_s3_76;
  float extraout_s3_77;
  float extraout_s3_78;
  float extraout_s3_79;
  float extraout_s3_80;
  float extraout_s3_81;
  float extraout_s3_82;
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
  float fVar28;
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
  float fVar29;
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
  float fVar30;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar31;
  undefined8 uVar32;
  void *pvStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  void *pvStackY_f0;
  undefined4 uStackY_ec;
  undefined4 uStackY_e8;
  undefined4 uStackY_e4;
  void *pvStackY_e0;
  undefined4 uStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  WhoKillsWhoHUD *pWStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e7d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3d6);
    *(undefined4 *)PTR_DAT_0127eddc = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e7d8 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
    in_s3 = extraout_s3;
  }
  if (__this->mMaxLineNumber < 1) {
    return;
  }
  pvVar15 = __this->mKillInfoArray;
  if (pvVar15 != (void *)0x0) {
    puVar11 = (undefined1 *)(__this->mMaxLineNumber + -1);
    if (*(undefined1 **)((int)pvVar15 + 0xc) <= puVar11) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0_00;
      in_s1 = extraout_s1_00;
      in_s2 = extraout_s2_00;
      in_s3 = extraout_s3_00;
    }
    if (*(int *)((int)pvVar15 + (int)puVar11 * 4 + 0x10) == 0) {
LAB_00226fb0:
      pWStack_5c = (WhoKillsWhoHUD *)__this->mMaxLineNumber;
      parent = __this;
      if (0 < (int)&pWStack_5c[-1].mIsTeamMode) {
        iVar20 = (int)pWStack_5c << 4;
        do {
          piVar16 = parent->mKillInfoArray;
          __this = pWStack_5c;
          if (piVar16 == (int *)0x0) goto LAB_0022786e;
          pbVar4 = &pWStack_5c[-1].mIsTeamMode;
          puVar5 = (undefined1 *)piVar16[3];
          puVar11 = (undefined1 *)((int)&pWStack_5c[-1].mVsFrameIndex + 3);
          if (puVar5 <= puVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            puVar5 = (undefined1 *)piVar16[3];
            in_s0 = extraout_s0_03;
            in_s1 = extraout_s1_03;
            in_s2 = extraout_s2_03;
            in_s3 = extraout_s3_03;
          }
          if (puVar5 <= pbVar4) {
            func_0x00e89b48();
            func_0x00e89944();
            in_s0 = extraout_s0_04;
            in_s1 = extraout_s1_04;
            in_s2 = extraout_s2_04;
            in_s3 = extraout_s3_04;
          }
          __this = (WhoKillsWhoHUD *)(piVar16 + (int)pWStack_5c);
          if (__this->m_Parent == (undefined4 *)0x0) {
            pvVar15 = (void *)0x0;
          }
          else {
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*(undefined4 *)__this->m_Parent
                                   );
            if (iVar6 != 1) goto LAB_00227872;
            pvVar15 = __this->m_Parent;
            in_s0 = extraout_s0_05;
            in_s1 = extraout_s1_05;
            in_s2 = extraout_s2_05;
            in_s3 = extraout_s3_05;
          }
          __this->m_Id = (int)pvVar15;
          pvVar15 = parent->mKillInfoArray;
          if (pvVar15 == (void *)0x0) goto LAB_0022786e;
          if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
            func_0x00e89b48();
            func_0x00e89944();
            in_s0 = extraout_s0_06;
            in_s1 = extraout_s1_06;
            in_s2 = extraout_s2_06;
            in_s3 = extraout_s3_06;
          }
          if (*(int *)((int)pvVar15 + (int)pWStack_5c * 4 + 0xc) != 0) {
            pvVar15 = parent->mKillInfoArray;
            __this = pWStack_5c;
            if (pvVar15 == (void *)0x0) goto LAB_0022786e;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              in_s0 = extraout_s0_07;
              in_s1 = extraout_s1_07;
              in_s2 = extraout_s2_07;
              in_s3 = extraout_s3_07;
            }
            iVar6 = *(int *)((int)pvVar15 + (int)pWStack_5c * 4 + 0xc);
            __this = pWStack_5c;
            if (iVar6 != 0) {
              __this = parent->mKillerImageRectArray;
            }
            if (iVar6 == 0 || __this == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            pUVar17 = *(UIImage **)(iVar6 + 0x3c);
            if ((undefined1 *)__this->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              in_s0 = extraout_s0_08;
              in_s1 = extraout_s1_08;
              in_s2 = extraout_s2_08;
              in_s3 = extraout_s3_08;
            }
            if (pUVar17 == (UIImage *)0x0) goto LAB_0022786e;
            pWVar19 = (WhoKillsWhoHUD *)0x0;
            value.m_YMin = (float)in_s1;
            value.m_XMin = (float)in_s0;
            value.m_Width = (float)in_s2;
            value.m_Height = in_s3;
            UIImage::set_Rect(pUVar17,value,*(void **)((int)&__this->klass + iVar20));
            pvVar15 = parent->mKillInfoArray;
            __this = pWVar19;
            if (pvVar15 == (void *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s0_09;
            uVar23 = extraout_s1_09;
            uVar25 = extraout_s2_09;
            fVar22 = extraout_s3_09;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_10;
              uVar23 = extraout_s1_10;
              uVar25 = extraout_s2_10;
              fVar22 = extraout_s3_10;
            }
            iVar6 = *(int *)((int)pvVar15 + (int)pWStack_5c * 4 + 0xc);
            if (iVar6 != 0) {
              pWVar19 = parent->mKillerImageRectArray;
            }
            __this = pWVar19;
            if (iVar6 == 0 || pWVar19 == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            pUVar17 = *(UIImage **)(iVar6 + 0x3c);
            if ((undefined1 *)pWVar19->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_11;
              uVar23 = extraout_s1_11;
              uVar25 = extraout_s2_11;
              fVar22 = extraout_s3_11;
            }
            __this_06.m_YMin = (float)uVar23;
            __this_06.m_XMin = (float)uVar2;
            __this_06.m_Width = (float)uVar25;
            __this_06.m_Height = fVar22;
            fVar22 = UnityEngine.Rect::get_width
                               (__this_06,(undefined *)((int)&pWVar19->klass + iVar20));
            pvVar15 = parent->mKillerImageRectArray;
            __this = extraout_r0;
            if (pvVar15 == (void *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s1_12;
            uVar23 = extraout_s2_12;
            fVar27 = extraout_s3_12;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar22 = extraout_s0_12;
              uVar2 = extraout_s1_13;
              uVar23 = extraout_s2_13;
              fVar27 = extraout_s3_13;
            }
            __this_07.m_YMin = (float)uVar2;
            __this_07.m_XMin = fVar22;
            __this_07.m_Width = (float)uVar23;
            __this_07.m_Height = fVar27;
            fVar22 = UnityEngine.Rect::get_height(__this_07,(void *)((int)pvVar15 + iVar20));
            uStack_2c = 0;
            pvStack_30 = (void *)0x0;
            __this_00.y = extraout_s1_14;
            __this_00.x = fVar22;
            UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_30);
            __this = extraout_r0;
            if (pUVar17 == (UIImage *)0x0) goto LAB_0022786e;
            size.y = extraout_s1_15;
            size.x = extraout_s0_13;
            UIImage::SetSize(pUVar17,size,pvStack_30);
            pvVar15 = parent->mKillInfoArray;
            __this = extraout_r0;
            if (pvVar15 == (void *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s0_14;
            uVar23 = extraout_s1_16;
            uVar25 = extraout_s2_14;
            fVar22 = extraout_s3_14;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_15;
              uVar23 = extraout_s1_17;
              uVar25 = extraout_s2_15;
              fVar22 = extraout_s3_15;
            }
            iVar6 = *(int *)((int)pvVar15 + (int)pWStack_5c * 4 + 0xc);
            __this = extraout_r0;
            if (iVar6 != 0) {
              __this = parent->mWeaponImageRectArray;
            }
            if (iVar6 == 0 || __this == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            pUVar17 = *(UIImage **)(iVar6 + 0x44);
            if ((undefined1 *)__this->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_16;
              uVar23 = extraout_s1_18;
              uVar25 = extraout_s2_16;
              fVar22 = extraout_s3_16;
            }
            if (pUVar17 == (UIImage *)0x0) goto LAB_0022786e;
            pWVar19 = (WhoKillsWhoHUD *)0x0;
            value_00.m_YMin = (float)uVar23;
            value_00.m_XMin = (float)uVar2;
            value_00.m_Width = (float)uVar25;
            value_00.m_Height = fVar22;
            UIImage::set_Rect(pUVar17,value_00,*(void **)((int)&__this->klass + iVar20));
            pWVar13 = parent->mKillInfoArray;
            __this = pWVar19;
            if (pWVar13 == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s0_17;
            uVar23 = extraout_s1_19;
            uVar25 = extraout_s2_17;
            fVar22 = extraout_s3_17;
            if ((undefined1 *)pWVar13->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_18;
              uVar23 = extraout_s1_20;
              uVar25 = extraout_s2_18;
              fVar22 = extraout_s3_18;
            }
            iVar6 = (&pWVar13->m_Id)[(int)pWStack_5c];
            if (iVar6 != 0) {
              pWVar19 = parent->mWeaponImageRectArray;
              pWVar13 = parent;
            }
            __this = pWVar19;
            if (iVar6 == 0 || pWVar19 == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            pUVar17 = *(UIImage **)(iVar6 + 0x44);
            if ((undefined1 *)pWVar19->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_19;
              uVar23 = extraout_s1_21;
              uVar25 = extraout_s2_19;
              fVar22 = extraout_s3_19;
            }
            __this_08.m_YMin = (float)uVar23;
            __this_08.m_XMin = (float)uVar2;
            __this_08.m_Width = (float)uVar25;
            __this_08.m_Height = fVar22;
            fVar22 = UnityEngine.Rect::get_width
                               (__this_08,(undefined *)((int)&pWVar19->klass + iVar20));
            pvVar15 = pWVar13->mWeaponImageRectArray;
            __this = extraout_r0_00;
            if (pvVar15 == (void *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s1_22;
            uVar23 = extraout_s2_20;
            fVar27 = extraout_s3_20;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar22 = extraout_s0_20;
              uVar2 = extraout_s1_23;
              uVar23 = extraout_s2_21;
              fVar27 = extraout_s3_21;
            }
            __this_09.m_YMin = (float)uVar2;
            __this_09.m_XMin = fVar22;
            __this_09.m_Width = (float)uVar23;
            __this_09.m_Height = fVar27;
            fVar22 = UnityEngine.Rect::get_height(__this_09,(void *)((int)pvVar15 + iVar20));
            uStack_34 = 0;
            pvStack_38 = (void *)0x0;
            __this_01.y = extraout_s1_24;
            __this_01.x = fVar22;
            UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pvStack_38);
            __this = extraout_r0_00;
            if (pUVar17 == (UIImage *)0x0) goto LAB_0022786e;
            size_00.y = extraout_s1_25;
            size_00.x = extraout_s0_21;
            UIImage::SetSize(pUVar17,size_00,pvStack_38);
            pWVar19 = pWVar13->mKillInfoArray;
            __this = extraout_r0_00;
            if (pWVar19 == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s0_22;
            uVar23 = extraout_s1_26;
            uVar25 = extraout_s2_22;
            fVar22 = extraout_s3_22;
            if ((undefined1 *)pWVar19->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_23;
              uVar23 = extraout_s1_27;
              uVar25 = extraout_s2_23;
              fVar22 = extraout_s3_23;
            }
            iVar6 = (&pWVar19->m_Id)[(int)pWStack_5c];
            __this = extraout_r0_00;
            if (iVar6 != 0) {
              __this = pWVar13->mKilledImageRectArray;
              pWVar19 = pWVar13;
            }
            if (iVar6 == 0 || __this == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            pUVar17 = *(UIImage **)(iVar6 + 0x40);
            if ((undefined1 *)__this->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_24;
              uVar23 = extraout_s1_28;
              uVar25 = extraout_s2_24;
              fVar22 = extraout_s3_24;
            }
            if (pUVar17 == (UIImage *)0x0) goto LAB_0022786e;
            pWVar13 = (WhoKillsWhoHUD *)0x0;
            value_01.m_YMin = (float)uVar23;
            value_01.m_XMin = (float)uVar2;
            value_01.m_Width = (float)uVar25;
            value_01.m_Height = fVar22;
            UIImage::set_Rect(pUVar17,value_01,*(void **)((int)&__this->klass + iVar20));
            parent = pWVar19->mKillInfoArray;
            __this = pWVar13;
            if (parent == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s0_25;
            uVar23 = extraout_s1_29;
            uVar25 = extraout_s2_25;
            fVar22 = extraout_s3_25;
            if ((undefined1 *)parent->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_26;
              uVar23 = extraout_s1_30;
              uVar25 = extraout_s2_26;
              fVar22 = extraout_s3_26;
            }
            iVar6 = (&parent->m_Id)[(int)pWStack_5c];
            if (iVar6 != 0) {
              pWVar13 = pWVar19->mKilledImageRectArray;
              parent = pWVar19;
            }
            __this = pWVar13;
            if (iVar6 == 0 || pWVar13 == (WhoKillsWhoHUD *)0x0) goto LAB_0022786e;
            pUVar17 = *(UIImage **)(iVar6 + 0x40);
            if ((undefined1 *)pWVar13->m_Id <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = extraout_s0_27;
              uVar23 = extraout_s1_31;
              uVar25 = extraout_s2_27;
              fVar22 = extraout_s3_27;
            }
            __this_10.m_YMin = (float)uVar23;
            __this_10.m_XMin = (float)uVar2;
            __this_10.m_Width = (float)uVar25;
            __this_10.m_Height = fVar22;
            fVar22 = UnityEngine.Rect::get_width
                               (__this_10,(undefined *)((int)&pWVar13->klass + iVar20));
            pvVar15 = parent->mKilledImageRectArray;
            __this = extraout_r0_01;
            if (pvVar15 == (void *)0x0) goto LAB_0022786e;
            uVar2 = extraout_s1_32;
            uVar23 = extraout_s2_28;
            fVar27 = extraout_s3_28;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= pbVar4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar22 = extraout_s0_28;
              uVar2 = extraout_s1_33;
              uVar23 = extraout_s2_29;
              fVar27 = extraout_s3_29;
            }
            __this_11.m_YMin = (float)uVar2;
            __this_11.m_XMin = fVar22;
            __this_11.m_Width = (float)uVar23;
            __this_11.m_Height = fVar27;
            fVar22 = UnityEngine.Rect::get_height(__this_11,(void *)((int)pvVar15 + iVar20));
            uStack_3c = 0;
            pvStack_40 = (void *)0x0;
            __this_02.y = extraout_s1_34;
            __this_02.x = fVar22;
            UnityEngine.Vector2::_ctor(__this_02,x_01,y_01,&pvStack_40);
            __this = extraout_r0_01;
            if (pUVar17 == (UIImage *)0x0) goto LAB_0022786e;
            size_01.y = extraout_s1_35;
            size_01.x = extraout_s0_29;
            UIImage::SetSize(pUVar17,size_01,pvStack_40);
            pWStack_5c = extraout_r0_01;
            in_s0 = extraout_s0_30;
            in_s1 = extraout_s1_36;
            in_s2 = extraout_s2_30;
            in_s3 = extraout_s3_30;
          }
          iVar20 = iVar20 + -0x10;
          __this = pWStack_5c;
          pWStack_5c = (WhoKillsWhoHUD *)pbVar4;
        } while (0 < (int)puVar11);
      }
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        puVar11 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && puVar11 != (undefined1 *)0x0) {
        if (*(int *)(puVar11 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pWVar19 = *(WhoKillsWhoHUD **)(puVar11 + 0x10);
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        __this = pWVar19;
        if ((pRVar7 != (Res2DManager *)0x0) && (pvVar15 = pRVar7->vUI, pvVar15 != (void *)0x0)) {
          if (*(uint *)((int)pvVar15 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = *(UnitUI **)((int)pvVar15 + 0x7c);
          uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eddc);
          pKVar3 = (KillInfoLineHUD *)uVar32;
          KillInfoLineHUD::_ctor(pKVar3,(void *)((ulonglong)uVar32 >> 0x20));
          puVar1 = PTR_DAT_0127d3a0;
          __this = (WhoKillsWhoHUD *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor((UIImage *)__this,(void *)0x0);
          if (pKVar3 != (KillInfoLineHUD *)0x0) {
            pKVar3->mKillerImage = (UIImage *)__this;
          }
          if (pKVar3 != (KillInfoLineHUD *)0x0 && __this != (WhoKillsWhoHUD *)0x0) {
            UIImage::SetTexture((UIImage *)__this,ui,0,killerID,(void *)0x0);
            pvVar15 = parent->mKillerImageRectArray;
            if (pvVar15 != (void *)0x0) {
              __this = (WhoKillsWhoHUD *)pKVar3->mKillerImage;
              uVar2 = extraout_s0_31;
              uVar23 = extraout_s1_37;
              uVar25 = extraout_s2_31;
              fVar22 = extraout_s3_31;
              if (*(int *)((int)pvVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar2 = extraout_s0_32;
                uVar23 = extraout_s1_38;
                uVar25 = extraout_s2_32;
                fVar22 = extraout_s3_32;
              }
              if (__this != (WhoKillsWhoHUD *)0x0) {
                value_02.m_YMin = (float)uVar23;
                value_02.m_XMin = (float)uVar2;
                value_02.m_Width = (float)uVar25;
                value_02.m_Height = fVar22;
                UIImage::set_Rect((UIImage *)__this,value_02,*(void **)((int)pvVar15 + 0x10));
                pvVar15 = parent->mKillerImageRectArray;
                if (pvVar15 != (void *)0x0) {
                  pUVar17 = pKVar3->mKillerImage;
                  uVar2 = extraout_s0_33;
                  uVar23 = extraout_s1_39;
                  uVar25 = extraout_s2_33;
                  fVar22 = extraout_s3_33;
                  if (*(int *)((int)pvVar15 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar2 = extraout_s0_34;
                    uVar23 = extraout_s1_40;
                    uVar25 = extraout_s2_34;
                    fVar22 = extraout_s3_34;
                  }
                  __this_12.m_YMin = (float)uVar23;
                  __this_12.m_XMin = (float)uVar2;
                  __this_12.m_Width = (float)uVar25;
                  __this_12.m_Height = fVar22;
                  fVar22 = UnityEngine.Rect::get_width(__this_12,(void *)((int)pvVar15 + 0x10));
                  pvVar15 = parent->mKillerImageRectArray;
                  __this = extraout_r0_02;
                  if (pvVar15 != (void *)0x0) {
                    uVar2 = extraout_s1_41;
                    uVar23 = extraout_s2_35;
                    fVar27 = extraout_s3_35;
                    if (*(int *)((int)pvVar15 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar22 = extraout_s0_35;
                      uVar2 = extraout_s1_42;
                      uVar23 = extraout_s2_36;
                      fVar27 = extraout_s3_36;
                    }
                    __this_13.m_YMin = (float)uVar2;
                    __this_13.m_XMin = fVar22;
                    __this_13.m_Width = (float)uVar23;
                    __this_13.m_Height = fVar27;
                    fVar22 = UnityEngine.Rect::get_height(__this_13,(void *)((int)pvVar15 + 0x10));
                    uStack_44 = 0;
                    pvStack_48 = (void *)0x0;
                    __this_03.y = extraout_s1_43;
                    __this_03.x = fVar22;
                    UnityEngine.Vector2::_ctor(__this_03,x_02,y_02,&pvStack_48);
                    if (pUVar17 != (UIImage *)0x0) {
                      size_02.y = extraout_s1_44;
                      size_02.x = extraout_s0_36;
                      UIImage::SetSize(pUVar17,size_02,pvStack_48);
                      if (pKVar3->mKillerImage != (UIImage *)0x0) {
                        UIControl::SetParent((UIControl *)pKVar3->mKillerImage,pKVar3,(void *)0x0);
                        __this = (WhoKillsWhoHUD *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor((UIImage *)__this,(void *)0x0);
                        pKVar3->mWeaponImage = (UIImage *)__this;
                        if (action == 0) {
                          if (__this != (WhoKillsWhoHUD *)0x0) {
                            iVar20 = parent->mVsFrameIndex;
                            iVar6 = 5;
LAB_0022751a:
                            UIImage::SetTexture((UIImage *)__this,(UnitUI *)pWVar19,iVar20,iVar6,
                                                (void *)0x0);
                            uVar2 = extraout_s0_38;
                            uVar23 = extraout_s1_46;
                            uVar25 = extraout_s2_38;
                            fVar22 = extraout_s3_38;
LAB_0022751e:
                            pvVar15 = parent->mWeaponImageRectArray;
                            if (pvVar15 != (void *)0x0) {
                              __this = (WhoKillsWhoHUD *)pKVar3->mWeaponImage;
                              if (*(int *)((int)pvVar15 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar2 = extraout_s0_39;
                                uVar23 = extraout_s1_47;
                                uVar25 = extraout_s2_39;
                                fVar22 = extraout_s3_39;
                              }
                              if (__this != (WhoKillsWhoHUD *)0x0) {
                                value_03.m_YMin = (float)uVar23;
                                value_03.m_XMin = (float)uVar2;
                                value_03.m_Width = (float)uVar25;
                                value_03.m_Height = fVar22;
                                UIImage::set_Rect((UIImage *)__this,value_03,
                                                  *(void **)((int)pvVar15 + 0x10));
                                pvVar15 = parent->mWeaponImageRectArray;
                                if (pvVar15 != (void *)0x0) {
                                  pUVar17 = pKVar3->mWeaponImage;
                                  uVar2 = extraout_s0_40;
                                  uVar23 = extraout_s1_48;
                                  uVar25 = extraout_s2_40;
                                  fVar22 = extraout_s3_40;
                                  if (*(int *)((int)pvVar15 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar2 = extraout_s0_41;
                                    uVar23 = extraout_s1_49;
                                    uVar25 = extraout_s2_41;
                                    fVar22 = extraout_s3_41;
                                  }
                                  __this_14.m_YMin = (float)uVar23;
                                  __this_14.m_XMin = (float)uVar2;
                                  __this_14.m_Width = (float)uVar25;
                                  __this_14.m_Height = fVar22;
                                  fVar22 = UnityEngine.Rect::get_width
                                                     (__this_14,(void *)((int)pvVar15 + 0x10));
                                  pvVar15 = parent->mWeaponImageRectArray;
                                  __this = extraout_r0_03;
                                  if (pvVar15 != (void *)0x0) {
                                    uVar2 = extraout_s1_50;
                                    uVar23 = extraout_s2_42;
                                    fVar27 = extraout_s3_42;
                                    if (*(int *)((int)pvVar15 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      fVar22 = extraout_s0_42;
                                      uVar2 = extraout_s1_51;
                                      uVar23 = extraout_s2_43;
                                      fVar27 = extraout_s3_43;
                                    }
                                    __this_15.m_YMin = (float)uVar2;
                                    __this_15.m_XMin = fVar22;
                                    __this_15.m_Width = (float)uVar23;
                                    __this_15.m_Height = fVar27;
                                    fVar22 = UnityEngine.Rect::get_height
                                                       (__this_15,(void *)((int)pvVar15 + 0x10));
                                    uStack_4c = 0;
                                    pvStack_50 = (void *)0x0;
                                    __this_04.y = extraout_s1_52;
                                    __this_04.x = fVar22;
                                    UnityEngine.Vector2::_ctor(__this_04,x_03,y_03,&pvStack_50);
                                    if (pUVar17 != (UIImage *)0x0) {
                                      size_03.y = extraout_s1_53;
                                      size_03.x = extraout_s0_43;
                                      UIImage::SetSize(pUVar17,size_03,pvStack_50);
                                      if (pKVar3->mWeaponImage != (UIImage *)0x0) {
                                        UIControl::SetParent
                                                  ((UIControl *)pKVar3->mWeaponImage,pKVar3,
                                                   (void *)0x0);
                                        __this = (WhoKillsWhoHUD *)
                                                 func_0x00e919f4(*(undefined4 *)puVar1);
                                        UIImage::_ctor((UIImage *)__this,(void *)0x0);
                                        pKVar3->mKilledImage = (UIImage *)__this;
                                        if (__this != (WhoKillsWhoHUD *)0x0) {
                                          UIImage::SetTexture((UIImage *)__this,ui,0,killedID,
                                                              (void *)0x0);
                                          pvVar15 = parent->mKilledImageRectArray;
                                          if (pvVar15 != (void *)0x0) {
                                            __this = (WhoKillsWhoHUD *)pKVar3->mKilledImage;
                                            uVar2 = extraout_s0_44;
                                            uVar23 = extraout_s1_54;
                                            uVar25 = extraout_s2_44;
                                            fVar22 = extraout_s3_44;
                                            if (*(int *)((int)pvVar15 + 0xc) == 0) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar2 = extraout_s0_45;
                                              uVar23 = extraout_s1_55;
                                              uVar25 = extraout_s2_45;
                                              fVar22 = extraout_s3_45;
                                            }
                                            if (__this != (WhoKillsWhoHUD *)0x0) {
                                              value_04.m_YMin = (float)uVar23;
                                              value_04.m_XMin = (float)uVar2;
                                              value_04.m_Width = (float)uVar25;
                                              value_04.m_Height = fVar22;
                                              UIImage::set_Rect((UIImage *)__this,value_04,
                                                                *(void **)((int)pvVar15 + 0x10));
                                              pvVar15 = parent->mKilledImageRectArray;
                                              if (pvVar15 != (void *)0x0) {
                                                pUVar17 = pKVar3->mKilledImage;
                                                uVar2 = extraout_s0_46;
                                                uVar23 = extraout_s1_56;
                                                uVar25 = extraout_s2_46;
                                                fVar22 = extraout_s3_46;
                                                if (*(int *)((int)pvVar15 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                  uVar2 = extraout_s0_47;
                                                  uVar23 = extraout_s1_57;
                                                  uVar25 = extraout_s2_47;
                                                  fVar22 = extraout_s3_47;
                                                }
                                                __this_16.m_YMin = (float)uVar23;
                                                __this_16.m_XMin = (float)uVar2;
                                                __this_16.m_Width = (float)uVar25;
                                                __this_16.m_Height = fVar22;
                                                fVar22 = UnityEngine.Rect::get_width
                                                                   (__this_16,
                                                                    (void *)((int)pvVar15 + 0x10));
                                                pvVar15 = parent->mKilledImageRectArray;
                                                __this = extraout_r0_04;
                                                if (pvVar15 != (void *)0x0) {
                                                  uVar2 = extraout_s1_58;
                                                  uVar23 = extraout_s2_48;
                                                  fVar27 = extraout_s3_48;
                                                  if (*(int *)((int)pvVar15 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    fVar22 = extraout_s0_48;
                                                    uVar2 = extraout_s1_59;
                                                    uVar23 = extraout_s2_49;
                                                    fVar27 = extraout_s3_49;
                                                  }
                                                  __this_17.m_YMin = (float)uVar2;
                                                  __this_17.m_XMin = fVar22;
                                                  __this_17.m_Width = (float)uVar23;
                                                  __this_17.m_Height = fVar27;
                                                  fVar22 = UnityEngine.Rect::get_height
                                                                     (__this_17,
                                                                      (void *)((int)pvVar15 + 0x10))
                                                  ;
                                                  uStack_54 = 0;
                                                  pvStack_58 = (void *)0x0;
                                                  __this_05.y = extraout_s1_60;
                                                  __this_05.x = fVar22;
                                                  UnityEngine.Vector2::_ctor
                                                            (__this_05,x_04,y_04,&pvStack_58);
                                                  if (pUVar17 != (UIImage *)0x0) {
                                                    size_04.y = extraout_s1_61;
                                                    size_04.x = extraout_s0_49;
                                                    UIImage::SetSize(pUVar17,size_04,pvStack_58);
                                                    if (pKVar3->mKilledImage != (UIImage *)0x0) {
                                                      UIControl::SetParent
                                                                ((UIControl *)pKVar3->mKilledImage,
                                                                 pKVar3,(void *)0x0);
                                                      __this = (WhoKillsWhoHUD *)PTR_DAT_0127ccd8;
                                                      iVar20 = *(int *)PTR_DAT_0127ccd8;
                                                      uVar2 = extraout_s0_50;
                                                      uVar23 = extraout_s1_62;
                                                      uVar25 = extraout_s2_50;
                                                      fVar22 = extraout_s3_50;
                                                      if (parent->mIsTeamMode == false) {
                                                        if (((*(ushort *)(iVar20 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar20 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar20 = *(int *)__this;
                                                          uVar2 = extraout_s0_55;
                                                          uVar23 = extraout_s1_67;
                                                          uVar25 = extraout_s2_55;
                                                          fVar22 = extraout_s3_55;
                                                        }
                                                        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) +
                                                                         0x254);
                                                        if (iVar20 != 0) {
                                                          if (*(uint *)(iVar20 + 0xc) <=
                                                              (uint)killerID) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            uVar2 = extraout_s0_56;
                                                            uVar23 = extraout_s1_68;
                                                            uVar25 = extraout_s2_56;
                                                            fVar22 = extraout_s3_56;
                                                          }
                                                          iVar20 = iVar20 + killerID * 0x10;
                                                          uVar32 = *(undefined8 *)(iVar20 + 0x10);
                                                          uVar31 = *(undefined8 *)(iVar20 + 0x18);
                                                          pUVar8 = &pKVar3->mKillerColor;
                                                          pUVar8->r = (float)(int)uVar32;
                                                          pUVar8->g = (float)(int)((ulonglong)uVar32
                                                                                  >> 0x20);
                                                          (pKVar3->mKillerColor).b =
                                                               (float)(int)uVar31;
                                                          (pKVar3->mKillerColor).a =
                                                               (float)(int)((ulonglong)uVar31 >>
                                                                           0x20);
                                                          if (action != 0) goto LAB_002277e6;
                                                          iVar20 = *(int *)__this;
                                                          if (((*(byte *)(iVar20 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar20 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar20 = *(int *)__this;
                                                            uVar2 = extraout_s0_57;
                                                            uVar23 = extraout_s1_69;
                                                            uVar25 = extraout_s2_57;
                                                            fVar22 = extraout_s3_57;
                                                          }
                                                          iVar20 = *(int *)(*(int *)(iVar20 + 0x50)
                                                                           + 0x254);
                                                          if (iVar20 != 0) {
                                                            if (*(uint *)(iVar20 + 0xc) <=
                                                                (uint)killedID) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              uVar2 = extraout_s0_58;
                                                              uVar23 = extraout_s1_70;
                                                              uVar25 = extraout_s2_58;
                                                              fVar22 = extraout_s3_58;
                                                            }
                                                            iVar20 = iVar20 + killedID * 0x10;
                                                            goto LAB_002277e4;
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        if (((*(ushort *)(iVar20 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar20 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar20 = *(int *)__this;
                                                          uVar2 = extraout_s0_51;
                                                          uVar23 = extraout_s1_63;
                                                          uVar25 = extraout_s2_51;
                                                          fVar22 = extraout_s3_51;
                                                        }
                                                        iVar20 = *(int *)(*(int *)(iVar20 + 0x50) +
                                                                         600);
                                                        if (iVar20 != 0) {
                                                          uVar14 = (int)(killerID +
                                                                        ((uint)(killerID >> 0x1f) >>
                                                                        0x1e)) >> 2;
                                                          if (*(uint *)(iVar20 + 0xc) <= uVar14) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            uVar2 = extraout_s0_52;
                                                            uVar23 = extraout_s1_64;
                                                            uVar25 = extraout_s2_52;
                                                            fVar22 = extraout_s3_52;
                                                          }
                                                          iVar20 = iVar20 + uVar14 * 0x10;
                                                          uVar32 = *(undefined8 *)(iVar20 + 0x10);
                                                          uVar31 = *(undefined8 *)(iVar20 + 0x18);
                                                          pUVar8 = &pKVar3->mKillerColor;
                                                          pUVar8->r = (float)(int)uVar32;
                                                          pUVar8->g = (float)(int)((ulonglong)uVar32
                                                                                  >> 0x20);
                                                          (pKVar3->mKillerColor).b =
                                                               (float)(int)uVar31;
                                                          (pKVar3->mKillerColor).a =
                                                               (float)(int)((ulonglong)uVar31 >>
                                                                           0x20);
                                                          if (action == 0) {
                                                            iVar20 = *(int *)__this;
                                                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0
                                                                ) && (*(int *)(iVar20 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                              iVar20 = *(int *)__this;
                                                              uVar2 = extraout_s0_53;
                                                              uVar23 = extraout_s1_65;
                                                              uVar25 = extraout_s2_53;
                                                              fVar22 = extraout_s3_53;
                                                            }
                                                            iVar20 = *(int *)(*(int *)(iVar20 + 0x50
                                                                                      ) + 600);
                                                            if (iVar20 == 0) goto LAB_0022786e;
                                                            uVar14 = (int)(killedID +
                                                                          ((uint)(killedID >> 0x1f)
                                                                          >> 0x1e)) >> 2;
                                                            if (*(uint *)(iVar20 + 0xc) <= uVar14) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              uVar2 = extraout_s0_54;
                                                              uVar23 = extraout_s1_66;
                                                              uVar25 = extraout_s2_54;
                                                              fVar22 = extraout_s3_54;
                                                            }
                                                            iVar20 = iVar20 + uVar14 * 0x10;
LAB_002277e4:
                                                            pUVar8 = (UnityEngine_Color *)
                                                                     (iVar20 + 0x10);
                                                          }
LAB_002277e6:
                                                          fVar27 = pUVar8->g;
                                                          fVar28 = pUVar8->b;
                                                          fVar29 = pUVar8->a;
                                                          (pKVar3->mKilledColor).r = pUVar8->r;
                                                          (pKVar3->mKilledColor).g = fVar27;
                                                          (pKVar3->mKilledColor).b = fVar28;
                                                          (pKVar3->mKilledColor).a = fVar29;
                                                          if (pKVar3->mKillerImage != (UIImage *)0x0
                                                             ) {
                                                            color.g = (float)uVar23;
                                                            color.r = (float)uVar2;
                                                            color.b = (float)uVar25;
                                                            color.a = fVar22;
                                                            UIImage::SetColor(pKVar3->mKillerImage,
                                                                              color,(void *)(pKVar3
                                                  ->mKillerColor).r);
                                                  if (pKVar3->mKilledImage != (UIImage *)0x0) {
                                                    color_00.g = (float)extraout_s1_71;
                                                    color_00.r = (float)extraout_s0_59;
                                                    color_00.b = (float)extraout_s2_59;
                                                    color_00.a = extraout_s3_59;
                                                    UIImage::SetColor(pKVar3->mKilledImage,color_00,
                                                                      (void *)(pKVar3->mKilledColor)
                                                                              .r);
                                                    pKVar3->mAlpha = 1.0;
                                                    UIControl::SetParent
                                                              ((UIControl *)pKVar3,parent,
                                                               (void *)0x0);
                                                    func_0x00e97d5c(&uStack_28,0xe,pKVar3);
                                                    (*(code *)*puStack_24)(uStack_28);
                                                    piVar16 = parent->mKillInfoArray;
                                                    if (piVar16 != (int *)0x0) {
                                                      if (piVar16[3] == 0) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      iVar20 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar16 + 0x18),
                                                                               pKVar3->klass);
                                                      if (iVar20 != 0) {
                                                        piVar16[4] = (int)pKVar3;
                                                        return;
                                                      }
                                                      goto LAB_00227872;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else if (action == 3) {
                          if (__this != (WhoKillsWhoHUD *)0x0) {
                            iVar20 = parent->mVsFrameIndex;
                            iVar6 = 0xd;
                            goto LAB_0022751a;
                          }
                        }
                        else if (action == 2) {
                          if (__this != (WhoKillsWhoHUD *)0x0) {
                            iVar20 = parent->mVsFrameIndex;
                            iVar6 = 0xe;
                            goto LAB_0022751a;
                          }
                        }
                        else {
                          uVar2 = extraout_s0_37;
                          uVar23 = extraout_s1_45;
                          uVar25 = extraout_s2_37;
                          fVar22 = extraout_s3_37;
                          if (action != 1) goto LAB_0022751e;
                          if (__this != (WhoKillsWhoHUD *)0x0) {
                            iVar20 = parent->mVsFrameIndex;
                            iVar6 = 0xc;
                            goto LAB_0022751a;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pvVar15 = __this->mKillInfoArray;
      if (pvVar15 != (void *)0x0) {
        pvVar10 = *(void **)((int)pvVar15 + 0xc);
        pvVar12 = (void *)(__this->mMaxLineNumber + -1);
        if (pvVar10 <= pvVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1;
        }
        pKVar3 = *(KillInfoLineHUD **)((int)pvVar15 + (int)pvVar12 * 4 + 0x10);
        if (pKVar3 != (KillInfoLineHUD *)0x0) {
          KillInfoLineHUD::Destroy(pKVar3,pvVar10);
          pvVar15 = __this->mKillInfoArray;
          if (pvVar15 != (void *)0x0) {
            puVar11 = (undefined1 *)(__this->mMaxLineNumber + -1);
            in_s0 = extraout_s0_01;
            in_s1 = extraout_s1_01;
            in_s2 = extraout_s2_01;
            in_s3 = extraout_s3_01;
            if (*(undefined1 **)((int)pvVar15 + 0xc) <= puVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              in_s0 = extraout_s0_02;
              in_s1 = extraout_s1_02;
              in_s2 = extraout_s2_02;
              in_s3 = extraout_s3_02;
            }
            *(undefined4 *)((int)pvVar15 + (int)puVar11 * 4 + 0x10) = 0;
            goto LAB_00226fb0;
          }
        }
      }
    }
  }
LAB_0022786e:
  func_0x00e899f0();
LAB_00227872:
  func_0x00e89c8c();
  iVar20 = func_0x001c50f0();
  if (0 < *(int *)(iVar20 + 0x4c)) {
    pvVar15 = (void *)0x0;
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = 4;
    uVar24 = extraout_s1_72;
    uVar26 = extraout_s2_60;
    fVar22 = extraout_s3_60;
    fVar27 = extraout_s4;
    fVar28 = extraout_s5;
    fVar29 = extraout_s6;
    fVar30 = extraout_s7;
    do {
      iVar18 = *(int *)(iVar20 + 0x3c);
      if (iVar18 == 0) goto LAB_00227bdc;
      pvVar10 = (void *)(iVar6 + -4);
      if (*(void **)(iVar18 + 0xc) <= pvVar10) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar24 = extraout_s1_73;
        uVar26 = extraout_s2_61;
        fVar22 = extraout_s3_61;
        fVar27 = extraout_s4_00;
        fVar28 = extraout_s5_00;
        fVar29 = extraout_s6_00;
        fVar30 = extraout_s7_00;
      }
      if (*(int *)(iVar18 + iVar6 * 4) != 0) {
        iVar18 = *(int *)(iVar20 + 0x3c);
        if (iVar18 == 0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)(iVar18 + 0xc) <= pvVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_s1_74;
          uVar26 = extraout_s2_62;
          fVar22 = extraout_s3_62;
          fVar27 = extraout_s4_01;
          fVar28 = extraout_s5_01;
          fVar29 = extraout_s6_01;
          fVar30 = extraout_s7_01;
        }
        iVar9 = *(int *)(iVar18 + iVar6 * 4);
        if (iVar9 != 0) {
          __this = *(WhoKillsWhoHUD **)(iVar20 + 0x3c);
        }
        if (iVar9 == 0 || __this == (WhoKillsWhoHUD *)0x0) goto LAB_00227bdc;
        pvVar12 = (void *)__this->m_Id;
        if (*(float *)(iVar9 + 0x48) <= 0.0) {
          if (pvVar12 <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar12 = extraout_r1_00;
          }
          if ((&__this->klass)[iVar6] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy((&__this->klass)[iVar6],pvVar12);
          iVar18 = *(int *)(iVar20 + 0x3c);
          if (iVar18 == 0) goto LAB_00227bdc;
          uVar24 = extraout_s1_92;
          uVar26 = extraout_s2_81;
          fVar22 = extraout_s3_81;
          fVar27 = extraout_s4_17;
          fVar28 = extraout_s5_17;
          fVar29 = extraout_s6_17;
          fVar30 = extraout_s7_17;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_93;
            uVar26 = extraout_s2_82;
            fVar22 = extraout_s3_82;
            fVar27 = extraout_s4_18;
            fVar28 = extraout_s5_18;
            fVar29 = extraout_s6_18;
            fVar30 = extraout_s7_18;
          }
          *(undefined4 *)(iVar18 + iVar6 * 4) = 0;
        }
        else {
          if (pvVar12 <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_75;
            uVar26 = extraout_s2_63;
            fVar22 = extraout_s3_63;
            fVar27 = extraout_s4_02;
            fVar28 = extraout_s5_02;
            fVar29 = extraout_s6_02;
            fVar30 = extraout_s7_02;
          }
          pvVar12 = (&__this->klass)[iVar6];
          if (pvVar12 != (void *)0x0) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (pvVar12 == (void *)0x0 || iVar18 == 0) goto LAB_00227bdc;
          pUVar17 = *(UIImage **)((int)pvVar12 + 0x3c);
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_76;
            uVar26 = extraout_s2_64;
            fVar22 = extraout_s3_64;
            fVar27 = extraout_s4_03;
            fVar28 = extraout_s5_03;
            fVar29 = extraout_s6_03;
            fVar30 = extraout_s7_03;
          }
          bVar21 = *(int *)(iVar18 + iVar6 * 4) == 0;
          if (!bVar21) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (bVar21 || iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_77;
            uVar26 = extraout_s2_65;
            fVar22 = extraout_s3_65;
            fVar27 = extraout_s4_04;
            fVar28 = extraout_s5_04;
            fVar29 = extraout_s6_04;
            fVar30 = extraout_s7_04;
          }
          bVar21 = *(int *)(iVar18 + iVar6 * 4) == 0;
          if (!bVar21) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (bVar21 || iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_78;
            uVar26 = extraout_s2_66;
            fVar22 = extraout_s3_66;
            fVar27 = extraout_s4_05;
            fVar28 = extraout_s5_05;
            fVar29 = extraout_s6_05;
            fVar30 = extraout_s7_05;
          }
          bVar21 = *(int *)(iVar18 + iVar6 * 4) == 0;
          if (!bVar21) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (bVar21 || iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_79;
            uVar26 = extraout_s2_67;
            fVar22 = extraout_s3_67;
            fVar27 = extraout_s4_06;
            fVar28 = extraout_s5_06;
            fVar29 = extraout_s6_06;
            fVar30 = extraout_s7_06;
          }
          iVar18 = *(int *)(iVar18 + iVar6 * 4);
          if ((iVar18 == 0) ||
             (__this_18.g = (float)uVar24, __this_18.r = (float)*(undefined4 *)(iVar18 + 0x48),
             __this_18.b = (float)uVar26, __this_18.a = fVar22, pvStackY_e0 = pvVar15,
             uStackY_dc = uVar2, uStackY_d8 = uVar23, uStackY_d4 = uVar25,
             UnityEngine.Color::_ctor(__this_18,fVar27,fVar28,fVar29,fVar30,&pvStackY_e0),
             pUVar17 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_80;
          color_01.r = (float)extraout_s0_60;
          color_01.b = (float)extraout_s2_68;
          color_01.a = extraout_s3_68;
          UIImage::SetColor(pUVar17,color_01,pvStackY_e0);
          iVar18 = *(int *)(iVar20 + 0x3c);
          if (iVar18 == 0) goto LAB_00227bdc;
          uVar24 = extraout_s1_81;
          uVar26 = extraout_s2_69;
          fVar22 = extraout_s3_69;
          fVar27 = extraout_s4_07;
          fVar28 = extraout_s5_07;
          fVar29 = extraout_s6_07;
          fVar30 = extraout_s7_07;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_82;
            uVar26 = extraout_s2_70;
            fVar22 = extraout_s3_70;
            fVar27 = extraout_s4_08;
            fVar28 = extraout_s5_08;
            fVar29 = extraout_s6_08;
            fVar30 = extraout_s7_08;
          }
          iVar9 = *(int *)(iVar18 + iVar6 * 4);
          if (iVar9 != 0) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (iVar9 == 0 || iVar18 == 0) goto LAB_00227bdc;
          pUVar17 = *(UIImage **)(iVar9 + 0x40);
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_83;
            uVar26 = extraout_s2_71;
            fVar22 = extraout_s3_71;
            fVar27 = extraout_s4_09;
            fVar28 = extraout_s5_09;
            fVar29 = extraout_s6_09;
            fVar30 = extraout_s7_09;
          }
          bVar21 = *(int *)(iVar18 + iVar6 * 4) == 0;
          if (!bVar21) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (bVar21 || iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_84;
            uVar26 = extraout_s2_72;
            fVar22 = extraout_s3_72;
            fVar27 = extraout_s4_10;
            fVar28 = extraout_s5_10;
            fVar29 = extraout_s6_10;
            fVar30 = extraout_s7_10;
          }
          bVar21 = *(int *)(iVar18 + iVar6 * 4) == 0;
          if (!bVar21) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (bVar21 || iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_85;
            uVar26 = extraout_s2_73;
            fVar22 = extraout_s3_73;
            fVar27 = extraout_s4_11;
            fVar28 = extraout_s5_11;
            fVar29 = extraout_s6_11;
            fVar30 = extraout_s7_11;
          }
          bVar21 = *(int *)(iVar18 + iVar6 * 4) == 0;
          if (!bVar21) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (bVar21 || iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_86;
            uVar26 = extraout_s2_74;
            fVar22 = extraout_s3_74;
            fVar27 = extraout_s4_12;
            fVar28 = extraout_s5_12;
            fVar29 = extraout_s6_12;
            fVar30 = extraout_s7_12;
          }
          iVar18 = *(int *)(iVar18 + iVar6 * 4);
          if ((iVar18 == 0) ||
             (__this_19.g = (float)uVar24, __this_19.r = (float)*(undefined4 *)(iVar18 + 0x48),
             __this_19.b = (float)uVar26, __this_19.a = fVar22, pvStackY_f0 = pvVar15,
             uStackY_ec = uVar2, uStackY_e8 = uVar23, uStackY_e4 = uVar25,
             UnityEngine.Color::_ctor(__this_19,fVar27,fVar28,fVar29,fVar30,&pvStackY_f0),
             pUVar17 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_02.g = (float)extraout_s1_87;
          color_02.r = (float)extraout_s0_61;
          color_02.b = (float)extraout_s2_75;
          color_02.a = extraout_s3_75;
          UIImage::SetColor(pUVar17,color_02,pvStackY_f0);
          iVar18 = *(int *)(iVar20 + 0x3c);
          if (iVar18 == 0) goto LAB_00227bdc;
          uVar24 = extraout_s1_88;
          uVar26 = extraout_s2_76;
          fVar22 = extraout_s3_76;
          fVar27 = extraout_s4_13;
          fVar28 = extraout_s5_13;
          fVar29 = extraout_s6_13;
          fVar30 = extraout_s7_13;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_89;
            uVar26 = extraout_s2_77;
            fVar22 = extraout_s3_77;
            fVar27 = extraout_s4_14;
            fVar28 = extraout_s5_14;
            fVar29 = extraout_s6_14;
            fVar30 = extraout_s7_14;
          }
          iVar9 = *(int *)(iVar18 + iVar6 * 4);
          if (iVar9 != 0) {
            iVar18 = *(int *)(iVar20 + 0x3c);
          }
          if (iVar9 == 0 || iVar18 == 0) goto LAB_00227bdc;
          pUVar17 = *(UIImage **)(iVar9 + 0x44);
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_s1_90;
            uVar26 = extraout_s2_78;
            fVar22 = extraout_s3_78;
            fVar27 = extraout_s4_15;
            fVar28 = extraout_s5_15;
            fVar29 = extraout_s6_15;
            fVar30 = extraout_s7_15;
          }
          iVar18 = *(int *)(iVar18 + iVar6 * 4);
          if ((iVar18 == 0) ||
             (__this_20.g = (float)uVar24, __this_20.r = (float)*(undefined4 *)(iVar18 + 0x48),
             __this_20.b = (float)uVar26, __this_20.a = fVar22, pvStackY_100 = pvVar15,
             uStackY_fc = uVar2, uStackY_f8 = uVar23, uStackY_f4 = uVar25,
             UnityEngine.Color::_ctor(__this_20,fVar27,fVar28,fVar29,fVar30,&pvStackY_100),
             pUVar17 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_03.g = (float)extraout_s1_91;
          color_03.r = (float)extraout_s0_62;
          color_03.b = (float)extraout_s2_79;
          color_03.a = extraout_s3_79;
          UIImage::SetColor(pUVar17,color_03,pvStackY_100);
          iVar18 = *(int *)(iVar20 + 0x3c);
          if (iVar18 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar18 + 0xc) <= pvVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this = *(WhoKillsWhoHUD **)(iVar18 + iVar6 * 4);
          if (__this == (WhoKillsWhoHUD *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),__this->mKilledImageRectArray);
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar20 + 0x50));
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar32 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          uVar32 = FloatVectorSub(unaff_d10,uVar32,2,0x20);
          uVar24 = (undefined4)((ulonglong)uVar32 >> 0x20);
          __this->mKilledImageRectArray = (void *)uVar32;
          uVar26 = extraout_s2_80;
          fVar22 = extraout_s3_80;
          fVar27 = extraout_s4_16;
          fVar28 = extraout_s5_16;
          fVar29 = extraout_s6_16;
          fVar30 = extraout_s7_16;
        }
      }
      iVar18 = iVar6 + -3;
      iVar6 = iVar6 + 1;
    } while (iVar18 < *(int *)(iVar20 + 0x4c));
  }
  return;
}
