// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WaitVSRebirthHUD__DoAutoBalance (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x21b570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::DoAutoBalance(WaitVSRebirthHUD *__this,void *method)

{
  __this->mIsAutoBalanced = true;
  return;
}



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



// void WaitVSRebirthHUD__Hide (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x22274c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Hide(WaitVSRebirthHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *method_00;
  void *extraout_r1;
  int iVar4;
  int unaff_r6;
  UIImage *pUVar5;
  void *pvVar6;
  bool bVar7;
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
  undefined4 uVar8;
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
  float fVar9;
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
  float fVar10;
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
  float fVar11;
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
  float fVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar17;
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
  
  __this->mIsAutoBalanced = false;
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mBackgroundImage,false,(void *)0x0);
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mRespawnImage,false,(void *)0x0);
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mAutoBalanceImage,false,(void *)0x0);
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mCountdownNumeric,false,(void *)0x0);
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mNoMithrilImage,false,(void *)0x0);
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,false,(void *)0x0);
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
  }
  if (__this->mReviveButton != (UIClickButton *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mReviveButton,false,(void *)0x0);
    if (__this->mReviveButton == (UIClickButton *)0x0) {
      uVar17 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      pWStack_18 = __this;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      if (((BattleHUD *)uVar17)->useProps != (UIProps *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*puStack_1c)(uStack_20);
        return;
      }
      iVar1 = func_0x00e899f0();
      uVar17 = CONCAT44(extraout_s3,extraout_s2);
      iVar1 = *(int *)(iVar1 + 0x94);
      if (iVar1 == 0) {
        return;
      }
      if (0 < *(int *)(iVar1 + 0x4c)) {
        pvVar13 = (void *)0x0;
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar2 = 4;
        uVar8 = extraout_s1;
        fVar9 = extraout_s4;
        fVar10 = extraout_s5;
        fVar11 = extraout_s6;
        fVar12 = extraout_s7;
        do {
          iVar4 = *(int *)(iVar1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          pvVar6 = (void *)(iVar2 + -4);
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_00,extraout_s2_00);
            uVar8 = extraout_s1_00;
            fVar9 = extraout_s4_00;
            fVar10 = extraout_s5_00;
            fVar11 = extraout_s6_00;
            fVar12 = extraout_s7_00;
          }
          if (*(int *)(iVar4 + iVar2 * 4) != 0) {
            iVar4 = *(int *)(iVar1 + 0x3c);
            if (iVar4 == 0) {
LAB_00227bdc:
              func_0x00e899f0();
              return;
            }
            if (*(void **)(iVar4 + 0xc) <= pvVar6) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar17 = CONCAT44(extraout_s3_01,extraout_s2_01);
              uVar8 = extraout_s1_01;
              fVar9 = extraout_s4_01;
              fVar10 = extraout_s5_01;
              fVar11 = extraout_s6_01;
              fVar12 = extraout_s7_01;
            }
            iVar3 = *(int *)(iVar4 + iVar2 * 4);
            if (iVar3 != 0) {
              unaff_r6 = *(int *)(iVar1 + 0x3c);
            }
            if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            method_00 = *(void **)(unaff_r6 + 0xc);
            if (*(float *)(iVar3 + 0x48) <= 0.0) {
              if (method_00 <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                method_00 = extraout_r1;
              }
              __this_03 = *(KillInfoLineHUD **)(unaff_r6 + iVar2 * 4);
              if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
              KillInfoLineHUD::Destroy(__this_03,method_00);
              iVar4 = *(int *)(iVar1 + 0x3c);
              if (iVar4 == 0) goto LAB_00227bdc;
              uVar8 = extraout_s1_19;
              uVar17 = extraout_d1_05;
              fVar9 = extraout_s4_17;
              fVar10 = extraout_s5_17;
              fVar11 = extraout_s6_17;
              fVar12 = extraout_s7_17;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_14,extraout_s2_14);
                uVar8 = extraout_s1_20;
                fVar9 = extraout_s4_18;
                fVar10 = extraout_s5_18;
                fVar11 = extraout_s6_18;
                fVar12 = extraout_s7_18;
              }
              *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
            }
            else {
              if (method_00 <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_02,extraout_s2_02);
                uVar8 = extraout_s1_02;
                fVar9 = extraout_s4_02;
                fVar10 = extraout_s5_02;
                fVar11 = extraout_s6_02;
                fVar12 = extraout_s7_02;
              }
              iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
              pUVar5 = *(UIImage **)(iVar3 + 0x3c);
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_03,extraout_s2_03);
                uVar8 = extraout_s1_03;
                fVar9 = extraout_s4_03;
                fVar10 = extraout_s5_03;
                fVar11 = extraout_s6_03;
                fVar12 = extraout_s7_03;
              }
              bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
              if (!bVar7) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_04,extraout_s2_04);
                uVar8 = extraout_s1_04;
                fVar9 = extraout_s4_04;
                fVar10 = extraout_s5_04;
                fVar11 = extraout_s6_04;
                fVar12 = extraout_s7_04;
              }
              bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
              if (!bVar7) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_05,extraout_s2_05);
                uVar8 = extraout_s1_05;
                fVar9 = extraout_s4_05;
                fVar10 = extraout_s5_05;
                fVar11 = extraout_s6_05;
                fVar12 = extraout_s7_05;
              }
              bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
              if (!bVar7) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_06,extraout_s2_06);
                uVar8 = extraout_s1_06;
                fVar9 = extraout_s4_06;
                fVar10 = extraout_s5_06;
                fVar11 = extraout_s6_06;
                fVar12 = extraout_s7_06;
              }
              iVar4 = *(int *)(iVar4 + iVar2 * 4);
              if ((iVar4 == 0) ||
                 (__this_00.g = (float)uVar8, __this_00.r = (float)*(undefined4 *)(iVar4 + 0x48),
                 __this_00.b = (float)(int)uVar17,
                 __this_00.a = (float)(int)((ulonglong)uVar17 >> 0x20), pvStack_80 = pvVar13,
                 uStack_7c = uVar14, uStack_78 = uVar15, uStack_74 = uVar16,
                 UnityEngine.Color::_ctor(__this_00,fVar9,fVar10,fVar11,fVar12,&pvStack_80),
                 pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
              color.g = (float)extraout_s1_07;
              color.r = (float)extraout_s0;
              color.b = (float)(int)extraout_d1;
              color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
              UIImage::SetColor(pUVar5,color,pvStack_80);
              iVar4 = *(int *)(iVar1 + 0x3c);
              if (iVar4 == 0) goto LAB_00227bdc;
              uVar8 = extraout_s1_08;
              uVar17 = extraout_d1_00;
              fVar9 = extraout_s4_07;
              fVar10 = extraout_s5_07;
              fVar11 = extraout_s6_07;
              fVar12 = extraout_s7_07;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_07,extraout_s2_07);
                uVar8 = extraout_s1_09;
                fVar9 = extraout_s4_08;
                fVar10 = extraout_s5_08;
                fVar11 = extraout_s6_08;
                fVar12 = extraout_s7_08;
              }
              iVar3 = *(int *)(iVar4 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
              pUVar5 = *(UIImage **)(iVar3 + 0x40);
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_08,extraout_s2_08);
                uVar8 = extraout_s1_10;
                fVar9 = extraout_s4_09;
                fVar10 = extraout_s5_09;
                fVar11 = extraout_s6_09;
                fVar12 = extraout_s7_09;
              }
              bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
              if (!bVar7) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_09,extraout_s2_09);
                uVar8 = extraout_s1_11;
                fVar9 = extraout_s4_10;
                fVar10 = extraout_s5_10;
                fVar11 = extraout_s6_10;
                fVar12 = extraout_s7_10;
              }
              bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
              if (!bVar7) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_10,extraout_s2_10);
                uVar8 = extraout_s1_12;
                fVar9 = extraout_s4_11;
                fVar10 = extraout_s5_11;
                fVar11 = extraout_s6_11;
                fVar12 = extraout_s7_11;
              }
              bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
              if (!bVar7) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_11,extraout_s2_11);
                uVar8 = extraout_s1_13;
                fVar9 = extraout_s4_12;
                fVar10 = extraout_s5_12;
                fVar11 = extraout_s6_12;
                fVar12 = extraout_s7_12;
              }
              iVar4 = *(int *)(iVar4 + iVar2 * 4);
              if ((iVar4 == 0) ||
                 (__this_01.g = (float)uVar8, __this_01.r = (float)*(undefined4 *)(iVar4 + 0x48),
                 __this_01.b = (float)(int)uVar17,
                 __this_01.a = (float)(int)((ulonglong)uVar17 >> 0x20), pvStack_90 = pvVar13,
                 uStack_8c = uVar14, uStack_88 = uVar15, uStack_84 = uVar16,
                 UnityEngine.Color::_ctor(__this_01,fVar9,fVar10,fVar11,fVar12,&pvStack_90),
                 pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_00.g = (float)extraout_s1_14;
              color_00.r = (float)extraout_s0_00;
              color_00.b = (float)(int)extraout_d1_01;
              color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
              UIImage::SetColor(pUVar5,color_00,pvStack_90);
              iVar4 = *(int *)(iVar1 + 0x3c);
              if (iVar4 == 0) goto LAB_00227bdc;
              uVar8 = extraout_s1_15;
              uVar17 = extraout_d1_02;
              fVar9 = extraout_s4_13;
              fVar10 = extraout_s5_13;
              fVar11 = extraout_s6_13;
              fVar12 = extraout_s7_13;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_12,extraout_s2_12);
                uVar8 = extraout_s1_16;
                fVar9 = extraout_s4_14;
                fVar10 = extraout_s5_14;
                fVar11 = extraout_s6_14;
                fVar12 = extraout_s7_14;
              }
              iVar3 = *(int *)(iVar4 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar4 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
              pUVar5 = *(UIImage **)(iVar3 + 0x44);
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = CONCAT44(extraout_s3_13,extraout_s2_13);
                uVar8 = extraout_s1_17;
                fVar9 = extraout_s4_15;
                fVar10 = extraout_s5_15;
                fVar11 = extraout_s6_15;
                fVar12 = extraout_s7_15;
              }
              iVar4 = *(int *)(iVar4 + iVar2 * 4);
              if ((iVar4 == 0) ||
                 (__this_02.g = (float)uVar8, __this_02.r = (float)*(undefined4 *)(iVar4 + 0x48),
                 __this_02.b = (float)(int)uVar17,
                 __this_02.a = (float)(int)((ulonglong)uVar17 >> 0x20), pvStack_a0 = pvVar13,
                 uStack_9c = uVar14, uStack_98 = uVar15, uStack_94 = uVar16,
                 UnityEngine.Color::_ctor(__this_02,fVar9,fVar10,fVar11,fVar12,&pvStack_a0),
                 pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_01.g = (float)extraout_s1_18;
              color_01.r = (float)extraout_s0_01;
              color_01.b = (float)(int)extraout_d1_03;
              color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
              UIImage::SetColor(pUVar5,color_01,pvStack_a0);
              iVar4 = *(int *)(iVar1 + 0x3c);
              if (iVar4 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar4 + 0xc) <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar4 + iVar2 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50)
                                  );
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              uVar17 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar17;
              uVar17 = extraout_d1_04;
              fVar9 = extraout_s4_16;
              fVar10 = extraout_s5_16;
              fVar11 = extraout_s6_16;
              fVar12 = extraout_s7_16;
            }
          }
          iVar4 = iVar2 + -3;
          iVar2 = iVar2 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x4c));
      }
      return;
    }
    UIControl::set_Enable((UIControl *)__this->mReviveButton,false,(void *)0x0);
  }
  if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  __this->mRemainingTimesNumeric->m_Visible = false;
  return;
}



