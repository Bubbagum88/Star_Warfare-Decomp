// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void WhoKillsWhoHUD__UpdateAlpha (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x22387c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::UpdateAlpha(WhoKillsWhoHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  int iVar1;
  int iVar2;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *pvVar3;
  void *unaff_r6;
  UIImage *pUVar4;
  void *pvVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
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
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 uVar7;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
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
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_13;
  float in_s4;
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
  float fVar8;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float in_s5;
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
  float fVar9;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float in_s6;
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
  float fVar10;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float in_s7;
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
  float fVar11;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  void *pvVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar16;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (0 < __this->mMaxLineNumber) {
    pvVar12 = (void *)0x0;
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar1 = 4;
    do {
      pvVar3 = __this->mKillInfoArray;
      if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
      pvVar5 = (void *)(iVar1 + -4);
      if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
        func_0x00e89b48(*(void **)((int)pvVar3 + 0xc),method);
        func_0x00e89944();
        in_d1 = CONCAT44(extraout_s3,extraout_s2);
        method = extraout_r1;
        in_s1 = extraout_s1;
        in_s4 = extraout_s4;
        in_s5 = extraout_s5;
        in_s6 = extraout_s6;
        in_s7 = extraout_s7;
      }
      if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 == (void *)0x0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
          func_0x00e89b48(*(void **)((int)pvVar3 + 0xc),method);
          func_0x00e89944();
          in_d1 = CONCAT44(extraout_s3_00,extraout_s2_00);
          in_s1 = extraout_s1_00;
          in_s4 = extraout_s4_00;
          in_s5 = extraout_s5_00;
          in_s6 = extraout_s6_00;
          in_s7 = extraout_s7_00;
        }
        iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
        if (iVar2 != 0) {
          unaff_r6 = __this->mKillInfoArray;
        }
        if (iVar2 == 0 || unaff_r6 == (void *)0x0) goto LAB_00227bdc;
        method_00 = *(void **)((int)unaff_r6 + 0xc);
        if (*(float *)(iVar2 + 0x48) <= 0.0) {
          if (method_00 <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            method_00 = extraout_r1_00;
          }
          __this_03 = *(KillInfoLineHUD **)((int)unaff_r6 + iVar1 * 4);
          if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy(__this_03,method_00);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          in_s1 = extraout_s1_18;
          in_d1 = extraout_d1_05;
          in_s4 = extraout_s4_16;
          in_s5 = extraout_s5_16;
          in_s6 = extraout_s6_16;
          in_s7 = extraout_s7_16;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_13,extraout_s2_13);
            in_s1 = extraout_s1_19;
            in_s4 = extraout_s4_17;
            in_s5 = extraout_s5_17;
            in_s6 = extraout_s6_17;
            in_s7 = extraout_s7_17;
          }
          *(undefined4 *)((int)pvVar3 + iVar1 * 4) = 0;
        }
        else {
          if (method_00 <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_01,extraout_s2_01);
            in_s1 = extraout_s1_01;
            in_s4 = extraout_s4_01;
            in_s5 = extraout_s5_01;
            in_s6 = extraout_s6_01;
            in_s7 = extraout_s7_01;
          }
          iVar2 = *(int *)((int)unaff_r6 + iVar1 * 4);
          if (iVar2 != 0) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (iVar2 == 0 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          pUVar4 = *(UIImage **)(iVar2 + 0x3c);
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_02,extraout_s2_02);
            in_s1 = extraout_s1_02;
            in_s4 = extraout_s4_02;
            in_s5 = extraout_s5_02;
            in_s6 = extraout_s6_02;
            in_s7 = extraout_s7_02;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_03,extraout_s2_03);
            in_s1 = extraout_s1_03;
            in_s4 = extraout_s4_03;
            in_s5 = extraout_s5_03;
            in_s6 = extraout_s6_03;
            in_s7 = extraout_s7_03;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_04,extraout_s2_04);
            in_s1 = extraout_s1_04;
            in_s4 = extraout_s4_04;
            in_s5 = extraout_s5_04;
            in_s6 = extraout_s6_04;
            in_s7 = extraout_s7_04;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_05,extraout_s2_05);
            in_s1 = extraout_s1_05;
            in_s4 = extraout_s4_05;
            in_s5 = extraout_s5_05;
            in_s6 = extraout_s6_05;
            in_s7 = extraout_s7_05;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if ((iVar2 == 0) ||
             (__this_00.g = (float)in_s1, __this_00.r = (float)*(undefined4 *)(iVar2 + 0x48),
             __this_00.b = (float)(int)in_d1, __this_00.a = (float)(int)((ulonglong)in_d1 >> 0x20),
             pvStack_60 = pvVar12, uStack_5c = uVar13, uStack_58 = uVar14, uStack_54 = uVar15,
             UnityEngine.Color::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_60),
             pUVar4 == (UIImage *)0x0)) goto LAB_00227bdc;
          color.g = (float)extraout_s1_06;
          color.r = (float)extraout_s0;
          color.b = (float)(int)extraout_d1;
          color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
          UIImage::SetColor(pUVar4,color,pvStack_60);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          uVar7 = extraout_s1_07;
          uVar16 = extraout_d1_00;
          fVar8 = extraout_s4_06;
          fVar9 = extraout_s5_06;
          fVar10 = extraout_s6_06;
          fVar11 = extraout_s7_06;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_06,extraout_s2_06);
            uVar7 = extraout_s1_08;
            fVar8 = extraout_s4_07;
            fVar9 = extraout_s5_07;
            fVar10 = extraout_s6_07;
            fVar11 = extraout_s7_07;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if (iVar2 != 0) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (iVar2 == 0 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          pUVar4 = *(UIImage **)(iVar2 + 0x40);
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_07,extraout_s2_07);
            uVar7 = extraout_s1_09;
            fVar8 = extraout_s4_08;
            fVar9 = extraout_s5_08;
            fVar10 = extraout_s6_08;
            fVar11 = extraout_s7_08;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_08,extraout_s2_08);
            uVar7 = extraout_s1_10;
            fVar8 = extraout_s4_09;
            fVar9 = extraout_s5_09;
            fVar10 = extraout_s6_09;
            fVar11 = extraout_s7_09;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_09,extraout_s2_09);
            uVar7 = extraout_s1_11;
            fVar8 = extraout_s4_10;
            fVar9 = extraout_s5_10;
            fVar10 = extraout_s6_10;
            fVar11 = extraout_s7_10;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_10,extraout_s2_10);
            uVar7 = extraout_s1_12;
            fVar8 = extraout_s4_11;
            fVar9 = extraout_s5_11;
            fVar10 = extraout_s6_11;
            fVar11 = extraout_s7_11;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if ((iVar2 == 0) ||
             (__this_01.g = (float)uVar7, __this_01.r = (float)*(undefined4 *)(iVar2 + 0x48),
             __this_01.b = (float)(int)uVar16, __this_01.a = (float)(int)((ulonglong)uVar16 >> 0x20)
             , pvStack_70 = pvVar12, uStack_6c = uVar13, uStack_68 = uVar14, uStack_64 = uVar15,
             UnityEngine.Color::_ctor(__this_01,fVar8,fVar9,fVar10,fVar11,&pvStack_70),
             pUVar4 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_00.g = (float)extraout_s1_13;
          color_00.r = (float)extraout_s0_00;
          color_00.b = (float)(int)extraout_d1_01;
          color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
          UIImage::SetColor(pUVar4,color_00,pvStack_70);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          uVar7 = extraout_s1_14;
          uVar16 = extraout_d1_02;
          fVar8 = extraout_s4_12;
          fVar9 = extraout_s5_12;
          fVar10 = extraout_s6_12;
          fVar11 = extraout_s7_12;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_11,extraout_s2_11);
            uVar7 = extraout_s1_15;
            fVar8 = extraout_s4_13;
            fVar9 = extraout_s5_13;
            fVar10 = extraout_s6_13;
            fVar11 = extraout_s7_13;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if (iVar2 != 0) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (iVar2 == 0 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          pUVar4 = *(UIImage **)(iVar2 + 0x44);
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_12,extraout_s2_12);
            uVar7 = extraout_s1_16;
            fVar8 = extraout_s4_14;
            fVar9 = extraout_s5_14;
            fVar10 = extraout_s6_14;
            fVar11 = extraout_s7_14;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if ((iVar2 == 0) ||
             (__this_02.g = (float)uVar7, __this_02.r = (float)*(undefined4 *)(iVar2 + 0x48),
             __this_02.b = (float)(int)uVar16, __this_02.a = (float)(int)((ulonglong)uVar16 >> 0x20)
             , pvStack_80 = pvVar12, uStack_7c = uVar13, uStack_78 = uVar14, uStack_74 = uVar15,
             UnityEngine.Color::_ctor(__this_02,fVar8,fVar9,fVar10,fVar11,&pvStack_80),
             pUVar4 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_17;
          color_01.r = (float)extraout_s0_01;
          color_01.b = (float)(int)extraout_d1_03;
          color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
          UIImage::SetColor(pUVar4,color_01,pvStack_80);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(void **)((int)pvVar3 + iVar1 * 4);
          if (unaff_r6 == (void *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                               *(undefined4 *)((int)unaff_r6 + 0x48));
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->mFadeOutSpeed);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar16 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          uVar16 = FloatVectorSub(unaff_d10,uVar16,2,0x20);
          in_s1 = (undefined4)((ulonglong)uVar16 >> 0x20);
          *(int *)((int)unaff_r6 + 0x48) = (int)uVar16;
          in_d1 = extraout_d1_04;
          in_s4 = extraout_s4_15;
          in_s5 = extraout_s5_15;
          in_s6 = extraout_s6_15;
          in_s7 = extraout_s7_15;
        }
      }
      method = (void *)__this->mMaxLineNumber;
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < (int)method);
  }
  return;
}



