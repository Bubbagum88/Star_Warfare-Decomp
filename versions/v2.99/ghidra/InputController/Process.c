// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputController__Process (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f1304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Process(InputController *__this,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 a_00;
  UnityEngine_Vector2 a_01;
  UnityEngine_Vector2 a_02;
  UnityEngine_Vector2 a_03;
  UnityEngine_Vector2 a_04;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 eulerAngles;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 b_02;
  UnityEngine_Vector2 b_03;
  UnityEngine_Vector2 b_04;
  UnityEngine_Vector2 b_05;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  bool bVar3;
  UserStateUI *pUVar4;
  UserStateUI_JoyStickUI *pUVar5;
  float extraout_r0;
  System_String *pSVar6;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  LocalPlayer *pLVar10;
  Weapon *pWVar11;
  Sniper *pSVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float extraout_r0_00;
  undefined1 *puVar17;
  undefined1 *puVar18;
  float extraout_r0_01;
  float *pfVar19;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 uVar20;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  GameMode *__this_00;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_Transform *pUVar21;
  uint extraout_r0_08;
  undefined4 extraout_r0_09;
  float fVar22;
  UnityEngine_Vector3 *pUVar23;
  Player *pPVar24;
  InputInfo *pIVar25;
  UnityEngine_Vector2 *pUVar26;
  int iVar27;
  TouchInfo *pTVar28;
  void *pvVar29;
  uint index;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  UnityEngine_Vector2 UVar30;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float min;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 uVar31;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float d;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float max;
  float extraout_s2_13;
  float extraout_s2_14;
  float d_00;
  float extraout_s2_15;
  float extraout_s2_16;
  float max_00;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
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
  float d_01;
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  float extraout_s5;
  float fVar32;
  UnityEngine_Vector3 b_06;
  float fStack_15c;
  void *pvStack_150;
  float fStack_14c;
  float fStack_148;
  undefined1 auStack_140 [24];
  UnityEngine_Touch UStack_128;
  float fStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [72];
  
  if (cRam00e72506 == '\0') {
    func_0x00b9583c(0x15a2);
    cRam00e72506 = '\x01';
  }
  func_0x00112de0(auStack_b0,0x44);
  fStack_b4 = 0.0;
  pvStack_bc = (void *)0x0;
  pvStack_c4 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pvStack_d4 = (void *)0x0;
  fStack_b8 = 0.0;
  pvStack_c0 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  if (__this->joyStickInit == false) {
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar5->InitOK == false) {
      return;
    }
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter
              ((UserStateUI_JoyStickUI *)(auStack_140 + 0x18),pUVar5);
    (__this->thumbCenterToScreen).x = (float)UStack_128.m_FingerId;
    (__this->thumbCenterToScreen).y = UStack_128.m_Position.x;
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)auStack_140,pUVar5);
    pUVar26 = &__this->shootThumbCenterToScreen;
    pUVar26->x = (float)auStack_140._0_4_;
    (__this->shootThumbCenterToScreen).y = (float)auStack_140._4_4_;
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UserStateUI::GetJoyStick(pUVar4,(void *)0x0);
    if (pUVar5 == (UserStateUI_JoyStickUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI.JoyStickUI::get_Radius(pUVar5,(void *)0x0);
    __this->thumbRadius = extraout_r0;
    __this->joyStickInit = true;
    fVar22 = (__this->shootThumbCenterToScreen).y;
    (__this->lastShootTouch).x = pUVar26->x;
    (__this->lastShootTouch).y = fVar22;
    pvStack_150 = (void *)(__this->thumbCenterToScreen).x;
    fStack_14c = (__this->thumbCenterToScreen).y;
    pvVar29 = (void *)func_0x00bcd24c(_DAT_00e6449c,&pvStack_150);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e7155c,pvVar29,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
    fStack_e0 = pUVar26->x;
    fStack_dc = (__this->shootThumbCenterToScreen).y;
    pvVar29 = (void *)func_0x00bcd24c(_DAT_00e6449c,&fStack_e0);
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71560,pvVar29,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
    auStack_140._16_4_ = __this->thumbRadius;
    pvVar29 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_140 + 0x10);
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e71564,pvVar29,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
    return;
  }
  if (__this->bBlock != false) {
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Vector2::get_zero(auStack_140,(void *)0x0);
    (__this->cameraRotation).x = (float)auStack_140._0_4_;
    (__this->cameraRotation).y = (float)auStack_140._4_4_;
    pIVar25 = __this->inputInfo;
    if (pIVar25 == (InputInfo *)0x0) {
      UVar30 = (UnityEngine_Vector2)func_0x00bbf674(UVar30.x,UVar30.y);
    }
    pIVar25->moving = false;
    pIVar25 = __this->inputInfo;
    if (pIVar25 == (InputInfo *)0x0) {
      func_0x00bbf674(UVar30.x,UVar30.y);
    }
    pIVar25->fire = false;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(auStack_140 + 0x18,(void *)0x0);
    (__this->moveDirection).x = (float)UStack_128.m_FingerId;
    (__this->moveDirection).y = UStack_128.m_Position.x;
    (__this->moveDirection).z = UStack_128.m_Position.y;
    return;
  }
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar7 != 8) &&
     (iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar7 != 0xb)) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Input::GetButton((void *)0x0,_DAT_00e71568,(void *)0x0);
    pIVar25 = __this->inputInfo;
    if (pIVar25 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    pIVar25->fire = bVar2;
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::GetAxis((void *)0x0,_DAT_00e7064c,(void *)0x0);
    UnityEngine.Input::GetAxis((void *)0x0,_DAT_00e70650,(void *)0x0);
    fStack_15c = 0.0;
    UStack_128.m_Position.y = 0.0;
    UStack_128.m_Position.x = 0.0;
    UStack_128.m_FingerId = 0;
    func_0x00ae7d38(auStack_140 + 0x18,extraout_r0_06,0,extraout_r0_07,0);
    (__this->moveDirection).x = (float)UStack_128.m_FingerId;
    (__this->moveDirection).y = UStack_128.m_Position.x;
    (__this->moveDirection).z = UStack_128.m_Position.y;
    goto LAB_00202b90;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar10 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
  __this->player = (Player *)pLVar10;
  __this->touchX = 0.0;
  __this->touchY = 0.0;
  (__this->cameraRotation).x = 0.0;
  (__this->cameraRotation).y = 0.0;
  pIVar25 = __this->inputInfo;
  if (pIVar25 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  pIVar25->fire = false;
  pIVar25 = __this->inputInfo;
  if (pIVar25 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  pIVar25->moving = false;
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar7 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
  if (iVar7 == 0) {
    __this->thumbTouchFingerId = -1;
    __this->shootingTouchFingerId = -1;
    fVar22 = (__this->shootThumbCenterToScreen).y;
    (__this->lastShootTouch).x = (__this->shootThumbCenterToScreen).x;
    (__this->lastShootTouch).y = fVar22;
  }
  __this->sensitivityFactor = __this->initSensitivityFactor;
  pPVar24 = __this->player;
  if (pPVar24 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar11 = Player::GetWeapon(pPVar24,(void *)0x0);
  if (pWVar11 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)pWVar11->klass + 0xe4))
                    (pWVar11,*(undefined4 *)((int)pWVar11->klass + 0xe8));
  if (iVar7 == 0x11) {
LAB_00201908:
    pPVar24 = __this->player;
    if (pPVar24 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pSVar12 = (Sniper *)Player::GetWeapon(pPVar24,(void *)0x0);
    if (pSVar12 == (Sniper *)0x0) {
LAB_00201964:
      func_0x00bbf674();
      pSVar12 = (Sniper *)0x0;
    }
    else if (((uint)*(byte *)((int)pSVar12->klass + 0xac) < (uint)*(byte *)(_DAT_00e65094 + 0xac))
            || (*(int *)(*(int *)((int)pSVar12->klass + 0x58) +
                         (uint)*(byte *)(_DAT_00e65094 + 0xac) * 4 + -4) != _DAT_00e65094))
    goto LAB_00201964;
    bVar2 = Sniper::isAiming(pSVar12,(void *)0x0);
    if (bVar2) {
      __this->sensitivityFactor = __this->initSensitivityFactor * 0.5;
    }
  }
  else {
    pPVar24 = __this->player;
    if (pPVar24 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar11 = Player::GetWeapon(pPVar24,(void *)0x0);
    if (pWVar11 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = (**(code **)((int)pWVar11->klass + 0xe4))
                      (pWVar11,*(undefined4 *)((int)pWVar11->klass + 0xe8));
    if (iVar7 == 0x12) goto LAB_00201908;
    pPVar24 = __this->player;
    if (pPVar24 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar11 = Player::GetWeapon(pPVar24,(void *)0x0);
    if (pWVar11 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = (**(code **)((int)pWVar11->klass + 0xe4))
                      (pWVar11,*(undefined4 *)((int)pWVar11->klass + 0xe8));
    if (iVar7 == 0x29) goto LAB_00201908;
  }
  iVar7 = 0x10;
  index = 0;
  bVar2 = false;
  fStack_15c = 0.0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar13 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if ((index == 2) || (iVar13 <= (int)index)) break;
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::GetTouch
              ((UnityEngine_Touch *)(auStack_140 + 0x18),(void *)0x0,index,(void *)0x0);
    func_0x001122b8(auStack_b0,(UnityEngine_Touch *)(auStack_140 + 0x18),0x44);
    func_0x00af2f70(auStack_140,auStack_b0,0);
    fStack_15c = (float)func_0x00ae9408(&__this->blockRect,auStack_140._0_4_,auStack_140._4_4_,0);
    func_0x00af2f70(&pvStack_150,auStack_b0,0);
    fVar22 = extraout_s0_00;
    fVar32 = extraout_s1_00;
    fVar15 = extraout_s2_00;
    fVar16 = extraout_s3;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar22 = extraout_s0_01;
      fVar32 = extraout_s1_01;
      fVar15 = extraout_s2_01;
      fVar16 = extraout_s3_00;
    }
    UVar30.y = fVar32;
    UVar30.x = fVar22;
    b.y = fVar16;
    b.x = fVar15;
    UVar30 = UnityEngine.Vector2::op_Subtraction(&fStack_e0,UVar30,b,(void *)0x0);
    fStack_b4 = fStack_dc;
    fStack_b8 = fStack_e0;
    fVar22 = (float)func_0x00af7a54(UVar30.x,UVar30.y,&fStack_b8,0);
    fVar32 = __this->thumbRadius;
    iVar13 = func_0x00af2f60(auStack_b0,0);
    iVar27 = __this->thumbTouchFingerId;
    iVar14 = func_0x00af2fa8(auStack_b0,0);
    if (iVar14 != 0) {
      fVar32 = fVar32 * fVar32;
      iVar14 = func_0x00af2fa8(auStack_b0,0);
      if (iVar14 == 2) {
        if ((fVar22 < fVar32) || (iVar13 == iVar27)) {
          fVar16 = fStack_b8 / __this->thumbRadius;
          __this->touchX = fVar16;
          fVar15 = fStack_b4 / __this->thumbRadius;
          __this->touchY = fVar15;
          if (fVar32 <= fVar22) {
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar15 = __this->touchY;
            }
            fVar22 = ABS(fVar15);
            if (fVar22 < ABS(fVar16)) goto LAB_00202210;
joined_r0x00202284:
            if (fVar15 != 0.0) {
              fVar32 = __this->touchX;
              if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
                func_0x00ba83b8();
                fVar15 = __this->touchY;
              }
              pfVar19 = (float *)&UNK_00202614;
              fVar32 = fVar32 / fVar22;
              if (0.0 < fVar15) {
                pfVar19 = (float *)&UNK_00202618;
              }
              fVar15 = *pfVar19;
              goto LAB_002027ac;
            }
            __this->touchX = 0.0;
            __this->touchY = 0.0;
          }
LAB_002027b4:
          iVar13 = func_0x00af2f60(auStack_b0,0);
          __this->thumbTouchFingerId = iVar13;
          pIVar25 = __this->inputInfo;
          if (pIVar25 == (InputInfo *)0x0) {
            func_0x00bbf674();
          }
          pIVar25->moving = true;
          goto LAB_002027dc;
        }
        func_0x00af2f70(auStack_140 + 0x18,auStack_b0,0);
        fVar22 = extraout_s0_02;
        fVar32 = extraout_s1_02;
        fVar15 = extraout_s2_02;
        fVar16 = extraout_s3_01;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar22 = extraout_s0_03;
          fVar32 = extraout_s1_03;
          fVar15 = extraout_s2_03;
          fVar16 = extraout_s3_02;
        }
        a_02.y = fVar32;
        a_02.x = fVar22;
        b_03.y = fVar16;
        b_03.x = fVar15;
        UVar30 = UnityEngine.Vector2::op_Subtraction(auStack_140,a_02,b_03,(void *)0x0);
        pvStack_bc = (void *)auStack_140._4_4_;
        pvStack_c0 = (void *)auStack_140._0_4_;
        fVar15 = (float)func_0x00af7a54(UVar30.x,UVar30.y,&pvStack_c0,0);
        fVar32 = __this->thumbRadius;
        fVar16 = (float)func_0x00af7a54(&pvStack_c0,0);
        pvVar29 = pvStack_c0;
        fVar32 = fVar32 * fVar32;
        fVar22 = __this->thumbRadius * 0.1;
        fVar22 = fVar22 * fVar22;
        bVar2 = fVar16 < fVar22;
        if (fVar32 <= fVar15) {
          iVar14 = __this->shootingTouchFingerId;
          iVar13 = func_0x00af2f60(auStack_b0,0);
          pvVar29 = pvStack_c0;
          if (iVar14 != iVar13) goto LAB_002027dc;
          fVar22 = extraout_s0_05;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            fVar22 = (float)func_0x00ba83b8();
          }
          UnityEngine.Mathf::Sign((void *)0x0,fVar22,pvVar29);
          (__this->cameraRotation).x =
               __this->sensitivityFactor * extraout_r0_01 * __this->thumbRadius * 0.01;
          func_0x00af2f70(auStack_140 + 0x18,auStack_b0,0);
          fVar22 = extraout_s0_06;
          fVar32 = extraout_s1_06;
          fVar15 = extraout_s2_05;
          fVar16 = extraout_s3_03;
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar22 = extraout_s0_07;
            fVar32 = extraout_s1_07;
            fVar15 = extraout_s2_06;
            fVar16 = extraout_s3_04;
          }
          a_03.y = fVar32;
          a_03.x = fVar22;
          b_04.y = fVar16;
          b_04.x = fVar15;
          UVar30 = UnityEngine.Vector2::op_Subtraction(auStack_140,a_03,b_04,(void *)0x0);
          pvStack_c4 = (void *)auStack_140._4_4_;
          pvStack_c8 = (void *)auStack_140._0_4_;
          func_0x00af7700(UVar30.x,UVar30.y,&pvStack_150,&pvStack_c8,0);
          a_04.y = extraout_s1_08;
          a_04.x = __this->thumbRadius;
          UVar30 = UnityEngine.Vector2::op_Multiply(&fStack_e0,a_04,d,(void *)0x0);
          b_05.y = extraout_s3_05;
          b_05.x = extraout_s2_07;
          UVar30 = UnityEngine.Vector2::op_Addition(auStack_140 + 0x10,UVar30,b_05,(void *)0x0);
          (__this->lastShootTouch).x = (float)auStack_140._16_4_;
          (__this->lastShootTouch).y = (float)auStack_140._20_4_;
        }
        else {
          fVar15 = extraout_s1_04;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar22 = extraout_s0_04;
            fVar15 = extraout_s1_05;
            fVar32 = extraout_s2_04;
          }
          UnityEngine.Mathf::Clamp((void *)0x0,fVar22,fVar15,fVar32,pvVar29);
          (__this->cameraRotation).x = extraout_r0_00 * 0.005 * __this->sensitivityFactor;
          UVar30 = (UnityEngine_Vector2)func_0x00af2f70(auStack_140 + 0x18,auStack_b0,0);
          (__this->lastShootTouch).x = (float)UStack_128.m_FingerId;
          (__this->lastShootTouch).y = UStack_128.m_Position.x;
        }
        pIVar25 = __this->inputInfo;
        if (pIVar25 == (InputInfo *)0x0) {
          func_0x00bbf674(UVar30.x,UVar30.y);
        }
        pIVar25->fire = true;
      }
      else {
        iVar14 = func_0x00af2fa8(auStack_b0,0);
        if (iVar14 != 1) {
          iVar13 = func_0x00af2fa8(auStack_b0,0);
          if ((iVar13 == 3) || (iVar13 = func_0x00af2fa8(auStack_b0,0), iVar13 == 4)) {
            iVar13 = func_0x00af2f60(auStack_b0,0);
            if (iVar13 == __this->thumbTouchFingerId) {
              __this->thumbTouchFingerId = -1;
            }
            iVar13 = func_0x00af2f60(auStack_b0,0);
            if (iVar13 == __this->shootingTouchFingerId) {
              __this->shootingTouchFingerId = -1;
              fVar22 = (__this->shootThumbCenterToScreen).y;
              (__this->lastShootTouch).x = (__this->shootThumbCenterToScreen).x;
              (__this->lastShootTouch).y = fVar22;
            }
            iVar13 = func_0x00af2f60(auStack_b0,0);
            if (iVar13 == __this->moveTouchFingerId) {
              __this->moveTouchFingerId = -1;
              pTVar28 = __this->lastMoveTouch;
              if (pTVar28 == (TouchInfo *)0x0) {
                func_0x00bbf674();
              }
              pTVar28->phase = 3;
            }
            iVar13 = func_0x00af2f60(auStack_b0,0);
            if (iVar13 == __this->moveTouchFingerId2) {
              __this->moveTouchFingerId2 = -1;
              pTVar28 = __this->lastMoveTouch2;
              if (pTVar28 == (TouchInfo *)0x0) {
                func_0x00bbf674();
              }
              pTVar28->phase = 3;
            }
          }
          goto LAB_002027dc;
        }
        if ((fVar22 < fVar32) || (iVar13 == iVar27)) {
          fVar16 = fStack_b8 / __this->thumbRadius;
          __this->touchX = fVar16;
          fVar15 = fStack_b4 / __this->thumbRadius;
          __this->touchY = fVar15;
          if (fVar32 <= fVar22) {
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar15 = __this->touchY;
            }
            fVar22 = ABS(fVar15);
            if (ABS(fVar16) <= fVar22) goto joined_r0x00202284;
LAB_00202210:
            fVar32 = __this->touchX;
            fVar22 = fVar32;
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar22 = __this->touchX;
            }
            pfVar19 = (float *)&UNK_00202614;
            fVar15 = fVar15 / ABS(fVar32);
            if (0.0 < fVar22) {
              pfVar19 = (float *)&UNK_00202618;
            }
            fVar32 = *pfVar19;
LAB_002027ac:
            __this->touchX = fVar32;
            __this->touchY = fVar15;
          }
          goto LAB_002027b4;
        }
        pTVar28 = __this->lastMoveTouch;
        if (pTVar28 == (TouchInfo *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = pTVar28->phase == 1;
        puVar17 = auStack_140 + 0x18;
        puVar18 = puVar17;
        if (bVar2) {
          puVar18 = (undefined1 *)(uint)__this->bBlockCamera;
        }
        if (bVar2 && puVar18 == (undefined1 *)0x0) {
          iVar13 = func_0x00af2f60(auStack_b0,0);
          if (iVar13 == __this->moveTouchFingerId) {
            func_0x00af2f70(puVar17,auStack_b0,0);
            iVar13 = UStack_128.m_FingerId;
            pTVar28 = __this->lastMoveTouch;
            if (pTVar28 == (TouchInfo *)0x0) {
              func_0x00bbf674();
            }
            (__this->cameraRotation).x =
                 __this->sensitivityFactor * ((float)iVar13 - (pTVar28->position).x) * 0.3;
            func_0x00af2f70(auStack_140,auStack_b0,0);
            pTVar28 = __this->lastMoveTouch;
          }
          else {
            iVar13 = func_0x00af2f60(auStack_b0,0);
            if (iVar13 != __this->moveTouchFingerId2) goto LAB_0020233c;
            func_0x00af2f70(puVar17,auStack_b0,0);
            iVar13 = UStack_128.m_FingerId;
            pTVar28 = __this->lastMoveTouch2;
            if (pTVar28 == (TouchInfo *)0x0) {
              func_0x00bbf674();
            }
            (__this->cameraRotation).x =
                 __this->sensitivityFactor * ((float)iVar13 - (pTVar28->position).x) * 0.3;
            func_0x00af2f70(auStack_140,auStack_b0,0);
            pTVar28 = __this->lastMoveTouch2;
          }
          uVar20 = auStack_140._4_4_;
          if (pTVar28 == (TouchInfo *)0x0) {
            func_0x00bbf674();
          }
          (__this->cameraRotation).y =
               __this->sensitivityFactor * ((float)uVar20 - (pTVar28->position).y) * 0.16;
        }
LAB_0020233c:
        if (__this->moveTouchFingerId == -1) {
          iVar13 = func_0x00af2f60(auStack_b0,0);
          __this->moveTouchFingerId = iVar13;
          if (iVar13 != -1) goto LAB_00202360;
        }
        else {
LAB_00202360:
          iVar13 = func_0x00af2f60(auStack_b0,0);
          if (iVar13 != __this->moveTouchFingerId) {
            iVar13 = func_0x00af2f60(auStack_b0,0);
            __this->moveTouchFingerId2 = iVar13;
          }
        }
        iVar13 = func_0x00af2f60(auStack_b0,0);
        if (iVar13 == __this->moveTouchFingerId) {
          pTVar28 = __this->lastMoveTouch;
          if (pTVar28 == (TouchInfo *)0x0) {
            func_0x00bbf674();
          }
          pTVar28->phase = 1;
          pTVar28 = __this->lastMoveTouch;
          func_0x00af2f70(puVar17,auStack_b0,0);
          if (pTVar28 == (TouchInfo *)0x0) {
            func_0x00bbf674();
          }
          (pTVar28->position).x = (float)UStack_128.m_FingerId;
          (pTVar28->position).y = UStack_128.m_Position.x;
        }
        iVar13 = func_0x00af2f60(auStack_b0,0);
        if (iVar13 == __this->moveTouchFingerId2) {
          pTVar28 = __this->lastMoveTouch2;
          if (pTVar28 == (TouchInfo *)0x0) {
            func_0x00bbf674();
          }
          pTVar28->phase = 1;
          pTVar28 = __this->lastMoveTouch2;
          func_0x00af2f70(puVar17,auStack_b0,0);
          if (pTVar28 == (TouchInfo *)0x0) {
            func_0x00bbf674();
          }
          (pTVar28->position).x = (float)UStack_128.m_FingerId;
          (pTVar28->position).y = UStack_128.m_Position.x;
        }
        func_0x00af2f70(puVar17,auStack_b0,0);
        fVar22 = extraout_s0_08;
        fVar32 = extraout_s1_09;
        fVar15 = extraout_s2_08;
        fVar16 = extraout_s3_06;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar22 = extraout_s0_09;
          fVar32 = extraout_s1_10;
          fVar15 = extraout_s2_09;
          fVar16 = extraout_s3_07;
        }
        a.y = fVar32;
        a.x = fVar22;
        b_00.y = fVar16;
        b_00.x = fVar15;
        UVar30 = UnityEngine.Vector2::op_Subtraction(auStack_140,a,b_00,(void *)0x0);
        pvStack_cc = (void *)auStack_140._4_4_;
        pvStack_d0 = (void *)auStack_140._0_4_;
        fVar22 = (float)func_0x00af7a54(UVar30.x,UVar30.y,&pvStack_d0,0);
        fVar16 = __this->thumbRadius;
        fVar32 = (float)func_0x00af7a54(&pvStack_d0,0);
        fVar15 = __this->thumbRadius * 0.1;
        iVar14 = __this->shootingTouchFingerId;
        fVar16 = fVar16 * fVar16;
        bVar2 = fVar32 < fVar15 * fVar15;
        iVar13 = func_0x00af2f60(auStack_b0,0);
        if ((fVar16 <= fVar22) && (iVar14 != iVar13)) goto LAB_002027dc;
        pIVar25 = __this->inputInfo;
        fVar32 = extraout_s0_10;
        fVar15 = extraout_s1_11;
        max = extraout_s2_10;
        if (pIVar25 == (InputInfo *)0x0) {
          func_0x00bbf674();
          fVar32 = extraout_s0_11;
          fVar15 = extraout_s1_12;
          max = extraout_s2_11;
        }
        pvVar29 = pvStack_d0;
        pIVar25->fire = true;
        if (fVar16 <= fVar22) {
          func_0x00af2f70(auStack_140 + 0x18,auStack_b0,0);
          fVar22 = extraout_s0_13;
          fVar32 = extraout_s1_14;
          fVar15 = extraout_s2_13;
          fVar16 = extraout_s3_08;
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar22 = extraout_s0_14;
            fVar32 = extraout_s1_15;
            fVar15 = extraout_s2_14;
            fVar16 = extraout_s3_09;
          }
          a_00.y = fVar32;
          a_00.x = fVar22;
          b_01.y = fVar16;
          b_01.x = fVar15;
          UVar30 = UnityEngine.Vector2::op_Subtraction(auStack_140,a_00,b_01,(void *)0x0);
          pvStack_d4 = (void *)auStack_140._4_4_;
          pvStack_d8 = (void *)auStack_140._0_4_;
          func_0x00af7700(UVar30.x,UVar30.y,&pvStack_150,&pvStack_d8,0);
          a_01.y = extraout_s1_16;
          a_01.x = __this->thumbRadius;
          UVar30 = UnityEngine.Vector2::op_Multiply(&fStack_e0,a_01,d_00,(void *)0x0);
          b_02.y = extraout_s3_10;
          b_02.x = extraout_s2_15;
          UVar30 = UnityEngine.Vector2::op_Addition(auStack_140 + 0x10,UVar30,b_02,(void *)0x0);
          pvVar29 = pvStack_d0;
          fVar22 = UVar30.x;
          (__this->lastShootTouch).x = (float)auStack_140._16_4_;
          (__this->lastShootTouch).y = (float)auStack_140._20_4_;
          fVar32 = (__this->cameraRotation).x;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            fVar22 = (float)func_0x00ba83b8(fVar22,UVar30.y);
          }
          UnityEngine.Mathf::Sign((void *)0x0,fVar22,pvVar29);
          (__this->cameraRotation).x =
               fVar32 + __this->sensitivityFactor * extraout_r0_03 * __this->thumbRadius * 0.006;
        }
        else {
          fVar22 = (__this->cameraRotation).x;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar32 = extraout_s0_12;
            fVar15 = extraout_s1_13;
            max = extraout_s2_12;
          }
          UnityEngine.Mathf::Clamp((void *)0x0,fVar32,fVar15,max,pvVar29);
          (__this->cameraRotation).x = fVar22 + extraout_r0_02 * 0.002 * __this->sensitivityFactor;
          func_0x00af2f70(auStack_140 + 0x18,auStack_b0,0);
          (__this->lastShootTouch).x = (float)UStack_128.m_FingerId;
          (__this->lastShootTouch).y = UStack_128.m_Position.x;
        }
      }
      iVar13 = func_0x00af2f60(auStack_b0,0);
      __this->shootingTouchFingerId = iVar13;
    }
