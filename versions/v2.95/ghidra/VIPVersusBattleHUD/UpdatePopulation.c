// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusBattleHUD__UpdatePopulation (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x221fb8

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdatePopulation(VIPVersusBattleHUD *__this,void *method)

{
  undefined4 ******ppppppuVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Rect value_01;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_03;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_04;
  UnityEngine_Color color_05;
  UnityEngine_Color color_06;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [16];
  UIControl *pUVar4;
  undefined4 *******pppppppuVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  byte bVar10;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar13;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  undefined4 uVar14;
  Res2DManager *pRVar15;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  int iVar19;
  int iVar20;
  LocalPlayer *pLVar21;
  BattleHUD *__this_10;
  int iVar22;
  undefined4 extraout_r0_01;
  System_String *pSVar23;
  void *pvVar24;
  System_String *value_02;
  void *extraout_r1;
  float fVar25;
  UIControl *control;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *extraout_r1_00;
  undefined4 uVar26;
  code *UNRECOVERED_JUMPTABLE;
  int command;
  code *pcVar27;
  undefined4 uVar28;
  void *method_01;
  undefined8 *puVar29;
  undefined4 *__this_11;
  uint uVar30;
  UIImage *pUVar31;
  void *pvVar32;
  UIControl *pUVar33;
  undefined4 uVar34;
  UserState *ui;
  UserState *pUVar35;
  UINumeric *__this_12;
  int iVar36;
  undefined4 *puVar37;
  Player *unaff_r6;
  Player *pPVar38;
  int *piVar39;
  undefined4 *puVar40;
  undefined *unaff_r8;
  uint uVar41;
  UINumeric *unaff_r10;
  undefined1 *puVar42;
  undefined4 uVar43;
  float fVar44;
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
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float wparam;
  undefined4 uVar45;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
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
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  float lparam;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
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
  undefined4 uVar46;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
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
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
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
  float extraout_s4_19;
  float extraout_s4_20;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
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
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float fVar47;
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
  float fVar48;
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
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar52;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_138 [8];
  UIControl *pUStackY_130;
  UserState *pUStackY_12c;
  undefined4 *******pppppppuStackY_128;
  undefined4 uStackY_124;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  UINumeric *pUStack_10c;
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  UIImage UStack_cc;
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 ******ppppppuStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  ppppppuVar1 = (undefined4 ******)((int)register0x00000054 + -8);
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = auStackY_138 + 0x48;
  ui = (UserState *)(uint)bRam0141e7a4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b454;
  puStack_70 = &UNK_00226209;
  UStack_cc.m_ClipRect.m_YMin = (float)__this;
  ppppppuStack_74 = ppppppuVar1;
  __Unwind_SjLj_Register(&UStack_cc.m_TouchFingerId);
  if (ui == (UserState *)0x0) {
    ui = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    pPStack_90 = (Player *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141e7a4 = 1;
  }
  pUVar31 = (UIImage *)0xffffffff;
  UStack_cc.m_Rect.m_XMin = 0.0;
  UStack_cc.m_Rect.m_YMin = 0.0;
  UStack_cc.m_Rect.m_Width = 0.0;
  UStack_cc.m_Rect.m_Height = 0.0;
  pPStack_90 = (Player *)0xffffffff;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar38 = unaff_r6;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar32 = pRVar15->vUI;
    pUVar31 = (UIImage *)0x0;
    if (pvVar32 == (void *)0x0) {
LAB_00226436:
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar38 = unaff_r6;
    }
    else {
      if (*(int *)((int)pvVar32 + 0xc) == 0) {
        ui = (UserState *)0xffffffff;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e89b48();
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e89944();
      }
      UStack_cc.m_ClipRect.m_Width = *(float *)((int)pvVar32 + 0x10);
      if ((UnitUI *)UStack_cc.m_ClipRect.m_Width == (UnitUI *)0x0) {
LAB_0022641a:
        __Unwind_SjLj_Unregister(&UStack_cc.m_TouchFingerId);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pUVar31 = (UIImage *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 != (GameApp *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
        if (pGVar17 == (GameWorld *)0x0) goto LAB_00226436;
        pUVar31 = (UIImage *)0xffffffff;
        pPStack_90 = (Player *)0xffffffff;
        pvVar32 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
        if (pvVar32 != (void *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          pUVar31 = &UStack_cc;
          System.Collections.Generic.List<Cookie>::GetEnumerator(pUVar31,pvVar32);
          puVar7 = PTR_DAT_0127cae0;
          puVar6 = PTR_DAT_0127cacc;
          UStack_cc.m_SpriteSet = (void *)0x1;
          UStack_cc.m_Rect.m_XMin = (float)UStack_cc.klass;
          UStack_cc.m_Rect.m_YMin = (float)UStack_cc.monitor;
          UStack_cc.m_Rect.m_Width = (float)UStack_cc.m_Parent;
          UStack_cc.m_Rect.m_Height = (float)UStack_cc.m_Id;
          UStack_cc.m_ClipRect.m_Height = 0.0;
          do {
            pvVar32 = UStack_cc.m_SpriteSet;
            do {
              UStack_cc.m_SpriteSet = pvVar32;
              do {
                pPStack_90 = (Player *)0x3;
                bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&UStack_cc.m_Rect,*(void **)puVar6);
                if (!bVar9) {
                  unaff_r8 = (undefined *)0x0;
                  ui = (UserState *)0x1;
                  unaff_r6 = (Player *)0xffffffff;
                  pPStack_90 = (Player *)0xffffffff;
                  iVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  pPVar38 = unaff_r6;
                  if (iVar19 == 0) goto LAB_00226446;
                  pPStack_90 = (Player *)0xffffffff;
                  func_0x00e97d9c(&UStack_cc.m_Visible,0,*(undefined4 *)PTR_DAT_0127c314);
                  pPStack_90 = (Player *)0xffffffff;
                  (**(code **)UStack_cc.m_ClipRect.m_XMin)(UStack_cc._32_4_);
                  pUVar31 = (UIImage *)0x1;
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar31 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),
                                      (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                      (int)UStack_cc.m_SpriteSet + 5,(void *)0x0);
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::SetTexture(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),
                                      (UnitUI *)UStack_cc.m_ClipRect.m_Width,9,
                                      (int)UStack_cc.m_ClipRect.m_Height,(void *)0x0);
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8) == (UIImage *)0x0)
                  goto LAB_00226436;
                  pUVar31 = (UIImage *)0xffffffff;
                  ui = (UserState *)0x0;
                  unaff_r8 = (undefined *)
                             ((UnityEngine_Rect *)((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->
                             m_Height;
                  pPStack_90 = (Player *)0xffffffff;
                  value.m_YMin = (float)extraout_s1_09;
                  value.m_XMin = (float)extraout_s0_03;
                  value.m_Width = (float)extraout_s2_03;
                  value.m_Height = extraout_s3_02;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8),value,
                                    (void *)((UnityEngine_Rect *)
                                            ((int)UStack_cc.m_ClipRect.m_YMin + 0xf0))->m_XMin);
                  if (*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec) == (UIImage *)0x0)
                  goto LAB_00226440;
                  pPStack_90 = (Player *)0xffffffff;
                  value_00.m_YMin = (float)extraout_s1_10;
                  value_00.m_XMin = (float)extraout_s0_04;
                  value_00.m_Width = (float)extraout_s2_04;
                  value_00.m_Height = extraout_s3_03;
                  UIImage::set_Rect(*(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec),value_00,
                                    (void *)((UnityEngine_Rect *)
                                            ((int)UStack_cc.m_ClipRect.m_YMin + 0x100))->m_XMin);
                  unaff_r8 = PTR_DAT_0127ccd8;
                  pUVar31 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xe8);
                  iVar19 = *(int *)PTR_DAT_0127ccd8;
                  uVar14 = extraout_s0_05;
                  uVar34 = extraout_s1_11;
                  uVar26 = extraout_s2_05;
                  fVar44 = extraout_s3_04;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e97f1c();
                    iVar19 = *(int *)unaff_r8;
                    uVar14 = extraout_s0_06;
                    uVar34 = extraout_s1_12;
                    uVar26 = extraout_s2_06;
                    fVar44 = extraout_s3_05;
                  }
                  unaff_r6 = *(Player **)(*(int *)(iVar19 + 0x50) + 600);
                  if (unaff_r6 == (Player *)0x0) goto LAB_00226436;
                  ui = *(UserState **)((int)UStack_cc.m_ClipRect.m_YMin + 0x118);
                  if ((UserState *)unaff_r6->playerTransform <= ui) {
                    unaff_r10 = (UINumeric *)0xffffffff;
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89944();
                    uVar14 = extraout_s0_07;
                    uVar34 = extraout_s1_13;
                    uVar26 = extraout_s2_07;
                    fVar44 = extraout_s3_06;
                  }
                  if (pUVar31 == (UIImage *)0x0) goto LAB_00226436;
                  pPVar38 = (Player *)0xffffffff;
                  pPStack_90 = (Player *)0xffffffff;
                  color.g = (float)uVar34;
                  color.r = (float)uVar14;
                  color.b = (float)uVar26;
                  color.a = fVar44;
                  UIImage::SetColor(pUVar31,color,(&unaff_r6->cc)[(int)ui * 4]);
                  pUVar31 = *(UIImage **)((int)UStack_cc.m_ClipRect.m_YMin + 0xec);
                  ui = *(UserState **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                  if (ui == (UserState *)0x0) goto LAB_00226446;
                  unaff_r6 = *(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0x11c);
                  uVar14 = extraout_s0_08;
                  uVar34 = extraout_s1_14;
                  uVar26 = extraout_s2_08;
                  fVar44 = extraout_s3_07;
                  if (ui->serverVersion <= unaff_r6) {
                    unaff_r8 = (undefined *)0xffffffff;
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89b48();
                    pPStack_90 = (Player *)0xffffffff;
                    func_0x00e89944();
                    uVar14 = extraout_s0_09;
                    uVar34 = extraout_s1_15;
                    uVar26 = extraout_s2_09;
                    fVar44 = extraout_s3_08;
                  }
                  if (pUVar31 == (UIImage *)0x0) goto LAB_00226436;
                  pPStack_90 = (Player *)0xffffffff;
                  color_06.g = (float)uVar34;
                  color_06.r = (float)uVar14;
                  color_06.b = (float)uVar26;
                  color_06.a = fVar44;
                  UIImage::SetColor(pUVar31,color_06,(&ui->advertVersion)[(int)unaff_r6 * 4]);
                  goto LAB_0022641a;
                }
                pPStack_90 = (Player *)0x4;
                pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&UStack_cc.m_Rect,*(void **)puVar7);
              } while (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0);
              uVar52 = CONCAT44(pUVar18,*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc));
              if (*(Player **)((int)UStack_cc.m_ClipRect.m_YMin + 0xc) == (Player *)0x0) {
                pPStack_90 = (Player *)0x1;
                uVar52 = func_0x00e899f0();
              }
              pPStack_90 = (Player *)0x2;
              bVar9 = Player::IsSameTeam((Player *)uVar52,(Player *)((ulonglong)uVar52 >> 0x20),
                                         (void *)0x0);
              pvVar32 = (void *)((int)UStack_cc.m_SpriteSet + 1);
            } while (bVar9);
            UStack_cc.m_ClipRect.m_Height = (float)((int)UStack_cc.m_ClipRect.m_Height + 1);
          } while( true );
        }
      }
    }
  }