// void WaitVSRebirthHUD__SetCountdownValue (WaitVSRebirthHUD_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x222c98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::SetCountdownValue(WaitVSRebirthHUD *__this,System_String *time,void *method)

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
  short sVar2;
  Res2DManager *pRVar3;
  void *pvVar4;
  undefined4 uVar5;
  Lobby *pLVar6;
  VSClock *__this_21;
  void *pvVar7;
  System_String *pSVar8;
  float fVar9;
  KillInfoLineHUD *pKVar10;
  UIImage *pUVar11;
  UIImage *pUVar12;
  int iVar13;
  UIImage *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  UnityEngine_Color *pUVar14;
  int iVar15;
  undefined4 extraout_r0_05;
  UINumeric *__this_22;
  uint module;
  void *extraout_r1;
  void *extraout_r1_00;
  int extraout_r2;
  uint module_00;
  UIImage *pUVar16;
  void *pvVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  UIImage *pUVar21;
  int iVar22;
  undefined *unaff_r6;
  UIImage *pUVar23;
  System_String *unaff_r8;
  UnitUI *ui;
  UIImage *pUVar24;
  UnitUI *unaff_r11;
  bool bVar25;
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
  float fVar26;
  float extraout_s0_13;
  float extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  float extraout_s0_43;
  float extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  float extraout_s0_49;
  float extraout_s0_50;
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
  undefined4 extraout_s0_63;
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
  float extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 uVar27;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  undefined4 extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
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
  undefined4 extraout_s1_92;
  undefined4 uVar28;
  undefined4 extraout_s1_93;
  undefined4 extraout_s1_94;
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
  float x;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  float x_00;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  float x_01;
  undefined4 extraout_s2_31;
  undefined4 uVar29;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  float x_02;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  undefined4 extraout_s2_44;
  float x_03;
  undefined4 extraout_s2_45;
  undefined4 extraout_s2_46;
  undefined4 extraout_s2_47;
  undefined4 extraout_s2_48;
  undefined4 extraout_s2_49;
  undefined4 extraout_s2_50;
  float x_04;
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
  undefined4 extraout_s2_83;
  undefined4 uVar30;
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
  float extraout_s3_14;
  float y;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float y_00;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float y_01;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float y_02;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s3_44;
  float y_03;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float extraout_s3_50;
  float y_04;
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
  float extraout_s3_83;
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
  float fVar31;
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
  float fVar32;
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
  float fVar33;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined8 uVar35;
  void *pvStackY_150;
  undefined4 uStackY_14c;
  undefined4 uStackY_148;
  undefined4 uStackY_144;
  void *pvStackY_140;
  undefined4 uStackY_13c;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  void *pvStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  UIImage *pUStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  System_String *pSStack_70;
  void *pvStack_6c;
  UnitUI *pUStack_68;
  System_String *pSStack_64;
  int iStack_60;
  undefined *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_20;
  int iStack_1c;
  
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (undefined *)0x0) {
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnitUI **)(unaff_r6 + 0x10) == (UnitUI *)0x0) {
      return;
    }
    if (__this->mCountdownNumeric != (UINumeric *)0x0) {
      UINumeric::SetNumeric
                (__this->mCountdownNumeric,*(UnitUI **)(unaff_r6 + 0x10),1,time,(void *)0x0);
      return;
    }
  }
  pvVar4 = (void *)func_0x00e899f0();
  iStack_1c = 0x226cdd;
  iVar18 = 0x141e7b4;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e7b4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    time = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d);
    cRam0141e7b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar5;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    time = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && time != (System_String *)0x0) {
    if (*(int *)&time->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = *(UnitUI **)((int)&time[1].klass + 2);
    if (unaff_r11 == (UnitUI *)0x0) {
      return;
    }
    if (*(char *)((int)pvVar4 + 0xb0) == '\0') {
      func_0x00e97d5c(&uStack_40,0x15,pvVar4);
      (*(code *)*puStack_3c)(uStack_40);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      sVar2 = Lobby::get_WinValue(pLVar6,(void *)0x0);
      unaff_r6 = (undefined *)(int)sVar2;
      pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if ((pLVar6 != (Lobby *)0x0) &&
         (__this_21 = Lobby::GetVSClock(pLVar6,(void *)0x0), __this_21 != (VSClock *)0x0)) {
        iVar18 = VSClock::GetCurrentTimeSeconds(__this_21,(void *)0x0);
        time = (System_String *)PTR_DAT_0127c318;
        uVar19 = (int)unaff_r6 * 0x3c - iVar18;
        if ((int)uVar19 < 0) {
          uVar19 = 0;
        }
        iVar18 = (int)((longlong)(int)uVar19 * -0x77777777 + ((ulonglong)uVar19 << 0x20) >> 0x20);
        __this_22 = *(UINumeric **)((int)pvVar4 + 0xa0);
        iVar18 = (iVar18 >> 5) - (iVar18 >> 0x1f);
        iStack_44 = iVar18;
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = PTR_DAT_0127f190;
        iVar18 = uVar19 + iVar18 * -0x3c;
        unaff_r8 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar4,(void *)0x0);
        iStack_48 = iVar18;
        pvVar7 = (void *)func_0x00e91990(time->klass,&iStack_48);
        pSVar8 = System.String::Format((void *)0x0,*(System_String **)unaff_r6,pvVar7,(void *)0x0);
        pSVar8 = System.String::Concat
                           ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c47c,pSVar8,
                            (void *)0x0);
        if (__this_22 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_22,unaff_r11,5,pSVar8,(void *)0x0);
          return;
        }
      }
    }
  }
  pUStack_ac = (UIImage *)func_0x00e899f0();
  uStack_54 = 0x226ed3;
  uVar5 = extraout_s0;
  uVar27 = extraout_s1;
  uVar29 = extraout_s2;
  fVar26 = extraout_s3;
  pSStack_70 = unaff_r8;
  pvStack_6c = pvVar4;
  pUStack_68 = unaff_r11;
  pSStack_64 = time;
  iStack_60 = iVar18;
  puStack_5c = unaff_r6;
  ppiStack_58 = &piStack_20;
  if (cRam0141e7d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3d6);
    *(undefined4 *)PTR_DAT_0127eddc = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e7d8 = '\x01';
    uVar5 = extraout_s0_00;
    uVar27 = extraout_s1_00;
    uVar29 = extraout_s2_00;
    fVar26 = extraout_s3_00;
  }
  fVar9 = pUStack_ac[1].m_Rect.m_XMin;
  if ((int)fVar9 < 1) {
    return;
  }
  pvVar4 = pUStack_ac[1].klass;
  pUVar12 = pUStack_ac;
  if (pvVar4 != (void *)0x0) {
    pUVar16 = (UIImage *)((int)fVar9 + -1);
    if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar16) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_01;
      uVar27 = extraout_s1_01;
      uVar29 = extraout_s2_01;
      fVar26 = extraout_s3_01;
    }
    if (*(int *)((int)pvVar4 + (int)pUVar16 * 4 + 0x10) == 0) {
LAB_00226fb0:
      pUVar11 = (UIImage *)pUStack_ac[1].m_Rect.m_XMin;
      pUVar24 = pUStack_ac;
      if (0 < (int)((int)&pUVar11[-1].m_TouchFingerId + 3)) {
        iVar18 = (int)pUVar11 << 4;
        do {
          pUStack_ac = pUVar11;
          piVar20 = pUVar24[1].klass;
          pUVar12 = pUStack_ac;
          if (piVar20 == (int *)0x0) goto LAB_0022786e;
          pUVar11 = (UIImage *)((int)&pUStack_ac[-1].m_TouchFingerId + 3);
          pUVar12 = (UIImage *)piVar20[3];
          pUVar16 = (UIImage *)((int)&pUStack_ac[-1].m_TouchFingerId + 2);
          if (pUVar12 <= pUVar16) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar12 = (UIImage *)piVar20[3];
            uVar5 = extraout_s0_04;
            uVar27 = extraout_s1_04;
            uVar29 = extraout_s2_04;
            fVar26 = extraout_s3_04;
          }
          if (pUVar12 <= pUVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s0_05;
            uVar27 = extraout_s1_05;
            uVar29 = extraout_s2_05;
            fVar26 = extraout_s3_05;
          }
          pUVar12 = (UIImage *)(piVar20 + (int)pUStack_ac);
          if (pUVar12->m_Parent == (undefined4 *)0x0) {
            pvVar4 = (void *)0x0;
          }
          else {
            iVar13 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                     *(undefined4 *)pUVar12->m_Parent);
            if (iVar13 != 1) goto LAB_00227872;
            pvVar4 = pUVar12->m_Parent;
            uVar5 = extraout_s0_06;
            uVar27 = extraout_s1_06;
            uVar29 = extraout_s2_06;
            fVar26 = extraout_s3_06;
          }
          pUVar12->m_Id = (int)pvVar4;
          pvVar4 = pUVar24[1].klass;
          if (pvVar4 == (void *)0x0) goto LAB_0022786e;
          if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s0_07;
            uVar27 = extraout_s1_07;
            uVar29 = extraout_s2_07;
            fVar26 = extraout_s3_07;
          }
          if (*(int *)((int)pvVar4 + (int)pUStack_ac * 4 + 0xc) != 0) {
            pvVar4 = pUVar24[1].klass;
            pUVar12 = pUStack_ac;
            if (pvVar4 == (void *)0x0) goto LAB_0022786e;
            if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_08;
              uVar27 = extraout_s1_08;
              uVar29 = extraout_s2_08;
              fVar26 = extraout_s3_08;
            }
            iVar13 = *(int *)((int)pvVar4 + (int)pUStack_ac * 4 + 0xc);
            if (iVar13 != 0) {
              pUVar12 = pUVar24[1].monitor;
            }
            if (iVar13 == 0 || pUVar12 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = *(UIImage **)(iVar13 + 0x3c);
            if ((UIImage *)pUVar12->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_09;
              uVar27 = extraout_s1_09;
              uVar29 = extraout_s2_09;
              fVar26 = extraout_s3_09;
            }
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar23 = (UIImage *)0x0;
            value.m_YMin = (float)uVar27;
            value.m_XMin = (float)uVar5;
            value.m_Width = (float)uVar29;
            value.m_Height = fVar26;
            UIImage::set_Rect(pUVar21,value,*(void **)((int)&pUVar12->klass + iVar18));
            pvVar4 = pUVar24[1].klass;
            pUVar12 = pUVar23;
            if (pvVar4 == (void *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s0_10;
            uVar27 = extraout_s1_10;
            uVar29 = extraout_s2_10;
            fVar26 = extraout_s3_10;
            if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_11;
              uVar27 = extraout_s1_11;
              uVar29 = extraout_s2_11;
              fVar26 = extraout_s3_11;
            }
            iVar13 = *(int *)((int)pvVar4 + (int)pUStack_ac * 4 + 0xc);
            if (iVar13 != 0) {
              pUVar23 = pUVar24[1].monitor;
            }
            pUVar12 = pUVar23;
            if (iVar13 == 0 || pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = *(UIImage **)(iVar13 + 0x3c);
            if ((UIImage *)pUVar23->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_12;
              uVar27 = extraout_s1_12;
              uVar29 = extraout_s2_12;
              fVar26 = extraout_s3_12;
            }
            __this_06.m_YMin = (float)uVar27;
            __this_06.m_XMin = (float)uVar5;
            __this_06.m_Width = (float)uVar29;
            __this_06.m_Height = fVar26;
            fVar26 = UnityEngine.Rect::get_width
                               (__this_06,(undefined *)((int)&pUVar23->klass + iVar18));
            pvVar4 = pUVar24[1].monitor;
            pUVar12 = extraout_r0;
            if (pvVar4 == (void *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s1_13;
            uVar27 = extraout_s2_13;
            fVar9 = extraout_s3_13;
            if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar26 = extraout_s0_13;
              uVar5 = extraout_s1_14;
              uVar27 = extraout_s2_14;
              fVar9 = extraout_s3_14;
            }
            __this_07.m_YMin = (float)uVar5;
            __this_07.m_XMin = fVar26;
            __this_07.m_Width = (float)uVar27;
            __this_07.m_Height = fVar9;
            fVar26 = UnityEngine.Rect::get_height(__this_07,(void *)((int)pvVar4 + iVar18));
            uStack_7c = 0;
            pvStack_80 = (void *)0x0;
            __this_00.y = extraout_s1_15;
            __this_00.x = fVar26;
            UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_80);
            pUVar12 = extraout_r0;
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            size.y = extraout_s1_16;
            size.x = extraout_s0_14;
            UIImage::SetSize(pUVar21,size,pvStack_80);
            pvVar4 = pUVar24[1].klass;
            pUVar12 = extraout_r0;
            if (pvVar4 == (void *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s0_15;
            uVar27 = extraout_s1_17;
            uVar29 = extraout_s2_15;
            fVar26 = extraout_s3_15;
            if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_16;
              uVar27 = extraout_s1_18;
              uVar29 = extraout_s2_16;
              fVar26 = extraout_s3_16;
            }
            iVar13 = *(int *)((int)pvVar4 + (int)pUStack_ac * 4 + 0xc);
            pUVar12 = extraout_r0;
            if (iVar13 != 0) {
              pUVar12 = pUVar24[1].m_Parent;
            }
            if (iVar13 == 0 || pUVar12 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = *(UIImage **)(iVar13 + 0x44);
            if ((UIImage *)pUVar12->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_17;
              uVar27 = extraout_s1_19;
              uVar29 = extraout_s2_17;
              fVar26 = extraout_s3_17;
            }
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar23 = (UIImage *)0x0;
            value_00.m_YMin = (float)uVar27;
            value_00.m_XMin = (float)uVar5;
            value_00.m_Width = (float)uVar29;
            value_00.m_Height = fVar26;
            UIImage::set_Rect(pUVar21,value_00,*(void **)((int)&pUVar12->klass + iVar18));
            pUVar21 = pUVar24[1].klass;
            pUVar12 = pUVar23;
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s0_18;
            uVar27 = extraout_s1_20;
            uVar29 = extraout_s2_18;
            fVar26 = extraout_s3_18;
            if ((UIImage *)pUVar21->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_19;
              uVar27 = extraout_s1_21;
              uVar29 = extraout_s2_19;
              fVar26 = extraout_s3_19;
            }
            iVar13 = (&pUVar21->m_Id)[(int)pUStack_ac];
            if (iVar13 != 0) {
              pUVar23 = pUVar24[1].m_Parent;
              pUVar21 = pUVar24;
            }
            pUVar12 = pUVar23;
            if (iVar13 == 0 || pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar24 = *(UIImage **)(iVar13 + 0x44);
            if ((UIImage *)pUVar23->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_20;
              uVar27 = extraout_s1_22;
              uVar29 = extraout_s2_20;
              fVar26 = extraout_s3_20;
            }
            __this_08.m_YMin = (float)uVar27;
            __this_08.m_XMin = (float)uVar5;
            __this_08.m_Width = (float)uVar29;
            __this_08.m_Height = fVar26;
            fVar26 = UnityEngine.Rect::get_width
                               (__this_08,(undefined *)((int)&pUVar23->klass + iVar18));
            pvVar4 = pUVar21[1].m_Parent;
            pUVar12 = extraout_r0_00;
            if (pvVar4 == (void *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s1_23;
            uVar27 = extraout_s2_21;
            fVar9 = extraout_s3_21;
            if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar26 = extraout_s0_21;
              uVar5 = extraout_s1_24;
              uVar27 = extraout_s2_22;
              fVar9 = extraout_s3_22;
            }
            __this_09.m_YMin = (float)uVar5;
            __this_09.m_XMin = fVar26;
            __this_09.m_Width = (float)uVar27;
            __this_09.m_Height = fVar9;
            fVar26 = UnityEngine.Rect::get_height(__this_09,(void *)((int)pvVar4 + iVar18));
            uStack_84 = 0;
            pvStack_88 = (void *)0x0;
            __this_01.y = extraout_s1_25;
            __this_01.x = fVar26;
            UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pvStack_88);
            pUVar12 = extraout_r0_00;
            if (pUVar24 == (UIImage *)0x0) goto LAB_0022786e;
            size_00.y = extraout_s1_26;
            size_00.x = extraout_s0_22;
            UIImage::SetSize(pUVar24,size_00,pvStack_88);
            pUVar23 = pUVar21[1].klass;
            pUVar12 = extraout_r0_00;
            if (pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s0_23;
            uVar27 = extraout_s1_27;
            uVar29 = extraout_s2_23;
            fVar26 = extraout_s3_23;
            if ((UIImage *)pUVar23->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_24;
              uVar27 = extraout_s1_28;
              uVar29 = extraout_s2_24;
              fVar26 = extraout_s3_24;
            }
            iVar13 = (&pUVar23->m_Id)[(int)pUStack_ac];
            pUVar12 = extraout_r0_00;
            if (iVar13 != 0) {
              pUVar12 = (UIImage *)pUVar21[1].m_Id;
              pUVar23 = pUVar21;
            }
            if (iVar13 == 0 || pUVar12 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar24 = *(UIImage **)(iVar13 + 0x40);
            if ((UIImage *)pUVar12->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_25;
              uVar27 = extraout_s1_29;
              uVar29 = extraout_s2_25;
              fVar26 = extraout_s3_25;
            }
            if (pUVar24 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = (UIImage *)0x0;
            value_01.m_YMin = (float)uVar27;
            value_01.m_XMin = (float)uVar5;
            value_01.m_Width = (float)uVar29;
            value_01.m_Height = fVar26;
            UIImage::set_Rect(pUVar24,value_01,*(void **)((int)&pUVar12->klass + iVar18));
            pUVar24 = pUVar23[1].klass;
            pUVar12 = pUVar21;
            if (pUVar24 == (UIImage *)0x0) goto LAB_0022786e;
            uVar5 = extraout_s0_26;
            uVar27 = extraout_s1_30;
            uVar29 = extraout_s2_26;
            fVar26 = extraout_s3_26;
            if ((UIImage *)pUVar24->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_27;
              uVar27 = extraout_s1_31;
              uVar29 = extraout_s2_27;
              fVar26 = extraout_s3_27;
            }
            iVar13 = (&pUVar24->m_Id)[(int)pUStack_ac];
            if (iVar13 != 0) {
              pUVar21 = (UIImage *)pUVar23[1].m_Id;
              pUVar24 = pUVar23;
            }
            pUVar12 = pUVar21;
            if (iVar13 == 0 || pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar23 = *(UIImage **)(iVar13 + 0x40);
            if ((UIImage *)pUVar21->m_Id <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_28;
              uVar27 = extraout_s1_32;
              uVar29 = extraout_s2_28;
              fVar26 = extraout_s3_28;
            }
            __this_10.m_YMin = (float)uVar27;
            __this_10.m_XMin = (float)uVar5;
            __this_10.m_Width = (float)uVar29;
            __this_10.m_Height = fVar26;
            fVar26 = UnityEngine.Rect::get_width
                               (__this_10,(undefined *)((int)&pUVar21->klass + iVar18));
            iVar13 = pUVar24[1].m_Id;
            pUVar12 = extraout_r0_01;
            if (iVar13 == 0) goto LAB_0022786e;
            uVar5 = extraout_s1_33;
            uVar27 = extraout_s2_29;
            fVar9 = extraout_s3_29;
            if (*(UIImage **)(iVar13 + 0xc) <= pUVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar26 = extraout_s0_29;
              uVar5 = extraout_s1_34;
              uVar27 = extraout_s2_30;
              fVar9 = extraout_s3_30;
            }
            __this_11.m_YMin = (float)uVar5;
            __this_11.m_XMin = fVar26;
            __this_11.m_Width = (float)uVar27;
            __this_11.m_Height = fVar9;
            fVar26 = UnityEngine.Rect::get_height(__this_11,(void *)(iVar13 + iVar18));
            uStack_8c = 0;
            pvStack_90 = (void *)0x0;
            __this_02.y = extraout_s1_35;
            __this_02.x = fVar26;
            UnityEngine.Vector2::_ctor(__this_02,x_01,y_01,&pvStack_90);
            pUVar12 = extraout_r0_01;
            if (pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            size_01.y = extraout_s1_36;
            size_01.x = extraout_s0_30;
            UIImage::SetSize(pUVar23,size_01,pvStack_90);
            pUStack_ac = extraout_r0_01;
            uVar5 = extraout_s0_31;
            uVar27 = extraout_s1_37;
            uVar29 = extraout_s2_31;
            fVar26 = extraout_s3_31;
          }
          iVar18 = iVar18 + -0x10;
        } while (0 < (int)pUVar16);
      }
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 != (Res2DManager *)0x0) {
        pUVar16 = pRVar3->vUI;
      }
      pUVar12 = pUStack_ac;
      if (pRVar3 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
        if (pUVar16->m_Id == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = (UIImage *)(pUVar16->m_Rect).m_XMin;
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar12 = pUVar16;
        if ((pRVar3 != (Res2DManager *)0x0) && (pvVar4 = pRVar3->vUI, pvVar4 != (void *)0x0)) {
          if (*(uint *)((int)pvVar4 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = *(UnitUI **)((int)pvVar4 + 0x7c);
          uVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eddc);
          pKVar10 = (KillInfoLineHUD *)uVar35;
          KillInfoLineHUD::_ctor(pKVar10,(void *)((ulonglong)uVar35 >> 0x20));
          puVar1 = PTR_DAT_0127d3a0;
          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar12,(void *)0x0);
          if (pKVar10 != (KillInfoLineHUD *)0x0) {
            pKVar10->mKillerImage = pUVar12;
          }
          if (pKVar10 != (KillInfoLineHUD *)0x0 && pUVar12 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar12,ui,0,module,(void *)0x0);
            pvVar4 = pUVar24[1].monitor;
            if (pvVar4 != (void *)0x0) {
              pUVar12 = pKVar10->mKillerImage;
              uVar5 = extraout_s0_32;
              uVar27 = extraout_s1_38;
              uVar29 = extraout_s2_32;
              fVar26 = extraout_s3_32;
              if (*(int *)((int)pvVar4 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar5 = extraout_s0_33;
                uVar27 = extraout_s1_39;
                uVar29 = extraout_s2_33;
                fVar26 = extraout_s3_33;
              }
              if (pUVar12 != (UIImage *)0x0) {
                value_02.m_YMin = (float)uVar27;
                value_02.m_XMin = (float)uVar5;
                value_02.m_Width = (float)uVar29;
                value_02.m_Height = fVar26;
                UIImage::set_Rect(pUVar12,value_02,*(void **)((int)pvVar4 + 0x10));
                pvVar4 = pUVar24[1].monitor;
                if (pvVar4 != (void *)0x0) {
                  pUVar11 = pKVar10->mKillerImage;
                  uVar5 = extraout_s0_34;
                  uVar27 = extraout_s1_40;
                  uVar29 = extraout_s2_34;
                  fVar26 = extraout_s3_34;
                  if (*(int *)((int)pvVar4 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar5 = extraout_s0_35;
                    uVar27 = extraout_s1_41;
                    uVar29 = extraout_s2_35;
                    fVar26 = extraout_s3_35;
                  }
                  __this_12.m_YMin = (float)uVar27;
                  __this_12.m_XMin = (float)uVar5;
                  __this_12.m_Width = (float)uVar29;
                  __this_12.m_Height = fVar26;
                  fVar26 = UnityEngine.Rect::get_width(__this_12,(void *)((int)pvVar4 + 0x10));
                  pvVar4 = pUVar24[1].monitor;
                  pUVar12 = extraout_r0_02;
                  if (pvVar4 != (void *)0x0) {
                    uVar5 = extraout_s1_42;
                    uVar27 = extraout_s2_36;
                    fVar9 = extraout_s3_36;
                    if (*(int *)((int)pvVar4 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar26 = extraout_s0_36;
                      uVar5 = extraout_s1_43;
                      uVar27 = extraout_s2_37;
                      fVar9 = extraout_s3_37;
                    }
                    __this_13.m_YMin = (float)uVar5;
                    __this_13.m_XMin = fVar26;
                    __this_13.m_Width = (float)uVar27;
                    __this_13.m_Height = fVar9;
                    fVar26 = UnityEngine.Rect::get_height(__this_13,(void *)((int)pvVar4 + 0x10));
                    uStack_94 = 0;
                    pvStack_98 = (void *)0x0;
                    __this_03.y = extraout_s1_44;
                    __this_03.x = fVar26;
                    UnityEngine.Vector2::_ctor(__this_03,x_02,y_02,&pvStack_98);
                    if (pUVar11 != (UIImage *)0x0) {
                      size_02.y = extraout_s1_45;
                      size_02.x = extraout_s0_37;
                      UIImage::SetSize(pUVar11,size_02,pvStack_98);
                      if (pKVar10->mKillerImage != (UIImage *)0x0) {
                        UIControl::SetParent((UIControl *)pKVar10->mKillerImage,pKVar10,(void *)0x0)
                        ;
                        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(pUVar12,(void *)0x0);
                        pKVar10->mWeaponImage = pUVar12;
                        if (extraout_r2 == 0) {
                          if (pUVar12 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 5;
LAB_0022751a:
                            UIImage::SetTexture(pUVar12,(UnitUI *)pUVar16,(int)fVar26,iVar18,
                                                (void *)0x0);
                            uVar5 = extraout_s0_39;
                            uVar27 = extraout_s1_47;
                            uVar29 = extraout_s2_39;
                            fVar26 = extraout_s3_39;
LAB_0022751e:
                            pvVar4 = pUVar24[1].m_Parent;
                            if (pvVar4 != (void *)0x0) {
                              pUVar12 = pKVar10->mWeaponImage;
                              if (*(int *)((int)pvVar4 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar5 = extraout_s0_40;
                                uVar27 = extraout_s1_48;
                                uVar29 = extraout_s2_40;
                                fVar26 = extraout_s3_40;
                              }
                              if (pUVar12 != (UIImage *)0x0) {
                                value_03.m_YMin = (float)uVar27;
                                value_03.m_XMin = (float)uVar5;
                                value_03.m_Width = (float)uVar29;
                                value_03.m_Height = fVar26;
                                UIImage::set_Rect(pUVar12,value_03,*(void **)((int)pvVar4 + 0x10));
                                pvVar4 = pUVar24[1].m_Parent;
                                if (pvVar4 != (void *)0x0) {
                                  pUVar16 = pKVar10->mWeaponImage;
                                  uVar5 = extraout_s0_41;
                                  uVar27 = extraout_s1_49;
                                  uVar29 = extraout_s2_41;
                                  fVar26 = extraout_s3_41;
                                  if (*(int *)((int)pvVar4 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar5 = extraout_s0_42;
                                    uVar27 = extraout_s1_50;
                                    uVar29 = extraout_s2_42;
                                    fVar26 = extraout_s3_42;
                                  }
                                  __this_14.m_YMin = (float)uVar27;
                                  __this_14.m_XMin = (float)uVar5;
                                  __this_14.m_Width = (float)uVar29;
                                  __this_14.m_Height = fVar26;
                                  fVar26 = UnityEngine.Rect::get_width
                                                     (__this_14,(void *)((int)pvVar4 + 0x10));
                                  pvVar4 = pUVar24[1].m_Parent;
                                  pUVar12 = extraout_r0_03;
                                  if (pvVar4 != (void *)0x0) {
                                    uVar5 = extraout_s1_51;
                                    uVar27 = extraout_s2_43;
                                    fVar9 = extraout_s3_43;
                                    if (*(int *)((int)pvVar4 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      fVar26 = extraout_s0_43;
                                      uVar5 = extraout_s1_52;
                                      uVar27 = extraout_s2_44;
                                      fVar9 = extraout_s3_44;
                                    }
                                    __this_15.m_YMin = (float)uVar5;
                                    __this_15.m_XMin = fVar26;
                                    __this_15.m_Width = (float)uVar27;
                                    __this_15.m_Height = fVar9;
                                    fVar26 = UnityEngine.Rect::get_height
                                                       (__this_15,(void *)((int)pvVar4 + 0x10));
                                    uStack_9c = 0;
                                    pvStack_a0 = (void *)0x0;
                                    __this_04.y = extraout_s1_53;
                                    __this_04.x = fVar26;
                                    UnityEngine.Vector2::_ctor(__this_04,x_03,y_03,&pvStack_a0);
                                    if (pUVar16 != (UIImage *)0x0) {
                                      size_03.y = extraout_s1_54;
                                      size_03.x = extraout_s0_44;
                                      UIImage::SetSize(pUVar16,size_03,pvStack_a0);
                                      if (pKVar10->mWeaponImage != (UIImage *)0x0) {
                                        UIControl::SetParent
                                                  ((UIControl *)pKVar10->mWeaponImage,pKVar10,
                                                   (void *)0x0);
                                        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                                        UIImage::_ctor(pUVar12,(void *)0x0);
                                        pKVar10->mKilledImage = pUVar12;
                                        if (pUVar12 != (UIImage *)0x0) {
                                          UIImage::SetTexture(pUVar12,ui,0,module_00,(void *)0x0);
                                          iVar18 = pUVar24[1].m_Id;
                                          if (iVar18 != 0) {
                                            pUVar12 = pKVar10->mKilledImage;
                                            uVar5 = extraout_s0_45;
                                            uVar27 = extraout_s1_55;
                                            uVar29 = extraout_s2_45;
                                            fVar26 = extraout_s3_45;
                                            if (*(int *)(iVar18 + 0xc) == 0) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar5 = extraout_s0_46;
                                              uVar27 = extraout_s1_56;
                                              uVar29 = extraout_s2_46;
                                              fVar26 = extraout_s3_46;
                                            }
                                            if (pUVar12 != (UIImage *)0x0) {
                                              value_04.m_YMin = (float)uVar27;
                                              value_04.m_XMin = (float)uVar5;
                                              value_04.m_Width = (float)uVar29;
                                              value_04.m_Height = fVar26;
                                              UIImage::set_Rect(pUVar12,value_04,
                                                                *(void **)(iVar18 + 0x10));
                                              iVar18 = pUVar24[1].m_Id;
                                              if (iVar18 != 0) {
                                                pUVar16 = pKVar10->mKilledImage;
                                                uVar5 = extraout_s0_47;
                                                uVar27 = extraout_s1_57;
                                                uVar29 = extraout_s2_47;
                                                fVar26 = extraout_s3_47;
                                                if (*(int *)(iVar18 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                  uVar5 = extraout_s0_48;
                                                  uVar27 = extraout_s1_58;
                                                  uVar29 = extraout_s2_48;
                                                  fVar26 = extraout_s3_48;
                                                }
                                                __this_16.m_YMin = (float)uVar27;
                                                __this_16.m_XMin = (float)uVar5;
                                                __this_16.m_Width = (float)uVar29;
                                                __this_16.m_Height = fVar26;
                                                fVar26 = UnityEngine.Rect::get_width
                                                                   (__this_16,
                                                                    (void *)(iVar18 + 0x10));
                                                iVar18 = pUVar24[1].m_Id;
                                                pUVar12 = extraout_r0_04;
                                                if (iVar18 != 0) {
                                                  uVar5 = extraout_s1_59;
                                                  uVar27 = extraout_s2_49;
                                                  fVar9 = extraout_s3_49;
                                                  if (*(int *)(iVar18 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    fVar26 = extraout_s0_49;
                                                    uVar5 = extraout_s1_60;
                                                    uVar27 = extraout_s2_50;
                                                    fVar9 = extraout_s3_50;
                                                  }
                                                  __this_17.m_YMin = (float)uVar5;
                                                  __this_17.m_XMin = fVar26;
                                                  __this_17.m_Width = (float)uVar27;
                                                  __this_17.m_Height = fVar9;
                                                  fVar26 = UnityEngine.Rect::get_height
                                                                     (__this_17,
                                                                      (void *)(iVar18 + 0x10));
                                                  uStack_a4 = 0;
                                                  pvStack_a8 = (void *)0x0;
                                                  __this_05.y = extraout_s1_61;
                                                  __this_05.x = fVar26;
                                                  UnityEngine.Vector2::_ctor
                                                            (__this_05,x_04,y_04,&pvStack_a8);
                                                  if (pUVar16 != (UIImage *)0x0) {
                                                    size_04.y = extraout_s1_62;
                                                    size_04.x = extraout_s0_50;
                                                    UIImage::SetSize(pUVar16,size_04,pvStack_a8);
                                                    if (pKVar10->mKilledImage != (UIImage *)0x0) {
                                                      UIControl::SetParent
                                                                ((UIControl *)pKVar10->mKilledImage,
                                                                 pKVar10,(void *)0x0);
                                                      pUVar12 = (UIImage *)PTR_DAT_0127ccd8;
                                                      iVar18 = *(int *)PTR_DAT_0127ccd8;
                                                      uVar5 = extraout_s0_51;
                                                      uVar27 = extraout_s1_63;
                                                      uVar29 = extraout_s2_51;
                                                      fVar26 = extraout_s3_51;
                                                      if (*(char *)&pUVar24[1].m_Rect.m_Height ==
                                                          '\0') {
                                                        if (((*(ushort *)(iVar18 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar18 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar18 = *(int *)pUVar12;
                                                          uVar5 = extraout_s0_56;
                                                          uVar27 = extraout_s1_68;
                                                          uVar29 = extraout_s2_56;
                                                          fVar26 = extraout_s3_56;
                                                        }
                                                        iVar18 = *(int *)(*(int *)(iVar18 + 0x50) +
                                                                         0x254);
                                                        if (iVar18 != 0) {
                                                          if (*(uint *)(iVar18 + 0xc) <= module) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            uVar5 = extraout_s0_57;
                                                            uVar27 = extraout_s1_69;
                                                            uVar29 = extraout_s2_57;
                                                            fVar26 = extraout_s3_57;
                                                          }
                                                          iVar18 = iVar18 + module * 0x10;
                                                          uVar35 = *(undefined8 *)(iVar18 + 0x10);
                                                          uVar34 = *(undefined8 *)(iVar18 + 0x18);
                                                          pUVar14 = &pKVar10->mKillerColor;
                                                          pUVar14->r = (float)(int)uVar35;
                                                          pUVar14->g = (float)(int)((ulonglong)
                                                                                    uVar35 >> 0x20);
                                                          (pKVar10->mKillerColor).b =
                                                               (float)(int)uVar34;
                                                          (pKVar10->mKillerColor).a =
                                                               (float)(int)((ulonglong)uVar34 >>
                                                                           0x20);
                                                          if (extraout_r2 != 0) goto LAB_002277e6;
                                                          iVar18 = *(int *)pUVar12;
                                                          if (((*(byte *)(iVar18 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar18 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar18 = *(int *)pUVar12;
                                                            uVar5 = extraout_s0_58;
                                                            uVar27 = extraout_s1_70;
                                                            uVar29 = extraout_s2_58;
                                                            fVar26 = extraout_s3_58;
                                                          }
                                                          iVar18 = *(int *)(*(int *)(iVar18 + 0x50)
                                                                           + 0x254);
                                                          if (iVar18 != 0) {
                                                            if (*(uint *)(iVar18 + 0xc) <= module_00
                                                               ) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              uVar5 = extraout_s0_59;
                                                              uVar27 = extraout_s1_71;
                                                              uVar29 = extraout_s2_59;
                                                              fVar26 = extraout_s3_59;
                                                            }
                                                            iVar18 = iVar18 + module_00 * 0x10;
                                                            goto LAB_002277e4;
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        if (((*(ushort *)(iVar18 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar18 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar18 = *(int *)pUVar12;
                                                          uVar5 = extraout_s0_52;
                                                          uVar27 = extraout_s1_64;
                                                          uVar29 = extraout_s2_52;
                                                          fVar26 = extraout_s3_52;
                                                        }
                                                        iVar18 = *(int *)(*(int *)(iVar18 + 0x50) +
                                                                         600);
                                                        if (iVar18 != 0) {
                                                          uVar19 = (int)(module + ((uint)((int)
                                                  module >> 0x1f) >> 0x1e)) >> 2;
                                                  if (*(uint *)(iVar18 + 0xc) <= uVar19) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar5 = extraout_s0_53;
                                                    uVar27 = extraout_s1_65;
                                                    uVar29 = extraout_s2_53;
                                                    fVar26 = extraout_s3_53;
                                                  }
                                                  iVar18 = iVar18 + uVar19 * 0x10;
                                                  uVar35 = *(undefined8 *)(iVar18 + 0x10);
                                                  uVar34 = *(undefined8 *)(iVar18 + 0x18);
                                                  pUVar14 = &pKVar10->mKillerColor;
                                                  pUVar14->r = (float)(int)uVar35;
                                                  pUVar14->g = (float)(int)((ulonglong)uVar35 >>
                                                                           0x20);
                                                  (pKVar10->mKillerColor).b = (float)(int)uVar34;
                                                  (pKVar10->mKillerColor).a =
                                                       (float)(int)((ulonglong)uVar34 >> 0x20);
                                                  if (extraout_r2 == 0) {
                                                    iVar18 = *(int *)pUVar12;
                                                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar18 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar18 = *(int *)pUVar12;
                                                      uVar5 = extraout_s0_54;
                                                      uVar27 = extraout_s1_66;
                                                      uVar29 = extraout_s2_54;
                                                      fVar26 = extraout_s3_54;
                                                    }
                                                    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 600)
                                                    ;
                                                    if (iVar18 == 0) goto LAB_0022786e;
                                                    uVar19 = (int)(module_00 +
                                                                  ((uint)((int)module_00 >> 0x1f) >>
                                                                  0x1e)) >> 2;
                                                    if (*(uint *)(iVar18 + 0xc) <= uVar19) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar5 = extraout_s0_55;
                                                      uVar27 = extraout_s1_67;
                                                      uVar29 = extraout_s2_55;
                                                      fVar26 = extraout_s3_55;
                                                    }
                                                    iVar18 = iVar18 + uVar19 * 0x10;
LAB_002277e4:
                                                    pUVar14 = (UnityEngine_Color *)(iVar18 + 0x10);
                                                  }
LAB_002277e6:
                                                  fVar9 = pUVar14->g;
                                                  fVar31 = pUVar14->b;
                                                  fVar32 = pUVar14->a;
                                                  (pKVar10->mKilledColor).r = pUVar14->r;
                                                  (pKVar10->mKilledColor).g = fVar9;
                                                  (pKVar10->mKilledColor).b = fVar31;
                                                  (pKVar10->mKilledColor).a = fVar32;
                                                  if (pKVar10->mKillerImage != (UIImage *)0x0) {
                                                    color.g = (float)uVar27;
                                                    color.r = (float)uVar5;
                                                    color.b = (float)uVar29;
                                                    color.a = fVar26;
                                                    UIImage::SetColor(pKVar10->mKillerImage,color,
                                                                      (void *)(pKVar10->mKillerColor
                                                                              ).r);
                                                    if (pKVar10->mKilledImage != (UIImage *)0x0) {
                                                      color_00.g = (float)extraout_s1_72;
                                                      color_00.r = (float)extraout_s0_60;
                                                      color_00.b = (float)extraout_s2_60;
                                                      color_00.a = extraout_s3_60;
                                                      UIImage::SetColor(pKVar10->mKilledImage,
                                                                        color_00,(void *)(pKVar10->
                                                                                                                                                                                  
                                                  mKilledColor).r);
                                                  pKVar10->mAlpha = 1.0;
                                                  UIControl::SetParent
                                                            ((UIControl *)pKVar10,pUVar24,
                                                             (void *)0x0);
                                                  func_0x00e97d5c(&uStack_78,0xe,pKVar10);
                                                  (*(code *)*puStack_74)(uStack_78);
                                                  piVar20 = pUVar24[1].klass;
                                                  if (piVar20 != (int *)0x0) {
                                                    if (piVar20[3] == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar18 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar20 + 0x18),
                                                                             pKVar10->klass);
                                                    if (iVar18 != 0) {
                                                      piVar20[4] = (int)pKVar10;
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
                        else if (extraout_r2 == 3) {
                          if (pUVar12 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 0xd;
                            goto LAB_0022751a;
                          }
                        }
                        else if (extraout_r2 == 2) {
                          if (pUVar12 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 0xe;
                            goto LAB_0022751a;
                          }
                        }
                        else {
                          uVar5 = extraout_s0_38;
                          uVar27 = extraout_s1_46;
                          uVar29 = extraout_s2_38;
                          fVar26 = extraout_s3_38;
                          if (extraout_r2 != 1) goto LAB_0022751e;
                          if (pUVar12 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 0xc;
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
      pvVar4 = pUStack_ac[1].klass;
      if (pvVar4 != (void *)0x0) {
        pvVar7 = *(void **)((int)pvVar4 + 0xc);
        pvVar17 = (void *)((int)pUStack_ac[1].m_Rect.m_XMin + -1);
        if (pvVar7 <= pvVar17) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar7 = extraout_r1;
        }
        pKVar10 = *(KillInfoLineHUD **)((int)pvVar4 + (int)pvVar17 * 4 + 0x10);
        if (pKVar10 != (KillInfoLineHUD *)0x0) {
          KillInfoLineHUD::Destroy(pKVar10,pvVar7);
          pvVar4 = pUStack_ac[1].klass;
          if (pvVar4 != (void *)0x0) {
            pUVar16 = (UIImage *)((int)pUStack_ac[1].m_Rect.m_XMin + -1);
            uVar5 = extraout_s0_02;
            uVar27 = extraout_s1_02;
            uVar29 = extraout_s2_02;
            fVar26 = extraout_s3_02;
            if (*(UIImage **)((int)pvVar4 + 0xc) <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s0_03;
              uVar27 = extraout_s1_03;
              uVar29 = extraout_s2_03;
              fVar26 = extraout_s3_03;
            }
            *(undefined4 *)((int)pvVar4 + (int)pUVar16 * 4 + 0x10) = 0;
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
  iVar18 = func_0x001c50f0();
  if (0 < *(int *)(iVar18 + 0x4c)) {
    pvVar4 = (void *)0x0;
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar13 = 4;
    uVar28 = extraout_s1_73;
    uVar30 = extraout_s2_61;
    fVar26 = extraout_s3_61;
    fVar9 = extraout_s4;
    fVar31 = extraout_s5;
    fVar32 = extraout_s6;
    fVar33 = extraout_s7;
    do {
      iVar22 = *(int *)(iVar18 + 0x3c);
      if (iVar22 == 0) goto LAB_00227bdc;
      pvVar7 = (void *)(iVar13 + -4);
      if (*(void **)(iVar22 + 0xc) <= pvVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar28 = extraout_s1_74;
        uVar30 = extraout_s2_62;
        fVar26 = extraout_s3_62;
        fVar9 = extraout_s4_00;
        fVar31 = extraout_s5_00;
        fVar32 = extraout_s6_00;
        fVar33 = extraout_s7_00;
      }
      if (*(int *)(iVar22 + iVar13 * 4) != 0) {
        iVar22 = *(int *)(iVar18 + 0x3c);
        if (iVar22 == 0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)(iVar22 + 0xc) <= pvVar7) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar28 = extraout_s1_75;
          uVar30 = extraout_s2_63;
          fVar26 = extraout_s3_63;
          fVar9 = extraout_s4_01;
          fVar31 = extraout_s5_01;
          fVar32 = extraout_s6_01;
          fVar33 = extraout_s7_01;
        }
        iVar15 = *(int *)(iVar22 + iVar13 * 4);
        if (iVar15 != 0) {
          pUVar12 = *(UIImage **)(iVar18 + 0x3c);
        }
        if (iVar15 == 0 || pUVar12 == (UIImage *)0x0) goto LAB_00227bdc;
        pvVar17 = (void *)pUVar12->m_Id;
        if (*(float *)(iVar15 + 0x48) <= 0.0) {
          if (pvVar17 <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar17 = extraout_r1_00;
          }
          if ((&pUVar12->klass)[iVar13] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy((&pUVar12->klass)[iVar13],pvVar17);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          uVar28 = extraout_s1_93;
          uVar30 = extraout_s2_82;
          fVar26 = extraout_s3_82;
          fVar9 = extraout_s4_17;
          fVar31 = extraout_s5_17;
          fVar32 = extraout_s6_17;
          fVar33 = extraout_s7_17;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_94;
            uVar30 = extraout_s2_83;
            fVar26 = extraout_s3_83;
            fVar9 = extraout_s4_18;
            fVar31 = extraout_s5_18;
            fVar32 = extraout_s6_18;
            fVar33 = extraout_s7_18;
          }
          *(undefined4 *)(iVar22 + iVar13 * 4) = 0;
        }
        else {
          if (pvVar17 <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_76;
            uVar30 = extraout_s2_64;
            fVar26 = extraout_s3_64;
            fVar9 = extraout_s4_02;
            fVar31 = extraout_s5_02;
            fVar32 = extraout_s6_02;
            fVar33 = extraout_s7_02;
          }
          pvVar17 = (&pUVar12->klass)[iVar13];
          if (pvVar17 != (void *)0x0) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (pvVar17 == (void *)0x0 || iVar22 == 0) goto LAB_00227bdc;
          pUVar12 = *(UIImage **)((int)pvVar17 + 0x3c);
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_77;
            uVar30 = extraout_s2_65;
            fVar26 = extraout_s3_65;
            fVar9 = extraout_s4_03;
            fVar31 = extraout_s5_03;
            fVar32 = extraout_s6_03;
            fVar33 = extraout_s7_03;
          }
          bVar25 = *(int *)(iVar22 + iVar13 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_78;
            uVar30 = extraout_s2_66;
            fVar26 = extraout_s3_66;
            fVar9 = extraout_s4_04;
            fVar31 = extraout_s5_04;
            fVar32 = extraout_s6_04;
            fVar33 = extraout_s7_04;
          }
          bVar25 = *(int *)(iVar22 + iVar13 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_79;
            uVar30 = extraout_s2_67;
            fVar26 = extraout_s3_67;
            fVar9 = extraout_s4_05;
            fVar31 = extraout_s5_05;
            fVar32 = extraout_s6_05;
            fVar33 = extraout_s7_05;
          }
          bVar25 = *(int *)(iVar22 + iVar13 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_80;
            uVar30 = extraout_s2_68;
            fVar26 = extraout_s3_68;
            fVar9 = extraout_s4_06;
            fVar31 = extraout_s5_06;
            fVar32 = extraout_s6_06;
            fVar33 = extraout_s7_06;
          }
          iVar22 = *(int *)(iVar22 + iVar13 * 4);
          if ((iVar22 == 0) ||
             (__this_18.g = (float)uVar28, __this_18.r = (float)*(undefined4 *)(iVar22 + 0x48),
             __this_18.b = (float)uVar30, __this_18.a = fVar26, pvStackY_130 = pvVar4,
             uStackY_12c = uVar5, uStackY_128 = uVar27, uStackY_124 = uVar29,
             UnityEngine.Color::_ctor(__this_18,fVar9,fVar31,fVar32,fVar33,&pvStackY_130),
             pUVar12 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_81;
          color_01.r = (float)extraout_s0_61;
          color_01.b = (float)extraout_s2_69;
          color_01.a = extraout_s3_69;
          UIImage::SetColor(pUVar12,color_01,pvStackY_130);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          uVar28 = extraout_s1_82;
          uVar30 = extraout_s2_70;
          fVar26 = extraout_s3_70;
          fVar9 = extraout_s4_07;
          fVar31 = extraout_s5_07;
          fVar32 = extraout_s6_07;
          fVar33 = extraout_s7_07;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_83;
            uVar30 = extraout_s2_71;
            fVar26 = extraout_s3_71;
            fVar9 = extraout_s4_08;
            fVar31 = extraout_s5_08;
            fVar32 = extraout_s6_08;
            fVar33 = extraout_s7_08;
          }
          iVar15 = *(int *)(iVar22 + iVar13 * 4);
          if (iVar15 != 0) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (iVar15 == 0 || iVar22 == 0) goto LAB_00227bdc;
          pUVar12 = *(UIImage **)(iVar15 + 0x40);
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_84;
            uVar30 = extraout_s2_72;
            fVar26 = extraout_s3_72;
            fVar9 = extraout_s4_09;
            fVar31 = extraout_s5_09;
            fVar32 = extraout_s6_09;
            fVar33 = extraout_s7_09;
          }
          bVar25 = *(int *)(iVar22 + iVar13 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_85;
            uVar30 = extraout_s2_73;
            fVar26 = extraout_s3_73;
            fVar9 = extraout_s4_10;
            fVar31 = extraout_s5_10;
            fVar32 = extraout_s6_10;
            fVar33 = extraout_s7_10;
          }
          bVar25 = *(int *)(iVar22 + iVar13 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_86;
            uVar30 = extraout_s2_74;
            fVar26 = extraout_s3_74;
            fVar9 = extraout_s4_11;
            fVar31 = extraout_s5_11;
            fVar32 = extraout_s6_11;
            fVar33 = extraout_s7_11;
          }
          bVar25 = *(int *)(iVar22 + iVar13 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_87;
            uVar30 = extraout_s2_75;
            fVar26 = extraout_s3_75;
            fVar9 = extraout_s4_12;
            fVar31 = extraout_s5_12;
            fVar32 = extraout_s6_12;
            fVar33 = extraout_s7_12;
          }
          iVar22 = *(int *)(iVar22 + iVar13 * 4);
          if ((iVar22 == 0) ||
             (__this_19.g = (float)uVar28, __this_19.r = (float)*(undefined4 *)(iVar22 + 0x48),
             __this_19.b = (float)uVar30, __this_19.a = fVar26, pvStackY_140 = pvVar4,
             uStackY_13c = uVar5, uStackY_138 = uVar27, uStackY_134 = uVar29,
             UnityEngine.Color::_ctor(__this_19,fVar9,fVar31,fVar32,fVar33,&pvStackY_140),
             pUVar12 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_02.g = (float)extraout_s1_88;
          color_02.r = (float)extraout_s0_62;
          color_02.b = (float)extraout_s2_76;
          color_02.a = extraout_s3_76;
          UIImage::SetColor(pUVar12,color_02,pvStackY_140);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          uVar28 = extraout_s1_89;
          uVar30 = extraout_s2_77;
          fVar26 = extraout_s3_77;
          fVar9 = extraout_s4_13;
          fVar31 = extraout_s5_13;
          fVar32 = extraout_s6_13;
          fVar33 = extraout_s7_13;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_90;
            uVar30 = extraout_s2_78;
            fVar26 = extraout_s3_78;
            fVar9 = extraout_s4_14;
            fVar31 = extraout_s5_14;
            fVar32 = extraout_s6_14;
            fVar33 = extraout_s7_14;
          }
          iVar15 = *(int *)(iVar22 + iVar13 * 4);
          if (iVar15 != 0) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (iVar15 == 0 || iVar22 == 0) goto LAB_00227bdc;
          pUVar12 = *(UIImage **)(iVar15 + 0x44);
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_91;
            uVar30 = extraout_s2_79;
            fVar26 = extraout_s3_79;
            fVar9 = extraout_s4_15;
            fVar31 = extraout_s5_15;
            fVar32 = extraout_s6_15;
            fVar33 = extraout_s7_15;
          }
          iVar22 = *(int *)(iVar22 + iVar13 * 4);
          if ((iVar22 == 0) ||
             (__this_20.g = (float)uVar28, __this_20.r = (float)*(undefined4 *)(iVar22 + 0x48),
             __this_20.b = (float)uVar30, __this_20.a = fVar26, pvStackY_150 = pvVar4,
             uStackY_14c = uVar5, uStackY_148 = uVar27, uStackY_144 = uVar29,
             UnityEngine.Color::_ctor(__this_20,fVar9,fVar31,fVar32,fVar33,&pvStackY_150),
             pUVar12 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_03.g = (float)extraout_s1_92;
          color_03.r = (float)extraout_s0_63;
          color_03.b = (float)extraout_s2_80;
          color_03.a = extraout_s3_80;
          UIImage::SetColor(pUVar12,color_03,pvStackY_150);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar12 = *(UIImage **)(iVar22 + iVar13 * 4);
          if (pUVar12 == (UIImage *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pUVar12[1].m_Id);
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar18 + 0x50));
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar35 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          uVar35 = FloatVectorSub(unaff_d10,uVar35,2,0x20);
          uVar28 = (undefined4)((ulonglong)uVar35 >> 0x20);
          pUVar12[1].m_Id = (int)uVar35;
          uVar30 = extraout_s2_81;
          fVar26 = extraout_s3_81;
          fVar9 = extraout_s4_16;
          fVar31 = extraout_s5_16;
          fVar32 = extraout_s6_16;
          fVar33 = extraout_s7_16;
        }
      }
      iVar22 = iVar13 + -3;
      iVar13 = iVar13 + 1;
    } while (iVar22 < *(int *)(iVar18 + 0x4c));
  }
  return;
}



// void WaitVSRebirthHUD__OnRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x223c24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::OnRebirth(WaitVSRebirthHUD *__this,void *method)

{
  int iVar1;
  OperatingInfo *pOVar2;
  UIPanelX *__this_00;
  Res2DManager *pRVar3;
  uint uVar4;
  uint uVar5;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  void *unaff_r5;
  undefined4 unaff_lr;
  bool bVar6;
  undefined8 uVar7;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UIPanelX *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  if (__this->mUseMithril == false) {
    return;
  }
  __this->mUseMithril = false;
  if (__this->mUserState != (UserState *)0x0) {
    iVar1 = UserState::GetMithril(__this->mUserState,(void *)0x0);
    if (iVar1 < 1) {
      return;
    }
    if (__this->mUserState != (UserState *)0x0) {
      UserState::BuyWithMithril(__this->mUserState,1,(void *)0x0);
      __this->mUsedRiviveTimes = __this->mUsedRiviveTimes + 1;
      if ((__this->mUserState != (UserState *)0x0) &&
         (pOVar2 = UserState::get_OperInfo(__this->mUserState,(void *)0x0),
         pOVar2 != (OperatingInfo *)0x0)) {
        pOVar2->MithrilRebirthTime = pOVar2->MithrilRebirthTime + 1;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar7;
  iStack_10 = 0x227c71;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  UIPanelX::_ctor(__this_00,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)unaff_r5 + 0x10);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
      uVar4 = *(uint *)((int)unaff_r5 + 0xc);
      if (uVar4 < 0x1c) {
        func_0x00e89b48();
        uVar4 = func_0x00e89944();
      }
      bVar6 = iVar1 != 0;
      if (bVar6) {
        uVar4 = *(uint *)((int)unaff_r5 + 0x7c);
      }
      if (bVar6 && uVar4 != 0) {
        __this_00[1].m_Rect.m_XMin = (float)((ulonglong)uVar7 >> 0x20);
        __this_00[1].m_Rect.m_YMin = extraout_r2;
        __this_00[1].m_Rect.m_Width = extraout_r3;
        __this_00[1].m_Rect.m_Height = unaff_r4;
        __this_00[1].m_Visible = (bool)(char)unaff_lr;
        __this_00[1].m_Enable = (bool)(char)((uint)unaff_lr >> 8);
        __this_00[1].m_Clip = (bool)(char)((uint)unaff_lr >> 0x10);
        __this_00[1].field_0x23 = (char)((uint)unaff_lr >> 0x18);
        __this_00[1].m_ClipRect.m_XMin = in_stack_00000000;
        __this_00[1].m_ClipRect.m_YMin = in_stack_00000004;
        __this_00[1].m_ClipRect.m_Width = in_stack_00000008;
        UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
        __this_00->m_Enable = true;
        return;
      }
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_30 = 0x227d0b;
  uVar4 = uVar5;
  pUStack_38 = __this_00;
  ppiStack_34 = &piStack_14;
  if (*(int *)(uVar5 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    uVar4 = (*(code *)*puStack_3c)(uStack_40);
  }
  bVar6 = *(int *)(uVar5 + 0x40) != 0;
  if (bVar6) {
    uVar4 = (uint)*(byte *)(uVar5 + 0x6c);
  }
  if (bVar6 && uVar4 != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  if (*(int *)(uVar5 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  return;
}



// void WaitVSRebirthHUD___ctor (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x223d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::_ctor(WaitVSRebirthHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  short __this_00;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *__this_01;
  UserState *pUVar7;
  Lobby *pLVar8;
  int iVar9;
  System_String *pSVar10;
  uint uVar11;
  UIImage *pUVar12;
  void *module;
  UIClickButton *pUVar13;
  UINumeric *pUVar14;
  void *method_00;
  void *pvVar15;
  int iVar16;
  UnitUI *ui;
  float extraout_s0;
  float fVar17;
  float extraout_s0_00;
  UnityEngine_Rect UVar18;
  undefined4 uStackY_e0;
  undefined4 *puStackY_dc;
  int iStackY_d8;
  short **ppsStackY_d4;
  undefined4 uStackY_d0;
  WaitVSRebirthHUD *pWStackY_cc;
  short *psStackY_c8;
  undefined4 uStackY_c4;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  void *apvStack_58 [4];
  void *apvStack_48 [4];
  void *apvStack_38 [4];
  short asStack_28 [2];
  short asStack_24 [2];
  
  pvVar15 = (void *)0x141e7c0;
  if (cRam0141e7c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    uVar5 = func_0x00e8e864(0x800001f2);
    *(undefined4 *)PTR_DAT_0127ece8 = uVar5;
    cRam0141e7c0 = '\x01';
  }
  asStack_24[0] = 0;
  asStack_28[0] = 0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar15 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar15 + 0x10);
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (GameApp *)0x0) {
      pUVar7 = GameApp::GetUserState(__this_01,(void *)0x0);
      __this->mMaxRiviveTimes = 0;
      __this->mUsedRiviveTimes = 0;
      __this->mUserState = pUVar7;
      puVar1 = PTR_DAT_0127cbe4;
      __this->mUseMithril = false;
      __this->mIsAutoBalanced = false;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar8 != (Lobby *)0x0) {
        bVar3 = Lobby::get_WinCondition(pLVar8,(void *)0x0);
        puVar2 = PTR_DAT_0127ccd8;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (bVar3 == 0) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pvVar15 = *(void **)(*(int *)(iVar9 + 0x50) + 0x9c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar8 != (Lobby *)0x0) {
            asStack_24[0] = Lobby::get_WinValue(pLVar8,(void *)0x0);
            __this_00 = (short)asStack_24;
            goto LAB_00227fc0;
          }
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pvVar15 = *(void **)(*(int *)(iVar9 + 0x50) + 0x98);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar8 != (Lobby *)0x0) {
            asStack_28[0] = Lobby::get_WinValue(pLVar8,(void *)0x0);
            __this_00 = (short)asStack_28;
LAB_00227fc0:
            pSVar10 = System.Int16::ToString(__this_00,(void *)0x0);
            uVar11 = System.Array::IndexOf<Type>
                               ((void *)0x0,pvVar15,(System_Type *)pSVar10,
                                *(void **)PTR_DAT_0127ece8);
            puVar1 = PTR_DAT_0127f008;
            if (-1 < (int)uVar11) {
              iVar9 = *(int *)PTR_DAT_0127f008;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              iVar16 = **(int **)(iVar9 + 0x50);
              if (iVar16 == 0) goto LAB_002284d6;
              if ((int)uVar11 < *(int *)(iVar16 + 0xc)) {
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = **(int **)(*(int *)puVar1 + 0x50);
                }
                if (iVar16 == 0) goto LAB_002284d6;
                if (*(uint *)(iVar16 + 0xc) <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                __this->mMaxRiviveTimes = *(int *)(iVar16 + uVar11 * 4 + 0x10);
              }
            }
            puVar1 = PTR_DAT_0127d3a0;
            pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(pUVar12,(void *)0x0);
            __this->mBackgroundImage = pUVar12;
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar12,ui,10,0,(void *)0x0);
              pUVar12 = __this->mBackgroundImage;
              if (pUVar12 != (UIImage *)0x0) {
                UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar12);
                UIImage::set_Rect(pUVar12,UVar18,apvStack_38[0]);
                if (__this->mBackgroundImage != (UIImage *)0x0) {
                  UIControl::SetParent((UIControl *)__this->mBackgroundImage,__this,(void *)0x0);
                  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                  UIImage::_ctor(pUVar12,(void *)0x0);
                  __this->mRespawnImage = pUVar12;
                  if (pUVar12 != (UIImage *)0x0) {
                    UIImage::AddObject(pUVar12,ui,10,1,(void *)0x0);
                    pUVar12 = __this->mRespawnImage;
                    if (pUVar12 != (UIImage *)0x0) {
                      UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar12);
                      UIImage::set_Rect(pUVar12,UVar18,apvStack_48[0]);
                      if (__this->mRespawnImage != (UIImage *)0x0) {
                        UIControl::SetParent((UIControl *)__this->mRespawnImage,__this,(void *)0x0);
                        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(pUVar12,(void *)0x0);
                        __this->mAutoBalanceImage = pUVar12;
                        if (pUVar12 != (UIImage *)0x0) {
                          UIImage::AddObject(pUVar12,ui,10,10,(void *)0x0);
                          pUVar12 = __this->mAutoBalanceImage;
                          if (pUVar12 != (UIImage *)0x0) {
                            UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_58,pUVar12);
                            UIImage::set_Rect(pUVar12,UVar18,apvStack_58[0]);
                            if (__this->mAutoBalanceImage != (UIImage *)0x0) {
                              UIControl::SetParent
                                        ((UIControl *)__this->mAutoBalanceImage,__this,(void *)0x0);
                              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                              UIImage::_ctor(pUVar12,(void *)0x0);
                              __this->mNoMithrilImage = pUVar12;
                              if (pUVar12 != (UIImage *)0x0) {
                                UIImage::AddObject(pUVar12,ui,10,2,(void *)0x0);
                                pUVar12 = __this->mNoMithrilImage;
                                if (pUVar12 != (UIImage *)0x0) {
                                  UVar18 = UIImage::GetObjectRect
                                                     ((UIImage *)(auStack_78 + 0x10),pUVar12);
                                  UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_78._16_4_);
                                  if (__this->mNoMithrilImage != (UIImage *)0x0) {
                                    UIControl::SetParent
                                              ((UIControl *)__this->mNoMithrilImage,__this,
                                               (void *)0x0);
                                    pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                    __this->mSpendMithrilImage = pUVar12;
                                    if (pUVar12 != (UIImage *)0x0) {
                                      UIImage::AddObject(pUVar12,ui,10,3,(void *)0x0);
                                      pUVar12 = __this->mSpendMithrilImage;
                                      if (pUVar12 != (UIImage *)0x0) {
                                        UVar18 = UIImage::GetObjectRect
                                                           ((UIImage *)auStack_78,pUVar12);
                                        UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_78._0_4_);
                                        if (__this->mSpendMithrilImage != (UIImage *)0x0) {
                                          UIControl::SetParent
                                                    ((UIControl *)__this->mSpendMithrilImage,__this,
                                                     (void *)0x0);
                                          pUVar12 = (UIImage *)
                                                    func_0x00e919f4(*(undefined4 *)puVar1);
                                          UIImage::_ctor(pUVar12,(void *)0x0);
                                          __this->mUseUpImage = pUVar12;
                                          if (pUVar12 != (UIImage *)0x0) {
                                            UIImage::AddObject(pUVar12,ui,10,4,(void *)0x0);
                                            pUVar12 = __this->mUseUpImage;
                                            if (pUVar12 != (UIImage *)0x0) {
                                              UVar18 = UIImage::GetObjectRect
                                                                 ((UIImage *)(auStack_98 + 0x10),
                                                                  pUVar12);
                                              UIImage::set_Rect(pUVar12,UVar18,
                                                                (void *)auStack_98._16_4_);
                                              if (__this->mUseUpImage != (UIImage *)0x0) {
                                                UIControl::SetParent
                                                          ((UIControl *)__this->mUseUpImage,__this,
                                                           (void *)0x0);
                                                puVar1 = PTR_DAT_0127ca38;
                                                uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
                                                func_0x00e87108(uVar5);
                                                pvVar15 = (void *)func_0x00e860a0(uVar5,2);
                                                if (pvVar15 != (void *)0x0) {
                                                  uVar11 = *(uint *)((int)pvVar15 + 0xc);
                                                  if (uVar11 == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar11 = *(uint *)((int)pvVar15 + 0xc);
                                                  }
                                                  *(undefined1 *)((int)pvVar15 + 0x10) = 6;
                                                  if (uVar11 < 2) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  *(undefined1 *)((int)pvVar15 + 0x11) = 7;
                                                  uVar5 = *(undefined4 *)puVar1;
                                                  func_0x00e87108(uVar5);
                                                  module = (void *)func_0x00e860a0(uVar5,2);
                                                  if (module != (void *)0x0) {
                                                    uVar11 = *(uint *)((int)module + 0xc);
                                                    if (uVar11 == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar11 = *(uint *)((int)module + 0xc);
                                                    }
                                                    *(undefined1 *)((int)module + 0x10) = 5;
                                                    if (uVar11 < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    *(undefined1 *)((int)module + 0x11) = 7;
                                                    pUVar13 = (UIClickButton *)
                                                              func_0x00e919f4(*(undefined4 *)
                                                                               PTR_DAT_0127d890);
                                                    UIClickButton::_ctor(pUVar13,(void *)0x0);
                                                    __this->mReviveButton = pUVar13;
                                                    if (pUVar13 != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pUVar13,0,ui,10,
                                                                 pvVar15,(void *)0x0);
                                                      if (__this->mReviveButton !=
                                                          (UIClickButton *)0x0) {
                                                        UIButtonBase::AddObject
                                                                  ((UIButtonBase *)
                                                                   __this->mReviveButton,1,ui,10,
                                                                   module,(void *)0x0);
                                                        pUVar13 = __this->mReviveButton;
                                                        UVar18 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_98,
                                                                            (int)ui,0,10,(void *)0x6
                                                                           );
                                                        if (pUVar13 != (UIClickButton *)0x0) {
                                                          UIClickButton::set_Rect
                                                                    (pUVar13,UVar18,
                                                                     (void *)auStack_98._0_4_);
                                                          if (__this->mReviveButton !=
                                                              (UIClickButton *)0x0) {
                                                            UIControl::SetParent
                                                                      ((UIControl *)
                                                                       __this->mReviveButton,__this,
                                                                       (void *)0x0);
                                                            puVar1 = PTR_DAT_0127d3ac;
                                                            pUVar14 = (UINumeric *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d3ac);
                                                  fVar17 = extraout_s0;
                                                  UINumeric::_ctor(pUVar14,(void *)0x0);
                                                  __this->mCountdownNumeric = pUVar14;
                                                  if (pUVar14 != (UINumeric *)0x0) {
                                                    UINumeric::set_AlignStyle(pUVar14,1,(void *)0x0)
                                                    ;
                                                    if (__this->mCountdownNumeric !=
                                                        (UINumeric *)0x0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (__this->mCountdownNumeric,fVar17,
                                                                 (void *)0x3f800000);
                                                      pUVar14 = __this->mCountdownNumeric;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60)
                                                          == 0)) {
                                                        fVar17 = (float)func_0x00e97f1c();
                                                      }
                                                      pSVar10 = System.Convert::ToString
                                                                          ((void *)0x0,fVar17,
                                                                           (void *)0x41300000);
                                                      if (pUVar14 != (UINumeric *)0x0) {
                                                        UINumeric::SetNumeric
                                                                  (pUVar14,ui,1,pSVar10,(void *)0x0)
                                                        ;
                                                        pUVar14 = __this->mCountdownNumeric;
                                                        UVar18 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_b8 + 0x10),
                                                                            (int)ui,0,10,(void *)0x9
                                                                           );
                                                        if (pUVar14 != (UINumeric *)0x0) {
                                                          UINumeric::set_Rect(pUVar14,UVar18,
                                                                              (void *)auStack_b8.
                                                                                      _16_4_);
                                                          if (__this->mCountdownNumeric !=
                                                              (UINumeric *)0x0) {
                                                            UIControl::SetParent
                                                                      ((UIControl *)
                                                                       __this->mCountdownNumeric,
                                                                       __this,(void *)0x0);
                                                            pUVar14 = (UINumeric *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )puVar1);
                                                            fVar17 = extraout_s0_00;
                                                            UINumeric::_ctor(pUVar14,(void *)0x0);
                                                            __this->mRemainingTimesNumeric = pUVar14
                                                            ;
                                                            if (pUVar14 != (UINumeric *)0x0) {
                                                              UINumeric::set_AlignStyle
                                                                        (pUVar14,1,(void *)0x0);
                                                              if (__this->mRemainingTimesNumeric !=
                                                                  (UINumeric *)0x0) {
                                                                UINumeric::set_SpacingOffsetX
                                                                          (__this->
                                                  mRemainingTimesNumeric,fVar17,(void *)0xc0c00000);
                                                  pUVar14 = __this->mRemainingTimesNumeric;
                                                  UVar18 = UnitUI::GetModulePositionRect
                                                                     ((UnitUI *)auStack_b8,(int)ui,0
                                                                      ,10,(void *)0x8);
                                                  if (pUVar14 != (UINumeric *)0x0) {
                                                    UINumeric::set_Rect(pUVar14,UVar18,
                                                                        (void *)auStack_b8._0_4_);
                                                    if (__this->mRemainingTimesNumeric !=
                                                        (UINumeric *)0x0) {
                                                      UIControl::SetParent
                                                                ((UIControl *)
                                                                 __this->mRemainingTimesNumeric,
                                                                 __this,(void *)0x0);
                                                      Hide(__this,method_00);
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
            }
          }
        }
      }
    }
  }
LAB_002284d6:
  func_0x00e899f0();
  uStackY_c4 = 0x2284db;
  pWStackY_cc = __this;
  psStackY_c8 = asStack_24 + 0xe;
  if (cRam0141e7c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar5;
    cRam0141e7c4 = '\x01';
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar5);
  iVar9 = func_0x00e860a0(uVar5,3);
  if (iVar9 != 0) {
    uVar11 = *(uint *)(iVar9 + 0xc);
    if (uVar11 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar11 = *(uint *)(iVar9 + 0xc);
    }
    *(undefined4 *)(iVar9 + 0x10) = 5;
    if (uVar11 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar11 = *(uint *)(iVar9 + 0xc);
    }
    *(undefined4 *)(iVar9 + 0x14) = 10;
    if (uVar11 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar9 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f008 + 0x50) = iVar9;
    return;
  }
  iVar16 = func_0x00e899f0();
  uStackY_d0 = 0x228589;
  iStackY_d8 = iVar9;
  ppsStackY_d4 = &psStackY_c8;
  if ((*(UIControl **)(iVar16 + 0x3c) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x3c),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x40) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x40),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x40) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x44) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x44),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x44) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x58) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x58),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x58) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x48) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x48),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x48) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x4c) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x4c),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x4c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x50) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x50),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x50) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x54) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x54),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x54) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  if ((*(UIControl **)(iVar16 + 0x5c) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(*(UIControl **)(iVar16 + 0x5c),(void *)0x0), bVar4)) {
    if (*(int *)(iVar16 + 0x5c) == 0) {
LAB_002286d8:
      iVar9 = func_0x00e899f0();
      if (*(UIImage **)(iVar9 + 0x3c) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x3c),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x3c) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x40) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x40),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x40) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x44) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x44),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x44) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x48) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x48),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x48) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x4c) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x4c),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x4c) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x50) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x50),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x50) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x58) != (UIImage *)0x0) {
        UIImage::Free(*(UIImage **)(iVar9 + 0x58),(void *)0x0);
        *(undefined4 *)(iVar9 + 0x58) = 0;
      }
      if (*(UIImage **)(iVar9 + 0x5c) == (UIImage *)0x0) {
        return;
      }
      UIImage::Free(*(UIImage **)(iVar9 + 0x5c),(void *)0x0);
      *(undefined4 *)(iVar9 + 0x5c) = 0;
      return;
    }
    func_0x00e97d5c(&uStackY_e0,5);
    (*(code *)*puStackY_dc)(uStackY_e0);
  }
  return;
}



// void WaitVSRebirthHUD___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2244dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::_cctor(void *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (cRam0141e7c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3d4);
    method = PTR_DAT_0127f008;
    *(undefined4 *)PTR_DAT_0127f008 = uVar2;
    cRam0141e7c4 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2,method);
  iVar3 = func_0x00e860a0(uVar2,3);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    if (uVar4 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined4 *)(iVar3 + 0x10) = 5;
    if (uVar4 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined4 *)(iVar3 + 0x14) = 10;
    if (uVar4 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar3 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f008 + 0x50) = iVar3;
    return;
  }
  iVar5 = func_0x00e899f0();
  uStack_10 = 0x228589;
  iStack_18 = iVar3;
  iStack_14 = (int)register0x00000054 + -8;
  if (*(UIControl **)(iVar5 + 0x3c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x3c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x40) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x40),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x40) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x44) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x44),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x44) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x58) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x58),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x58) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x48) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x48),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x48) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x4c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x4c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x50) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x50),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x50) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x54) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x54),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x54) == 0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  if (*(UIControl **)(iVar5 + 0x5c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar5 + 0x5c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar5 + 0x5c) == 0) {
LAB_002286d8:
        iVar3 = func_0x00e899f0();
        if (*(UIImage **)(iVar3 + 0x3c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x3c),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x3c) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x40) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x40),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x40) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x44) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x44),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x44) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x48) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x48),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x48) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x4c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x4c),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x4c) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x50) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x50),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x50) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x58) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar3 + 0x58),(void *)0x0);
          *(undefined4 *)(iVar3 + 0x58) = 0;
        }
        if (*(UIImage **)(iVar3 + 0x5c) == (UIImage *)0x0) {
          return;
        }
        UIImage::Free(*(UIImage **)(iVar3 + 0x5c),(void *)0x0);
        *(undefined4 *)(iVar3 + 0x5c) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
    }
  }
  return;
}



