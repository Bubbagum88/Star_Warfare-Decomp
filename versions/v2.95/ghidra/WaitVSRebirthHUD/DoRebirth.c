// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD__DoRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2226ac

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::DoRebirth(WaitVSRebirthHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Color __this_03;
  UnityEngine_Color color;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_01;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UnityEngine_Collider *pUVar13;
  undefined4 uVar14;
  void **ppvVar15;
  bool bVar16;
  byte bVar17;
  undefined4 uVar18;
  UnityEngine_Object *__this_06;
  System_String *pSVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_Transform *pUVar21;
  Player *__this_07;
  void **extraout_r0;
  float distance;
  PlayerRebirthRequest *__this_08;
  NetworkManager *__this_09;
  InGameUIScript *__this_10;
  int iVar22;
  GameApp *pGVar23;
  GameWorld *pGVar24;
  LocalPlayer *pLVar25;
  void *pvVar26;
  int iVar27;
  int iVar28;
  undefined4 extraout_r0_00;
  KillInfoLineHUD *__this_11;
  UnityEngine_Transform *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  code *UNRECOVERED_JUMPTABLE;
  void **ppvVar29;
  PlayerState *arg1;
  void **ppvVar30;
  int iVar31;
  void **ppvVar32;
  int unaff_r6;
  UIImage *pUVar33;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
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
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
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
  undefined4 uVar34;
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
  float fVar35;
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
  float fVar36;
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
  float fVar37;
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
  float fVar38;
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
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_q4 [16];
  undefined4 *puVar42;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar43;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined4 uStack_1c8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined1 auStack_198 [12];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_180;
  float fStack_170;
  float fStack_16c;
  UnityEngine_Collider *pUStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  UnityEngine_Transform UStack_14c;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  UnityEngine_RaycastHit UStack_134;
  undefined4 uStack_108;
  float fStack_104;
  float fStack_100;
  UnityEngine_Collider *pUStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  UnityEngine_Collider *pUStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  LocalPlayer *pLStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void **ppvStack_c0;
  void *pvStack_bc;
  void **ppvStack_b8;
  byte bStack_b4;
  void **ppvStack_b0;
  void **ppvStack_ac;
  void **ppvStack_a8;
  undefined4 *puStack_a4;
  void **ppvStack_a0;
  void **ppvStack_9c;
  void **ppvStack_98;
  undefined4 *puStack_94;
  void **ppvStack_90;
  void **ppvStack_8c;
  void **ppvStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 in_stack_ffffffd0;
  
  if (cRam0141e7c8 == '\x01') {
    iVar22 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar22 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar22;
    cRam0141e7c8 = '\x01';
  }
  __this->mUseMithril = true;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar23 == (GameApp *)0x0) ||
      (pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0), pGVar24 == (GameWorld *)0x0)) ||
     (pLVar25 = GameWorld::GetPlayer(pGVar24,(void *)0x0), cVar10 = cRam0141c4d8,
     pLVar25 == (LocalPlayer *)0x0)) {
    uVar43 = func_0x00e899f0();
    BattleHUD::HideUI((BattleHUD *)uVar43,(void *)((ulonglong)uVar43 >> 0x20));
    pvVar26 = ((BattleHUD *)uVar43)[1].monitor;
    if (pvVar26 == (void *)0x0) {
      return;
    }
    *(undefined1 *)((int)pvVar26 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar26 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar26 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar26 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar26 + 0x54) == (UIControl *)0x0) {
        uVar43 = func_0x00e899f0();
        BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar43,(void *)((ulonglong)uVar43 >> 0x20))
        ;
        if (((BattleHUD *)uVar43)->useProps != (UIProps *)0x0) {
          func_0x00e97d5c((int)register0x00000054 + -0x30,0xd);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffffd0 >> 0x20))((int)in_stack_ffffffd0);
          return;
        }
        iVar22 = func_0x00e899f0();
        iVar22 = *(int *)(iVar22 + 0x94);
        if (iVar22 == 0) {
          return;
        }
        uStack_80 = in_q4._0_8_;
        uStack_78 = in_q4._8_8_;
        if (0 < *(int *)(iVar22 + 0x4c)) {
          ppvVar29 = (void **)0x0;
          ppvVar32 = *(void ***)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          ppvVar30 = *(void ***)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar42 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar27 = 4;
          uVar18 = extraout_s1_09;
          uVar34 = extraout_s2_03;
          fVar35 = extraout_s3_02;
          fVar36 = extraout_s4_01;
          fVar37 = extraout_s5_03;
          fVar38 = extraout_s6;
          fVar39 = extraout_s7;
          do {
            iVar31 = *(int *)(iVar22 + 0x3c);
            if (iVar31 == 0) goto LAB_00227bdc;
            pvVar26 = (void *)(iVar27 + -4);
            if (*(void **)(iVar31 + 0xc) <= pvVar26) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar18 = extraout_s1_10;
              uVar34 = extraout_s2_04;
              fVar35 = extraout_s3_03;
              fVar36 = extraout_s4_02;
              fVar37 = extraout_s5_04;
              fVar38 = extraout_s6_00;
              fVar39 = extraout_s7_00;
            }
            if (*(int *)(iVar31 + iVar27 * 4) != 0) {
              iVar31 = *(int *)(iVar22 + 0x3c);
              if (iVar31 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = extraout_s1_11;
                uVar34 = extraout_s2_05;
                fVar35 = extraout_s3_04;
                fVar36 = extraout_s4_03;
                fVar37 = extraout_s5_05;
                fVar38 = extraout_s6_01;
                fVar39 = extraout_s7_01;
              }
              iVar28 = *(int *)(iVar31 + iVar27 * 4);
              if (iVar28 != 0) {
                unaff_r6 = *(int *)(iVar22 + 0x3c);
              }
              if (iVar28 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
              method_00 = *(void **)(unaff_r6 + 0xc);
              if (*(float *)(iVar28 + 0x48) <= 0.0) {
                if (method_00 <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  method_00 = extraout_r1_00;
                }
                __this_11 = *(KillInfoLineHUD **)(unaff_r6 + iVar27 * 4);
                if (__this_11 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy(__this_11,method_00);
                iVar31 = *(int *)(iVar22 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar18 = extraout_s1_29;
                uVar34 = extraout_s2_24;
                fVar35 = extraout_s3_23;
                fVar36 = extraout_s4_19;
                fVar37 = extraout_s5_21;
                fVar38 = extraout_s6_17;
                fVar39 = extraout_s7_17;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_30;
                  uVar34 = extraout_s2_25;
                  fVar35 = extraout_s3_24;
                  fVar36 = extraout_s4_20;
                  fVar37 = extraout_s5_22;
                  fVar38 = extraout_s6_18;
                  fVar39 = extraout_s7_18;
                }
                *(undefined4 *)(iVar31 + iVar27 * 4) = 0;
              }
              else {
                if (method_00 <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_12;
                  uVar34 = extraout_s2_06;
                  fVar35 = extraout_s3_05;
                  fVar36 = extraout_s4_04;
                  fVar37 = extraout_s5_06;
                  fVar38 = extraout_s6_02;
                  fVar39 = extraout_s7_02;
                }
                iVar28 = *(int *)(unaff_r6 + iVar27 * 4);
                if (iVar28 != 0) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (iVar28 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar28 + 0x3c);
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_13;
                  uVar34 = extraout_s2_07;
                  fVar35 = extraout_s3_06;
                  fVar36 = extraout_s4_05;
                  fVar37 = extraout_s5_07;
                  fVar38 = extraout_s6_03;
                  fVar39 = extraout_s7_03;
                }
                bVar16 = *(int *)(iVar31 + iVar27 * 4) == 0;
                if (!bVar16) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (bVar16 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_14;
                  uVar34 = extraout_s2_08;
                  fVar35 = extraout_s3_07;
                  fVar36 = extraout_s4_06;
                  fVar37 = extraout_s5_08;
                  fVar38 = extraout_s6_04;
                  fVar39 = extraout_s7_04;
                }
                bVar16 = *(int *)(iVar31 + iVar27 * 4) == 0;
                if (!bVar16) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (bVar16 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_15;
                  uVar34 = extraout_s2_09;
                  fVar35 = extraout_s3_08;
                  fVar36 = extraout_s4_07;
                  fVar37 = extraout_s5_09;
                  fVar38 = extraout_s6_05;
                  fVar39 = extraout_s7_05;
                }
                bVar16 = *(int *)(iVar31 + iVar27 * 4) == 0;
                if (!bVar16) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (bVar16 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_16;
                  uVar34 = extraout_s2_10;
                  fVar35 = extraout_s3_09;
                  fVar36 = extraout_s4_08;
                  fVar37 = extraout_s5_10;
                  fVar38 = extraout_s6_06;
                  fVar39 = extraout_s7_06;
                }
                iVar31 = *(int *)(iVar31 + iVar27 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                puStack_d0 = *(undefined4 **)(iVar31 + 0x48);
                pLStack_cc = (LocalPlayer *)0x0;
                __this_03.g = (float)uVar18;
                __this_03.r = (float)puStack_d0;
                __this_03.b = (float)uVar34;
                __this_03.a = fVar35;
                ppvStack_90 = ppvVar29;
                ppvStack_8c = ppvVar32;
                ppvStack_88 = ppvVar30;
                puStack_84 = puVar42;
                UnityEngine.Color::_ctor(__this_03,fVar36,fVar37,fVar38,fVar39,&ppvStack_90);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                puStack_d0 = puStack_84;
                pLStack_cc = (LocalPlayer *)0x0;
                color.g = (float)extraout_s1_17;
                color.r = (float)extraout_s0_03;
                color.b = (float)extraout_s2_11;
                color.a = extraout_s3_10;
                UIImage::SetColor(pUVar33,color,ppvStack_90);
                iVar31 = *(int *)(iVar22 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar18 = extraout_s1_18;
                uVar34 = extraout_s2_12;
                fVar35 = extraout_s3_11;
                fVar36 = extraout_s4_09;
                fVar37 = extraout_s5_11;
                fVar38 = extraout_s6_07;
                fVar39 = extraout_s7_07;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_19;
                  uVar34 = extraout_s2_13;
                  fVar35 = extraout_s3_12;
                  fVar36 = extraout_s4_10;
                  fVar37 = extraout_s5_12;
                  fVar38 = extraout_s6_08;
                  fVar39 = extraout_s7_08;
                }
                iVar28 = *(int *)(iVar31 + iVar27 * 4);
                if (iVar28 != 0) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (iVar28 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar28 + 0x40);
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_20;
                  uVar34 = extraout_s2_14;
                  fVar35 = extraout_s3_13;
                  fVar36 = extraout_s4_11;
                  fVar37 = extraout_s5_13;
                  fVar38 = extraout_s6_09;
                  fVar39 = extraout_s7_09;
                }
                bVar16 = *(int *)(iVar31 + iVar27 * 4) == 0;
                if (!bVar16) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (bVar16 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_21;
                  uVar34 = extraout_s2_15;
                  fVar35 = extraout_s3_14;
                  fVar36 = extraout_s4_12;
                  fVar37 = extraout_s5_14;
                  fVar38 = extraout_s6_10;
                  fVar39 = extraout_s7_10;
                }
                bVar16 = *(int *)(iVar31 + iVar27 * 4) == 0;
                if (!bVar16) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (bVar16 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_22;
                  uVar34 = extraout_s2_16;
                  fVar35 = extraout_s3_15;
                  fVar36 = extraout_s4_13;
                  fVar37 = extraout_s5_15;
                  fVar38 = extraout_s6_11;
                  fVar39 = extraout_s7_11;
                }
                bVar16 = *(int *)(iVar31 + iVar27 * 4) == 0;
                if (!bVar16) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (bVar16 || iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_23;
                  uVar34 = extraout_s2_17;
                  fVar35 = extraout_s3_16;
                  fVar36 = extraout_s4_14;
                  fVar37 = extraout_s5_16;
                  fVar38 = extraout_s6_12;
                  fVar39 = extraout_s7_12;
                }
                iVar31 = *(int *)(iVar31 + iVar27 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                puStack_d0 = *(undefined4 **)(iVar31 + 0x48);
                pLStack_cc = (LocalPlayer *)0x0;
                __this_04.g = (float)uVar18;
                __this_04.r = (float)puStack_d0;
                __this_04.b = (float)uVar34;
                __this_04.a = fVar35;
                ppvStack_a0 = ppvVar29;
                ppvStack_9c = ppvVar32;
                ppvStack_98 = ppvVar30;
                puStack_94 = puVar42;
                UnityEngine.Color::_ctor(__this_04,fVar36,fVar37,fVar38,fVar39,&ppvStack_a0);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                puStack_d0 = puStack_94;
                pLStack_cc = (LocalPlayer *)0x0;
                color_00.g = (float)extraout_s1_24;
                color_00.r = (float)extraout_s0_04;
                color_00.b = (float)extraout_s2_18;
                color_00.a = extraout_s3_17;
                UIImage::SetColor(pUVar33,color_00,ppvStack_a0);
                iVar31 = *(int *)(iVar22 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                uVar18 = extraout_s1_25;
                uVar34 = extraout_s2_19;
                fVar35 = extraout_s3_18;
                fVar36 = extraout_s4_15;
                fVar37 = extraout_s5_17;
                fVar38 = extraout_s6_13;
                fVar39 = extraout_s7_13;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_26;
                  uVar34 = extraout_s2_20;
                  fVar35 = extraout_s3_19;
                  fVar36 = extraout_s4_16;
                  fVar37 = extraout_s5_18;
                  fVar38 = extraout_s6_14;
                  fVar39 = extraout_s7_14;
                }
                iVar28 = *(int *)(iVar31 + iVar27 * 4);
                if (iVar28 != 0) {
                  iVar31 = *(int *)(iVar22 + 0x3c);
                }
                if (iVar28 == 0 || iVar31 == 0) goto LAB_00227bdc;
                pUVar33 = *(UIImage **)(iVar28 + 0x44);
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar18 = extraout_s1_27;
                  uVar34 = extraout_s2_21;
                  fVar35 = extraout_s3_20;
                  fVar36 = extraout_s4_17;
                  fVar37 = extraout_s5_19;
                  fVar38 = extraout_s6_15;
                  fVar39 = extraout_s7_15;
                }
                iVar31 = *(int *)(iVar31 + iVar27 * 4);
                if (iVar31 == 0) goto LAB_00227bdc;
                puStack_d0 = *(undefined4 **)(iVar31 + 0x48);
                pLStack_cc = (LocalPlayer *)0x0;
                __this_05.g = (float)uVar18;
                __this_05.r = (float)puStack_d0;
                __this_05.b = (float)uVar34;
                __this_05.a = fVar35;
                ppvStack_b0 = ppvVar29;
                ppvStack_ac = ppvVar32;
                ppvStack_a8 = ppvVar30;
                puStack_a4 = puVar42;
                UnityEngine.Color::_ctor(__this_05,fVar36,fVar37,fVar38,fVar39,&ppvStack_b0);
                if (pUVar33 == (UIImage *)0x0) goto LAB_00227bdc;
                puStack_d0 = puStack_a4;
                pLStack_cc = (LocalPlayer *)0x0;
                color_01.g = (float)extraout_s1_28;
                color_01.r = (float)extraout_s0_05;
                color_01.b = (float)extraout_s2_22;
                color_01.a = extraout_s3_21;
                UIImage::SetColor(pUVar33,color_01,ppvStack_b0);
                iVar31 = *(int *)(iVar22 + 0x3c);
                if (iVar31 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar31 + 0xc) <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(iVar31 + iVar27 * 4);
                if (unaff_r6 == 0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(unaff_r6 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar22 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar43 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
                uVar43 = FloatVectorSub(unaff_d10,uVar43,2,0x20);
                uVar18 = (undefined4)((ulonglong)uVar43 >> 0x20);
                *(int *)(unaff_r6 + 0x48) = (int)uVar43;
                uVar34 = extraout_s2_23;
                fVar35 = extraout_s3_22;
                fVar36 = extraout_s4_18;
                fVar37 = extraout_s5_20;
                fVar38 = extraout_s6_16;
                fVar39 = extraout_s7_16;
              }
            }
            iVar31 = iVar27 + -3;
            iVar27 = iVar27 + 1;
          } while (iVar31 < *(int *)(iVar22 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar26 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar26 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar26 + 0x5c) + 0x20) = 0;
    return;
  }
  uStack_80 = CONCAT44(PTR____gxx_personality_sj0_0127c070,(undefined4)uStack_80);
  uStack_78 = CONCAT44((int)register0x00000054 + -8,&UNK_01257fc8);
  pLStack_cc = pLVar25;
  func_0x00e0bfbc(&puStack_94);
  if (cVar10 == '\0') {
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar18;
    ppvStack_90 = (void **)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar18;
  }
  puVar4 = PTR_DAT_0127ccac;
  UStack_134.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_134.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_134.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  fStack_f4 = 0.0;
  UStack_134.m_Normal.y = 0.0;
  uStack_13c = 0;
  UStack_14c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  uStack_f8 = 0;
  UStack_134.m_Point.x = 0.0;
  uStack_138 = 0;
  UStack_134.m_Normal.z = UStack_134.m_Point.y;
  UStack_134.m_FaceID = (int)UStack_134.m_Point.z;
  UStack_134.m_Distance = UStack_134.m_Normal.x;
  UStack_134.m_UV.x = UStack_134.m_Point.y;
  UStack_134.m_UV.y = UStack_134.m_Point.z;
  UStack_134.m_Collider = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_104 = UStack_134.m_Point.y;
  fStack_100 = UStack_134.m_Point.z;
  pUStack_fc = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_e0 = UStack_134.m_Point.y;
  fStack_dc = UStack_134.m_Point.z;
  pUStack_d8 = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  if (pLStack_cc-><SendingRebirthRequest>k__BackingField != false) goto LAB_000742f4;
  iVar22 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97f1c();
    iVar22 = *(int *)puVar4;
  }
  ppvVar29 = (void **)0xffffffff;
  ppvStack_90 = (void **)0xffffffff;
  pvStack_c8 = UnityEngine.GameObject::FindGameObjectsWithTag
                         ((void *)0x0,*(System_String **)(*(int *)(iVar22 + 0x50) + 0x14),
                          (void *)0x0);
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97f1c();
  }
  ppvStack_90 = (void **)0xffffffff;
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 != (GameApp *)0x0) {
    ppvVar29 = (void **)0xffffffff;
    ppvStack_90 = (void **)0xffffffff;
    pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
    if (pGVar24 == (GameWorld *)0x0) goto LAB_0007431a;
    ppvStack_90 = (void **)0xffffffff;
    pvStack_c4 = GameWorld::GetRemotePlayers(pGVar24,(void *)0x0);
    if (pvStack_c8 != (void *)0x0) {
      ppvStack_90 = (void **)0xffffffff;
      ppvStack_c0 = (void **)UnityEngine.Random::Range
                                       ((void *)0x0,0,*(int *)((int)pvStack_c8 + 0xc),(void *)0x0);
      ppvStack_90 = (void **)0xffffffff;
      pvStack_bc = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
      ppvStack_90 = (void **)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvStack_bc,*(void **)PTR_DAT_0127cbac);
      uVar18 = extraout_s1;
      for (ppvVar29 = ppvStack_c0; pvVar26 = pvStack_c8,
          (int)ppvVar29 < (int)*(undefined1 **)((int)pvStack_c8 + 0xc);
          ppvVar29 = (void **)((int)ppvVar29 + 1)) {
        if (*(undefined1 **)((int)pvStack_c8 + 0xc) <= ppvVar29) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e89b48();
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e89944();
        }
        if (pvStack_bc == (void *)0x0) goto LAB_00074310;
        uVar18 = *(undefined4 *)((int)pvStack_c8 + (int)ppvVar29 * 4 + 0x10);
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x16,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,uVar18);
        uVar18 = extraout_s1_00;
      }
      if ((int)ppvStack_c0 < 1) {
        if (pvStack_bc == (void *)0x0) goto LAB_00074310;
      }
      else {
        ppvVar29 = (void **)0x0;
        do {
          if (*(undefined1 **)((int)pvStack_c8 + 0xc) <= ppvVar29) {
            ppvStack_90 = (void **)0xffffffff;
            func_0x00e89b48();
            ppvStack_90 = (void **)0xffffffff;
            func_0x00e89944();
          }
          if (pvStack_bc == (void *)0x0) goto LAB_00074310;
          uVar18 = *(undefined4 *)((int)pvVar26 + (int)ppvVar29 * 4 + 0x10);
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x16,pvStack_bc);
          ppvStack_90 = (void **)0xffffffff;
          (*(code *)*puStack_d0)(uStack_d4,uVar18);
          ppvVar29 = (void **)((int)ppvVar29 + 1);
          uVar18 = extraout_s1_01;
        } while ((int)ppvVar29 < (int)ppvStack_c0);
      }
      puVar9 = PTR_DAT_0127cc1c;
      puVar8 = PTR_DAT_0127cc0c;
      puVar7 = PTR_DAT_0127caf4;
      puVar6 = PTR_DAT_0127cae0;
      puVar5 = PTR_DAT_0127cacc;
      puVar3 = PTR_DAT_0127c314;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar40 = auVar2 << 0x40;
      ppvStack_ac = (void **)0xffffffff;
      ppvStack_a8 = (void **)0xffffffff;
      ppvStack_a0 = (void **)0x0;
      ppvVar29 = (void **)0x0;
      uStack_1c8 = 0;
      ppvStack_9c = (void **)0x0;
      while( true ) {
        puStack_a4 = auVar40._0_4_;
        ppvStack_90 = (void **)0xffffffff;
        ppvStack_98 = ppvVar29;
        func_0x00e97d5c(ppvStack_a0,uVar18,&uStack_d4,0x14,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        iVar22 = (*(code *)*puStack_d0)(uStack_d4);
        ppvVar32 = (void **)0xffffffff;
        if (iVar22 <= (int)ppvStack_9c) break;
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x1f,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        __this_06 = (UnityEngine_Object *)(*(code *)*puStack_d0)(uStack_d4,ppvStack_9c);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        ppvStack_90 = (void **)0xffffffff;
        pSVar19 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        iVar22 = *(int *)puVar8;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97f1c();
        }
        ppvVar29 = (void **)0x0;
        if (pSVar19 == (System_String *)0x0) goto LAB_00074310;
        ppvStack_90 = (void **)0xffffffff;
        bVar16 = System.String::StartsWith
                           (pSVar19,*(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 8),
                            (void *)0x0);
        ppvVar29 = ppvStack_98;
        auVar41._4_12_ = auVar40._4_12_;
        auVar41._0_4_ = puStack_a4;
        uVar18 = extraout_s1_02;
        auVar40 = auVar41;
        if (bVar16) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x1f,pvStack_bc);
          ppvStack_90 = (void **)0xffffffff;
          pUVar20 = (UnityEngine_GameObject *)(*(code *)*puStack_d0)(uStack_d4,ppvStack_9c);
          if (pUVar20 != (UnityEngine_GameObject *)0x0) {
            ppvStack_90 = (void **)0xffffffff;
            pUVar21 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
            pvVar26 = pvStack_c4;
            if (pUVar21 != (UnityEngine_Transform *)0x0) {
              ppvStack_90 = (void **)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_14c,pUVar21);
              ppvVar29 = (void **)0x0;
              uStack_154 = 0;
              uStack_158 = 0;
              uStack_150 = 0;
              ppvStack_90 = (void **)0xffffffff;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_158);
              ppvStack_90 = (void **)0xffffffff;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition(&uStack_164,UVar1,b,(void *)0x0);
              uVar11 = uStack_15c;
              uVar34 = uStack_160;
              uVar18 = uStack_164;
              if (pvVar26 != (void *)0x0) {
                ppvVar29 = &UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                ppvStack_90 = (void **)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar29,pvStack_c4);
                bStack_b4 = 0;
                pvStack_e4 = UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                fStack_e0 = fStack_170;
                fStack_dc = fStack_16c;
                pUStack_d8 = pUStack_168;
                ppvVar32 = (void **)0x461c3c00;
                do {
                  bStack_b4 = bStack_b4 & 1;
                  bVar17 = bStack_b4 ^ 1;
                  do {
                    ppvStack_b0 = ppvVar32;
                    do {
                      do {
                        do {
                          ppvStack_90 = (void **)0xe;
                          bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&pvStack_e4,*(void **)puVar5);
                          auVar41._0_4_ = ppvStack_b0;
                          if (!bVar16) {
                            ppvStack_90 = (void **)0xffffffff;
                            iVar22 = func_0x00e91990(*(undefined4 *)puVar7);
                            if (iVar22 == 0) goto LAB_00074310;
                            ppvStack_90 = (void **)0xffffffff;
                            func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar3);
                            ppvStack_90 = (void **)0xffffffff;
                            (*(code *)*puStack_d0)(uStack_d4);
                            ppvVar29 = (void **)0x0;
                            ppvVar30 = auVar41._0_4_;
                            uVar18 = extraout_s1_08;
                            if (bStack_b4 == 1) {
                              if ((float)puStack_a4 < (float)ppvVar30) {
                                ppvStack_ac = ppvStack_9c;
                                auVar40 = auVar41;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              ppvVar32 = ppvStack_9c;
                              if (225.0 <= (float)ppvVar30) goto LAB_00074184;
                              if ((float)ppvStack_a0 < (float)ppvVar30) {
                                ppvStack_a8 = ppvStack_9c;
                                ppvStack_a0 = ppvVar30;
                              }
                            }
                            auVar40._4_4_ = extraout_s5_02;
                            auVar40._0_4_ = puStack_a4;
                            auVar40._8_8_ = auVar41._8_8_;
                            goto LAB_00073cbc;
                          }
                          ppvStack_90 = (void **)0xf;
                          __this_07 = (Player *)
                                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                      get_Current(&pvStack_e4,*(void **)puVar6);
                        } while (__this_07 == (Player *)0x0);
                        ppvStack_90 = (void **)0x1;
                        bVar16 = Player::InPlayingState(__this_07,__this_07);
                      } while (!bVar16);
                      ppvStack_90 = (void **)0x2;
                      bVar16 = Player::IsSameTeam((Player *)pLStack_cc,__this_07,__this_07);
                    } while (bVar16);
                    pUVar21 = __this_07->playerTransform;
                    if (pUVar21 == (UnityEngine_Transform *)0x0) {
                      ppvStack_90 = (void **)0x3;
                      func_0x00e899f0();
                      pUVar21 = extraout_r1;
                    }
                    ppvStack_90 = (void **)0x4;
                    UVar1 = UnityEngine.Transform::get_position(&UStack_180,pUVar21);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    ppvStack_90 = (void **)0x5;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,&uStack_18c);
                    ppvVar29 = (void **)0x6;
                    ppvStack_90 = (void **)0x6;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(auStack_198,a,b_00,(void *)0x0);
                    ppvStack_90 = (void **)0x7;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1a4,UVar1,b_01,(void *)0x0);
                    pvStack_e8 = pvStack_19c;
                    uStack_f0 = uStack_1a4;
                    uStack_ec = uStack_1a0;
                    ppvStack_90 = (void **)0x8;
                    UnityEngine.Vector3::_ctor
                              (UVar1,x_01,b_01.y,b_01.z,
                               &UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                    ppvStack_90 = (void **)0x9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude
                              (__this_01,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                    ppvVar32 = ppvStack_b0;
                    if ((float)extraout_r0 < (float)ppvStack_b0) {
                      ppvVar32 = extraout_r0;
                    }
                    ppvStack_b8 = ppvVar32;
                  } while (((float)extraout_r0 < 2025.0 & bVar17) == 0);
                  ppvStack_90 = (void **)0xa;
                  __this_00.m_Direction.z = (float)uStack_ec;
                  __this_00.m_Direction.y = (float)uStack_f0;
                  __this_00.m_Origin.y = (float)uVar18;
                  __this_00.m_Origin.x = (float)&uStack_108;
                  __this_00.m_Direction.x = (float)uVar11;
                  __this_00.m_Origin.z = (float)uVar34;
                  direction.y = 2025.0;
                  direction.x = (float)extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)ppvVar32;
                  origin.z = (float)extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,pvStack_e8);
                  ppvStack_90 = (void **)0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,&uStack_f0);
                  fVar37 = fStack_f4;
                  uVar14 = uStack_f8;
                  pUVar13 = pUStack_fc;
                  fVar36 = fStack_100;
                  fVar35 = fStack_104;
                  uVar12 = uStack_108;
                  iVar22 = *(int *)puVar9;
                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                    ppvStack_90 = (void **)0xc;
                    func_0x00e97f1c();
                    iVar22 = *(int *)puVar9;
                  }
                  iVar22 = *(int *)(iVar22 + 0x50);
                  ppvStack_90 = (void **)0xd;
                  ppvVar29 = (void **)(1 << (*(uint *)(iVar22 + 8) & 0x1f));
                  ray.m_Direction.y = (float)uVar14;
                  ray.m_Direction.x = (float)pUVar13;
                  ray.m_Direction.z = fVar37;
                  ray.m_Origin.y = fVar35;
                  ray.m_Origin.x = (float)uVar12;
                  ray.m_Origin.z = fVar36;
                  bVar16 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,&UStack_134,distance,(int)distance,
                                      (void *)(1 << (*(uint *)(iVar22 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar22 + 4) & 0x1f) | (uint)ppvVar29))
                  ;
                  bStack_b4 = !bVar16 | bStack_b4;
                  ppvVar32 = ppvStack_b8;
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        ppvStack_9c = (void **)((int)ppvStack_9c + 1);
      }
