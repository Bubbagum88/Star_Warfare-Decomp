// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InputController__Process (InputController_o* __this, const MethodInfo* method);
// RVA 0xe18bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Process(InputController *__this,void *method)

{
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_Touch __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Touch __this_08;
  UnityEngine_Touch __this_09;
  UnityEngine_Touch __this_10;
  UnityEngine_Touch __this_11;
  UnityEngine_Touch __this_12;
  UnityEngine_Touch __this_13;
  UnityEngine_Touch __this_14;
  UnityEngine_Touch __this_15;
  UnityEngine_Touch __this_16;
  UnityEngine_Touch __this_17;
  UnityEngine_Touch __this_18;
  UnityEngine_Touch __this_19;
  UnityEngine_Touch __this_20;
  UnityEngine_Touch __this_21;
  UnityEngine_Touch __this_22;
  UnityEngine_Touch __this_23;
  UnityEngine_Touch __this_24;
  UnityEngine_Touch __this_25;
  UnityEngine_Touch __this_26;
  UnityEngine_Touch __this_27;
  UnityEngine_Touch __this_28;
  UnityEngine_Touch __this_29;
  UnityEngine_Touch __this_30;
  UnityEngine_Touch __this_31;
  UnityEngine_Touch __this_32;
  UnityEngine_Touch __this_33;
  UnityEngine_Touch __this_34;
  UnityEngine_Touch __this_35;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_36;
  UnityEngine_Vector2 a_00;
  UnityEngine_Vector3 __this_37;
  UnityEngine_Vector3 __this_38;
  UnityEngine_Vector3 __this_39;
  UnityEngine_Vector3 __this_40;
  UnityEngine_Vector3 __this_41;
  UnityEngine_Vector3 __this_42;
  UnityEngine_Vector3 eulerAngles;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 __this_43;
  UnityEngine_Vector3 eulerAngles_00;
  UnityEngine_Rect __this_44;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 b_02;
  UnityEngine_Vector2 b_03;
  UnityEngine_Vector2 b_04;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  InputInfo *pIVar8;
  UserStateUI *pUVar9;
  UserStateUI_JoyStickUI *pUVar10;
  float extraout_r0;
  System_String *pSVar11;
  GameApp *pGVar12;
  UserState *__this_45;
  Weapon *pWVar13;
  Sniper *pSVar14;
  UnityEngine_Vector2 *pUVar15;
  int *piVar16;
  int iVar17;
  float extraout_r0_00;
  int iVar18;
  float max;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  TouchInfo *pTVar19;
  undefined4 extraout_r0_03;
  UnityEngine_Touch *extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  GameMode *__this_46;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  UnityEngine_Camera *__this_47;
  ThirdPersonStandardCameraScript *__this_48;
  GameWorld *pGVar20;
  LocalPlayer *pLVar21;
  UnityEngine_Transform *pUVar22;
  int iVar23;
  System_Collections_ArrayList *pSVar24;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  UnityEngine_Vector2 *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  UnityEngine_Vector2 *extraout_r2_20;
  UnityEngine_Vector2 *pUVar25;
  uint uVar26;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 uVar27;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint uVar28;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  uint extraout_r3_26;
  uint extraout_r3_27;
  uint extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  uint extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  UnityEngine_Touch *pUVar29;
  UnityEngine_Touch *pUVar30;
  float *__this_49;
  void *pvVar31;
  UnityEngine_Vector2 *unaff_r6;
  UnityEngine_Vector2 *pUVar32;
  int iVar33;
  undefined4 extraout_s0;
  float value;
  float fVar34;
  float f;
  float value_00;
  float fVar35;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float min_00;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  float min_01;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float min_02;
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
  float extraout_s2;
  float max_00;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar36;
  float extraout_s2_03;
  float d;
  float extraout_s2_04;
  float extraout_s2_05;
  float max_01;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float max_02;
  float extraout_s2_08;
  float extraout_s2_09;
  float fVar37;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  undefined4 extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 uVar38;
  float extraout_s3_13;
  undefined4 extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  undefined4 extraout_s3_17;
  float x_00;
  undefined4 extraout_s3_18;
  float x_01;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float x_02;
  float x_03;
  float d_01;
  undefined4 extraout_s3_21;
  undefined8 extraout_d2;
  UnityEngine_Vector2 point;
  undefined8 uVar39;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 uVar40;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 uVar41;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float fVar42;
  undefined8 unaff_d15;
  undefined8 uVar43;
  UnityEngine_Vector3 b_05;
  float in_stack_fffffd60;
  float in_stack_fffffd64;
  undefined4 in_stack_fffffd68;
  undefined4 in_stack_fffffd6c;
  undefined4 in_stack_fffffd70;
  undefined4 in_stack_fffffd74;
  void *in_stack_fffffd78;
  undefined8 uStack_244;
  float fStack_23c;
  undefined1 auStack_238 [12];
  undefined1 auStack_22c [12];
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  undefined1 auStack_1e0 [8];
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1d0 [8];
  float fStack_1c8;
  float fStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [8];
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined4 auStack_198 [2];
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 auStack_188 [2];
  float afStack_180 [2];
  float fStack_178;
  float fStack_174;
  undefined1 auStack_170 [8];
  float fStack_168;
  float fStack_164;
  undefined1 auStack_160 [8];
  float afStack_158 [2];
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  UnityEngine_Touch UStack_128;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Touch UStack_88;
  
  if (cRam0141ccbc == '\0') {
    uVar7 = func_0x00e8e7f8(0x4d);
    unaff_r6 = (UnityEngine_Vector2 *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar7;
    uVar7 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar7;
    uVar7 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar7;
  }
  UStack_88.m_PositionDelta.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_88.m_PositionDelta.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_88.m_TimeDelta = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar32 = (UnityEngine_Vector2 *)&UStack_88.m_RawPosition.y;
  fStack_8c = 0.0;
  UStack_88.m_RawPosition.y = 0.0;
  UStack_88._0_8_ = (ulonglong)(uint)UStack_88.m_PositionDelta.x << 0x20;
  UStack_88.m_RawPosition.x = UStack_88.m_TimeDelta;
  UStack_88.m_Position.y = UStack_88.m_PositionDelta.y;
  uStack_94 = 0;
  fStack_9c = 0.0;
  fStack_a4 = 0.0;
  fStack_ac = 0.0;
  UStack_88.m_TapCount = 0;
  UStack_88.m_Phase = 0;
  fStack_90 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  fStack_a8 = 0.0;
  fStack_b0 = 0.0;
  pUVar29 = (UnityEngine_Touch *)pUVar32;
  if (__this->joyStickInit == false) {
    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar9 != (UserStateUI *)0x0) &&
       (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
       pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
      if (pUVar10->InitOK == false) {
        return;
      }
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar9 != (UserStateUI *)0x0) &&
         (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
         pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_b8,pUVar10)
        ;
        (__this->thumbCenterToScreen).x = (float)auStack_b8._0_4_;
        (__this->thumbCenterToScreen).y = (float)auStack_b8._4_4_;
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar9 != (UserStateUI *)0x0) &&
           (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
           pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
          UserStateUI.JoyStickUI::get_ShootJoyStickCenter
                    ((UserStateUI_JoyStickUI *)auStack_c0,pUVar10);
          unaff_r6 = &__this->shootThumbCenterToScreen;
          unaff_r6->x = (float)auStack_c0._0_4_;
          (__this->shootThumbCenterToScreen).y = (float)auStack_c0._4_4_;
          pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar9 != (UserStateUI *)0x0) &&
             (pUVar10 = UserStateUI::GetJoyStick(pUVar9,(void *)0x0),
             pUVar10 != (UserStateUI_JoyStickUI *)0x0)) {
            UserStateUI.JoyStickUI::get_Radius(pUVar10,(void *)0x0);
            __this->thumbRadius = extraout_r0;
            __this->joyStickInit = true;
            fVar35 = unaff_r6->x;
            (__this->lastShootTouch).y = (__this->shootThumbCenterToScreen).y;
            puVar4 = PTR_DAT_0127c894;
            (__this->lastShootTouch).x = fVar35;
            fStack_c8 = (__this->thumbCenterToScreen).x;
            fStack_c4 = (__this->thumbCenterToScreen).y;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_c8);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f4,pvVar31,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
            fStack_d0 = unaff_r6->x;
            fStack_cc = (__this->shootThumbCenterToScreen).y;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_d0);
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f8,pvVar31,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
            fStack_d4 = __this->thumbRadius;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8fc,pvVar31,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (__this->bBlock != false) {
    UnityEngine.Vector2::get_zero(&fStack_dc,(void *)0x0);
    (__this->cameraRotation).x = fStack_dc;
    (__this->cameraRotation).y = fStack_d8;
    pIVar8 = __this->inputInfo;
    if (pIVar8 != (InputInfo *)0x0) {
      pIVar8->fire = false;
      pIVar8->moving = false;
      UnityEngine.Vector3::get_zero(&uStack_e8,(void *)0x0);
      (__this->moveDirection).z = fStack_e0;
      (__this->moveDirection).x = (float)(undefined4)uStack_e8;
      (__this->moveDirection).y = (float)uStack_e8._4_4_;
      return;
    }
    goto LAB_000e6c6e;
  }
  iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar23 == 8) ||
     (iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
     puVar4 = PTR_DAT_0127c758, iVar23 == 0xb)) {
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (__this_45 = GameApp::GetUserState(pGVar12,(void *)0x0), __this_45 == (UserState *)0x0))
    goto LAB_000e6c6e;
    bVar6 = UserState::GetBladePad(__this_45,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = pUVar32;
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar20 == (GameWorld *)0x0))
      goto LAB_000e6c6e;
      pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0);
      __this->player = (Player *)pLVar21;
      __this->touchX = 0.0;
      __this->touchY = 0.0;
      (__this->cameraRotation).x = 0.0;
      puVar4 = PTR_DAT_0127c758;
      (__this->cameraRotation).y = 0.0;
      pIVar8 = __this->inputInfo;
      if (pIVar8 == (InputInfo *)0x0) goto LAB_000e6c6e;
      pIVar8->fire = false;
      pIVar8->moving = false;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar23 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if (iVar23 == 0) {
        __this->thumbTouchFingerId = -1;
        __this->shootingTouchFingerId = -1;
        fVar35 = (__this->shootThumbCenterToScreen).x;
        (__this->lastShootTouch).y = (__this->shootThumbCenterToScreen).y;
        (__this->lastShootTouch).x = fVar35;
      }
      __this->sensitivityFactor = __this->initSensitivityFactor;
      if ((__this->player == (Player *)0x0) ||
         (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
      goto LAB_000e6c6e;
      func_0x00e97d5c(&UStack_128,6);
      iVar23 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
      if (iVar23 == 0x11) {
LAB_000e5e1e:
        if ((__this->player == (Player *)0x0) ||
           (pSVar14 = (Sniper *)Player::GetWeapon(__this->player,(void *)0x0),
           pSVar14 == (Sniper *)0x0)) goto LAB_000e6c6e;
        uVar26 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
        if ((*(byte *)((int)pSVar14->klass + 0xa8) < uVar26) ||
           ((*(int *)(*(int *)((int)pSVar14->klass + 0x58) + uVar26 * 4 + -4) !=
             *(int *)PTR_DAT_0127cca0 || (pSVar14 == (Sniper *)0x0)))) goto LAB_000e6c6e;
        Sniper::isAiming(pSVar14,(void *)0x0);
        uVar40 = FloatVectorMult(CONCAT44(extraout_s1_02,__this->initSensitivityFactor),
                                 0x3f0000003f000000,2,0x20);
        __this->sensitivityFactor = (float)uVar40;
      }
      else {
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_128,6);
        iVar23 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if (iVar23 == 0x12) goto LAB_000e5e1e;
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_128,6);
        iVar23 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if (iVar23 == 0x29) goto LAB_000e5e1e;
      }
      puVar5 = PTR_DAT_0127cca0;
      pUVar15 = &__this->lastShootTouch;
      iVar23 = 0x10;
      uVar40 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
      pUVar29 = (UnityEngine_Touch *)0x0;
      bVar6 = false;
      uVar41 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3e99999a);