// void WhoKillsWhoHUD___ctor (WhoKillsWhoHUD_o* __this, int32_t maxLineNumber, float fadeOutSpeed, int32_t frameIndex, int32_t vsFrameIndex, const MethodInfo* method);
// RVA 0x224b6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::_ctor
               (WhoKillsWhoHUD *__this,int maxLineNumber,float fadeOutSpeed,int frameIndex,
               int vsFrameIndex,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  WhoKillsWhoHUD *extraout_r0;
  void *pvVar6;
  undefined4 *puVar7;
  GameApp *__this_00;
  GameMode *__this_01;
  KillInfoLineHUD *__this_02;
  float fVar8;
  int extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar9;
  WhoKillsWhoHUD *pWVar10;
  int iVar11;
  int iVar12;
  WhoKillsWhoHUD *method_00;
  uint uVar13;
  int iVar14;
  WhoKillsWhoHUD *unaff_r10;
  WhoKillsWhoHUD *pWVar15;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s5;
  float fVar17;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s6;
  float fVar18;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s7;
  float fVar19;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 unaff_d12;
  undefined8 uVar22;
  undefined8 unaff_d13;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  WhoKillsWhoHUD *pWStackY_ec;
  WhoKillsWhoHUD *pWStackY_e8;
  float *pfStackY_e4;
  WhoKillsWhoHUD *pWStackY_e0;
  int iStackY_dc;
  int iStackY_d8;
  undefined4 uStackY_d4;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnitUI UStack_80;
  Anim *pAStack_68;
  Frame *pFStack_64;
  
  if (cRam0141e7d4 == '\0') {
    uVar4 = func_0x00e8e7f8(fadeOutSpeed,0x3d5);
    *(undefined4 *)PTR_DAT_0127edd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e7d4 = '\x01';
  }
  UStack_80.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_68 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_64 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = (WhoKillsWhoHUD *)&UStack_80.vModule;
  UStack_80.vModule = (void *)0x0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->mMaxLineNumber = maxLineNumber;
  __this->mFadeOutSpeed = (float)frameIndex;
  __this->mVsFrameIndex = (int)method;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pWVar10 = __this;
  if (pRVar5 != (Res2DManager *)0x0) {
    pWVar10 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pWVar10 != (WhoKillsWhoHUD *)0x0) {
    if (pWVar10->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar8 = (pWVar10->m_Rect).m_XMin;
    if (fVar8 != 0.0) {
      UVar16 = UnitUI::GetModulePositionRect
                         (&UStack_80,(int)fVar8,0,__this->mVsFrameIndex,(void *)0x5);
      UStack_80.vModule = UStack_80.klass;
      UStack_80.sDibInfo = UStack_80.monitor;
      pAStack_68 = UStack_80.vAnim;
      pFStack_64 = UStack_80.vFrame;
      UnityEngine.Rect::get_top(UVar16,method_00);
      iVar14 = __this->mMaxLineNumber;
      uVar4 = *(undefined4 *)PTR_DAT_0127edd8;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,iVar14);
      __this->mKillInfoArray = pvVar6;
      puVar2 = PTR_DAT_0127d814;
      iVar14 = __this->mMaxLineNumber;
      uVar4 = *(undefined4 *)PTR_DAT_0127d814;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,iVar14);
      __this->mKillerImageRectArray = pvVar6;
      uVar4 = *(undefined4 *)puVar2;
      iVar14 = __this->mMaxLineNumber;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,iVar14);
      __this->mWeaponImageRectArray = pvVar6;
      uVar4 = *(undefined4 *)puVar2;
      method_00 = (WhoKillsWhoHUD *)__this->mMaxLineNumber;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,method_00);
      __this->mKilledImageRectArray = pvVar6;
      unaff_r10 = extraout_r0;
      if (0 < __this->mMaxLineNumber) {
        uVar4 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uVar21 = CONCAT44(uVar4,0x42200000);
        uVar20 = CONCAT44(extraout_r0,extraout_r0);
        iStack_b4 = 0x10;
        uVar23 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3f4ccccd);
        UVar16._8_8_ = extraout_var._4_8_;
        UVar16.m_XMin = 40.0;
        UVar16.m_YMin = (float)uVar4;
        pWVar15 = (WhoKillsWhoHUD *)0x0;
        fVar8 = extraout_s4;
        fVar17 = extraout_s5;
        fVar18 = extraout_s6;
        fVar19 = extraout_s7;
        uVar22 = uVar21;
        do {
          pvVar6 = __this->mKillInfoArray;
          uVar25 = UVar16._0_8_;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          method = __this;
          unaff_r10 = __this;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            UVar16.m_XMin = (float)func_0x00e89944();
            UVar16.m_YMin = (float)extraout_var_00._0_4_;
            UVar16.m_Width = (float)extraout_var_00._4_4_;
            UVar16.m_Height = (float)extraout_var_00._8_4_;
            fVar8 = extraout_s4_00;
            fVar17 = extraout_s5_00;
            fVar18 = extraout_s6_00;
            fVar19 = extraout_s7_00;
          }
          *(undefined4 *)((int)pvVar6 + (int)pWVar15 * 4 + 0x10) = 0;
          pvVar6 = __this->mKillerImageRectArray;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            UVar16.m_XMin = (float)func_0x00e89944();
            UVar16.m_YMin = (float)extraout_var_01._0_4_;
            UVar16.m_Width = (float)extraout_var_01._4_4_;
            UVar16.m_Height = (float)extraout_var_01._8_4_;
            fVar8 = extraout_s4_01;
            fVar17 = extraout_s5_01;
            fVar18 = extraout_s6_01;
            fVar19 = extraout_s7_01;
          }
          method = (void *)uVar20;
          uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_90 = 0;
          UnityEngine.Rect::_ctor(UVar16,fVar8,fVar17,fVar18,fVar19,&uStack_90);
          puVar7 = (undefined4 *)(iStack_b4 + (int)pvVar6);
          *puVar7 = uStack_90;
          puVar7[1] = uStack_8c;
          puVar7[2] = uStack_88;
          puVar7[3] = uStack_84;
          pvVar6 = __this->mWeaponImageRectArray;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          method_00 = __this;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          fVar8 = extraout_s4_02;
          fVar17 = extraout_s5_02;
          fVar18 = extraout_s6_02;
          fVar19 = extraout_s7_02;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            UVar16.m_XMin = (float)func_0x00e89944();
            UVar16.m_YMin = (float)extraout_var_02._0_4_;
            UVar16.m_Width = (float)extraout_var_02._4_4_;
            UVar16.m_Height = (float)extraout_var_02._8_4_;
            fVar8 = extraout_s4_03;
            fVar17 = extraout_s5_03;
            fVar18 = extraout_s6_03;
            fVar19 = extraout_s7_03;
          }
          uVar24 = FloatVectorAdd(uVar22,0x40a0000040a00000,2);
          uVar24 = FloatVectorAdd(uVar24,0,2);
          uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_a0 = 0;
          UnityEngine.Rect::_ctor(UVar16,fVar8,fVar17,fVar18,fVar19,&uStack_a0);
          puVar7 = (undefined4 *)(iStack_b4 + (int)pvVar6);
          *puVar7 = uStack_a0;
          puVar7[1] = uStack_9c;
          puVar7[2] = uStack_98;
          puVar7[3] = uStack_94;
          pvVar6 = __this->mKilledImageRectArray;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          unaff_r10 = (WhoKillsWhoHUD *)((int)&pWVar15->klass + 1);
          fVar8 = extraout_s4_04;
          fVar17 = extraout_s5_04;
          fVar18 = extraout_s6_04;
          fVar19 = extraout_s7_04;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var_03;
            UVar16 = (UnityEngine_Rect)(auVar1 << 0x20);
            fVar8 = extraout_s4_05;
            fVar17 = extraout_s5_05;
            fVar18 = extraout_s6_05;
            fVar19 = extraout_s7_05;
          }
          uVar24 = FloatVectorAdd(uVar21,uVar24,2);
          __this_03._8_8_ = UVar16._8_8_;
          __this_03._0_8_ = FloatVectorAdd(uVar24,0,2);
          uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_b0 = 0;
          UnityEngine.Rect::_ctor(__this_03,fVar8,fVar17,fVar18,fVar19,&uStack_b0);
          UVar16._8_8_ = __this_03._8_8_;
          UVar16._0_8_ = FloatVectorMult(uVar25,uVar23,2,0x20);
          uVar25 = FloatVectorAdd(uVar25,0x4080000040800000,2);
          uVar21 = FloatVectorMult(uVar21,uVar23,2,0x20);
          uVar22 = FloatVectorMult(uVar22,uVar23,2,0x20);
          *(undefined8 *)((int)pvVar6 + iStack_b4) = CONCAT44(uStack_ac,uStack_b0);
          ((undefined8 *)((int)pvVar6 + iStack_b4))[1] = CONCAT44(uStack_a4,uStack_a8);
          iStack_b4 = iStack_b4 + 0x10;
          uVar20 = FloatVectorAdd(uVar25,uVar20,2);
          pWVar15 = unaff_r10;
          fVar8 = extraout_s4_06;
          fVar17 = extraout_s5_06;
          fVar18 = extraout_s6_06;
          fVar19 = extraout_s7_06;
        } while ((int)unaff_r10 < __this->mMaxLineNumber);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pWVar10 = __this;
      method = __this;
      if ((__this_00 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        __this->mIsTeamMode = bVar3;
        UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
        return;
      }
    }
  }
