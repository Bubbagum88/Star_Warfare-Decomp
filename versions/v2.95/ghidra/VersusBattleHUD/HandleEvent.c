// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__HandleEvent (VersusBattleHUD_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x222680

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HandleEvent
               (VersusBattleHUD *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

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
  undefined1 *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  void *pvVar8;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *method_00;
  Player *pPVar10;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar11;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  WaitVSRebirthHUD *pWVar12;
  int iVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  LocalPlayer *pLVar16;
  BattleHUD *__this_10;
  int iVar17;
  undefined4 extraout_r0_01;
  KillInfoLineHUD *__this_11;
  System_String *pSVar18;
  void *pvVar19;
  System_String *value;
  void *extraout_r1;
  int iVar20;
  float fVar21;
  void *extraout_r1_00;
  undefined4 uVar22;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
  undefined4 *__this_12;
  uint uVar26;
  UIControl *unaff_r4;
  undefined4 uVar27;
  VersusBattleHUD *unaff_r5;
  undefined4 uVar28;
  int iVar29;
  undefined4 *puVar30;
  int unaff_r6;
  UIImage *pUVar31;
  undefined1 *unaff_r7;
  int *piVar32;
  undefined4 *puVar33;
  undefined4 unaff_r8;
  uint uVar34;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar35;
  undefined4 uVar36;
  undefined4 unaff_lr;
  float fVar37;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar38;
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
  undefined4 uVar39;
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
  float fVar40;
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
  float fVar41;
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
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStack_18 [8];
  
  puVar3 = auStack_18 + 0x10;
  puVar35 = auStack_18;
  BattleHUD::HandleEvent((BattleHUD *)__this,control,command,wparam,lparam,method);
  pWVar12 = __this->mVSRebirth;
  if ((WaitVSRebirthHUD *)control != pWVar12) {
    return;
  }
  if (pWVar12 == (WaitVSRebirthHUD *)0x0) {
    unaff_lr = 0x2266ad;
    pWVar12 = (WaitVSRebirthHUD *)func_0x00e899f0();
  }
  else {
    control = unaff_r4;
    __this = unaff_r5;
    puVar3 = unaff_r7;
    puVar35 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar35 + -4) = unaff_lr;
  *(undefined1 **)(puVar35 + -8) = puVar3;
  *(VersusBattleHUD **)(puVar35 + -0xc) = __this;
  *(UIControl **)(puVar35 + -0x10) = control;
  if (cRam0141e7c8 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e7c8 = '\x01';
  }
  pWVar12->mUseMithril = true;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar14 == (GameApp *)0x0) ||
      (pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar15 == (GameWorld *)0x0)) ||
     (pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0), pLVar16 == (LocalPlayer *)0x0)) {
    uVar45 = func_0x00e899f0();
    *(undefined4 *)(puVar35 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar35 + -0x18) = puVar35 + -8;
    *(WaitVSRebirthHUD **)(puVar35 + -0x1c) = pWVar12;
    BattleHUD::HideUI((BattleHUD *)uVar45,(void *)((ulonglong)uVar45 >> 0x20));
    pvVar8 = ((BattleHUD *)uVar45)[1].monitor;
    if (pvVar8 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar35 + -0x14) = *(undefined4 *)(puVar35 + -0x14);
    *(int *)(puVar35 + -0x18) = *(int *)(puVar35 + -0x18);
    *(undefined4 *)(puVar35 + -0x1c) = *(undefined4 *)(puVar35 + -0x1c);
    *(undefined1 *)((int)pvVar8 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar8 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar8 + 0x54) == (UIControl *)0x0) {
        uVar45 = func_0x00e899f0();
        __this_10 = (BattleHUD *)uVar45;
        *(undefined4 *)(puVar35 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar35 + -0x24) = puVar35 + -0x18;
        *(void **)(puVar35 + -0x28) = pvVar8;
        BattleHUD::HideUIWhenWaitingRebirth(__this_10,(void *)((ulonglong)uVar45 >> 0x20));
        if (__this_10->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar35 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar35 + -0x2c))(*(undefined4 *)(puVar35 + -0x30));
          return;
        }
        iVar13 = func_0x00e899f0();
        iVar13 = *(int *)(iVar13 + 0x94);
        if (iVar13 == 0) {
          return;
        }
        *(undefined4 *)(puVar35 + -0x34) = 0x226805;
        *(undefined1 **)(puVar35 + -0x38) = puVar35 + -0x24;
        *(int *)(puVar35 + -0x3c) = unaff_r6;
        *(char **)(puVar35 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar35 + -0x44) = __this_10;
        *(undefined4 *)(puVar35 + -0x48) = unaff_r11;
        *(undefined4 *)(puVar35 + -0x4c) = unaff_r10;
        *(undefined4 *)(puVar35 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar35 + -0x58) = unaff_d14;
        puVar25 = (undefined8 *)((uint)(puVar35 + -0x80) & 0xfffffff0);
        *puVar25 = in_q4._0_8_;
        puVar25[1] = in_q4._8_8_;
        puVar25[2] = unaff_d10;
        puVar25[3] = unaff_d11;
        puVar25[4] = unaff_d12;
        if (0 < *(int *)(iVar13 + 0x4c)) {
          uVar27 = 0;
          uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar20 = 4;
          uVar36 = extraout_s1_09;
          uVar39 = extraout_s2_03;
          fVar37 = extraout_s3_02;
          fVar21 = extraout_s4_01;
          fVar40 = extraout_s5_03;
          fVar41 = extraout_s6;
          fVar42 = extraout_s7;
          do {
            iVar29 = *(int *)(iVar13 + 0x3c);
            if (iVar29 == 0) goto LAB_00227bdc;
            pvVar8 = (void *)(iVar20 + -4);
            if (*(void **)(iVar29 + 0xc) <= pvVar8) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar36 = extraout_s1_10;
              uVar39 = extraout_s2_04;
              fVar37 = extraout_s3_03;
              fVar21 = extraout_s4_02;
              fVar40 = extraout_s5_04;
              fVar41 = extraout_s6_00;
              fVar42 = extraout_s7_00;
            }
            if (*(int *)(iVar29 + iVar20 * 4) != 0) {
              iVar29 = *(int *)(iVar13 + 0x3c);
              if (iVar29 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar36 = extraout_s1_11;
                uVar39 = extraout_s2_05;
                fVar37 = extraout_s3_04;
                fVar21 = extraout_s4_03;
                fVar40 = extraout_s5_05;
                fVar41 = extraout_s6_01;
                fVar42 = extraout_s7_01;
              }
              iVar17 = *(int *)(iVar29 + iVar20 * 4);
              if (iVar17 != 0) {
                unaff_r6 = *(int *)(iVar13 + 0x3c);
              }
              if (iVar17 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
              pvVar19 = *(void **)(unaff_r6 + 0xc);
              if (*(float *)(iVar17 + 0x48) <= 0.0) {
                if (pvVar19 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar19 = extraout_r1_00;
                }
                __this_11 = *(KillInfoLineHUD **)(unaff_r6 + iVar20 * 4);
                if (__this_11 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy(__this_11,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar36 = extraout_s1_29;
                uVar39 = extraout_s2_24;
                fVar37 = extraout_s3_23;
                fVar21 = extraout_s4_19;
                fVar40 = extraout_s5_21;
                fVar41 = extraout_s6_17;
                fVar42 = extraout_s7_17;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_30;
                  uVar39 = extraout_s2_25;
                  fVar37 = extraout_s3_24;
                  fVar21 = extraout_s4_20;
                  fVar40 = extraout_s5_22;
                  fVar41 = extraout_s6_18;
                  fVar42 = extraout_s7_18;
                }
                *(undefined4 *)(iVar29 + iVar20 * 4) = 0;
              }
              else {
                if (pvVar19 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_12;
                  uVar39 = extraout_s2_06;
                  fVar37 = extraout_s3_05;
                  fVar21 = extraout_s4_04;
                  fVar40 = extraout_s5_06;
                  fVar41 = extraout_s6_02;
                  fVar42 = extraout_s7_02;
                }
                iVar17 = *(int *)(unaff_r6 + iVar20 * 4);
                if (iVar17 != 0) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (iVar17 == 0 || iVar29 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar17 + 0x3c);
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_13;
                  uVar39 = extraout_s2_07;
                  fVar37 = extraout_s3_06;
                  fVar21 = extraout_s4_05;
                  fVar40 = extraout_s5_07;
                  fVar41 = extraout_s6_03;
                  fVar42 = extraout_s7_03;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_14;
                  uVar39 = extraout_s2_08;
                  fVar37 = extraout_s3_07;
                  fVar21 = extraout_s4_06;
                  fVar40 = extraout_s5_08;
                  fVar41 = extraout_s6_04;
                  fVar42 = extraout_s7_04;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_15;
                  uVar39 = extraout_s2_09;
                  fVar37 = extraout_s3_08;
                  fVar21 = extraout_s4_07;
                  fVar40 = extraout_s5_09;
                  fVar41 = extraout_s6_05;
                  fVar42 = extraout_s7_05;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_16;
                  uVar39 = extraout_s2_10;
                  fVar37 = extraout_s3_09;
                  fVar21 = extraout_s4_08;
                  fVar40 = extraout_s5_10;
                  fVar41 = extraout_s6_06;
                  fVar42 = extraout_s7_06;
                }
                iVar29 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar38 = *(undefined4 *)(iVar29 + 0x48);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                *(undefined4 *)(puVar25 + -2) = uVar27;
                *(undefined4 *)((int)puVar25 - 0xc) = uVar28;
                *(undefined4 *)(puVar25 + -1) = uVar22;
                *(undefined4 *)((int)puVar25 - 4) = uVar24;
                *(undefined4 *)(puVar25 + -10) = uVar38;
                __this_03.g = (float)uVar36;
                __this_03.r = (float)uVar38;
                __this_03.b = (float)uVar39;
                __this_03.a = fVar37;
                UnityEngine.Color::_ctor(__this_03,fVar21,fVar40,fVar41,fVar42,puVar25 + -2);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar19 = *(void **)(puVar25 + -2);
                *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 4);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                color.g = (float)extraout_s1_17;
                color.r = (float)extraout_s0_03;
                color.b = (float)extraout_s2_11;
                color.a = extraout_s3_10;
                UIImage::SetColor(pUVar31,color,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar36 = extraout_s1_18;
                uVar39 = extraout_s2_12;
                fVar37 = extraout_s3_11;
                fVar21 = extraout_s4_09;
                fVar40 = extraout_s5_11;
                fVar41 = extraout_s6_07;
                fVar42 = extraout_s7_07;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_19;
                  uVar39 = extraout_s2_13;
                  fVar37 = extraout_s3_12;
                  fVar21 = extraout_s4_10;
                  fVar40 = extraout_s5_12;
                  fVar41 = extraout_s6_08;
                  fVar42 = extraout_s7_08;
                }
                iVar17 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar17 != 0) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (iVar17 == 0 || iVar29 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar17 + 0x40);
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_20;
                  uVar39 = extraout_s2_14;
                  fVar37 = extraout_s3_13;
                  fVar21 = extraout_s4_11;
                  fVar40 = extraout_s5_13;
                  fVar41 = extraout_s6_09;
                  fVar42 = extraout_s7_09;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_21;
                  uVar39 = extraout_s2_15;
                  fVar37 = extraout_s3_14;
                  fVar21 = extraout_s4_12;
                  fVar40 = extraout_s5_14;
                  fVar41 = extraout_s6_10;
                  fVar42 = extraout_s7_10;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_22;
                  uVar39 = extraout_s2_16;
                  fVar37 = extraout_s3_15;
                  fVar21 = extraout_s4_13;
                  fVar40 = extraout_s5_15;
                  fVar41 = extraout_s6_11;
                  fVar42 = extraout_s7_11;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_23;
                  uVar39 = extraout_s2_17;
                  fVar37 = extraout_s3_16;
                  fVar21 = extraout_s4_14;
                  fVar40 = extraout_s5_16;
                  fVar41 = extraout_s6_12;
                  fVar42 = extraout_s7_12;
                }
                iVar29 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar38 = *(undefined4 *)(iVar29 + 0x48);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                *(undefined4 *)(puVar25 + -4) = uVar27;
                *(undefined4 *)((int)puVar25 - 0x1c) = uVar28;
                *(undefined4 *)(puVar25 + -3) = uVar22;
                *(undefined4 *)((int)puVar25 - 0x14) = uVar24;
                *(undefined4 *)(puVar25 + -10) = uVar38;
                __this_04.g = (float)uVar36;
                __this_04.r = (float)uVar38;
                __this_04.b = (float)uVar39;
                __this_04.a = fVar37;
                UnityEngine.Color::_ctor(__this_04,fVar21,fVar40,fVar41,fVar42,puVar25 + -4);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar19 = *(void **)(puVar25 + -4);
                *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 0x14);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                color_00.g = (float)extraout_s1_24;
                color_00.r = (float)extraout_s0_04;
                color_00.b = (float)extraout_s2_18;
                color_00.a = extraout_s3_17;
                UIImage::SetColor(pUVar31,color_00,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar36 = extraout_s1_25;
                uVar39 = extraout_s2_19;
                fVar37 = extraout_s3_18;
                fVar21 = extraout_s4_15;
                fVar40 = extraout_s5_17;
                fVar41 = extraout_s6_13;
                fVar42 = extraout_s7_13;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_26;
                  uVar39 = extraout_s2_20;
                  fVar37 = extraout_s3_19;
                  fVar21 = extraout_s4_16;
                  fVar40 = extraout_s5_18;
                  fVar41 = extraout_s6_14;
                  fVar42 = extraout_s7_14;
                }
                iVar17 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar17 != 0) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (iVar17 == 0 || iVar29 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar17 + 0x44);
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_27;
                  uVar39 = extraout_s2_21;
                  fVar37 = extraout_s3_20;
                  fVar21 = extraout_s4_17;
                  fVar40 = extraout_s5_19;
                  fVar41 = extraout_s6_15;
                  fVar42 = extraout_s7_15;
                }
                iVar29 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar38 = *(undefined4 *)(iVar29 + 0x48);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                *(undefined4 *)(puVar25 + -6) = uVar27;
                *(undefined4 *)((int)puVar25 - 0x2c) = uVar28;
                *(undefined4 *)(puVar25 + -5) = uVar22;
                *(undefined4 *)((int)puVar25 - 0x24) = uVar24;
                *(undefined4 *)(puVar25 + -10) = uVar38;
                __this_05.g = (float)uVar36;
                __this_05.r = (float)uVar38;
                __this_05.b = (float)uVar39;
                __this_05.a = fVar37;
                UnityEngine.Color::_ctor(__this_05,fVar21,fVar40,fVar41,fVar42,puVar25 + -6);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar19 = *(void **)(puVar25 + -6);
                *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 0x24);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                color_01.g = (float)extraout_s1_28;
                color_01.r = (float)extraout_s0_05;
                color_01.b = (float)extraout_s2_22;
                color_01.a = extraout_s3_21;
                UIImage::SetColor(pUVar31,color_01,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(iVar29 + iVar20 * 4);
                if (unaff_r6 == 0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(unaff_r6 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar13 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar45 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar45 = FloatVectorSub(unaff_d10,uVar45,2,0x20);
                uVar36 = (undefined4)((ulonglong)uVar45 >> 0x20);
                *(int *)(unaff_r6 + 0x48) = (int)uVar45;
                uVar39 = extraout_s2_23;
                fVar37 = extraout_s3_22;
                fVar21 = extraout_s4_18;
                fVar40 = extraout_s5_20;
                fVar41 = extraout_s6_16;
                fVar42 = extraout_s7_16;
              }
            }
            iVar29 = iVar20 + -3;
            iVar20 = iVar20 + 1;
          } while (iVar29 < *(int *)(iVar13 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar8 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar8 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar27 = *(undefined4 *)(puVar35 + -0x10);
  uVar28 = *(undefined4 *)(puVar35 + -0xc);
  *(undefined4 *)(puVar35 + -4) = *(undefined4 *)(puVar35 + -4);
  *(undefined4 *)(puVar35 + -8) = *(undefined4 *)(puVar35 + -8);
  *(int *)(puVar35 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar35 + -0x10) = uVar28;
  *(undefined4 *)(puVar35 + -0x14) = uVar27;
  *(undefined4 *)(puVar35 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar35 + -0x1c) = unaff_r10;
  *(undefined4 *)(puVar35 + -0x20) = unaff_r8;
  puVar25 = (undefined8 *)((uint)(puVar35 + -0x60) & 0xfffffff0);
  *puVar25 = in_q4._0_8_;
  puVar25[1] = in_q4._8_8_;
  puVar25[2] = unaff_d10;
  puVar25[3] = unaff_d11;
  puVar25[4] = unaff_d12;
  puVar25[5] = unaff_d13;
  puVar25[6] = unaff_d14;
  puVar25[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar25 - 0x6c) = pLVar16;
  cVar5 = cRam0141c4d8;
  *(undefined **)((int)puVar25 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar25 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar25 - 0x14) = puVar35 + -8;
  *(undefined8 **)((int)puVar25 - 0xc) = puVar25 + -0x3a;
  *(undefined **)(puVar25 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar25 - 0x34);
  if (cVar5 == '\0') {
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar27;
  }
  uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar25 + -0x15) = 0;
  *(undefined4 *)((int)puVar25 - 0xa4) = uVar27;
  *(undefined4 *)(puVar25 + -0x14) = uVar28;
  *(undefined4 *)((int)puVar25 - 0x9c) = uVar22;
  *(undefined4 *)(puVar25 + -0x17) = 0;
  *(undefined4 *)((int)puVar25 - 0xb4) = uVar27;
  *(undefined4 *)(puVar25 + -0x16) = uVar28;
  *(undefined4 *)((int)puVar25 - 0xac) = uVar22;
  *(undefined4 *)((int)puVar25 - 0x8c) = 0;
  *(undefined4 *)(puVar25 + -0x12) = 0;
  *(undefined4 *)((int)puVar25 - 0x94) = 0;
  *(undefined4 *)((int)puVar25 - 0xc4) = 0;
  *(undefined4 *)(puVar25 + -0x18) = uVar27;
  *(undefined4 *)((int)puVar25 - 0xbc) = uVar28;
  *(undefined4 *)(puVar25 + -0x17) = uVar22;
  *(undefined4 *)((int)puVar25 - 0xdc) = 0;
  *(undefined4 *)(puVar25 + -0x1c) = 0;
  *(undefined4 *)((int)puVar25 - 0x84) = 0;
  *(undefined4 *)(puVar25 + -0x10) = uVar27;
  *(undefined4 *)((int)puVar25 - 0x7c) = uVar28;
  *(undefined4 *)(puVar25 + -0xf) = uVar22;
  *(undefined4 *)(puVar25 + -0x11) = 0;
  *(undefined4 *)(puVar25 + -0x13) = 0;
  *(undefined4 *)((int)puVar25 - 0xd4) = 0;
  *(undefined4 *)(puVar25 + -0x1a) = uVar27;
  *(undefined4 *)((int)puVar25 - 0xcc) = uVar28;
  *(undefined4 *)(puVar25 + -0x19) = uVar22;
  *(undefined4 *)(puVar25 + -0x1b) = 0;
  puVar4 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar25 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar13 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar13 = *(int *)puVar4;
  }
  __this_12 = (undefined4 *)0xffffffff;
  pSVar18 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0x14);
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  pvVar8 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar18,(void *)0x0);
  *(void **)(puVar25 + -0xd) = pvVar8;
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 != (GameApp *)0x0) {
    __this_12 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    pvVar8 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
    *(void **)((int)puVar25 - 100) = pvVar8;
    if (*(int *)(puVar25 + -0xd) != 0) {
      iVar13 = *(int *)(*(int *)(puVar25 + -0xd) + 0xc);
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      iVar13 = UnityEngine.Random::Range((void *)0x0,0,iVar13,(void *)0x0);
      *(int *)(puVar25 + -0xc) = iVar13;
      uVar27 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      uVar27 = func_0x00e919f4(uVar27);
      *(undefined4 *)((int)puVar25 - 0x5c) = uVar27;
      pvVar19 = *(void **)PTR_DAT_0127cbac;
      pvVar8 = *(void **)((int)puVar25 - 0x5c);
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar8,pvVar19);
      uVar27 = extraout_s1;
      for (__this_12 = *(undefined4 **)(puVar25 + -0xc);
          (int)__this_12 < (int)*(undefined4 **)(*(int *)(puVar25 + -0xd) + 0xc);
          __this_12 = (undefined4 *)((int)__this_12 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar25 + -0xd) + 0xc) <= __this_12) {
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar25 - 0x5c) == 0) goto LAB_00074310;
        uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
        uVar28 = *(undefined4 *)(*(int *)(puVar25 + -0xd) + (int)__this_12 * 4 + 0x10);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar25 - 0x74,0x16,uVar27);
        uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
        pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        (*pcVar23)(uVar27,uVar28);
        uVar27 = extraout_s1_00;
      }
      if (*(int *)(puVar25 + -0xc) < 1) {
        *(undefined **)(puVar25 + -0x31) = puVar4;
        if (*(int *)((int)puVar25 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar25 + -0x31) = puVar4;
        iVar13 = *(int *)(puVar25 + -0xd);
        __this_12 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar25 + -0xd) + 0xc) <= __this_12) {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar25 - 0x5c) == 0) goto LAB_00074310;
          uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
          uVar28 = *(undefined4 *)(iVar13 + 0x10 + (int)__this_12 * 4);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar25 - 0x74,0x16,uVar27);
          uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
          pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          (*pcVar23)(uVar27,uVar28);
          __this_12 = (undefined4 *)((int)__this_12 + 1);
          uVar27 = extraout_s1_01;
        } while ((int)__this_12 < *(int *)(puVar25 + -0xc));
      }
      piVar32 = (int *)PTR_DAT_0127cc0c;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar43 = auVar2 << 0x40;
      uVar28 = 0xffffffff;
      *(undefined **)((int)puVar25 - 0x16c) = PTR_DAT_0127cc0c;
      uVar22 = 0xffffffff;
      fVar37 = 0.0;
      __this_12 = (undefined4 *)0x0;
      *(undefined **)((int)puVar25 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar25 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar25 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar25 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar25 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar25 + -0x2d) = 0;
      *(undefined **)((int)puVar25 - 0x174) = PTR_DAT_0127c314;
      iVar13 = 0;
      while( true ) {
        iVar20 = (int)puVar25 - 0x74;
        *(int *)((int)puVar25 - 0x3c) = iVar13;
        *(undefined4 *)((int)puVar25 - 0x4c) = uVar28;
        *(undefined4 **)(puVar25 + -7) = __this_12;
        *(float *)(puVar25 + -8) = fVar37;
        *(int *)((int)puVar25 - 0x44) = auVar43._0_4_;
        *(undefined4 *)(puVar25 + -9) = uVar22;
        uVar28 = *(undefined4 *)((int)puVar25 - 0x5c);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar37,uVar27,iVar20,0x14,uVar28);
        uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
        pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        iVar13 = (*pcVar23)(uVar27);
        puVar30 = (undefined4 *)0xffffffff;
        if (iVar13 <= *(int *)((int)puVar25 - 0x3c)) break;
        uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar20,0x1f,uVar27);
        uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
        pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
        uVar28 = *(undefined4 *)((int)puVar25 - 0x3c);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar23)(uVar27,uVar28);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        pSVar18 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) && (*(int *)(*piVar32 + 0x60) == 0)) {
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_12 = (undefined4 *)0x0;
        if (pSVar18 == (System_String *)0x0) goto LAB_00074310;
        value = *(System_String **)(*(int *)(*piVar32 + 0x50) + 8);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        bVar6 = System.String::StartsWith(pSVar18,value,(void *)0x0);
        uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
        uVar22 = *(undefined4 *)(puVar25 + -9);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = *(undefined4 *)((int)puVar25 - 0x44);
        fVar37 = *(float *)(puVar25 + -8);
        __this_12 = *(undefined4 **)(puVar25 + -7);
        uVar27 = extraout_s1_02;
        auVar43 = auVar44;
        if (bVar6) {
          uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar20,0x1f,uVar27);
          uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
          pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
          uVar28 = *(undefined4 *)((int)puVar25 - 0x3c);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)(*pcVar23)(uVar27,uVar28);
          if (pUVar9 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            method_00 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              iVar13 = *(int *)((int)puVar25 - 100);
              *(undefined4 *)(puVar25 + -6) = 0xffffffff;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar25 - 0xec),method_00);
              __this_12 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar25 - 0xf4) = 0;
              *(undefined4 *)(puVar25 + -0x1f) = 0;
              *(undefined4 *)(puVar25 + -0x1e) = 0;
              *(undefined4 *)(puVar25 + -6) = 0xffffffff;
              *(undefined4 *)(puVar25 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,puVar25 + -0x1f);
              uVar27 = *(undefined4 *)((int)puVar25 - 0xe4);
              uVar22 = *(undefined4 *)((int)puVar25 - 0xf4);
              uVar28 = *(undefined4 *)(puVar25 + -0x1e);
              *(undefined4 *)(puVar25 + -6) = 0xffffffff;
              *(undefined4 *)(puVar25 + -0x3a) = uVar27;
              *(undefined4 *)((int)puVar25 - 0x1cc) = *(undefined4 *)(puVar25 + -0x1f);
              *(undefined4 *)(puVar25 + -0x39) = uVar22;
              *(undefined4 *)((int)puVar25 - 0x1c4) = uVar28;
              *(undefined4 *)(puVar25 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar25 - 0x104),UVar1,b,(void *)0x0);
              if (iVar13 != 0) {
                pvVar8 = *(void **)((int)puVar25 - 100);
                __this_12 = (undefined4 *)((int)puVar25 - 0x114);
                *(undefined4 *)(puVar25 + -0x2f) = *(undefined4 *)((int)puVar25 - 0x104);
                *(undefined4 *)((int)puVar25 - 0x17c) = *(undefined4 *)(puVar25 + -0x20);
                *(undefined4 *)(puVar25 + -0x30) = *(undefined4 *)((int)puVar25 - 0xfc);
                *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_12,pvVar8);
                uVar27 = *(undefined4 *)(puVar25 + -0x22);
                uVar28 = *(undefined4 *)((int)puVar25 - 0x10c);
                uVar22 = *(undefined4 *)(puVar25 + -0x21);
                bVar7 = 0;
                *(undefined4 *)((int)puVar25 - 0x84) = *__this_12;
                *(undefined4 *)(puVar25 + -0x10) = uVar27;
                *(undefined4 *)((int)puVar25 - 0x7c) = uVar28;
                *(undefined4 *)(puVar25 + -0xf) = uVar22;
                uVar27 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar25 - 0x54) = bVar7 & 1;
                  *(uint *)((int)puVar25 - 0x184) = *(byte *)((int)puVar25 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar25 + -10) = uVar27;
                    do {
                      do {
                        do {
                          pvVar8 = (void *)**(undefined4 **)(puVar25 + -0x2b);
                          *(undefined4 *)(puVar25 + -6) = 0xe;
                          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext((int)puVar25 - 0x84,pvVar8);
                          auVar44._0_4_ = *(undefined4 *)(puVar25 + -10);
                          if (!bVar6) {
                            piVar32 = *(int **)((int)puVar25 - 0x16c);
                            uVar27 = *(undefined4 *)(puVar25 + -0x10);
                            uVar28 = *(undefined4 *)((int)puVar25 - 0x7c);
                            uVar22 = *(undefined4 *)(puVar25 + -0xf);
                            uVar24 = **(undefined4 **)(puVar25 + -0x2e);
                            *(undefined4 *)((int)puVar25 - 0x154) =
                                 *(undefined4 *)((int)puVar25 - 0x84);
                            *(undefined4 *)(puVar25 + -0x2a) = uVar27;
                            *(undefined4 *)((int)puVar25 - 0x14c) = uVar28;
                            *(undefined4 *)(puVar25 + -0x29) = uVar22;
                            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                            iVar13 = func_0x00e91990(uVar24);
                            if (iVar13 == 0) goto LAB_00074310;
                            uVar27 = **(undefined4 **)((int)puVar25 - 0x174);
                            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar25 - 0x74,0,uVar27);
                            uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
                            pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
                            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                            (*pcVar23)(uVar27);
                            __this_12 = (undefined4 *)0x0;
                            fVar21 = auVar44._0_4_;
                            uVar27 = extraout_s1_08;
                            if (*(char *)((int)puVar25 - 0x54) == '\x01') {
                              uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
                              uVar22 = *(undefined4 *)(puVar25 + -9);
                              uVar24 = *(undefined4 *)((int)puVar25 - 0x44);
                              fVar37 = *(float *)(puVar25 + -8);
                              if (*(float *)((int)puVar25 - 0x44) < fVar21) {
                                uVar22 = *(undefined4 *)(puVar25 + -9);
                                fVar37 = *(float *)(puVar25 + -8);
                                uVar28 = *(undefined4 *)((int)puVar25 - 0x3c);
                                auVar43 = auVar44;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar30 = *(undefined4 **)((int)puVar25 - 0x3c);
                              if (225.0 <= fVar21) goto LAB_00074184;
                              uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
                              uVar22 = *(undefined4 *)(puVar25 + -9);
                              uVar24 = *(undefined4 *)((int)puVar25 - 0x44);
                              fVar37 = *(float *)(puVar25 + -8);
                              if (*(float *)(puVar25 + -8) < fVar21) {
                                uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
                                uVar24 = *(undefined4 *)((int)puVar25 - 0x44);
                                uVar22 = *(undefined4 *)((int)puVar25 - 0x3c);
                                fVar37 = fVar21;
                              }
                            }
                            auVar43._4_4_ = extraout_s5_02;
                            auVar43._0_4_ = uVar24;
                            auVar43._8_8_ = auVar44._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar8 = (void *)**(undefined4 **)((int)puVar25 - 0x15c);
                          *(undefined4 *)(puVar25 + -6) = 0xf;
                          pPVar10 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar25 - 0x84,pvVar8);
                        } while (pPVar10 == (Player *)0x0);
                        *(undefined4 *)(puVar25 + -6) = 1;
                        *(Player **)(puVar25 + -0x2c) = pPVar10;
                        bVar6 = Player::InPlayingState(pPVar10,pPVar10);
                      } while (!bVar6);
                      pPVar10 = *(Player **)((int)puVar25 - 0x6c);
                      *(undefined4 *)(puVar25 + -6) = 2;
                      bVar6 = Player::IsSameTeam(pPVar10,*(Player **)(puVar25 + -0x2c),
                                                 *(Player **)(puVar25 + -0x2c));
                    } while (bVar6);
                    pvVar8 = *(void **)(*(int *)(puVar25 + -0x2c) + 0xc);
                    if (pvVar8 == (void *)0x0) {
                      *(undefined4 *)(puVar25 + -6) = 3;
                      func_0x00e899f0();
                      pvVar8 = extraout_r1;
                    }
                    *(undefined4 *)(puVar25 + -6) = 4;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar25 + -0x24),pvVar8);
                    *(undefined4 *)(puVar25 + -0x25) = 0;
                    *(undefined4 *)((int)puVar25 - 300) = 0;
                    *(undefined4 *)((int)puVar25 - 0x124) = 0;
                    *(undefined4 *)(puVar25 + -6) = 5;
                    *(undefined4 *)(puVar25 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,(void *)((int)puVar25 - 300));
                    __this_12 = (undefined4 *)0x6;
                    uVar27 = *(undefined4 *)((int)puVar25 - 300);
                    uVar22 = *(undefined4 *)(puVar25 + -0x25);
                    uVar28 = *(undefined4 *)((int)puVar25 - 0x124);
                    *(undefined4 *)(puVar25 + -6) = 6;
                    *(undefined4 *)(puVar25 + -0x3a) = *(undefined4 *)(puVar25 + -0x23);
                    *(undefined4 *)((int)puVar25 - 0x1cc) = uVar27;
                    *(undefined4 *)(puVar25 + -0x39) = uVar22;
                    *(undefined4 *)((int)puVar25 - 0x1c4) = uVar28;
                    *(undefined4 *)(puVar25 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(puVar25 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar25 + -6) = 7;
                    *(undefined4 *)(puVar25 + -0x3a) = *(undefined4 *)(puVar25 + -0x26);
                    *(undefined4 *)((int)puVar25 - 0x1cc) = *(undefined4 *)(puVar25 + -0x2f);
                    *(undefined4 *)(puVar25 + -0x39) = *(undefined4 *)((int)puVar25 - 0x17c);
                    *(undefined4 *)((int)puVar25 - 0x1c4) = *(undefined4 *)(puVar25 + -0x30);
                    *(undefined4 *)(puVar25 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar25 - 0x144),UVar1,b_01,(void *)0x0);
                    uVar27 = *(undefined4 *)((int)puVar25 - 0x144);
                    *(undefined4 *)(puVar25 + -0x11) = *(undefined4 *)((int)puVar25 - 0x13c);
                    *(undefined4 *)(puVar25 + -0x12) = uVar27;
                    *(undefined4 *)((int)puVar25 - 0x8c) = *(undefined4 *)(puVar25 + -0x28);
                    *(undefined4 *)(puVar25 + -6) = 8;
                    *(undefined4 *)(puVar25 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_01,b_01.y,b_01.z,puVar25 + -0x1c);
                    *(undefined4 *)(puVar25 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar25 + -0x1c);
                    fVar37 = *(float *)(puVar25 + -10);
                    if (extraout_r0 < *(float *)(puVar25 + -10)) {
                      fVar37 = extraout_r0;
                    }
                    *(float *)(puVar25 + -0xb) = fVar37;
                    uVar27 = *(undefined4 *)(puVar25 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar25 - 0x184)) == 0);
                  uVar28 = *(undefined4 *)((int)puVar25 - 0x8c);
                  uVar22 = *(undefined4 *)(puVar25 + -0x11);
                  *(undefined4 *)(puVar25 + -6) = 10;
                  *(undefined4 *)(puVar25 + -0x3a) = *(undefined4 *)(puVar25 + -0x12);
                  *(undefined4 *)((int)puVar25 - 0x1cc) = uVar28;
                  *(undefined4 *)(puVar25 + -0x39) = uVar22;
                  uVar28 = *(undefined4 *)(puVar25 + -0x2f);
                  uVar22 = *(undefined4 *)((int)puVar25 - 0x17c);
                  uVar24 = *(undefined4 *)(puVar25 + -0x30);
                  *(undefined4 *)((int)puVar25 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar28;
                  __this_00.m_Origin.x = (float)(puVar25 + -0x15);
                  __this_00.m_Direction.x = (float)uVar24;
                  __this_00.m_Origin.z = (float)uVar22;
                  __this_00.m_Direction._4_8_ = puVar25[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar27;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar25 + -0x39));
                  *(undefined4 *)(puVar25 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar25 + -0x12);
                  *(undefined4 *)(puVar25 + -0x2c) = extraout_r0_00;
                  uVar24 = *(undefined4 *)(puVar25 + -0x15);
                  iVar13 = **(int **)((int)puVar25 - 0x18c);
                  uVar27 = *(undefined4 *)((int)puVar25 - 0xa4);
                  fVar37 = *(float *)(puVar25 + -0x14);
                  uVar36 = *(undefined4 *)((int)puVar25 - 0x9c);
                  uVar28 = *(undefined4 *)((int)puVar25 - 0x94);
                  uVar22 = *(undefined4 *)(puVar25 + -0x13);
                  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar25 + -0x34) = uVar28;
                    *(undefined4 *)((int)puVar25 - 0x19c) = uVar22;
                    *(undefined4 *)(puVar25 + -0x33) = uVar36;
                    iVar20 = *(int *)(iVar13 + 0x60);
                    *(float *)((int)puVar25 - 0x194) = fVar37;
                    *(undefined4 *)(puVar25 + -0x32) = uVar27;
                    *(undefined4 *)((int)puVar25 - 0x184) = uVar24;
                    if (iVar20 == 0) {
                      *(undefined4 *)(puVar25 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar13 = **(int **)((int)puVar25 - 0x18c);
                    }
                    uVar24 = *(undefined4 *)((int)puVar25 - 0x184);
                    uVar27 = *(undefined4 *)(puVar25 + -0x32);
                    fVar37 = *(float *)((int)puVar25 - 0x194);
                    uVar28 = *(undefined4 *)(puVar25 + -0x34);
                    uVar22 = *(undefined4 *)((int)puVar25 - 0x19c);
                    uVar36 = *(undefined4 *)(puVar25 + -0x33);
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  fVar21 = *(float *)(puVar25 + -0x2c);
                  uVar26 = *(uint *)(iVar13 + 4);
                  uVar34 = *(uint *)(iVar13 + 8);
                  uVar11 = *(uint *)(iVar13 + 0x10);
                  *(undefined4 *)(puVar25 + -6) = 0xd;
                  *(undefined4 *)(puVar25 + -0x37) = 0;
                  __this_12 = (undefined4 *)(1 << (uVar34 & 0x1f));
                  *(uint *)((int)puVar25 - 0x1bc) =
                       1 << (uVar11 & 0x1f) | 1 << (uVar26 & 0x1f) | (uint)__this_12;
                  *(float *)(puVar25 + -0x38) = fVar21;
                  *(uint *)((int)puVar25 - 0x1c4) = (int)puVar25 - 0xd4;
                  *(undefined4 *)(puVar25 + -0x39) = uVar28;
                  *(undefined4 *)((int)puVar25 - 0x1cc) = uVar22;
                  *(undefined4 *)(puVar25 + -0x3a) = uVar36;
                  ray.m_Origin.y = (float)uVar27;
                  ray.m_Origin.x = (float)uVar24;
                  ray.m_Origin.z = fVar37;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar25 + -0x3a);
                  bVar6 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,
                                     *(UnityEngine_RaycastHit **)((int)puVar25 - 0x1c4),fVar21,
                                     *(int *)(puVar25 + -0x38),*(void **)((int)puVar25 - 0x1bc));
                  uVar27 = *(undefined4 *)(puVar25 + -0xb);
                  bVar7 = !bVar6 | *(byte *)((int)puVar25 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar13 = *(int *)((int)puVar25 - 0x3c) + 1;
      }