LAB_000e5ef0:
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar17 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if ((iVar17 <= (int)pUVar29) || (pUVar29 == (UnityEngine_Touch *)0x2)) {
        fVar35 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max_00,(void *)__this->touchX);
        __this->touchX = extraout_r0_08;
        fVar35 = UnityEngine.Mathf::Clamp((void *)0x0,fVar35,min_02,max_02,(void *)__this->touchY);
        __this->touchY = extraout_r0_09;
        uStack_1f8 = 0;
        uStack_1fc = 0;
        fStack_1f4 = 0.0;
        UVar3.y = (float)extraout_s1_12;
        UVar3.x = fVar35;
        UVar3.z = extraout_s2_08;
        UnityEngine.Vector3::_ctor
                  (UVar3,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_1fc);
        (__this->moveDirection).z = fStack_1f4;
        (__this->moveDirection).x = (float)uStack_1fc;
        (__this->moveDirection).y = (float)uStack_1f8;
        pUVar32 = (UnityEngine_Vector2 *)0x0;
        uVar7 = extraout_s1_13;
        uVar27 = extraout_s3_18;
        goto LAB_000e6954;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::GetTouch(&UStack_128,(void *)0x0,(int)pUVar29,(void *)0x0);
      UStack_88._0_8_ = CONCAT44(UStack_128.m_Position.x,UStack_128.m_FingerId);
      UStack_88.m_RawPosition.y = UStack_128.m_RawPosition.y;
      UStack_88.m_PositionDelta.x = UStack_128.m_PositionDelta.x;
      UStack_88.m_PositionDelta.y = UStack_128.m_PositionDelta.y;
      UStack_88.m_TimeDelta = UStack_128.m_TimeDelta;
      UStack_88.m_Position.y = UStack_128.m_Position.y;
      UStack_88.m_RawPosition.x = UStack_128.m_RawPosition.x;
      UStack_88.m_TapCount = UStack_128.m_TapCount;
      UStack_88.m_Phase = UStack_128.m_Phase;
      __this_00.m_PositionDelta.x = in_stack_fffffd64;
      __this_00.m_RawPosition.y = in_stack_fffffd60;
      __this_00.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_00.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_00.m_TapCount = in_stack_fffffd70;
      __this_00.m_Phase = in_stack_fffffd74;
      __this_00.m_Position.x = (float)&UStack_88;
      __this_00.m_FingerId = (int)auStack_130;
      __this_00.m_Position.y = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Touch::get_position(__this_00,in_stack_fffffd78);
      __this_44.m_Width = (float)extraout_s2_00;
      __this_44.m_XMin = UVar1.x;
      __this_44.m_YMin = UVar1.y;
      __this_44.m_Height = extraout_s3_01;
      UnityEngine.Rect::Contains(__this_44,point,&__this->blockRect);
      __this_01.m_PositionDelta.x = in_stack_fffffd64;
      __this_01.m_RawPosition.y = in_stack_fffffd60;
      __this_01.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_01.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_01.m_TapCount = in_stack_fffffd70;
      __this_01.m_Phase = in_stack_fffffd74;
      __this_01.m_Position.x = (float)&UStack_88;
      __this_01.m_FingerId = (int)auStack_138;
      __this_01.m_Position.y = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_01,in_stack_fffffd78);
      in_stack_fffffd60 = (__this->thumbCenterToScreen).x;
      in_stack_fffffd64 = (__this->thumbCenterToScreen).y;
      in_stack_fffffd68 = 0;
      UVar1.y = extraout_s3_02;
      UVar1.x = extraout_s2_01;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_140,UVar2,UVar1,(void *)0x0);
      fStack_8c = fStack_13c;
      fStack_90 = fStack_140;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&fStack_90);
      unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),__this->thumbRadius);
      __this_02.m_PositionDelta.x = in_stack_fffffd64;
      __this_02.m_RawPosition.y = in_stack_fffffd60;
      __this_02.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_02.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_02.m_TapCount = in_stack_fffffd70;
      __this_02.m_Phase = in_stack_fffffd74;
      __this_02.m_Position.x = 0.0;
      __this_02.m_FingerId = (int)&UStack_88;
      __this_02.m_RawPosition.x = (float)extraout_r3_01;
      __this_02.m_Position.y = (float)extraout_r2;
      iVar17 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffd78);
      iVar33 = __this->thumbTouchFingerId;
      __this_03.m_PositionDelta.x = in_stack_fffffd64;
      __this_03.m_RawPosition.y = in_stack_fffffd60;
      __this_03.m_PositionDelta.y = (float)in_stack_fffffd68;
      __this_03.m_TimeDelta = (float)in_stack_fffffd6c;
      __this_03.m_TapCount = in_stack_fffffd70;
      __this_03.m_Phase = in_stack_fffffd74;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&UStack_88;
      __this_03.m_RawPosition.x = (float)extraout_r3_02;
      __this_03.m_Position.y = (float)extraout_r2_00;
      iVar18 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffd78);
      pUVar30 = pUVar29;
      if (iVar18 != 0) {
        unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
        __this_04.m_PositionDelta.x = in_stack_fffffd64;
        __this_04.m_RawPosition.y = in_stack_fffffd60;
        __this_04.m_PositionDelta.y = (float)in_stack_fffffd68;
        __this_04.m_TimeDelta = (float)in_stack_fffffd6c;
        __this_04.m_TapCount = in_stack_fffffd70;
        __this_04.m_Phase = in_stack_fffffd74;
        __this_04.m_Position.x = 0.0;
        __this_04.m_FingerId = (int)&UStack_88;
        __this_04.m_RawPosition.x = (float)extraout_r3_03;
        __this_04.m_Position.y = (float)extraout_r2_01;
        iVar18 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffd78);
        fVar35 = -1.0;
        fVar37 = 1.0;
        fVar42 = (float)unaff_d15;
        pUVar25 = pUVar15;
        if (iVar18 == 2) {
          if ((extraout_r0_00 < fVar42) || (iVar17 == iVar33)) {
            fVar36 = fStack_90 / __this->thumbRadius;
            __this->touchX = fVar36;
            fVar34 = fStack_8c / __this->thumbRadius;
            __this->touchY = fVar34;
            if (fVar42 <= extraout_r0_00) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,fVar34),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s3_03,fVar36),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar34 == 0.0) {
                  __this->touchX = 0.0;
                  __this->touchY = 0.0;
                }
                else {
                  __this->touchX = fVar36 / (float)uVar39;
                  if (__this == (InputController *)0x0) goto LAB_000e6c6e;
                  if (0.0 < fVar34) {
                    fVar35 = fVar37;
                  }
                  __this->touchY = fVar35;
                }
              }
              else {
                __this->touchY = fVar34 / (float)uVar43;
                if (__this == (InputController *)0x0) goto LAB_000e6c6e;
                if (0.0 < fVar36) {
                  fVar35 = fVar37;
                }
                __this->touchX = fVar35;
              }
            }
            __this_30.m_PositionDelta.x = in_stack_fffffd64;
            __this_30.m_RawPosition.y = in_stack_fffffd60;
            __this_30.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_30.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_30.m_TapCount = in_stack_fffffd70;
            __this_30.m_Phase = in_stack_fffffd74;
            __this_30.m_Position.x = 0.0;
            __this_30.m_FingerId = (int)&UStack_88;
            __this_30.m_RawPosition.x = (float)extraout_r3_04;
            __this_30.m_Position.y = (float)extraout_r2_02;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_30,in_stack_fffffd78);
            __this->thumbTouchFingerId = iVar17;
            pIVar8 = __this->inputInfo;
            if (pIVar8 != (InputInfo *)0x0) {
LAB_000e671e:
              pIVar8->moving = true;
              goto LAB_000e6722;
            }
            goto LAB_000e6c6e;
          }
          __this_31.m_PositionDelta.x = in_stack_fffffd64;
          __this_31.m_RawPosition.y = in_stack_fffffd60;
          __this_31.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_31.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_31.m_TapCount = in_stack_fffffd70;
          __this_31.m_Phase = in_stack_fffffd74;
          __this_31.m_Position.x = (float)&UStack_88;
          __this_31.m_FingerId = (int)auStack_148;
          __this_31.m_Position.y = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_31.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_31,in_stack_fffffd78);
          in_stack_fffffd60 = (__this->shootThumbCenterToScreen).x;
          in_stack_fffffd64 = (__this->shootThumbCenterToScreen).y;
          in_stack_fffffd68 = 0;
          b_02.y = extraout_s3_04;
          b_02.x = extraout_s2_02;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_150,UVar1,b_02,(void *)0x0);
          uStack_94 = uStack_14c;
          pvStack_98 = pvStack_150;
          fVar35 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_98);
          uVar39 = CONCAT44(extraout_r0_00,__this->thumbRadius);
          __this_36.y = extraout_s1_04;
          __this_36.x = fVar35;
          UnityEngine.Vector2::get_sqrMagnitude(__this_36,&pvStack_98);
          uVar39 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar43 = FloatVectorMult(CONCAT44(min_00,__this->thumbRadius),uVar40,2,0x20);
          uVar43 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_01 < (float)uVar43;
          if ((float)uVar39 <= max) {
            iVar18 = __this->shootingTouchFingerId;
            __this_32.m_PositionDelta.x = in_stack_fffffd64;
            __this_32.m_RawPosition.y = in_stack_fffffd60;
            __this_32.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_32.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_32.m_TapCount = in_stack_fffffd70;
            __this_32.m_Phase = in_stack_fffffd74;
            __this_32.m_Position.x = 0.0;
            __this_32.m_FingerId = (int)&UStack_88;
            __this_32.m_RawPosition.x = (float)extraout_r3_05;
            __this_32.m_Position.y = (float)extraout_r2_03;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffd78);
            if (iVar18 != iVar17) goto LAB_000e6722;
            UnityEngine.Mathf::Sign((void *)0x0,f,pvStack_98);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                     CONCAT44(extraout_s3_08,__this->thumbRadius),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a)
                                     ,2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_07,__this->sensitivityFactor),uVar39,2,
                                     0x20);
            (__this->cameraRotation).x = (float)uVar39;
            __this_33.m_PositionDelta.x = in_stack_fffffd64;
            __this_33.m_RawPosition.y = in_stack_fffffd60;
            __this_33.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_33.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_33.m_TapCount = in_stack_fffffd70;
            __this_33.m_Phase = in_stack_fffffd74;
            __this_33.m_Position.x = (float)&UStack_88;
            __this_33.m_FingerId = (int)auStack_160;
            __this_33.m_Position.y = (float)(int)((ulonglong)extraout_r3_17 << 0x20);
            __this_33.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_17 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_33,in_stack_fffffd78);
            b_03.y = extraout_s3_09;
            b_03.x = extraout_s2_03;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_168,UVar1,b_03,(void *)0x0);
            fStack_a4 = fStack_164;
            fStack_a8 = fStack_168;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_170);
            a_00.y = UVar1.y;
            a_00.x = __this->thumbRadius;
            UVar1 = UnityEngine.Vector2::op_Multiply(&fStack_178,a_00,d,(void *)0x0);
            in_stack_fffffd68 = 0;
            __this_49 = afStack_180;
            b_04.y = extraout_s3_10;
            b_04.x = extraout_s2_04;
            in_stack_fffffd60 = fStack_178;
            in_stack_fffffd64 = fStack_174;
            UnityEngine.Vector2::op_Addition(__this_49,UVar1,b_04,(void *)0x0);
            uVar7 = extraout_r3_18;
          }
          else {
            in_stack_fffffd60 = 0.0;
            UnityEngine.Mathf::Clamp((void *)0x0,__this->thumbRadius,min_00,max,pvStack_98);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3ba3d70a),2,0x20)
            ;
            __this_49 = afStack_158;
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_05,__this->sensitivityFactor),2,
                                     0x20);
            (__this->cameraRotation).x = (float)uVar39;
            __this_34.m_PositionDelta.x = in_stack_fffffd64;
            __this_34.m_RawPosition.y = in_stack_fffffd60;
            __this_34.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_34.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_34.m_TapCount = in_stack_fffffd70;
            __this_34.m_Phase = in_stack_fffffd74;
            __this_34.m_Position.x = (float)&UStack_88;
            __this_34.m_FingerId = (int)__this_49;
            __this_34.m_Position.y = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_34.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_34,in_stack_fffffd78);
            uVar7 = extraout_r3_07;
          }
          fVar35 = __this_49[1];
          pUVar15->x = *__this_49;
          (__this->lastShootTouch).y = fVar35;
          if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6a;
          __this->inputInfo->fire = true;
        }
        else {
          __this_05.m_PositionDelta.x = in_stack_fffffd64;
          __this_05.m_RawPosition.y = in_stack_fffffd60;
          __this_05.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_05.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_05.m_TapCount = in_stack_fffffd70;
          __this_05.m_Phase = in_stack_fffffd74;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&UStack_88;
          __this_05.m_RawPosition.x = (float)extraout_r3_04;
          __this_05.m_Position.y = (float)extraout_r2_02;
          iVar18 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffd78);
          if (iVar18 != 1) {
            __this_06.m_PositionDelta.x = in_stack_fffffd64;
            __this_06.m_RawPosition.y = in_stack_fffffd60;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_06.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_06.m_TapCount = in_stack_fffffd70;
            __this_06.m_Phase = in_stack_fffffd74;
            __this_06.m_Position.x = 0.0;
            __this_06.m_FingerId = (int)&UStack_88;
            __this_06.m_RawPosition.x = (float)extraout_r3_08;
            __this_06.m_Position.y = (float)extraout_r2_04;
            iVar17 = UnityEngine.Touch::get_phase(__this_06,in_stack_fffffd78);
            uVar7 = extraout_r2_07;
            uVar27 = extraout_r3_12;
            if ((iVar17 != 3) &&
               (__this_07.m_PositionDelta.x = in_stack_fffffd64,
               __this_07.m_RawPosition.y = in_stack_fffffd60,
               __this_07.m_PositionDelta.y = (float)in_stack_fffffd68,
               __this_07.m_TimeDelta = (float)in_stack_fffffd6c,
               __this_07.m_TapCount = in_stack_fffffd70, __this_07.m_Phase = in_stack_fffffd74,
               __this_07.m_Position.x = 0.0, __this_07.m_FingerId = (int)&UStack_88,
               __this_07.m_RawPosition.x = (float)extraout_r3_12,
               __this_07.m_Position.y = (float)extraout_r2_07,
               iVar17 = UnityEngine.Touch::get_phase(__this_07,in_stack_fffffd78),
               uVar7 = extraout_r2_08, uVar27 = extraout_r3_13, iVar17 != 4)) goto LAB_000e6722;
            __this_08.m_PositionDelta.x = in_stack_fffffd64;
            __this_08.m_RawPosition.y = in_stack_fffffd60;
            __this_08.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_08.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_08.m_TapCount = in_stack_fffffd70;
            __this_08.m_Phase = in_stack_fffffd74;
            __this_08.m_Position.x = 0.0;
            __this_08.m_FingerId = (int)&UStack_88;
            __this_08.m_RawPosition.x = (float)uVar27;
            __this_08.m_Position.y = (float)uVar7;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffd78);
            if (iVar17 == __this->thumbTouchFingerId) {
              __this->thumbTouchFingerId = -1;
            }
            __this_09.m_PositionDelta.x = in_stack_fffffd64;
            __this_09.m_RawPosition.y = in_stack_fffffd60;
            __this_09.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_09.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_09.m_TapCount = in_stack_fffffd70;
            __this_09.m_Phase = in_stack_fffffd74;
            __this_09.m_Position.x = 0.0;
            __this_09.m_FingerId = (int)&UStack_88;
            __this_09.m_RawPosition.x = (float)extraout_r3_14;
            __this_09.m_Position.y = (float)extraout_r2_09;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_09,in_stack_fffffd78);
            pUVar25 = extraout_r2_10;
            if (iVar17 == __this->shootingTouchFingerId) {
              __this->shootingTouchFingerId = -1;
              fVar35 = (__this->shootThumbCenterToScreen).y;
              pUVar15->x = (__this->shootThumbCenterToScreen).x;
              (__this->lastShootTouch).y = fVar35;
              pUVar25 = pUVar15;
            }
            __this_10.m_PositionDelta.x = in_stack_fffffd64;
            __this_10.m_RawPosition.y = in_stack_fffffd60;
            __this_10.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_10.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_10.m_TapCount = in_stack_fffffd70;
            __this_10.m_Phase = in_stack_fffffd74;
            __this_10.m_Position.x = 0.0;
            __this_10.m_FingerId = (int)&UStack_88;
            __this_10.m_RawPosition.x = (float)extraout_r3_15;
            __this_10.m_Position.y = (float)pUVar25;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_10,in_stack_fffffd78);
            if (iVar17 == __this->moveTouchFingerId) {
              __this->moveTouchFingerId = -1;
              if (__this->lastMoveTouch == (TouchInfo *)0x0) goto LAB_000e6c6a;
              __this->lastMoveTouch->phase = 3;
            }
            __this_11.m_PositionDelta.x = in_stack_fffffd64;
            __this_11.m_RawPosition.y = in_stack_fffffd60;
            __this_11.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_11.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_11.m_TapCount = in_stack_fffffd70;
            __this_11.m_Phase = in_stack_fffffd74;
            __this_11.m_Position.x = 0.0;
            __this_11.m_FingerId = (int)&UStack_88;
            __this_11.m_RawPosition.x = (float)extraout_r3_16;
            __this_11.m_Position.y = (float)extraout_r2_11;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_11,in_stack_fffffd78);
            if (iVar17 == __this->moveTouchFingerId2) {
              __this->moveTouchFingerId2 = -1;
              if (__this->lastMoveTouch2 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              __this->lastMoveTouch2->phase = 3;
            }
            goto LAB_000e6722;
          }
          if ((extraout_r0_00 < fVar42) || (iVar17 == iVar33)) {
            fVar34 = fStack_90 / __this->thumbRadius;
            __this->touchX = fVar34;
            fVar36 = fStack_8c / __this->thumbRadius;
            __this->touchY = fVar36;
            if (fVar42 <= extraout_r0_00) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s3_05,fVar36),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,fVar34),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar36 == 0.0) {
                  __this->touchX = 0.0;
                  __this->touchY = 0.0;
                }
                else {
                  __this->touchX = fVar34 / (float)uVar39;
                  if (__this == (InputController *)0x0) goto LAB_000e6c6a;
                  if (0.0 < fVar36) {
                    fVar35 = fVar37;
                  }
                  __this->touchY = fVar35;
                }
              }
              else {
                __this->touchY = fVar36 / (float)uVar43;
                if (__this == (InputController *)0x0) goto LAB_000e6c6a;
                if (0.0 < fVar34) {
                  fVar35 = fVar37;
                }
                __this->touchX = fVar35;
              }
            }
            __this_12.m_PositionDelta.x = in_stack_fffffd64;
            __this_12.m_RawPosition.y = in_stack_fffffd60;
            __this_12.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_12.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_12.m_TapCount = in_stack_fffffd70;
            __this_12.m_Phase = in_stack_fffffd74;
            __this_12.m_Position.x = 0.0;
            __this_12.m_FingerId = (int)&UStack_88;
            __this_12.m_RawPosition.x = (float)extraout_r3_08;
            __this_12.m_Position.y = (float)extraout_r2_04;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_12,in_stack_fffffd78);
            __this->thumbTouchFingerId = iVar17;
            pIVar8 = __this->inputInfo;
            if (pIVar8 != (InputInfo *)0x0) goto LAB_000e671e;
            goto LAB_000e6c72;
          }
          pUVar30 = &UStack_88;
          if (__this->lastMoveTouch == (TouchInfo *)0x0) goto LAB_000e6c6a;
          uVar26 = __this->lastMoveTouch->phase;
          bVar6 = uVar26 == 1;
          if (bVar6) {
            uVar26 = (uint)__this->bBlockCamera;
          }
          uVar7 = extraout_r2_04;
          uVar28 = extraout_r3_08;
          pUVar30 = &UStack_128;
          if (bVar6 && uVar26 == 0) {
            __this_13.m_PositionDelta.x = in_stack_fffffd64;
            __this_13.m_RawPosition.y = in_stack_fffffd60;
            __this_13.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_13.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_13.m_TapCount = in_stack_fffffd70;
            __this_13.m_Phase = in_stack_fffffd74;
            __this_13.m_Position.x = 0.0;
            __this_13.m_FingerId = (int)&UStack_88;
            __this_13.m_RawPosition.x = (float)extraout_r3_08;
            __this_13.m_Position.y = (float)extraout_r2_04;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_13,in_stack_fffffd78);
            if (iVar17 == __this->moveTouchFingerId) {
              __this_17.m_PositionDelta.x = in_stack_fffffd64;
              __this_17.m_RawPosition.y = in_stack_fffffd60;
              __this_17.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_17.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_17.m_TapCount = in_stack_fffffd70;
              __this_17.m_Phase = in_stack_fffffd74;
              __this_17.m_Position.x = (float)&UStack_88;
              __this_17.m_FingerId = (int)auStack_188;
              __this_17.m_Position.y = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
              __this_17.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_17,in_stack_fffffd78);
              if (__this->lastMoveTouch == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_188[0]),
                                      CONCAT44(extraout_s3_06,(__this->lastMoveTouch->position).x),2
                                      ,0x20);
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,__this->sensitivityFactor),uVar39,2,0x20);
              (__this->cameraRotation).x = (float)uVar39;
              __this_18.m_PositionDelta.x = in_stack_fffffd64;
              __this_18.m_RawPosition.y = in_stack_fffffd60;
              __this_18.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_18.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_18.m_TapCount = in_stack_fffffd70;
              __this_18.m_Phase = in_stack_fffffd74;
              __this_18.m_Position.x = (float)&UStack_88;
              __this_18.m_FingerId = (int)auStack_190;
              __this_18.m_Position.y = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
              __this_18.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_18,in_stack_fffffd78);
              fVar35 = UVar1.y;
              pTVar19 = __this->lastMoveTouch;
              if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_06;
              uVar28 = extraout_r3_11;
              uVar27 = uStack_18c;
              uVar38 = extraout_s3_07;
            }
            else {
              __this_14.m_PositionDelta.x = in_stack_fffffd64;
              __this_14.m_RawPosition.y = in_stack_fffffd60;
              __this_14.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_14.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_14.m_TapCount = in_stack_fffffd70;
              __this_14.m_Phase = in_stack_fffffd74;
              __this_14.m_Position.x = 0.0;
              __this_14.m_FingerId = (int)&UStack_88;
              __this_14.m_RawPosition.x = (float)extraout_r3_09;
              __this_14.m_Position.y = (float)extraout_r2_05;
              iVar17 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffd78);
              uVar7 = extraout_r2_12;
              uVar28 = extraout_r3_19;
              if (iVar17 != __this->moveTouchFingerId2) goto LAB_000e644c;
              __this_15.m_PositionDelta.x = in_stack_fffffd64;
              __this_15.m_RawPosition.y = in_stack_fffffd60;
              __this_15.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_15.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_15.m_TapCount = in_stack_fffffd70;
              __this_15.m_Phase = in_stack_fffffd74;
              __this_15.m_Position.x = (float)&UStack_88;
              __this_15.m_FingerId = (int)auStack_198;
              __this_15.m_Position.y = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
              __this_15.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_15,in_stack_fffffd78);
              if (__this->lastMoveTouch2 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_198[0]),
                                      CONCAT44(extraout_s3_11,(__this->lastMoveTouch2->position).x),
                                      2,0x20);
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,__this->sensitivityFactor),uVar39,2,0x20);
              (__this->cameraRotation).x = (float)uVar39;
              __this_16.m_PositionDelta.x = in_stack_fffffd64;
              __this_16.m_RawPosition.y = in_stack_fffffd60;
              __this_16.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_16.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_16.m_TapCount = in_stack_fffffd70;
              __this_16.m_Phase = in_stack_fffffd74;
              __this_16.m_Position.x = (float)&UStack_88;
              __this_16.m_FingerId = (int)auStack_1a0;
              __this_16.m_Position.y = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
              __this_16.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_16,in_stack_fffffd78);
              fVar35 = UVar1.y;
              pTVar19 = __this->lastMoveTouch2;
              if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_13;
              uVar28 = extraout_r3_21;
              uVar27 = uStack_19c;
              uVar38 = extraout_s3_12;
            }
            uVar39 = FloatVectorSub(CONCAT44(fVar35,uVar27),CONCAT44(uVar38,(pTVar19->position).y),2
                                    ,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(uVar38,0x3e23d70a),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(fVar35,__this->sensitivityFactor),uVar39,2,0x20);
            (__this->cameraRotation).y = (float)uVar39;
          }