// void WaitVSRebirthHUD__Draw (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Draw(WaitVSRebirthHUD *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mBackgroundImage,(void *)0x0);
    if (bVar1) {
      if (__this->mBackgroundImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mRespawnImage,(void *)0x0);
    if (bVar1) {
      if (__this->mRespawnImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mAutoBalanceImage,(void *)0x0);
    if (bVar1) {
      if (__this->mAutoBalanceImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mCountdownNumeric,(void *)0x0);
    if (bVar1) {
      if (__this->mCountdownNumeric == (UINumeric *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mNoMithrilImage,(void *)0x0);
    if (bVar1) {
      if (__this->mNoMithrilImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mSpendMithrilImage,(void *)0x0);
    if (bVar1) {
      if (__this->mSpendMithrilImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mUseUpImage,(void *)0x0);
    if (bVar1) {
      if (__this->mUseUpImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mReviveButton != (UIClickButton *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mReviveButton,(void *)0x0);
    if (bVar1) {
      if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mRemainingTimesNumeric != (UINumeric *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mRemainingTimesNumeric,(void *)0x0);
    if (bVar1) {
      if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
LAB_002286d8:
        iVar2 = func_0x00e899f0();
        if (*(UIImage **)(iVar2 + 0x3c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x3c),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x3c) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x40) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x40),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x40) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x44) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x44),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x44) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x48) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x48),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x48) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x4c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x4c),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x4c) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x50) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x50),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x50) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x58) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x58),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x58) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x5c) == (UIImage *)0x0) {
          return;
        }
        UIImage::Free(*(UIImage **)(iVar2 + 0x5c),(void *)0x0);
        *(undefined4 *)(iVar2 + 0x5c) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  return;
}