LAB_00226440:
  pPStack_90 = (Player *)pUVar31;
  func_0x00e899f0();
LAB_00226446:
  pPStack_90 = pPVar38;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar52 = __Unwind_SjLj_Resume();
  *(char *)((int)&pUVar31->klass + (int)((ulonglong)uVar52 >> 0x20)) = (char)uVar52;
  iVar19 = (int)uVar52 * 0x100;
  uStack_f4 = 0x226463;
  pUVar33 = (UIControl *)&cRam0141e7a8;
  puStack_110 = unaff_r8;
  pUStack_10c = unaff_r10;
  ppppppuStack_f8 = ppppppuVar1;
  if (cRam0141e7a8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    cRam0141e7a8 = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    ui = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && ui != (UserState *)0x0) {
    if (ui->serverVersion == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = ui->advertVersion;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pPVar38 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pPVar38 != (Player *)0x0) {
      if (pPVar38->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar9 = ui == (UserState *)0x0;
      if (!bVar9) {
        ui = (UserState *)pPVar38->pickupCash;
      }
      if (bVar9 || ui == (UserState *)0x0) {
        return;
      }
      if (*(Player **)(iVar19 + 0xc) != (Player *)0x0) {
        iVar20 = Player::get_Team(*(Player **)(iVar19 + 0xc),(void *)0x0);
        *(int *)(iVar19 + 0x118) = iVar20;
        if (*(Player **)(iVar19 + 0xc) != (Player *)0x0) {
          pPVar38 = *(Player **)(iVar19 + 0xc4);
          pUVar33 = (UIControl *)0x0;
          bVar10 = Player::GetSeatID(*(Player **)(iVar19 + 0xc),(void *)0x0);
          if (pPVar38 != (Player *)0x0) {
            UIImage::SetTexture((UIImage *)pPVar38,(UnitUI *)ui,1,(uint)bVar10,(void *)0x0);
            unaff_r8 = PTR_DAT_0127ccd8;
            unaff_r10 = *(UINumeric **)(iVar19 + 0xc4);
            iVar20 = *(int *)PTR_DAT_0127ccd8;
            uVar14 = extraout_s0_10;
            uVar34 = extraout_s1_16;
            uVar26 = extraout_s2_10;
            fVar44 = extraout_s3_09;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)unaff_r8;
              uVar14 = extraout_s0_11;
              uVar34 = extraout_s1_17;
              uVar26 = extraout_s2_11;
              fVar44 = extraout_s3_10;
            }
            pUVar35 = *(UserState **)(*(int *)(iVar20 + 0x50) + 600);
            ui = pUVar35;
            if (pUVar35 != (UserState *)0x0) {
              pPVar38 = *(Player **)(iVar19 + 0x118);
              if (pUVar35->serverVersion <= pPVar38) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = extraout_s0_12;
                uVar34 = extraout_s1_18;
                uVar26 = extraout_s2_12;
                fVar44 = extraout_s3_11;
              }
              if (unaff_r10 != (UINumeric *)0x0) {
                ui = (UserState *)0x0;
                color_00.g = (float)uVar34;
                color_00.r = (float)uVar14;
                color_00.b = (float)uVar26;
                color_00.a = fVar44;
                UIImage::SetColor((UIImage *)unaff_r10,color_00,
                                  (&pUVar35->advertVersion)[(int)pPVar38 * 4]);
                if (*(UIImage **)(iVar19 + 0xc4) != (UIImage *)0x0) {
                  pUVar33 = *(UIControl **)(iVar19 + 0xc0);
                  value_01.m_YMin = (float)extraout_s1_19;
                  value_01.m_XMin = (float)extraout_s0_13;
                  value_01.m_Width = (float)extraout_s2_13;
                  value_01.m_Height = extraout_s3_12;
                  UIImage::set_Rect(*(UIImage **)(iVar19 + 0xc4),value_01,*(void **)(iVar19 + 0xb4))
                  ;
                  pPVar38 = *(Player **)(iVar19 + 0x118);
                  *(uint *)(iVar19 + 0x11c) = (uint)(pPVar38 == (Player *)0x0);
                  iVar20 = *(int *)unaff_r8;
                  unaff_r10 = *(UINumeric **)(iVar19 + 0x110);
                  uVar14 = extraout_s0_14;
                  uVar34 = extraout_s1_20;
                  uVar26 = extraout_s2_14;
                  fVar44 = extraout_s3_13;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pPVar38 = *(Player **)(iVar19 + 0x118);
                    iVar20 = *(int *)unaff_r8;
                    uVar14 = extraout_s0_15;
                    uVar34 = extraout_s1_21;
                    uVar26 = extraout_s2_15;
                    fVar44 = extraout_s3_14;
                  }
                  ui = *(UserState **)(*(int *)(iVar20 + 0x50) + 600);
                  if (ui != (UserState *)0x0) {
                    if (ui->serverVersion <= pPVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar14 = extraout_s0_16;
                      uVar34 = extraout_s1_22;
                      uVar26 = extraout_s2_16;
                      fVar44 = extraout_s3_15;
                    }
                    if (unaff_r10 != (UINumeric *)0x0) {
                      color_01.g = (float)uVar34;
                      color_01.r = (float)uVar14;
                      color_01.b = (float)uVar26;
                      color_01.a = fVar44;
                      UINumeric::SetColor(unaff_r10,color_01,(&ui->advertVersion)[(int)pPVar38 * 4])
                      ;
                      pPVar38 = *(Player **)(*(int *)(*(int *)unaff_r8 + 0x50) + 600);
                      if (pPVar38 != (Player *)0x0) {
                        __this_12 = *(UINumeric **)(iVar19 + 0x114);
                        pUVar33 = *(UIControl **)(iVar19 + 0x11c);
                        uVar14 = extraout_s0_17;
                        uVar34 = extraout_s1_23;
                        uVar26 = extraout_s2_17;
                        fVar44 = extraout_s3_16;
                        if ((UIControl *)pPVar38->playerTransform <= pUVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar14 = extraout_s0_18;
                          uVar34 = extraout_s1_24;
                          uVar26 = extraout_s2_18;
                          fVar44 = extraout_s3_17;
                        }
                        ui = (UserState *)0x0;
                        if (__this_12 != (UINumeric *)0x0) {
                          color_05.g = (float)uVar34;
                          color_05.r = (float)uVar14;
                          color_05.b = (float)uVar26;
                          color_05.a = fVar44;
                          UINumeric::SetColor(__this_12,color_05,(&pPVar38->cc)[(int)pUVar33 * 4]);
                          func_0x00e97d5c(&uStack_118,0x16,iVar19);
                          (*(code *)*puStack_114)(uStack_118);
                          if (*(int *)(iVar19 + 0x98) == 0) {
                            return;
                          }
                          *(undefined1 *)(*(int *)(iVar19 + 0x98) + 0x6d) = 1;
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
      }
    }
  }
  pUVar35 = (UserState *)func_0x00e899f0();
  uStackY_124 = 0x226681;
  pppppppuVar5 = &pppppppuStackY_128;
  puVar42 = auStackY_138;
  pUStackY_130 = pUVar33;
  pUStackY_12c = ui;
  pppppppuStackY_128 = &ppppppuStack_f8;
  BattleHUD::HandleEvent((BattleHUD *)pUVar35,control,command,wparam,lparam,method_01);
  pUVar33 = *(UIControl **)&(pUVar35->soloSuccBossTime).ticks._ticks;
  if (control != pUVar33) {
    return;
  }
  if (pUVar33 == (UIControl *)0x0) {
    uVar14 = 0x2266ad;
    pUVar33 = (UIControl *)func_0x00e899f0();
    pUVar4 = control;
  }
  else {
    puVar42 = auStackY_138 + 0x18;
    uVar14 = uStackY_124;
    pUVar4 = pUStackY_130;
    pUVar35 = pUStackY_12c;
    pppppppuVar5 = pppppppuStackY_128;
  }
  *(undefined4 *)(puVar42 + -4) = uVar14;
  *(undefined4 ********)(puVar42 + -8) = pppppppuVar5;
  *(UserState **)(puVar42 + -0xc) = pUVar35;
  *(UIControl **)(puVar42 + -0x10) = pUVar4;
  if (cRam0141e7c8 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)&pUVar33[2].monitor = 1;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar16 == (GameApp *)0x0) ||
      (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 == (GameWorld *)0x0)) ||
     (pLVar21 = GameWorld::GetPlayer(pGVar17,(void *)0x0), pLVar21 == (LocalPlayer *)0x0)) {
    uVar52 = func_0x00e899f0();
    *(undefined4 *)(puVar42 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar42 + -0x18) = puVar42 + -8;
    *(UIControl **)(puVar42 + -0x1c) = pUVar33;
    BattleHUD::HideUI((BattleHUD *)uVar52,(void *)((ulonglong)uVar52 >> 0x20));
    pvVar32 = ((BattleHUD *)uVar52)[1].monitor;
    if (pvVar32 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar42 + -0x14) = *(undefined4 *)(puVar42 + -0x14);
    *(int *)(puVar42 + -0x18) = *(int *)(puVar42 + -0x18);
    *(int *)(puVar42 + -0x1c) = *(int *)(puVar42 + -0x1c);
    *(undefined1 *)((int)pvVar32 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar32 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar32 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar32 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar32 + 0x54) == (UIControl *)0x0) {
        uVar52 = func_0x00e899f0();
        __this_10 = (BattleHUD *)uVar52;
        *(undefined4 *)(puVar42 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar42 + -0x24) = puVar42 + -0x18;
        *(void **)(puVar42 + -0x28) = pvVar32;
        BattleHUD::HideUIWhenWaitingRebirth(__this_10,(void *)((ulonglong)uVar52 >> 0x20));
        if (__this_10->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar42 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar42 + -0x2c))(*(undefined4 *)(puVar42 + -0x30));
          return;
        }
        iVar20 = func_0x00e899f0();
        iVar20 = *(int *)(iVar20 + 0x94);
        if (iVar20 == 0) {
          return;
        }
        *(undefined4 *)(puVar42 + -0x34) = 0x226805;
        *(undefined1 **)(puVar42 + -0x38) = puVar42 + -0x24;
        *(Player **)(puVar42 + -0x3c) = pPVar38;
        *(char **)(puVar42 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar42 + -0x44) = __this_10;
        *(int *)(puVar42 + -0x48) = iVar19;
        *(UINumeric **)(puVar42 + -0x4c) = unaff_r10;
        *(undefined **)(puVar42 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar42 + -0x58) = unaff_d14;
        puVar29 = (undefined8 *)((uint)(puVar42 + -0x80) & 0xfffffff0);
        *puVar29 = in_q4._0_8_;
        puVar29[1] = in_q4._8_8_;
        puVar29[2] = unaff_d10;
        puVar29[3] = unaff_d11;
        puVar29[4] = unaff_d12;
        if (0 < *(int *)(iVar20 + 0x4c)) {
          uVar14 = 0;
          uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar19 = 4;
          uVar43 = extraout_s1_25;
          uVar46 = extraout_s2_19;
          fVar44 = extraout_s3_18;
          fVar25 = extraout_s4_01;
          fVar47 = extraout_s5_03;
          fVar48 = extraout_s6;
          fVar49 = extraout_s7;
          do {
            iVar36 = *(int *)(iVar20 + 0x3c);
            if (iVar36 == 0) goto LAB_00227bdc;
            pUVar12 = (UnityEngine_Transform *)(iVar19 + -4);
            if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar43 = extraout_s1_26;
              uVar46 = extraout_s2_20;
              fVar44 = extraout_s3_19;
              fVar25 = extraout_s4_02;
              fVar47 = extraout_s5_04;
              fVar48 = extraout_s6_00;
              fVar49 = extraout_s7_00;
            }
            if (*(int *)(iVar36 + iVar19 * 4) != 0) {
              iVar36 = *(int *)(iVar20 + 0x3c);
              if (iVar36 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar43 = extraout_s1_27;
                uVar46 = extraout_s2_21;
                fVar44 = extraout_s3_20;
                fVar25 = extraout_s4_03;
                fVar47 = extraout_s5_05;
                fVar48 = extraout_s6_01;
                fVar49 = extraout_s7_01;
              }
              iVar22 = *(int *)(iVar36 + iVar19 * 4);
              if (iVar22 != 0) {
                pPVar38 = *(Player **)(iVar20 + 0x3c);
              }
              if (iVar22 == 0 || pPVar38 == (Player *)0x0) goto LAB_00227bdc;
              method_00 = pPVar38->playerTransform;
              if (*(float *)(iVar22 + 0x48) <= 0.0) {
                if (method_00 <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  method_00 = extraout_r1_00;
                }
                if ((&pPVar38->klass)[iVar19] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy((&pPVar38->klass)[iVar19],method_00);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_45;
                uVar46 = extraout_s2_40;
                fVar44 = extraout_s3_39;
                fVar25 = extraout_s4_19;
                fVar47 = extraout_s5_21;
                fVar48 = extraout_s6_17;
                fVar49 = extraout_s7_17;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_46;
                  uVar46 = extraout_s2_41;
                  fVar44 = extraout_s3_40;
                  fVar25 = extraout_s4_20;
                  fVar47 = extraout_s5_22;
                  fVar48 = extraout_s6_18;
                  fVar49 = extraout_s7_18;
                }
                *(undefined4 *)(iVar36 + iVar19 * 4) = 0;
              }
              else {
                if (method_00 <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_28;
                  uVar46 = extraout_s2_22;
                  fVar44 = extraout_s3_21;
                  fVar25 = extraout_s4_04;
                  fVar47 = extraout_s5_06;
                  fVar48 = extraout_s6_02;
                  fVar49 = extraout_s7_02;
                }
                pvVar32 = (&pPVar38->klass)[iVar19];
                if (pvVar32 != (void *)0x0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (pvVar32 == (void *)0x0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)((int)pvVar32 + 0x3c);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_29;
                  uVar46 = extraout_s2_23;
                  fVar44 = extraout_s3_22;
                  fVar25 = extraout_s4_05;
                  fVar47 = extraout_s5_07;
                  fVar48 = extraout_s6_03;
                  fVar49 = extraout_s7_03;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_30;
                  uVar46 = extraout_s2_24;
                  fVar44 = extraout_s3_23;
                  fVar25 = extraout_s4_06;
                  fVar47 = extraout_s5_08;
                  fVar48 = extraout_s6_04;
                  fVar49 = extraout_s7_04;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_31;
                  uVar46 = extraout_s2_25;
                  fVar44 = extraout_s3_24;
                  fVar25 = extraout_s4_07;
                  fVar47 = extraout_s5_09;
                  fVar48 = extraout_s6_05;
                  fVar49 = extraout_s7_05;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_32;
                  uVar46 = extraout_s2_26;
                  fVar44 = extraout_s3_25;
                  fVar25 = extraout_s4_08;
                  fVar47 = extraout_s5_10;
                  fVar48 = extraout_s6_06;
                  fVar49 = extraout_s7_06;
                }
                iVar36 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                *(undefined4 *)(puVar29 + -2) = uVar14;
                *(undefined4 *)((int)puVar29 - 0xc) = uVar34;
                *(undefined4 *)(puVar29 + -1) = uVar26;
                *(undefined4 *)((int)puVar29 - 4) = uVar28;
                *(undefined4 *)(puVar29 + -10) = uVar45;
                __this_03.g = (float)uVar43;
                __this_03.r = (float)uVar45;
                __this_03.b = (float)uVar46;
                __this_03.a = fVar44;
                UnityEngine.Color::_ctor(__this_03,fVar25,fVar47,fVar48,fVar49,puVar29 + -2);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar32 = *(void **)(puVar29 + -2);
                *(undefined4 *)(puVar29 + -10) = *(undefined4 *)((int)puVar29 - 4);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                color_02.g = (float)extraout_s1_33;
                color_02.r = (float)extraout_s0_19;
                color_02.b = (float)extraout_s2_27;
                color_02.a = extraout_s3_26;
                UIImage::SetColor(pUVar31,color_02,pvVar32);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_34;
                uVar46 = extraout_s2_28;
                fVar44 = extraout_s3_27;
                fVar25 = extraout_s4_09;
                fVar47 = extraout_s5_11;
                fVar48 = extraout_s6_07;
                fVar49 = extraout_s7_07;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_35;
                  uVar46 = extraout_s2_29;
                  fVar44 = extraout_s3_28;
                  fVar25 = extraout_s4_10;
                  fVar47 = extraout_s5_12;
                  fVar48 = extraout_s6_08;
                  fVar49 = extraout_s7_08;
                }
                iVar22 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar22 != 0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar22 + 0x40);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_36;
                  uVar46 = extraout_s2_30;
                  fVar44 = extraout_s3_29;
                  fVar25 = extraout_s4_11;
                  fVar47 = extraout_s5_13;
                  fVar48 = extraout_s6_09;
                  fVar49 = extraout_s7_09;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_37;
                  uVar46 = extraout_s2_31;
                  fVar44 = extraout_s3_30;
                  fVar25 = extraout_s4_12;
                  fVar47 = extraout_s5_14;
                  fVar48 = extraout_s6_10;
                  fVar49 = extraout_s7_10;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_38;
                  uVar46 = extraout_s2_32;
                  fVar44 = extraout_s3_31;
                  fVar25 = extraout_s4_13;
                  fVar47 = extraout_s5_15;
                  fVar48 = extraout_s6_11;
                  fVar49 = extraout_s7_11;
                }
                bVar9 = *(int *)(iVar36 + iVar19 * 4) == 0;
                if (!bVar9) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (bVar9 || iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_39;
                  uVar46 = extraout_s2_33;
                  fVar44 = extraout_s3_32;
                  fVar25 = extraout_s4_14;
                  fVar47 = extraout_s5_16;
                  fVar48 = extraout_s6_12;
                  fVar49 = extraout_s7_12;
                }
                iVar36 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                *(undefined4 *)(puVar29 + -4) = uVar14;
                *(undefined4 *)((int)puVar29 - 0x1c) = uVar34;
                *(undefined4 *)(puVar29 + -3) = uVar26;
                *(undefined4 *)((int)puVar29 - 0x14) = uVar28;
                *(undefined4 *)(puVar29 + -10) = uVar45;
                __this_04.g = (float)uVar43;
                __this_04.r = (float)uVar45;
                __this_04.b = (float)uVar46;
                __this_04.a = fVar44;
                UnityEngine.Color::_ctor(__this_04,fVar25,fVar47,fVar48,fVar49,puVar29 + -4);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar32 = *(void **)(puVar29 + -4);
                *(undefined4 *)(puVar29 + -10) = *(undefined4 *)((int)puVar29 - 0x14);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                color_03.g = (float)extraout_s1_40;
                color_03.r = (float)extraout_s0_20;
                color_03.b = (float)extraout_s2_34;
                color_03.a = extraout_s3_33;
                UIImage::SetColor(pUVar31,color_03,pvVar32);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar43 = extraout_s1_41;
                uVar46 = extraout_s2_35;
                fVar44 = extraout_s3_34;
                fVar25 = extraout_s4_15;
                fVar47 = extraout_s5_17;
                fVar48 = extraout_s6_13;
                fVar49 = extraout_s7_13;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_42;
                  uVar46 = extraout_s2_36;
                  fVar44 = extraout_s3_35;
                  fVar25 = extraout_s4_16;
                  fVar47 = extraout_s5_18;
                  fVar48 = extraout_s6_14;
                  fVar49 = extraout_s7_14;
                }
                iVar22 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar22 != 0) {
                  iVar36 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar36 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar22 + 0x44);
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar43 = extraout_s1_43;
                  uVar46 = extraout_s2_37;
                  fVar44 = extraout_s3_36;
                  fVar25 = extraout_s4_17;
                  fVar47 = extraout_s5_19;
                  fVar48 = extraout_s6_15;
                  fVar49 = extraout_s7_15;
                }
                iVar36 = *(int *)(iVar36 + iVar19 * 4);
                if (iVar36 == 0) goto LAB_00227bdc;
                uVar45 = *(undefined4 *)(iVar36 + 0x48);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                *(undefined4 *)(puVar29 + -6) = uVar14;
                *(undefined4 *)((int)puVar29 - 0x2c) = uVar34;
                *(undefined4 *)(puVar29 + -5) = uVar26;
                *(undefined4 *)((int)puVar29 - 0x24) = uVar28;
                *(undefined4 *)(puVar29 + -10) = uVar45;
                __this_05.g = (float)uVar43;
                __this_05.r = (float)uVar45;
                __this_05.b = (float)uVar46;
                __this_05.a = fVar44;
                UnityEngine.Color::_ctor(__this_05,fVar25,fVar47,fVar48,fVar49,puVar29 + -6);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar32 = *(void **)(puVar29 + -6);
                *(undefined4 *)(puVar29 + -10) = *(undefined4 *)((int)puVar29 - 0x24);
                *(undefined4 *)((int)puVar29 - 0x4c) = 0;
                color_04.g = (float)extraout_s1_44;
                color_04.r = (float)extraout_s0_21;
                color_04.b = (float)extraout_s2_38;
                color_04.a = extraout_s3_37;
                UIImage::SetColor(pUVar31,color_04,pvVar32);
                iVar36 = *(int *)(iVar20 + 0x3c);
                if (iVar36 == 0) goto LAB_00227bdc;
                if (*(UnityEngine_Transform **)(iVar36 + 0xc) <= pUVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pPVar38 = *(Player **)(iVar36 + iVar19 * 4);
                if (pPVar38 == (Player *)0x0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pPVar38->playerSkill);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar20 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar52 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar52 = FloatVectorSub(unaff_d10,uVar52,2,0x20);
                uVar43 = (undefined4)((ulonglong)uVar52 >> 0x20);
                pPVar38->playerSkill = (PlayerSkill *)uVar52;
                uVar46 = extraout_s2_39;
                fVar44 = extraout_s3_38;
                fVar25 = extraout_s4_18;
                fVar47 = extraout_s5_20;
                fVar48 = extraout_s6_16;
                fVar49 = extraout_s7_16;
              }
            }
            iVar36 = iVar19 + -3;
            iVar19 = iVar19 + 1;
          } while (iVar36 < *(int *)(iVar20 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar32 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar32 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar32 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar14 = *(undefined4 *)(puVar42 + -0x10);
  iVar20 = *(int *)(puVar42 + -0xc);
  *(undefined4 *)(puVar42 + -4) = *(undefined4 *)(puVar42 + -4);
  *(undefined4 *)(puVar42 + -8) = *(undefined4 *)(puVar42 + -8);
  *(Player **)(puVar42 + -0xc) = pPVar38;
  *(int *)(puVar42 + -0x10) = iVar20;
  *(undefined4 *)(puVar42 + -0x14) = uVar14;
  *(int *)(puVar42 + -0x18) = iVar19;
  *(UINumeric **)(puVar42 + -0x1c) = unaff_r10;
  *(undefined **)(puVar42 + -0x20) = unaff_r8;
  puVar29 = (undefined8 *)((uint)(puVar42 + -0x60) & 0xfffffff0);
  *puVar29 = in_q4._0_8_;
  puVar29[1] = in_q4._8_8_;
  puVar29[2] = unaff_d10;
  puVar29[3] = unaff_d11;
  puVar29[4] = unaff_d12;
  puVar29[5] = unaff_d13;
  puVar29[6] = unaff_d14;
  puVar29[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar29 - 0x6c) = pLVar21;
  cVar8 = cRam0141c4d8;
  *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar29 - 0x14) = puVar42 + -8;
  *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0x3a;
  *(undefined **)(puVar29 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar29 - 0x34);
  if (cVar8 == '\0') {
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar14;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar14;
  }
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar29 + -0x15) = 0;
  *(undefined4 *)((int)puVar29 - 0xa4) = uVar14;
  *(undefined4 *)(puVar29 + -0x14) = uVar34;
  *(undefined4 *)((int)puVar29 - 0x9c) = uVar26;
  *(undefined4 *)(puVar29 + -0x17) = 0;
  *(undefined4 *)((int)puVar29 - 0xb4) = uVar14;
  *(undefined4 *)(puVar29 + -0x16) = uVar34;
  *(undefined4 *)((int)puVar29 - 0xac) = uVar26;
  *(undefined4 *)((int)puVar29 - 0x8c) = 0;
  *(undefined4 *)(puVar29 + -0x12) = 0;
  *(undefined4 *)((int)puVar29 - 0x94) = 0;
  *(undefined4 *)((int)puVar29 - 0xc4) = 0;
  *(undefined4 *)(puVar29 + -0x18) = uVar14;
  *(undefined4 *)((int)puVar29 - 0xbc) = uVar34;
  *(undefined4 *)(puVar29 + -0x17) = uVar26;
  *(undefined4 *)((int)puVar29 - 0xdc) = 0;
  *(undefined4 *)(puVar29 + -0x1c) = 0;
  *(undefined4 *)((int)puVar29 - 0x84) = 0;
  *(undefined4 *)(puVar29 + -0x10) = uVar14;
  *(undefined4 *)((int)puVar29 - 0x7c) = uVar34;
  *(undefined4 *)(puVar29 + -0xf) = uVar26;
  *(undefined4 *)(puVar29 + -0x11) = 0;
  *(undefined4 *)(puVar29 + -0x13) = 0;
  *(undefined4 *)((int)puVar29 - 0xd4) = 0;
  *(undefined4 *)(puVar29 + -0x1a) = uVar14;
  *(undefined4 *)((int)puVar29 - 0xcc) = uVar34;
  *(undefined4 *)(puVar29 + -0x19) = uVar26;
  *(undefined4 *)(puVar29 + -0x1b) = 0;
  puVar6 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar29 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar19 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar19 = *(int *)puVar6;
  }
  __this_11 = (undefined4 *)0xffffffff;
  pSVar23 = *(System_String **)(*(int *)(iVar19 + 0x50) + 0x14);
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  pvVar32 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar23,(void *)0x0);
  *(void **)(puVar29 + -0xd) = pvVar32;
  puVar6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    __this_11 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (pGVar17 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
    pvVar32 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
    *(void **)((int)puVar29 - 100) = pvVar32;
    if (*(int *)(puVar29 + -0xd) != 0) {
      iVar19 = *(int *)(*(int *)(puVar29 + -0xd) + 0xc);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      iVar19 = UnityEngine.Random::Range((void *)0x0,0,iVar19,(void *)0x0);
      *(int *)(puVar29 + -0xc) = iVar19;
      uVar14 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      uVar14 = func_0x00e919f4(uVar14);
      *(undefined4 *)((int)puVar29 - 0x5c) = uVar14;
      pvVar24 = *(void **)PTR_DAT_0127cbac;
      pvVar32 = *(void **)((int)puVar29 - 0x5c);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar32,pvVar24);
      uVar14 = extraout_s1;
      for (__this_11 = *(undefined4 **)(puVar29 + -0xc);
          (int)__this_11 < (int)*(undefined4 **)(*(int *)(puVar29 + -0xd) + 0xc);
          __this_11 = (undefined4 *)((int)__this_11 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar29 + -0xd) + 0xc) <= __this_11) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar29 - 0x5c) == 0) goto LAB_00074310;
        uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
        uVar34 = *(undefined4 *)(*(int *)(puVar29 + -0xd) + (int)__this_11 * 4 + 0x10);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar29 - 0x74,0x16,uVar14);
        uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
        pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        (*pcVar27)(uVar14,uVar34);
        uVar14 = extraout_s1_00;
      }
      if (*(int *)(puVar29 + -0xc) < 1) {
        *(undefined **)(puVar29 + -0x31) = puVar6;
        if (*(int *)((int)puVar29 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar29 + -0x31) = puVar6;
        iVar19 = *(int *)(puVar29 + -0xd);
        __this_11 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar29 + -0xd) + 0xc) <= __this_11) {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar29 - 0x5c) == 0) goto LAB_00074310;
          uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
          uVar34 = *(undefined4 *)(iVar19 + 0x10 + (int)__this_11 * 4);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar29 - 0x74,0x16,uVar14);
          uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
          pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          (*pcVar27)(uVar14,uVar34);
          __this_11 = (undefined4 *)((int)__this_11 + 1);
          uVar14 = extraout_s1_01;
        } while ((int)__this_11 < *(int *)(puVar29 + -0xc));
      }
      piVar39 = (int *)PTR_DAT_0127cc0c;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = in_q4._8_8_;
      auVar50 = auVar3 << 0x40;
      uVar34 = 0xffffffff;
      *(undefined **)((int)puVar29 - 0x16c) = PTR_DAT_0127cc0c;
      uVar26 = 0xffffffff;
      fVar44 = 0.0;
      __this_11 = (undefined4 *)0x0;
      *(undefined **)((int)puVar29 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar29 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar29 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar29 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar29 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar29 + -0x2d) = 0;
      *(undefined **)((int)puVar29 - 0x174) = PTR_DAT_0127c314;
      iVar19 = 0;
      while( true ) {
        iVar20 = (int)puVar29 - 0x74;
        *(int *)((int)puVar29 - 0x3c) = iVar19;
        *(undefined4 *)((int)puVar29 - 0x4c) = uVar34;
        *(undefined4 **)(puVar29 + -7) = __this_11;
        *(float *)(puVar29 + -8) = fVar44;
        *(int *)((int)puVar29 - 0x44) = auVar50._0_4_;
        *(undefined4 *)(puVar29 + -9) = uVar26;
        uVar34 = *(undefined4 *)((int)puVar29 - 0x5c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar44,uVar14,iVar20,0x14,uVar34);
        uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
        pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        iVar19 = (*pcVar27)(uVar14);
        puVar37 = (undefined4 *)0xffffffff;
        if (iVar19 <= *(int *)((int)puVar29 - 0x3c)) break;
        uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar20,0x1f,uVar14);
        uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
        pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
        uVar34 = *(undefined4 *)((int)puVar29 - 0x3c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar27)(uVar14,uVar34);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pSVar23 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar39 + 0xad) & 1) != 0) && (*(int *)(*piVar39 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_11 = (undefined4 *)0x0;
        if (pSVar23 == (System_String *)0x0) goto LAB_00074310;
        value_02 = *(System_String **)(*(int *)(*piVar39 + 0x50) + 8);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        bVar9 = System.String::StartsWith(pSVar23,value_02,(void *)0x0);
        uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
        uVar26 = *(undefined4 *)(puVar29 + -9);
        auVar51._4_12_ = auVar50._4_12_;
        auVar51._0_4_ = *(undefined4 *)((int)puVar29 - 0x44);
        fVar44 = *(float *)(puVar29 + -8);
        __this_11 = *(undefined4 **)(puVar29 + -7);
        uVar14 = extraout_s1_02;
        auVar50 = auVar51;
        if (bVar9) {
          uVar14 = *(undefined4 *)((int)puVar29 - 0x5c);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar20,0x1f,uVar14);
          uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
          pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
          uVar34 = *(undefined4 *)((int)puVar29 - 0x3c);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)(*pcVar27)(uVar14,uVar34);
          if (pUVar11 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
            if (pUVar12 != (UnityEngine_Transform *)0x0) {
              iVar19 = *(int *)((int)puVar29 - 100);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar29 - 0xec),pUVar12);
              __this_11 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar29 - 0xf4) = 0;
              *(undefined4 *)(puVar29 + -0x1f) = 0;
              *(undefined4 *)(puVar29 + -0x1e) = 0;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              *(undefined4 *)(puVar29 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar2,x,y,z,puVar29 + -0x1f);
              uVar14 = *(undefined4 *)((int)puVar29 - 0xe4);
              uVar26 = *(undefined4 *)((int)puVar29 - 0xf4);
              uVar34 = *(undefined4 *)(puVar29 + -0x1e);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              *(undefined4 *)(puVar29 + -0x3a) = uVar14;
              *(undefined4 *)((int)puVar29 - 0x1cc) = *(undefined4 *)(puVar29 + -0x1f);
              *(undefined4 *)(puVar29 + -0x39) = uVar26;
              *(undefined4 *)((int)puVar29 - 0x1c4) = uVar34;
              *(undefined4 *)(puVar29 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar2.y = (float)extraout_s1_03;
              UVar2.x = (float)extraout_s0;
              UVar2.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar29 - 0x104),UVar2,b,(void *)0x0);
              if (iVar19 != 0) {
                pvVar32 = *(void **)((int)puVar29 - 100);
                __this_11 = (undefined4 *)((int)puVar29 - 0x114);
                *(undefined4 *)(puVar29 + -0x2f) = *(undefined4 *)((int)puVar29 - 0x104);
                *(undefined4 *)((int)puVar29 - 0x17c) = *(undefined4 *)(puVar29 + -0x20);
                *(undefined4 *)(puVar29 + -0x30) = *(undefined4 *)((int)puVar29 - 0xfc);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_11,pvVar32);
                uVar14 = *(undefined4 *)(puVar29 + -0x22);
                uVar34 = *(undefined4 *)((int)puVar29 - 0x10c);
                uVar26 = *(undefined4 *)(puVar29 + -0x21);
                bVar10 = 0;
                *(undefined4 *)((int)puVar29 - 0x84) = *__this_11;
                *(undefined4 *)(puVar29 + -0x10) = uVar14;
                *(undefined4 *)((int)puVar29 - 0x7c) = uVar34;
                *(undefined4 *)(puVar29 + -0xf) = uVar26;
                uVar14 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar29 - 0x54) = bVar10 & 1;
                  *(uint *)((int)puVar29 - 0x184) = *(byte *)((int)puVar29 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar29 + -10) = uVar14;
                    do {
                      do {
                        do {
                          pvVar32 = (void *)**(undefined4 **)(puVar29 + -0x2b);
                          *(undefined4 *)(puVar29 + -6) = 0xe;
                          bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext((int)puVar29 - 0x84,pvVar32);
                          auVar51._0_4_ = *(undefined4 *)(puVar29 + -10);
                          if (!bVar9) {
                            piVar39 = *(int **)((int)puVar29 - 0x16c);
                            uVar14 = *(undefined4 *)(puVar29 + -0x10);
                            uVar34 = *(undefined4 *)((int)puVar29 - 0x7c);
                            uVar26 = *(undefined4 *)(puVar29 + -0xf);
                            uVar28 = **(undefined4 **)(puVar29 + -0x2e);
                            *(undefined4 *)((int)puVar29 - 0x154) =
                                 *(undefined4 *)((int)puVar29 - 0x84);
                            *(undefined4 *)(puVar29 + -0x2a) = uVar14;
                            *(undefined4 *)((int)puVar29 - 0x14c) = uVar34;
                            *(undefined4 *)(puVar29 + -0x29) = uVar26;
                            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                            iVar19 = func_0x00e91990(uVar28);
                            if (iVar19 == 0) goto LAB_00074310;
                            uVar14 = **(undefined4 **)((int)puVar29 - 0x174);
                            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar29 - 0x74,0,uVar14);
                            uVar14 = *(undefined4 *)((int)puVar29 - 0x74);
                            pcVar27 = (code *)**(undefined4 **)(puVar29 + -0xe);
                            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                            (*pcVar27)(uVar14);
                            __this_11 = (undefined4 *)0x0;
                            fVar25 = auVar51._0_4_;
                            uVar14 = extraout_s1_08;
                            if (*(char *)((int)puVar29 - 0x54) == '\x01') {
                              uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
                              uVar26 = *(undefined4 *)(puVar29 + -9);
                              uVar28 = *(undefined4 *)((int)puVar29 - 0x44);
                              fVar44 = *(float *)(puVar29 + -8);
                              if (*(float *)((int)puVar29 - 0x44) < fVar25) {
                                uVar26 = *(undefined4 *)(puVar29 + -9);
                                fVar44 = *(float *)(puVar29 + -8);
                                uVar34 = *(undefined4 *)((int)puVar29 - 0x3c);
                                auVar50 = auVar51;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar37 = *(undefined4 **)((int)puVar29 - 0x3c);
                              if (225.0 <= fVar25) goto LAB_00074184;
                              uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
                              uVar26 = *(undefined4 *)(puVar29 + -9);
                              uVar28 = *(undefined4 *)((int)puVar29 - 0x44);
                              fVar44 = *(float *)(puVar29 + -8);
                              if (*(float *)(puVar29 + -8) < fVar25) {
                                uVar34 = *(undefined4 *)((int)puVar29 - 0x4c);
                                uVar28 = *(undefined4 *)((int)puVar29 - 0x44);
                                uVar26 = *(undefined4 *)((int)puVar29 - 0x3c);
                                fVar44 = fVar25;
                              }
                            }
                            auVar50._4_4_ = extraout_s5_02;
                            auVar50._0_4_ = uVar28;
                            auVar50._8_8_ = auVar51._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar32 = (void *)**(undefined4 **)((int)puVar29 - 0x15c);
                          *(undefined4 *)(puVar29 + -6) = 0xf;
                          pPVar38 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar29 - 0x84,pvVar32);
                        } while (pPVar38 == (Player *)0x0);
                        *(undefined4 *)(puVar29 + -6) = 1;
                        *(Player **)(puVar29 + -0x2c) = pPVar38;
                        bVar9 = Player::InPlayingState(pPVar38,pPVar38);
                      } while (!bVar9);
                      pPVar38 = *(Player **)((int)puVar29 - 0x6c);
                      *(undefined4 *)(puVar29 + -6) = 2;
                      bVar9 = Player::IsSameTeam(pPVar38,*(Player **)(puVar29 + -0x2c),
                                                 *(Player **)(puVar29 + -0x2c));
                    } while (bVar9);
                    pvVar32 = *(void **)(*(int *)(puVar29 + -0x2c) + 0xc);
                    if (pvVar32 == (void *)0x0) {
                      *(undefined4 *)(puVar29 + -6) = 3;
                      func_0x00e899f0();
                      pvVar32 = extraout_r1;
                    }
                    *(undefined4 *)(puVar29 + -6) = 4;
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar29 + -0x24),pvVar32);
                    *(undefined4 *)(puVar29 + -0x25) = 0;
                    *(undefined4 *)((int)puVar29 - 300) = 0;
                    *(undefined4 *)((int)puVar29 - 0x124) = 0;
                    *(undefined4 *)(puVar29 + -6) = 5;
                    *(undefined4 *)(puVar29 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,(void *)((int)puVar29 - 300));
                    __this_11 = (undefined4 *)0x6;
                    uVar14 = *(undefined4 *)((int)puVar29 - 300);
                    uVar26 = *(undefined4 *)(puVar29 + -0x25);
                    uVar34 = *(undefined4 *)((int)puVar29 - 0x124);
                    *(undefined4 *)(puVar29 + -6) = 6;
                    *(undefined4 *)(puVar29 + -0x3a) = *(undefined4 *)(puVar29 + -0x23);
                    *(undefined4 *)((int)puVar29 - 0x1cc) = uVar14;
                    *(undefined4 *)(puVar29 + -0x39) = uVar26;
                    *(undefined4 *)((int)puVar29 - 0x1c4) = uVar34;
                    *(undefined4 *)(puVar29 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar2 = UnityEngine.Vector3::op_Addition(puVar29 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar29 + -6) = 7;
                    *(undefined4 *)(puVar29 + -0x3a) = *(undefined4 *)(puVar29 + -0x26);
                    *(undefined4 *)((int)puVar29 - 0x1cc) = *(undefined4 *)(puVar29 + -0x2f);
                    *(undefined4 *)(puVar29 + -0x39) = *(undefined4 *)((int)puVar29 - 0x17c);
                    *(undefined4 *)((int)puVar29 - 0x1c4) = *(undefined4 *)(puVar29 + -0x30);
                    *(undefined4 *)(puVar29 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar2 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar29 - 0x144),UVar2,b_01,(void *)0x0);
                    uVar14 = *(undefined4 *)((int)puVar29 - 0x144);
                    *(undefined4 *)(puVar29 + -0x11) = *(undefined4 *)((int)puVar29 - 0x13c);
                    *(undefined4 *)(puVar29 + -0x12) = uVar14;
                    *(undefined4 *)((int)puVar29 - 0x8c) = *(undefined4 *)(puVar29 + -0x28);
                    *(undefined4 *)(puVar29 + -6) = 8;
                    *(undefined4 *)(puVar29 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar2,x_01,b_01.y,b_01.z,puVar29 + -0x1c);
                    *(undefined4 *)(puVar29 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar29 + -0x1c);
                    fVar44 = *(float *)(puVar29 + -10);
                    if (extraout_r0 < *(float *)(puVar29 + -10)) {
                      fVar44 = extraout_r0;
                    }
                    *(float *)(puVar29 + -0xb) = fVar44;
                    uVar14 = *(undefined4 *)(puVar29 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar29 - 0x184)) == 0);
                  uVar34 = *(undefined4 *)((int)puVar29 - 0x8c);
                  uVar26 = *(undefined4 *)(puVar29 + -0x11);
                  *(undefined4 *)(puVar29 + -6) = 10;
                  *(undefined4 *)(puVar29 + -0x3a) = *(undefined4 *)(puVar29 + -0x12);
                  *(undefined4 *)((int)puVar29 - 0x1cc) = uVar34;
                  *(undefined4 *)(puVar29 + -0x39) = uVar26;
                  uVar34 = *(undefined4 *)(puVar29 + -0x2f);
                  uVar26 = *(undefined4 *)((int)puVar29 - 0x17c);
                  uVar28 = *(undefined4 *)(puVar29 + -0x30);
                  *(undefined4 *)((int)puVar29 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar34;
                  __this_00.m_Origin.x = (float)(puVar29 + -0x15);
                  __this_00.m_Direction.x = (float)uVar28;
                  __this_00.m_Origin.z = (float)uVar26;
                  __this_00.m_Direction._4_8_ = puVar29[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar14;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar29 + -0x39));
                  *(undefined4 *)(puVar29 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar29 + -0x12);
                  *(undefined4 *)(puVar29 + -0x2c) = extraout_r0_00;
                  uVar28 = *(undefined4 *)(puVar29 + -0x15);
                  iVar19 = **(int **)((int)puVar29 - 0x18c);
                  uVar14 = *(undefined4 *)((int)puVar29 - 0xa4);
                  fVar44 = *(float *)(puVar29 + -0x14);
                  uVar43 = *(undefined4 *)((int)puVar29 - 0x9c);
                  uVar34 = *(undefined4 *)((int)puVar29 - 0x94);
                  uVar26 = *(undefined4 *)(puVar29 + -0x13);
                  if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar29 + -0x34) = uVar34;
                    *(undefined4 *)((int)puVar29 - 0x19c) = uVar26;
                    *(undefined4 *)(puVar29 + -0x33) = uVar43;
                    iVar20 = *(int *)(iVar19 + 0x60);
                    *(float *)((int)puVar29 - 0x194) = fVar44;
                    *(undefined4 *)(puVar29 + -0x32) = uVar14;
                    *(undefined4 *)((int)puVar29 - 0x184) = uVar28;
                    if (iVar20 == 0) {
                      *(undefined4 *)(puVar29 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar19 = **(int **)((int)puVar29 - 0x18c);
                    }
                    uVar28 = *(undefined4 *)((int)puVar29 - 0x184);
                    uVar14 = *(undefined4 *)(puVar29 + -0x32);
                    fVar44 = *(float *)((int)puVar29 - 0x194);
                    uVar34 = *(undefined4 *)(puVar29 + -0x34);
                    uVar26 = *(undefined4 *)((int)puVar29 - 0x19c);
                    uVar43 = *(undefined4 *)(puVar29 + -0x33);
                  }
                  iVar19 = *(int *)(iVar19 + 0x50);
                  fVar25 = *(float *)(puVar29 + -0x2c);
                  uVar30 = *(uint *)(iVar19 + 4);
                  uVar41 = *(uint *)(iVar19 + 8);
                  uVar13 = *(uint *)(iVar19 + 0x10);
                  *(undefined4 *)(puVar29 + -6) = 0xd;
                  *(undefined4 *)(puVar29 + -0x37) = 0;
                  __this_11 = (undefined4 *)(1 << (uVar41 & 0x1f));
                  *(uint *)((int)puVar29 - 0x1bc) =
                       1 << (uVar13 & 0x1f) | 1 << (uVar30 & 0x1f) | (uint)__this_11;
                  *(float *)(puVar29 + -0x38) = fVar25;
                  *(uint *)((int)puVar29 - 0x1c4) = (int)puVar29 - 0xd4;
                  *(undefined4 *)(puVar29 + -0x39) = uVar34;
                  *(undefined4 *)((int)puVar29 - 0x1cc) = uVar26;
                  *(undefined4 *)(puVar29 + -0x3a) = uVar43;
                  ray.m_Origin.y = (float)uVar14;
                  ray.m_Origin.x = (float)uVar28;
                  ray.m_Origin.z = fVar44;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar29 + -0x3a);
                  bVar9 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,
                                     *(UnityEngine_RaycastHit **)((int)puVar29 - 0x1c4),fVar25,
                                     *(int *)(puVar29 + -0x38),*(void **)((int)puVar29 - 0x1bc));
                  uVar14 = *(undefined4 *)(puVar29 + -0xb);
                  bVar10 = !bVar9 | *(byte *)((int)puVar29 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar19 = *(int *)((int)puVar29 - 0x3c) + 1;
      }