LAB_000e644c:
          if (__this->moveTouchFingerId == -1) {
            __this_19.m_PositionDelta.x = in_stack_fffffd64;
            __this_19.m_RawPosition.y = in_stack_fffffd60;
            __this_19.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_19.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_19.m_TapCount = in_stack_fffffd70;
            __this_19.m_Phase = in_stack_fffffd74;
            __this_19.m_Position.x = 0.0;
            __this_19.m_FingerId = (int)&UStack_88;
            __this_19.m_RawPosition.x = (float)uVar28;
            __this_19.m_Position.y = (float)uVar7;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_19,in_stack_fffffd78);
            __this->moveTouchFingerId = iVar17;
            uVar7 = extraout_r2_14;
            uVar26 = extraout_r3_22;
            uVar28 = extraout_r3_22;
            if (iVar17 != -1) goto LAB_000e6468;
          }
          else {
LAB_000e6468:
            __this_20.m_PositionDelta.x = in_stack_fffffd64;
            __this_20.m_RawPosition.y = in_stack_fffffd60;
            __this_20.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_20.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_20.m_TapCount = in_stack_fffffd70;
            __this_20.m_Phase = in_stack_fffffd74;
            __this_20.m_Position.x = 0.0;
            __this_20.m_FingerId = (int)&UStack_88;
            __this_20.m_RawPosition.x = (float)uVar28;
            __this_20.m_Position.y = (float)uVar7;
            iVar17 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffd78);
            uVar7 = extraout_r2_15;
            uVar26 = extraout_r3_23;
            if (iVar17 != __this->moveTouchFingerId) {
              __this_21.m_PositionDelta.x = in_stack_fffffd64;
              __this_21.m_RawPosition.y = in_stack_fffffd60;
              __this_21.m_PositionDelta.y = (float)in_stack_fffffd68;
              __this_21.m_TimeDelta = (float)in_stack_fffffd6c;
              __this_21.m_TapCount = in_stack_fffffd70;
              __this_21.m_Phase = in_stack_fffffd74;
              __this_21.m_Position.x = 0.0;
              __this_21.m_FingerId = (int)&UStack_88;
              __this_21.m_RawPosition.x = (float)extraout_r3_23;
              __this_21.m_Position.y = (float)extraout_r2_15;
              iVar17 = UnityEngine.Touch::get_fingerId(__this_21,in_stack_fffffd78);
              __this->moveTouchFingerId2 = iVar17;
              uVar7 = extraout_r2_16;
              uVar26 = extraout_r3_24;
            }
          }
          __this_22.m_PositionDelta.x = in_stack_fffffd64;
          __this_22.m_RawPosition.y = in_stack_fffffd60;
          __this_22.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_22.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_22.m_TapCount = in_stack_fffffd70;
          __this_22.m_Phase = in_stack_fffffd74;
          __this_22.m_Position.x = 0.0;
          __this_22.m_FingerId = (int)&UStack_88;
          __this_22.m_RawPosition.x = (float)uVar26;
          __this_22.m_Position.y = (float)uVar7;
          iVar17 = UnityEngine.Touch::get_fingerId(__this_22,in_stack_fffffd78);
          uVar7 = extraout_r2_17;
          uVar26 = extraout_r3_25;
          if (iVar17 == __this->moveTouchFingerId) {
            pTVar19 = __this->lastMoveTouch;
            if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
            pTVar19->phase = 1;
            __this_23.m_PositionDelta.x = in_stack_fffffd64;
            __this_23.m_RawPosition.y = in_stack_fffffd60;
            __this_23.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_23.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_23.m_TapCount = in_stack_fffffd70;
            __this_23.m_Phase = in_stack_fffffd74;
            __this_23.m_Position.x = (float)&UStack_88;
            __this_23.m_FingerId = (int)&fStack_1a8;
            __this_23.m_Position.y = (float)(int)((ulonglong)extraout_r3_25 << 0x20);
            __this_23.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_25 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_23,in_stack_fffffd78);
            (pTVar19->position).x = fStack_1a8;
            (pTVar19->position).y = fStack_1a4;
            uVar7 = extraout_r2_18;
            uVar26 = extraout_r3_26;
          }
          __this_24.m_PositionDelta.x = in_stack_fffffd64;
          __this_24.m_RawPosition.y = in_stack_fffffd60;
          __this_24.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_24.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_24.m_TapCount = in_stack_fffffd70;
          __this_24.m_Phase = in_stack_fffffd74;
          __this_24.m_Position.x = 0.0;
          __this_24.m_FingerId = (int)&UStack_88;
          __this_24.m_RawPosition.x = (float)uVar26;
          __this_24.m_Position.y = (float)uVar7;
          iVar17 = UnityEngine.Touch::get_fingerId(__this_24,in_stack_fffffd78);
          uVar26 = extraout_r3_27;
          if (iVar17 == __this->moveTouchFingerId2) {
            pTVar19 = __this->lastMoveTouch2;
            if (pTVar19 == (TouchInfo *)0x0) goto LAB_000e6c6a;
            pTVar19->phase = 1;
            __this_25.m_PositionDelta.x = in_stack_fffffd64;
            __this_25.m_RawPosition.y = in_stack_fffffd60;
            __this_25.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_25.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_25.m_TapCount = in_stack_fffffd70;
            __this_25.m_Phase = in_stack_fffffd74;
            __this_25.m_Position.x = (float)&UStack_88;
            __this_25.m_FingerId = (int)&fStack_1b0;
            __this_25.m_Position.y = (float)(int)((ulonglong)extraout_r3_27 << 0x20);
            __this_25.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_27 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_25,in_stack_fffffd78);
            (pTVar19->position).x = fStack_1b0;
            (pTVar19->position).y = fStack_1ac;
            uVar26 = extraout_r3_28;
          }
          __this_26.m_PositionDelta.x = in_stack_fffffd64;
          __this_26.m_RawPosition.y = in_stack_fffffd60;
          __this_26.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_26.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_26.m_TapCount = in_stack_fffffd70;
          __this_26.m_Phase = in_stack_fffffd74;
          __this_26.m_Position.x = (float)&UStack_88;
          __this_26.m_FingerId = (int)auStack_1b8;
          __this_26.m_Position.y = (float)(int)((ulonglong)uVar26 << 0x20);
          __this_26.m_RawPosition.x = (float)(int)(((ulonglong)uVar26 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_26,in_stack_fffffd78);
          in_stack_fffffd60 = (__this->shootThumbCenterToScreen).x;
          in_stack_fffffd64 = (__this->shootThumbCenterToScreen).y;
          in_stack_fffffd68 = 0;
          b.y = extraout_s3_13;
          b.x = extraout_s2_05;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_1c0,UVar1,b,(void *)0x0);
          fStack_9c = fStack_1bc;
          pvStack_a0 = pvStack_1c0;
          fVar35 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_a0);
          uVar39 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),__this->thumbRadius);
          UVar2.y = extraout_s1_08;
          UVar2.x = fVar35;
          UnityEngine.Vector2::get_sqrMagnitude(UVar2,&pvStack_a0);
          iVar18 = __this->shootingTouchFingerId;
          uVar43 = FloatVectorMult(CONCAT44(extraout_s1_09,__this->thumbRadius),uVar40,2,0x20);
          unaff_d15 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar39 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_05 < (float)uVar39;
          __this_27.m_PositionDelta.x = in_stack_fffffd64;
          __this_27.m_RawPosition.y = in_stack_fffffd60;
          __this_27.m_PositionDelta.y = (float)in_stack_fffffd68;
          __this_27.m_TimeDelta = (float)in_stack_fffffd6c;
          __this_27.m_TapCount = in_stack_fffffd70;
          __this_27.m_Phase = in_stack_fffffd74;
          __this_27.m_Position.x = 0.0;
          __this_27.m_FingerId = (int)&UStack_88;
          __this_27.m_RawPosition.x = (float)extraout_r3_29;
          __this_27.m_Position.y = (float)extraout_r2_19;
          iVar17 = UnityEngine.Touch::get_fingerId(__this_27,in_stack_fffffd78);
          if ((iVar18 != iVar17) && ((float)unaff_d15 <= (float)extraout_r0_04)) goto LAB_000e6722;
          pUVar30 = extraout_r0_04;
          if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6a;
          __this->inputInfo->fire = true;
          if ((float)unaff_d15 <= (float)extraout_r0_04) {
            __this_28.m_PositionDelta.x = in_stack_fffffd64;
            __this_28.m_RawPosition.y = in_stack_fffffd60;
            __this_28.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_28.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_28.m_TapCount = in_stack_fffffd70;
            __this_28.m_Phase = in_stack_fffffd74;
            __this_28.m_Position.x = (float)&UStack_88;
            __this_28.m_FingerId = (int)auStack_1d0;
            __this_28.m_Position.y = (float)(int)((ulonglong)extraout_r3_30 << 0x20);
            __this_28.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_28,in_stack_fffffd78);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_06;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_1d8,UVar1,b_00,(void *)0x0);
            fStack_ac = fStack_1d4;
            fStack_b0 = fStack_1d8;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_1e0);
            a.y = UVar1.y;
            a.x = __this->thumbRadius;
            UVar1 = UnityEngine.Vector2::op_Multiply(&fStack_1e8,a,d_00,(void *)0x0);
            in_stack_fffffd68 = 0;
            b_01.y = extraout_s3_16;
            b_01.x = extraout_s2_07;
            in_stack_fffffd60 = fStack_1e8;
            in_stack_fffffd64 = fStack_1e4;
            UVar1 = UnityEngine.Vector2::op_Addition(&fStack_1f0,UVar1,b_01,(void *)0x0);
            pUVar15->x = fStack_1f0;
            (__this->lastShootTouch).y = fStack_1ec;
            fVar35 = (__this->cameraRotation).x;
            UnityEngine.Mathf::Sign((void *)0x0,UVar1.x,pvStack_a0);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                     CONCAT44(extraout_s3_17,__this->thumbRadius),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s3_17,0x3bc49ba6),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_11,__this->sensitivityFactor),uVar39,2,
                                     0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_04,fVar35),uVar39,2);
            (__this->cameraRotation).x = (float)uVar39;
            pUVar25 = extraout_r2_20;
            uVar7 = extraout_r3_33;
          }
          else {
            fVar35 = (__this->cameraRotation).x;
            in_stack_fffffd60 = 0.0;
            UnityEngine.Mathf::Clamp((void *)0x0,value_00,min_01,max_01,pvStack_a0);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),
                                     CONCAT44(extraout_s3_14,0x3b03126f),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_10,__this->sensitivityFactor),2,
                                     0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_04,fVar35),uVar39,2);
            (__this->cameraRotation).x = (float)uVar39;
            __this_29.m_PositionDelta.x = in_stack_fffffd64;
            __this_29.m_RawPosition.y = in_stack_fffffd60;
            __this_29.m_PositionDelta.y = (float)in_stack_fffffd68;
            __this_29.m_TimeDelta = (float)in_stack_fffffd6c;
            __this_29.m_TapCount = in_stack_fffffd70;
            __this_29.m_Phase = in_stack_fffffd74;
            __this_29.m_Position.x = (float)&UStack_88;
            __this_29.m_FingerId = (int)&fStack_1c8;
            __this_29.m_Position.y = (float)(int)((ulonglong)extraout_r3_31 << 0x20);
            __this_29.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_29,in_stack_fffffd78);
            pUVar15->x = fStack_1c8;
            (__this->lastShootTouch).y = fStack_1c4;
            uVar7 = extraout_r3_32;
          }
        }
        __this_35.m_PositionDelta.x = in_stack_fffffd64;
        __this_35.m_RawPosition.y = in_stack_fffffd60;
        __this_35.m_PositionDelta.y = (float)in_stack_fffffd68;
        __this_35.m_TimeDelta = (float)in_stack_fffffd6c;
        __this_35.m_TapCount = in_stack_fffffd70;
        __this_35.m_Phase = in_stack_fffffd74;
        __this_35.m_Position.x = 0.0;
        __this_35.m_FingerId = (int)&UStack_88;
        __this_35.m_RawPosition.x = (float)uVar7;
        __this_35.m_Position.y = (float)pUVar25;
        iVar17 = UnityEngine.Touch::get_fingerId(__this_35,in_stack_fffffd78);
        __this->shootingTouchFingerId = iVar17;
      }