// void WaitVSRebirthHUD__Destroy (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2246dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Destroy(WaitVSRebirthHUD *__this,void *method)

{
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIImage::Free(__this->mBackgroundImage,(void *)0x0);
    __this->mBackgroundImage = (UIImage *)0x0;
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    UIImage::Free(__this->mRespawnImage,(void *)0x0);
    __this->mRespawnImage = (UIImage *)0x0;
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    UIImage::Free(__this->mAutoBalanceImage,(void *)0x0);
    __this->mAutoBalanceImage = (UIImage *)0x0;
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    UIImage::Free(__this->mNoMithrilImage,(void *)0x0);
    __this->mNoMithrilImage = (UIImage *)0x0;
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    UIImage::Free(__this->mSpendMithrilImage,(void *)0x0);
    __this->mSpendMithrilImage = (UIImage *)0x0;
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    UIImage::Free(__this->mUseUpImage,(void *)0x0);
    __this->mUseUpImage = (UIImage *)0x0;
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIImage::Free((UIImage *)__this->mCountdownNumeric,(void *)0x0);
    __this->mCountdownNumeric = (UINumeric *)0x0;
  }
  if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  UIImage::Free((UIImage *)__this->mRemainingTimesNumeric,(void *)0x0);
  __this->mRemainingTimesNumeric = (UINumeric *)0x0;
  return;
}