LAB_00228e9a:
  func_0x00e899f0();
  pvVar6 = pWVar10->klass;
  pvVar9 = pWVar10->monitor;
  iStackY_dc = pWVar10->m_Id;
  pfStackY_e4 = &(pWVar10->m_Rect).m_YMin;
  iStackY_d8 = (int)(pWVar10->m_Rect).m_XMin + -0x4c;
  uStackY_d4 = 0x228e9f;
  if (0 < *(int *)((int)pvVar6 + 0x4c)) {
    iVar14 = 4;
    iVar12 = extraout_r1;
    pWStackY_ec = method;
    pWStackY_e8 = unaff_r10;
    pWStackY_e0 = method_00;
    do {
      iVar11 = *(int *)((int)pvVar6 + 0x3c);
      if (iVar11 == 0) {
LAB_00228f1c:
        uVar22 = func_0x00e899f0();
        pvVar6 = (void *)((ulonglong)uVar22 >> 0x20);
        iVar14 = (int)uVar22;
        if (*(int *)(iVar14 + 0x4c) < 1) {
          return;
        }
        iVar12 = 4;
        goto LAB_00228f38;
      }
      if (*(uint *)(iVar11 + 0xc) <= iVar14 - 4U) {
        func_0x00e89b48(*(uint *)(iVar11 + 0xc),iVar12,pvVar9);
        func_0x00e89944();
      }
      if (*(int *)(iVar11 + iVar14 * 4) != 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) <= iVar14 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar12 + iVar14 * 4) != 0) {
            func_0x00e97d5c(&uStackY_f4,5);
            (*(code *)*puStackY_f0)(uStackY_f4);
            goto LAB_00228f08;
          }
        }
        goto LAB_00228f1c;
      }