LAB_000e6722:
      pUVar30 = pUVar29;
      if ((__this->player == (Player *)0x0) ||
         (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
      goto LAB_000e6c6a;
      func_0x00e97d5c(&UStack_128,6);
      iVar17 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
      if (iVar17 == 0x11) {
LAB_000e677a:
        if (bVar6) {
LAB_000e67bc:
          if ((__this->player == (Player *)0x0) ||
             (pSVar14 = (Sniper *)Player::GetWeapon(__this->player,(void *)0x0),
             pSVar14 == (Sniper *)0x0)) goto LAB_000e6c6a;
          uVar26 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
          if ((*(byte *)((int)pSVar14->klass + 0xa8) < uVar26) ||
             ((*(int *)(*(int *)((int)pSVar14->klass + 0x58) + uVar26 * 4 + -4) != *(int *)puVar5 ||
              (pSVar14 == (Sniper *)0x0)))) goto LAB_000e6c6a;
          Sniper::isAiming(pSVar14,(void *)0x0);
          (__this->cameraRotation).x = 0.0;
          (__this->cameraRotation).y = 0.0;
        }
      }
      else {
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_128,6);
        iVar17 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if (iVar17 == 0x12) goto LAB_000e677a;
        if ((__this->player == (Player *)0x0) ||
           (pWVar13 = Player::GetWeapon(__this->player,(void *)0x0), pWVar13 == (Weapon *)0x0))
        goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_128,6);
        iVar17 = (**(code **)UStack_128.m_Position.x)(UStack_128.m_FingerId);
        if ((iVar17 == 0x29) && (!(bool)(bVar6 ^ 1))) goto LAB_000e67bc;
      }
      pvVar31 = __this->lastTouch;
      if (pvVar31 == (void *)0x0) goto LAB_000e6c6a;
      if (*(UnityEngine_Touch **)((int)pvVar31 + 0xc) <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar29 = (UnityEngine_Touch *)((int)&pUVar29->m_FingerId + 1);
      piVar16 = (int *)((int)pvVar31 + iVar23);
      iVar23 = iVar23 + 0x28;
      *piVar16 = UStack_88.m_FingerId;
      piVar16[1] = (int)UStack_88.m_Position.x;
      piVar16[2] = (int)UStack_88.m_Position.y;
      piVar16[3] = (int)UStack_88.m_RawPosition.x;
      piVar16[8] = UStack_88.m_TapCount;
      piVar16[9] = UStack_88.m_Phase;
      *(ulonglong *)(piVar16 + 4) = CONCAT44(UStack_88.m_PositionDelta.x,UStack_88.m_RawPosition.y);
      *(ulonglong *)(piVar16 + 6) = CONCAT44(UStack_88.m_TimeDelta,UStack_88.m_PositionDelta.y);
      goto LAB_000e5ef0;
    }
    uStack_fc = 0;
    uStack_100 = 0;
    fStack_f8 = 0.0;
    __this_38.y = (float)extraout_s1;
    __this_38.x = (float)extraout_s0;
    __this_38.z = extraout_s2;
    UnityEngine.Vector3::_ctor
              (__this_38,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_100);
    (__this->moveDirection).z = fStack_f8;
    (__this->moveDirection).x = (float)uStack_100;
    (__this->moveDirection).y = (float)uStack_fc;
    if (__this->fire == false) {
      if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6e;
      __this->inputInfo->fire = false;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_00;
      uVar27 = extraout_s3;
    }
    else {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d528,(void *)0x0);
      if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6e;
      __this->inputInfo->fire = true;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_01;
      uVar27 = extraout_s3_00;
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = UnityEngine.Input::GetButton
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d900,(void *)0x0);
    if (__this->inputInfo == (InputInfo *)0x0) goto LAB_000e6c6e;
    __this->inputInfo->fire = bVar6;
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd48,(void *)0x0);
    fVar35 = UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd44,(void *)0x0)
    ;
    uStack_f0 = 0;
    uStack_f4 = 0;
    fStack_ec = 0.0;
    __this_37.y = (float)extraout_s1_14;
    __this_37.x = fVar35;
    __this_37.z = extraout_s2_09;
    UnityEngine.Vector3::_ctor
              (__this_37,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_f4);
    (__this->moveDirection).z = fStack_ec;
    (__this->moveDirection).x = (float)uStack_f4;
    (__this->moveDirection).y = (float)uStack_f0;
    pUVar32 = unaff_r6;
    uVar7 = extraout_s1_15;
    uVar27 = extraout_s3_19;
  }