// void WaitVSRebirthHUD__Show (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Show(WaitVSRebirthHUD *__this,void *method)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  bool bVar4;
  System_Collections_ArrayList *__this_00;
  UIImage *pUVar5;
  int iVar6;
  UINumeric *pUVar7;
  WaitVSRebirthHUD *pWVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  System_String *numeric;
  UIControl *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  WaitVSRebirthHUD *unaff_r4;
  code *pcVar11;
  undefined4 unaff_r5;
  UnitUI *ui;
  System_String *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  System_String *unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar13;
  undefined4 unaff_r11;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 unaff_lr;
  undefined8 uVar16;
  undefined1 auStack_8c [128];
  
  puVar12 = auStack_8c + 0x84;
  puVar15 = auStack_8c + 0x80;
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mBackgroundImage,true,(void *)0x0);
  }
  pUVar5 = __this->mRespawnImage;
  if (__this->mIsAutoBalanced == false) {
    if (pUVar5 != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    }
    pUVar5 = __this->mAutoBalanceImage;
    if (pUVar5 != (UIImage *)0x0) {
      bVar4 = false;
      goto LAB_0022879a;
    }
  }
  else {
    if (pUVar5 != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    }
    pUVar5 = __this->mAutoBalanceImage;
    if (pUVar5 != (UIImage *)0x0) {
      bVar4 = true;
LAB_0022879a:
      UIControl::set_Visible((UIControl *)pUVar5,bVar4,(void *)0x0);
    }
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mCountdownNumeric,true,(void *)0x0);
  }
  if (__this->mUserState == (UserState *)0x0) {
LAB_00228894:
    unaff_lr = 0x228899;
    pWVar8 = (WaitVSRebirthHUD *)func_0x00e899f0();
    goto code_r0x00228898;
  }
  iVar6 = UserState::GetMithril(__this->mUserState,(void *)0x0);
  if (iVar6 < 1) {
    if (__this->mNoMithrilImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mNoMithrilImage,true,(void *)0x0);
    }
    if (__this->mSpendMithrilImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,false,(void *)0x0);
    }
    if (__this->mUseUpImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
    }
    if (__this->mReviveButton != (UIClickButton *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mReviveButton,false,(void *)0x0);
      if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_00228894;
      UIControl::set_Enable((UIControl *)__this->mReviveButton,false,(void *)0x0);
    }
    pUVar7 = __this->mRemainingTimesNumeric;
  }
  else {
    if (__this->mUsedRiviveTimes < __this->mMaxRiviveTimes) {
      if (__this->mSpendMithrilImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,true,(void *)0x0);
      }
      if (__this->mUseUpImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
      }
      if (__this->mReviveButton != (UIClickButton *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mReviveButton,true,(void *)0x0);
        if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_00228894;
        UIControl::set_Enable((UIControl *)__this->mReviveButton,true,(void *)0x0);
      }
      pUVar7 = __this->mRemainingTimesNumeric;
      if (pUVar7 != (UINumeric *)0x0) {
        bVar4 = true;
LAB_00228878:
        UIControl::set_Visible((UIControl *)pUVar7,bVar4,(void *)0x0);
      }
    }
    else {
      if (__this->mUseUpImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mUseUpImage,true,(void *)0x0);
      }
      if (__this->mSpendMithrilImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,false,(void *)0x0);
      }
      if (__this->mReviveButton != (UIClickButton *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mReviveButton,false,(void *)0x0);
        if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_00228894;
        UIControl::set_Enable((UIControl *)__this->mReviveButton,false,(void *)0x0);
      }
      pUVar7 = __this->mRemainingTimesNumeric;
      if (pUVar7 != (UINumeric *)0x0) {
        bVar4 = false;
        goto LAB_00228878;
      }
    }
    pUVar7 = (UINumeric *)__this->mNoMithrilImage;
  }
  if (pUVar7 != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  }
  pWVar8 = __this;
  __this = unaff_r4;
  puVar12 = unaff_r7;
  puVar15 = (undefined1 *)register0x00000054;