LAB_00228f08:
      iVar12 = *(int *)((int)pvVar6 + 0x4c);
      pvVar9 = (void *)(iVar14 + -3);
      iVar14 = iVar14 + 1;
    } while ((int)pvVar9 < iVar12);
  }
  return;
LAB_00228f38:
  iVar11 = *(int *)(iVar14 + 0x3c);
  if (iVar11 == 0) goto LAB_00228f9e;
  uVar13 = iVar12 - 4;
  if (*(uint *)(iVar11 + 0xc) <= uVar13) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r1_00;
  }
  if (*(int *)(iVar11 + iVar12 * 4) != 0) {
    iVar11 = *(int *)(iVar14 + 0x3c);
    if (iVar11 == 0) {
LAB_00228f9e:
      iVar14 = func_0x00e899f0();
      *(undefined4 *)(iVar14 + 0x10) = 9;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar14);
      return;
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar6 = extraout_r1_01;
    }
    __this_02 = *(KillInfoLineHUD **)(iVar11 + iVar12 * 4);
    if (__this_02 == (KillInfoLineHUD *)0x0) goto LAB_00228f9e;
    KillInfoLineHUD::Destroy(__this_02,pvVar6);
    iVar11 = *(int *)(iVar14 + 0x3c);
    if (iVar11 == 0) goto LAB_00228f9e;
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar11 + iVar12 * 4) = 0;
  }
  pvVar6 = *(void **)(iVar14 + 0x4c);
  iVar11 = iVar12 + -3;
  iVar12 = iVar12 + 1;
  if ((int)pvVar6 <= iVar11) {
    return;
  }
  goto LAB_00228f38;
}