LAB_000e6954:
  fVar35 = (__this->moveDirection).x;
  pUVar30 = (UnityEngine_Touch *)&__this->moveDirection;
  fVar37 = (__this->moveDirection).z;
  uVar41 = FloatVectorAbsolute(CONCAT44(uVar7,fVar35),4);
  pIVar8 = __this->inputInfo;
  uVar40 = FloatVectorAbsolute(CONCAT44(uVar27,fVar37),4);
  if ((float)uVar41 <= (float)uVar40) {
    if (pIVar8 != (InputInfo *)0x0) {
      if (fVar37 <= 0.0) {
        iVar23 = 1;
      }
      else {
        iVar23 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (pIVar8 != (InputInfo *)0x0) {
    if (fVar35 <= 0.0) {
      iVar23 = 2;
    }
    else {
      iVar23 = 3;
    }
LAB_000e69a4:
    pIVar8->dir = iVar23;
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (__this_46 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_46 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsVSMode(__this_46,(void *)0x0);
      if ((bVar6) &&
         (__this_39.y = (float)extraout_s1_16, __this_39.x = (float)extraout_s0_00,
         __this_39.z = extraout_s2_10, UnityEngine.Vector3::get_magnitude(__this_39,pUVar30),
         0.0 < extraout_r0_10)) {
        fVar35 = (__this->moveDirection).x;
        __this_40.y = extraout_r0_10;
        __this_40.x = extraout_r0_10;
        __this_40.z = extraout_s2_11;
        UnityEngine.Vector3::get_magnitude(__this_40,pUVar30);
        fVar35 = fVar35 / extraout_r0_11;
        (__this->moveDirection).x = fVar35;
        fVar37 = (__this->moveDirection).z;
        __this_41.y = extraout_r0_11;
        __this_41.x = fVar35;
        __this_41.z = extraout_s2_12;
        UnityEngine.Vector3::get_magnitude(__this_41,pUVar30);
        fVar37 = fVar37 / extraout_r0_12;
        (__this->moveDirection).z = fVar37;
        uVar7 = extraout_s2_13;
        if (fVar37 < 0.0) {
          uVar7 = 0x3f666666;
        }
        uVar40 = FloatVectorMult(CONCAT44(extraout_r0_12,fVar37),CONCAT44(extraout_s3_20,uVar7),2,
                                 0x20);
        (__this->moveDirection).z = (float)uVar40;
      }
      __this_47 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_47 != (UnityEngine_Camera *)0x0) {
        __this_48 = (ThirdPersonStandardCameraScript *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_47,*(void **)PTR_DAT_0127ca88);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar12 != (GameApp *)0x0) &&
            (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar20 != (GameWorld *)0x0)) &&
           (pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0), pLVar21 != (LocalPlayer *)0x0)) {
          pUVar32 = (UnityEngine_Vector2 *)0x0;
          pUVar22 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
          if (__this_48 != (ThirdPersonStandardCameraScript *)0x0) {
            fVar35 = ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_48,(void *)0x0);
            uStack_204 = 0;
            UStack_214.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_200 = 0;
            __this_42.y = (float)extraout_s1_17;
            __this_42.x = fVar35;
            __this_42.z = extraout_s2_14;
            UnityEngine.Vector3::_ctor
                      (__this_42,x_02,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),
                       &UStack_214.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar22 != (UnityEngine_Transform *)0x0) {
              eulerAngles.y = (float)extraout_s1_18;
              eulerAngles.x = (float)extraout_s0_01;
              eulerAngles.z = extraout_s2_15;
              UnityEngine.Transform::Rotate
                        (pUVar22,eulerAngles,UStack_214.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar12 != (GameApp *)0x0) &&
                  (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar20 != (GameWorld *)0x0
                  )) && ((pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0),
                         pLVar21 != (LocalPlayer *)0x0 &&
                         (pUVar22 = Player::GetTransform((Player *)pLVar21,(void *)0x0),
                         pUVar22 != (UnityEngine_Transform *)0x0)))) {
                direction.y = (float)extraout_s1_19;
                direction.x = (float)extraout_s0_02;
                direction.z = extraout_s2_16;
                UnityEngine.Transform::TransformDirection(&UStack_214,direction,pUVar22);
                (__this->moveDirection).z = (float)UStack_214.m_UnityRuntimeReferenceData.instanceID
                ;
                ((UnityEngine_Vector3 *)pUVar30)->x = (float)UStack_214.klass;
                ((UnityEngine_Vector3 *)pUVar30)->y = (float)UStack_214.monitor;
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar12 != (GameApp *)0x0) &&
                   (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0),
                   pGVar20 != (GameWorld *)0x0)) {
                  pUVar32 = (UnityEngine_Vector2 *)0x0;
                  pLVar21 = GameWorld::GetPlayer(pGVar20,(void *)0x0);
                  if (pLVar21 != (LocalPlayer *)0x0) {
                    pUVar22 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
                    fVar35 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                       (__this_48,(void *)0x0);
                    uStack_21c = 0;
                    pvStack_220 = (void *)0x0;
                    uStack_218 = 0;
                    __this_43.y = (float)extraout_s1_20;
                    __this_43.x = fVar35;
                    __this_43.z = extraout_s2_17;
                    UnityEngine.Vector3::_ctor
                              (__this_43,x_03,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),&pvStack_220);
                    if (pUVar22 != (UnityEngine_Transform *)0x0) {
                      eulerAngles_00.y = (float)extraout_s1_21;
                      eulerAngles_00.x = (float)extraout_s0_03;
                      eulerAngles_00.z = extraout_s2_18;
                      UnityEngine.Transform::Rotate(pUVar22,eulerAngles_00,pvStack_220);
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar12 != (GameApp *)0x0) &&
                         (pGVar20 = GameApp::GetGameWorld(pGVar12,(void *)0x0),
                         pGVar20 != (GameWorld *)0x0)) {
                        iVar23 = GameWorld::get_State(pGVar20,(void *)0x0);
                        if (iVar23 != 1) {
                          pUVar32 = (UnityEngine_Vector2 *)(__this->moveDirection).x;
                          UVar3 = UnityEngine.Vector3::get_down(auStack_22c,(void *)0x0);
                          UVar3 = UnityEngine.Vector3::op_Multiply
                                            (auStack_238,UVar3,d_01,(void *)0x0);
                          b_05.y = (undefined4)extraout_d2_04;
                          b_05.x = (float)extraout_s3_21;
                          b_05.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                          UnityEngine.Vector3::op_Addition(&uStack_244,UVar3,b_05,(void *)0x0);
                          (__this->moveDirection).z = fStack_23c;
                          ((UnityEngine_Vector3 *)pUVar30)->x = (float)(undefined4)uStack_244;
                          ((UnityEngine_Vector3 *)pUVar30)->y = (float)uStack_244._4_4_;
                        }
                        pIVar8 = __this->inputInfo;
                        fVar35 = ((UnityEngine_Vector3 *)pUVar30)->x;
                        fVar37 = ((UnityEngine_Vector3 *)pUVar30)->y;
                        if (pIVar8 != (InputInfo *)0x0) {
                          (pIVar8->moveDirection).z = (__this->moveDirection).z;
                          (pIVar8->moveDirection).x = fVar35;
                          (pIVar8->moveDirection).y = fVar37;
                          (__this->cameraRotation).x = 0.0;
                          (__this->cameraRotation).y = 0.0;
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
LAB_000e6c6a:
  func_0x00e899f0();
  pUVar29 = pUVar30;
  unaff_r6 = pUVar32;
LAB_000e6c6e:
  func_0x00e899f0();
  pUVar32 = unaff_r6;
LAB_000e6c72:
  iVar23 = func_0x00e899f0();
  pUVar29[2].m_PositionDelta.x = (float)pUVar32;
  if (cRam0141ccc0 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    cRam0141ccc0 = '\x01';
  }
  pSVar24 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
  System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar23 + 0x14) = pSVar24;
  pSVar24 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar23 + 0x18) = pSVar24;
  return;
}