LAB_00074184:
      ppvVar29 = ppvStack_a8;
      ppvVar15 = ppvStack_ac;
      ppvVar30 = ppvStack_c0;
      uVar18 = *(undefined4 *)((int)pvStack_c8 + 0xc);
      ppvStack_90 = (void **)0xffffffff;
      __this_08 = (PlayerRebirthRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
      ppvStack_90 = (void **)0xffffffff;
      if (ppvVar32 != (void **)0xffffffff) {
        ppvVar29 = ppvVar32;
      }
      if (ppvVar29 == (void **)0xffffffff) {
        ppvVar29 = ppvVar15;
      }
      if (ppvVar29 != (void **)0xffffffff) {
        ppvVar30 = (void **)((int)ppvVar30 + (int)ppvVar29);
      }
      bVar17 = func_0x00e0c25c(ppvVar30,uVar18);
      PlayerRebirthRequest::_ctor(__this_08,bVar17,(void *)0x0);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97f1c();
      }
      ppvStack_90 = (void **)0xffffffff;
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 != (GameApp *)0x0) {
        ppvVar29 = (void **)0xffffffff;
        ppvStack_90 = (void **)0xffffffff;
        __this_09 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
        if (__this_09 == (NetworkManager *)0x0) goto LAB_0007431a;
        ppvStack_90 = (void **)0xffffffff;
        NetworkManager::SendRequest(__this_09,__this_08,(void *)0x0);
        puVar4 = PTR_DAT_0127c380;
        pLStack_cc-><SendingRebirthRequest>k__BackingField = true;
        arg1 = pLStack_cc-><State>k__BackingField;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97f1c();
        }
        ppvStack_90 = (void **)0xffffffff;
        pSVar19 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfcc,arg1,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        pUVar20 = UnityEngine.GameObject::Find
                            ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        bVar16 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar16) goto LAB_000742f4;
        ppvVar29 = (void **)0x0;
        if (pUVar20 != (UnityEngine_GameObject *)0x0) {
          ppvStack_90 = (void **)0xffffffff;
          __this_10 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar20,*(void **)PTR_DAT_0127cb30);
          ppvStack_90 = (void **)0xffffffff;
          bVar16 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_10,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar16) {
LAB_000742f4:
            func_0x00e0bfa4(&puStack_94);
            return;
          }
          ppvVar29 = (void **)0x0;
          if (__this_10 != (InGameUIScript *)0x0) {
            ppvStack_90 = (void **)0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_10,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  ppvStack_90 = ppvVar29;
  func_0x00e899f0();
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_90 = (void **)0xffffffff;
  func_0x00047c54(uStack_1c8);
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