LAB_002027dc:
    pPVar24 = __this->player;
    if (pPVar24 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar11 = Player::GetWeapon(pPVar24,(void *)0x0);
    if (pWVar11 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = (**(code **)((int)pWVar11->klass + 0xe4))
                       (pWVar11,*(undefined4 *)((int)pWVar11->klass + 0xe8));
    if (iVar13 == 0x11) {
LAB_00202874:
      if (bVar2) {
LAB_002028e0:
        pPVar24 = __this->player;
        if (pPVar24 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pSVar12 = (Sniper *)Player::GetWeapon(pPVar24,(void *)0x0);
        if (pSVar12 == (Sniper *)0x0) {
LAB_0020293c:
          func_0x00bbf674();
          pSVar12 = (Sniper *)0x0;
        }
        else if (((uint)*(byte *)((int)pSVar12->klass + 0xac) <
                  (uint)*(byte *)(_DAT_00e65094 + 0xac)) ||
                (*(int *)(*(int *)((int)pSVar12->klass + 0x58) +
                          (uint)*(byte *)(_DAT_00e65094 + 0xac) * 4 + -4) != _DAT_00e65094))
        goto LAB_0020293c;
        bVar3 = Sniper::isAiming(pSVar12,(void *)0x0);
        if (bVar3) {
          (__this->cameraRotation).x = 0.0;
          (__this->cameraRotation).y = 0.0;
        }
      }
    }
    else {
      pPVar24 = __this->player;
      if (pPVar24 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar11 = Player::GetWeapon(pPVar24,(void *)0x0);
      if (pWVar11 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = (**(code **)((int)pWVar11->klass + 0xe4))
                         (pWVar11,*(undefined4 *)((int)pWVar11->klass + 0xe8));
      if (iVar13 == 0x12) goto LAB_00202874;
      pPVar24 = __this->player;
      if (pPVar24 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar11 = Player::GetWeapon(pPVar24,(void *)0x0);
      if (pWVar11 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = (**(code **)((int)pWVar11->klass + 0xe4))
                         (pWVar11,*(undefined4 *)((int)pWVar11->klass + 0xe8));
      if ((iVar13 == 0x29) && (!(bool)(bVar2 ^ 1))) goto LAB_002028e0;
    }
    pvVar29 = __this->lastTouch;
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x001122b8(auStack_140 + 0x18,auStack_b0,0x44);
    if (*(uint *)((int)pvVar29 + 0xc) <= index) {
      uVar20 = func_0x00bc04b4();
      func_0x00bbf534(uVar20,0);
    }
    func_0x00112ebc((int)pvVar29 + iVar7,auStack_140 + 0x18,0x44);
    iVar7 = iVar7 + 0x44;
    index = index + 1;
  }
  pvVar29 = (void *)__this->touchX;
  fVar22 = extraout_s0;
  fVar32 = extraout_s1;
  fVar15 = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar22 = extraout_s0_15;
    fVar32 = extraout_s1_17;
    fVar15 = extraout_s2_16;
  }
  fVar22 = UnityEngine.Mathf::Clamp((void *)0x0,fVar22,fVar32,fVar15,pvVar29);
  __this->touchX = extraout_r0_04;
  UnityEngine.Mathf::Clamp((void *)0x0,fVar22,min,max_00,(void *)__this->touchY);
  __this->touchY = extraout_r0_05;
  UStack_128.m_Position.y = 0.0;
  UStack_128.m_Position.x = 0.0;
  UStack_128.m_FingerId = 0;
  func_0x00ae7d38(auStack_140 + 0x18,__this->touchX,0,extraout_r0_05,0);
  (__this->moveDirection).x = (float)UStack_128.m_FingerId;
  (__this->moveDirection).y = UStack_128.m_Position.x;
  (__this->moveDirection).z = UStack_128.m_Position.y;
LAB_00202b90:
  iVar7 = UStack_128.m_FingerId;
  pUVar23 = &__this->moveDirection;
  fVar22 = UStack_128.m_Position.y;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar22 = (__this->moveDirection).z;
  }
  if (ABS((float)iVar7) <= ABS(fVar22)) {
    pIVar25 = __this->inputInfo;
    if (pIVar25 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    if (fVar22 <= 0.0) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    pIVar25 = __this->inputInfo;
    fVar22 = (__this->moveDirection).x;
    if (pIVar25 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    if (fVar22 <= 0.0) {
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
    }
  }
  pIVar25->dir = iVar7;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar8,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
  if ((bVar2) && (fVar22 = (float)func_0x00af8f10(pUVar23,0), 0.0 < fVar22)) {
    fVar32 = (__this->moveDirection).x;
    fVar22 = (float)func_0x00af8f10(pUVar23,0);
    (__this->moveDirection).x = fVar32 / fVar22;
    fVar32 = (__this->moveDirection).z;
    fVar22 = (float)func_0x00af8f10(pUVar23,0);
    fVar32 = fVar32 / fVar22;
    (__this->moveDirection).z = fVar32;
    if (fVar32 < 0.0) {
      (__this->moveDirection).z = fVar32 * 0.9;
    }
  }
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = (ThirdPersonStandardCameraScript *)
              UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar10 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
  if (pLVar10 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = Player::GetTransform((Player *)pLVar10,(void *)0x0);
  if (__this_02 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_02,(void *)0x0);
  UStack_128.m_Position.y = 0.0;
  UStack_128.m_Position.x = 0.0;
  UStack_128.m_FingerId = 0;
  func_0x00ae7d38(auStack_140 + 0x18,0,extraout_r0_08 ^ 0x80000000,0,0);
  uVar20 = extraout_s0_16;
  uVar31 = extraout_s1_18;
  fVar22 = extraout_s2_17;
  if (pUVar21 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar20 = extraout_s0_17;
    uVar31 = extraout_s1_19;
    fVar22 = extraout_s2_18;
  }
  UVar1.y = (float)uVar31;
  UVar1.x = (float)uVar20;
  UVar1.z = fVar22;
  UnityEngine.Transform::Rotate(pUVar21,UVar1,(void *)UStack_128.m_FingerId);
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar10 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
  if (pLVar10 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = Player::GetTransform((Player *)pLVar10,(void *)0x0);
  uVar20 = extraout_s0_18;
  uVar31 = extraout_s1_20;
  fVar22 = extraout_s2_19;
  if (pUVar21 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar20 = extraout_s0_19;
    uVar31 = extraout_s1_21;
    fVar22 = extraout_s2_20;
  }
  direction.y = (float)uVar31;
  direction.x = (float)uVar20;
  direction.z = fVar22;
  UnityEngine.Transform::TransformDirection((UnityEngine_Transform *)auStack_140,direction,pUVar21);
  pUVar23->x = (float)auStack_140._0_4_;
  (__this->moveDirection).y = (float)auStack_140._4_4_;
  (__this->moveDirection).z = (float)auStack_140._8_4_;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar10 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
  if (pLVar10 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = Player::GetTransform((Player *)pLVar10,(void *)0x0);
  if (__this_02 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_02,(void *)0x0);
  fStack_148 = 0.0;
  fStack_14c = 0.0;
  pvStack_150 = (void *)0x0;
  func_0x00ae7d38(&pvStack_150,0,extraout_r0_09,0,0);
  uVar20 = extraout_s0_20;
  uVar31 = extraout_s1_22;
  fVar22 = extraout_s2_21;
  if (pUVar21 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar20 = extraout_s0_21;
    uVar31 = extraout_s1_23;
    fVar22 = extraout_s2_22;
  }
  eulerAngles.y = (float)uVar31;
  eulerAngles.x = (float)uVar20;
  eulerAngles.z = fVar22;
  UnityEngine.Transform::Rotate(pUVar21,eulerAngles,pvStack_150);
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = GameWorld::get_State(pGVar9,(void *)0x0);
  fVar22 = (__this->moveDirection).z;
  pvVar29 = (void *)pUVar23->x;
  fVar32 = (__this->moveDirection).y;
  if (iVar7 != 1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar1 = UnityEngine.Vector3::get_down(auStack_140 + 0x18,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_140,UVar1,d_01,(void *)0x0);
    b_06.y = (float)extraout_s4;
    b_06.x = (float)extraout_s3_11;
    b_06.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&pvStack_150,UVar1,b_06,(void *)0x0);
    pUVar23->x = (float)pvStack_150;
    (__this->moveDirection).y = fStack_14c;
    (__this->moveDirection).z = fStack_148;
    fVar22 = fStack_148;
    pvVar29 = pvStack_150;
    fVar32 = fStack_14c;
  }
  pIVar25 = __this->inputInfo;
  if (pIVar25 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  (pIVar25->moveDirection).x = (float)pvVar29;
  bVar2 = ((uint)fStack_15c & 1) != 0;
  (pIVar25->moveDirection).y = fVar32;
  if (bVar2) {
    fStack_15c = 0.0;
  }
  (pIVar25->moveDirection).z = fVar22;
  if (bVar2) {
    (__this->cameraRotation).x = fStack_15c;
    (__this->cameraRotation).y = fStack_15c;
  }
  return;
}