LAB_00074184:
      __this_11 = *(undefined4 **)(puVar29 + -9);
      puVar40 = *(undefined4 **)((int)puVar29 - 0x4c);
      iVar19 = *(int *)(puVar29 + -0xc);
      uVar34 = *(undefined4 *)(*(int *)(puVar29 + -0xd) + 0xc);
      uVar14 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar14);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      if (puVar37 != (undefined4 *)0xffffffff) {
        __this_11 = puVar37;
      }
      if (__this_11 == (undefined4 *)0xffffffff) {
        __this_11 = puVar40;
      }
      if (__this_11 != (undefined4 *)0xffffffff) {
        iVar19 = iVar19 + (int)__this_11;
      }
      bVar10 = func_0x00e0c25c(iVar19,uVar34);
      PlayerRebirthRequest::_ctor(__this_07,bVar10,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar29 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar29 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar16 != (GameApp *)0x0) {
        __this_11 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar29 - 0x6c) + 0x140) = 1;
        pvVar32 = *(void **)(*(int *)((int)puVar29 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar24 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pSVar23 = System.String::Concat((void *)0x0,pvVar24,pvVar32,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
        pSVar23 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        bVar9 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar9) goto LAB_000742f4;
        __this_11 = (undefined4 *)0x0;
        if (pUVar11 != (UnityEngine_GameObject *)0x0) {
          pvVar32 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar11,pvVar32);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          bVar9 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar9) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar29 - 0x34);
            return;
          }
          __this_11 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar29 + -6) = __this_11;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar29 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