LAB_00074184:
      __this_12 = *(undefined4 **)(puVar25 + -9);
      puVar33 = *(undefined4 **)((int)puVar25 - 0x4c);
      iVar13 = *(int *)(puVar25 + -0xc);
      uVar28 = *(undefined4 *)(*(int *)(puVar25 + -0xd) + 0xc);
      uVar27 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar27);
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      if (puVar30 != (undefined4 *)0xffffffff) {
        __this_12 = puVar30;
      }
      if (__this_12 == (undefined4 *)0xffffffff) {
        __this_12 = puVar33;
      }
      if (__this_12 != (undefined4 *)0xffffffff) {
        iVar13 = iVar13 + (int)__this_12;
      }
      bVar7 = func_0x00e0c25c(iVar13,uVar28);
      PlayerRebirthRequest::_ctor(__this_07,bVar7,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar25 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar25 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        __this_12 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar4 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar25 - 0x6c) + 0x140) = 1;
        pvVar8 = *(void **)(*(int *)((int)puVar25 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar19 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        pSVar18 = System.String::Concat((void *)0x0,pvVar19,pvVar8,(void *)0x0);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
        pSVar18 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar6) goto LAB_000742f4;
        __this_12 = (undefined4 *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pvVar8 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar9,pvVar8);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar6) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar25 - 0x34);
            return;
          }
          __this_12 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar25 + -6) = __this_12;
  func_0x00e899f0();
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar25 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