code_r0x00228898:
  *(undefined4 *)(puVar15 + -4) = unaff_lr;
  *(undefined1 **)(puVar15 + -8) = puVar12;
  *(System_String **)(puVar15 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar15 + -0x10) = unaff_r5;
  *(WaitVSRebirthHUD **)(puVar15 + -0x14) = __this;
  *(undefined4 *)(puVar15 + -0x18) = unaff_r10;
  *(System_String **)(puVar15 + -0x1c) = unaff_r8;
  ui = (UnitUI *)0x141e7cc;
  if (cRam0141e7cc == '\0') {
    unaff_r6 = (System_String *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141e7cc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  *(undefined4 *)(puVar15 + -0x20) = 0;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    ui = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && ui != (UnitUI *)0x0) {
    if (ui->vFrame < (Frame *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)ui[3].vFrame;
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (pWVar8->mUserState != (UserState *)0x0) {
      iVar6 = UserState::GetMithril(pWVar8->mUserState,(void *)0x0);
      if (iVar6 < 1) {
        return;
      }
      unaff_r6 = (System_String *)&pWVar8->mMaxRiviveTimes;
      if (*(int *)unaff_r6 <= pWVar8->mUsedRiviveTimes) {
        return;
      }
      if (pWVar8->mUserState != (UserState *)0x0) {
        unaff_r10 = 0;
        iVar6 = UserState::GetMithril(pWVar8->mUserState,(void *)0x0);
        iVar6 = UnityEngine.Mathf::Min
                          ((void *)0x0,iVar6,pWVar8->mMaxRiviveTimes - pWVar8->mUsedRiviveTimes,
                           (void *)0x0);
        *(int *)(puVar15 + -0x20) = iVar6;
        unaff_r8 = System.Int32::ToString((int)(puVar15 + -0x20),(void *)0x0);
        unaff_r6 = System.Int32::ToString((int)unaff_r6,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)(puVar15 + -0x24) = 0;
        numeric = System.String::Concat
                            ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,unaff_r6,
                             *(void **)(puVar15 + -0x24));
        pUVar7 = pWVar8->mRemainingTimesNumeric;
        if (pUVar7 != (UINumeric *)0x0) {
          *(undefined4 *)(puVar15 + -0x24) = 0;
          UINumeric::SetNumeric(pUVar7,ui,0,numeric,*(void **)(puVar15 + -0x24));
          return;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  *(undefined4 *)(puVar15 + -0x28) = 0x2289b7;
  *(undefined1 **)(puVar15 + -0x2c) = puVar15 + -8;
  *(System_String **)(puVar15 + -0x30) = unaff_r6;
  *(UnitUI **)(puVar15 + -0x34) = ui;
  *(WaitVSRebirthHUD **)(puVar15 + -0x38) = pWVar8;
  *(undefined4 *)(puVar15 + -0x3c) = unaff_r11;
  *(undefined4 *)(puVar15 + -0x40) = unaff_r10;
  *(System_String **)(puVar15 + -0x44) = unaff_r8;
  if ((*(UIControl **)(iVar6 + 0x54) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Enable(*(UIControl **)(iVar6 + 0x54),(void *)0x0), bVar4)) {
    if (*(int *)(iVar6 + 0x54) == 0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)(puVar15 + -0x68) = 0x228a25;
      *(undefined1 **)(puVar15 + -0x6c) = puVar15 + -0x2c;
      *(undefined4 *)(puVar15 + -0x70) = uVar9;
      *(undefined4 *)(puVar15 + -0x74) = extraout_r2;
      *(int *)(puVar15 + -0x78) = iVar6;
      if (cRam0141e7d0 == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iVar6 = func_0x00e8e7f8(0x61);
        *(int *)PTR_DAT_0127c648 = iVar6;
        cRam0141e7d0 = '\x01';
      }
      *(float *)(puVar15 + -0x88) = 0.0;
      *(undefined4 *)(puVar15 + -0x84) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar15 + -0x80) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar15 + -0x7c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(puVar15 + -0x98) = 0;
      *(undefined4 *)(puVar15 + -0x94) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar15 + -0x90) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar15 + -0x8c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_01[1].m_Rect.m_YMin = 1.0;
      if ((*(byte *)(iVar6 + 0xac) & 1) == 0) {
        *(undefined4 *)(puVar15 + -0x88) = 0;
      }
      else {
        _memset(puVar15 + -0x88,0,*(int *)(iVar6 + 0x78) + -8);
      }
      fVar1 = *(float *)(puVar15 + -0x84);
      uVar9 = *(undefined4 *)(puVar15 + -0x80);
      fVar2 = *(float *)(puVar15 + -0x7c);
      __this_01[1].m_Rect.m_Width = *(float *)(puVar15 + -0x88);
      __this_01[1].m_Rect.m_Height = fVar1;
      __this_01[1].m_Visible = (bool)(char)uVar9;
      __this_01[1].m_Enable = (bool)(char)((uint)uVar9 >> 8);
      __this_01[1].m_Clip = (bool)(char)((uint)uVar9 >> 0x10);
      __this_01[1].field_0x23 = (char)((uint)uVar9 >> 0x18);
      __this_01[1].m_ClipRect.m_XMin = fVar2;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        *(undefined4 *)(puVar15 + -0x98) = 0;
      }
      else {
        _memset(puVar15 + -0x98,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      fVar1 = *(float *)(puVar15 + -0x94);
      fVar2 = *(float *)(puVar15 + -0x90);
      pvVar3 = *(void **)(puVar15 + -0x8c);
      __this_01[1].m_ClipRect.m_YMin = *(float *)(puVar15 + -0x98);
      __this_01[1].m_ClipRect.m_Width = fVar1;
      __this_01[1].m_ClipRect.m_Height = fVar2;
      __this_01[2].klass = pvVar3;
      *(undefined4 *)(puVar15 + -0x68) = *(undefined4 *)(puVar15 + -0x68);
      *(undefined4 *)(puVar15 + -0x6c) = *(undefined4 *)(puVar15 + -0x6c);
      *(undefined4 *)(puVar15 + -0x70) = *(undefined4 *)(puVar15 + -0x74);
      *(int *)(puVar15 + -0x74) = *(int *)(puVar15 + -0x78);
      if (cRam0141c68c == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar9 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar9;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar9);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    uVar13 = *(undefined4 *)(puVar15 + -0x20);
    uVar14 = *(undefined4 *)(puVar15 + -0x24);
    func_0x00e97d5c(puVar15 + -0x4c,8);
    pcVar11 = (code *)**(undefined4 **)(puVar15 + -0x48);
    *(undefined4 *)(puVar15 + -100) = uVar14;
    *(undefined4 *)(puVar15 + -0x60) = uVar13;
    *(undefined4 *)(puVar15 + -0x5c) = *(undefined4 *)(puVar15 + -0x1c);
    *(undefined4 *)(puVar15 + -0x58) = *(undefined4 *)(puVar15 + -0x18);
    *(undefined4 *)(puVar15 + -0x54) = *(undefined4 *)(puVar15 + -0x14);
    *(undefined4 **)(puVar15 + -0x50) = *(undefined4 **)(puVar15 + -0x48);
    (*pcVar11)(*(undefined4 *)(puVar15 + -0x4c),uVar9,extraout_r2,extraout_r3);
  }
  return;
}



// void WaitVSRebirthHUD__SetRiviveRemainingTimes (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224898

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::SetRiviveRemainingTimes(WaitVSRebirthHUD *__this,void *method)

{
  int iVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  System_String *pSVar6;
  UIControl *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar7;
  UnitUI *ui;
  System_String *unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar8;
  float fStackY_98;
  float fStackY_94;
  float fStackY_90;
  void *pvStackY_8c;
  float fStackY_88;
  float fStackY_84;
  float fStackY_80;
  void *pvStackY_7c;
  int iStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  int **ppiStackY_6c;
  undefined4 uStackY_68;
  undefined4 uStackY_64;
  int iStackY_60;
  undefined4 *puStackY_50;
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  System_String *pSStackY_44;
  undefined4 uStackY_40;
  int *piStackY_2c;
  undefined4 uStackY_28;
  undefined4 in_stack_ffffffdc;
  int iStack_20;
  
  pvVar7 = (void *)0x141e7cc;
  if (cRam0141e7cc == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e7cc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  iStack_20 = 0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar7 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar7 + 0x54);
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (__this->mUserState != (UserState *)0x0) {
      iVar5 = UserState::GetMithril(__this->mUserState,(void *)0x0);
      if (iVar5 < 1) {
        return;
      }
      if (__this->mMaxRiviveTimes <= __this->mUsedRiviveTimes) {
        return;
      }
      if (__this->mUserState != (UserState *)0x0) {
        unaff_r10 = 0;
        iVar5 = UserState::GetMithril(__this->mUserState,(void *)0x0);
        iStack_20 = UnityEngine.Mathf::Min
                              ((void *)0x0,iVar5,__this->mMaxRiviveTimes - __this->mUsedRiviveTimes,
                               (void *)0x0);
        unaff_r8 = System.Int32::ToString((int)&iStack_20,(void *)0x0);
        pSVar6 = System.Int32::ToString((int)&__this->mMaxRiviveTimes,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        in_stack_ffffffdc = 0;
        pSVar6 = System.String::Concat
                           ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,pSVar6,
                            (void *)0x0);
        if (__this->mRemainingTimesNumeric != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this->mRemainingTimesNumeric,ui,0,pSVar6,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  uStackY_28 = 0x2289b7;
  if ((*(UIControl **)(iVar5 + 0x54) != (UIControl *)0x0) &&
     (pSStackY_44 = unaff_r8, uStackY_40 = unaff_r10,
     piStackY_2c = (int *)((int)register0x00000054 + -8),
     bVar2 = UIControl::get_Enable(*(UIControl **)(iVar5 + 0x54),(void *)0x0), iVar1 = iStack_20,
     bVar2)) {
    if (*(int *)(iVar5 + 0x54) == 0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      uStackY_68 = 0x228a25;
      ppiStackY_6c = &piStackY_2c;
      if (cRam0141e7d0 == '\x01') {
        iVar5 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iStackY_78 = iVar5;
        uStackY_70 = uVar3;
        iVar5 = func_0x00e8e7f8(0x61);
        uVar8 = CONCAT44(uStackY_70,iStackY_78);
        *(int *)PTR_DAT_0127c648 = iVar5;
        cRam0141e7d0 = '\x01';
      }
      uStackY_70 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iStackY_78 = (int)uVar8;
      fStackY_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStackY_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pvStackY_8c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStackY_88 = 0.0;
      fStackY_98 = 0.0;
      __this_01[1].m_Rect.m_YMin = 1.0;
      fStackY_84 = fStackY_94;
      fStackY_80 = fStackY_90;
      pvStackY_7c = pvStackY_8c;
      if ((*(byte *)(iVar5 + 0xac) & 1) == 0) {
        fStackY_88 = 0.0;
      }
      else {
        _memset(&fStackY_88,0,*(int *)(iVar5 + 0x78) + -8);
        uVar8 = CONCAT44(uStackY_70,iStackY_78);
      }
      uStackY_70 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iStackY_78 = (int)uVar8;
      __this_01[1].m_Rect.m_Width = fStackY_88;
      __this_01[1].m_Rect.m_Height = fStackY_84;
      *(float *)&__this_01[1].m_Visible = fStackY_80;
      __this_01[1].m_ClipRect.m_XMin = (float)pvStackY_7c;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        fStackY_98 = 0.0;
      }
      else {
        _memset(&fStackY_98,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      __this_01[1].m_ClipRect.m_YMin = fStackY_98;
      __this_01[1].m_ClipRect.m_Width = fStackY_94;
      __this_01[1].m_ClipRect.m_Height = fStackY_90;
      __this_01[2].klass = pvStackY_8c;
      uStackY_74 = iStackY_78;
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    func_0x00e97d5c(&uStackY_4c,8);
    iStackY_60 = iVar1;
    puStackY_50 = puStackY_48;
    uStackY_64 = in_stack_ffffffdc;
    (*(code *)*puStackY_48)(uStackY_4c,uVar3,extraout_r2,extraout_r3);
  }
  return;
}



// bool WaitVSRebirthHUD__HandleInput (WaitVSRebirthHUD_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2249b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WaitVSRebirthHUD::HandleInput(WaitVSRebirthHUD *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  UIControl *__this_01;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  WaitVSRebirthHUD *pWStack_54;
  WaitVSRebirthHUD *pWStack_50;
  int iStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((__this->mReviveButton != (UIClickButton *)0x0) &&
     (bVar1 = UIControl::get_Enable((UIControl *)__this->mReviveButton,(void *)0x0), bVar1)) {
    if (__this->mReviveButton == (UIClickButton *)0x0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      uStack_44 = 0x228a25;
      pWStack_54 = __this;
      iStack_48 = (int)register0x00000054 + -8;
      if (cRam0141e7d0 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iVar3 = func_0x00e8e7f8(0x61);
        *(int *)PTR_DAT_0127c648 = iVar3;
        cRam0141e7d0 = '\x01';
      }
      fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_64 = 0.0;
      fStack_74 = 0.0;
      __this_01[1].m_Rect.m_YMin = 1.0;
      fStack_60 = fStack_70;
      fStack_5c = fStack_6c;
      pvStack_58 = pvStack_68;
      if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
        fStack_64 = 0.0;
      }
      else {
        _memset(&fStack_64,0,*(int *)(iVar3 + 0x78) + -8);
      }
      __this_01[1].m_Rect.m_Width = fStack_64;
      __this_01[1].m_Rect.m_Height = fStack_60;
      *(float *)&__this_01[1].m_Visible = fStack_5c;
      __this_01[1].m_ClipRect.m_XMin = (float)pvStack_58;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        fStack_74 = 0.0;
      }
      else {
        _memset(&fStack_74,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      __this_01[1].m_ClipRect.m_YMin = fStack_74;
      __this_01[1].m_ClipRect.m_Width = fStack_70;
      __this_01[1].m_ClipRect.m_Height = fStack_6c;
      __this_01[2].klass = pvStack_68;
      pWStack_50 = pWStack_54;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return SUB41(__this_01,0);
    }
    func_0x00e97d5c(&uStack_28,8);
    fStack_38 = touch.deltaTime;
    iStack_34 = touch.tapCount;
    iStack_30 = touch.phase;
    puStack_2c = uStack_24;
    fStack_40 = touch.deltaPosition.x;
    fStack_3c = touch.deltaPosition.y;
    iVar3 = (*(code *)*uStack_24)(uStack_28);
    if (iVar3 != 0) {
      return true;
    }
  }
  return false;
}