// void WhoKillsWhoHUD__Draw (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x224ea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Draw(WhoKillsWhoHUD *__this,void *method)

{
  KillInfoLineHUD *__this_00;
  int iVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (0 < __this->mMaxLineNumber) {
    iVar1 = 4;
    do {
      pvVar3 = __this->mKillInfoArray;
      if (pvVar3 == (void *)0x0) {
LAB_00228f1c:
        uVar6 = func_0x00e899f0();
        pvVar3 = (void *)((ulonglong)uVar6 >> 0x20);
        iVar1 = (int)uVar6;
        if (*(int *)(iVar1 + 0x4c) < 1) {
          return;
        }
        iVar2 = 4;
        goto LAB_00228f38;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 != (void *)0x0) {
          if (*(uint *)((int)pvVar3 + 0xc) <= iVar1 - 4U) {
            func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
            func_0x00e97d5c(&uStack_24,5);
            (*(code *)*puStack_20)(uStack_24);
            goto LAB_00228f08;
          }
        }
        goto LAB_00228f1c;
      }
LAB_00228f08:
      method = (void *)__this->mMaxLineNumber;
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < (int)method);
  }
  return;
LAB_00228f38:
  iVar4 = *(int *)(iVar1 + 0x3c);
  if (iVar4 == 0) goto LAB_00228f9e;
  uVar5 = iVar2 - 4;
  if (*(uint *)(iVar4 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar3 = extraout_r1_00;
  }
  if (*(int *)(iVar4 + iVar2 * 4) != 0) {
    iVar4 = *(int *)(iVar1 + 0x3c);
    if (iVar4 == 0) {
LAB_00228f9e:
      iVar1 = func_0x00e899f0();
      *(undefined4 *)(iVar1 + 0x10) = 9;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar1);
      return;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar3 = extraout_r1_01;
    }
    __this_00 = *(KillInfoLineHUD **)(iVar4 + iVar2 * 4);
    if (__this_00 == (KillInfoLineHUD *)0x0) goto LAB_00228f9e;
    KillInfoLineHUD::Destroy(__this_00,pvVar3);
    iVar4 = *(int *)(iVar1 + 0x3c);
    if (iVar4 == 0) goto LAB_00228f9e;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
  }
  pvVar3 = *(void **)(iVar1 + 0x4c);
  iVar4 = iVar2 + -3;
  iVar2 = iVar2 + 1;
  if ((int)pvVar3 <= iVar4) {
    return;
  }
  goto LAB_00228f38;
}



// void WhoKillsWhoHUD__Destroy (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x224f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Destroy(WhoKillsWhoHUD *__this,void *method)

{
  KillInfoLineHUD *__this_00;
  int iVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  if (0 < __this->mMaxLineNumber) {
    iVar1 = 4;
    do {
      pvVar3 = __this->mKillInfoArray;
      if (pvVar3 == (void *)0x0) goto LAB_00228f9e;
      uVar4 = iVar1 - 4;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 == (void *)0x0) {
LAB_00228f9e:
          iVar1 = func_0x00e899f0();
          *(undefined4 *)(iVar1 + 0x10) = 9;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar1);
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        __this_00 = *(KillInfoLineHUD **)((int)pvVar3 + iVar1 * 4);
        if (__this_00 == (KillInfoLineHUD *)0x0) goto LAB_00228f9e;
        KillInfoLineHUD::Destroy(__this_00,method);
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 == (void *)0x0) goto LAB_00228f9e;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar3 + iVar1 * 4) = 0;
      }
      method = (void *)__this->mMaxLineNumber;
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < (int)method);
  }
  return;
}



