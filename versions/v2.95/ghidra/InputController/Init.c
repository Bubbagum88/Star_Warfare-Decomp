// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InputController__Init (InputController_o* __this, const MethodInfo* method);
// RVA 0xe15a8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Init(InputController *__this,void *method)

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
  UserStateUI *pUVar8;
  UserStateUI_JoyStickUI *pUVar9;
  float extraout_r0;
  undefined4 uVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  int iVar13;
  float fVar14;
  GameWorld *pGVar15;
  LocalPlayer *pLVar16;
  undefined4 extraout_r0_00;
  System_String *pSVar17;
  int iVar18;
  Weapon *pWVar19;
  Sniper *pSVar20;
  undefined4 *puVar21;
  int *piVar22;
  int iVar23;
  float extraout_r0_01;
  int iVar24;
  float max;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_Touch *extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  GameMode *__this_45;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  UnityEngine_Camera *__this_46;
  ThirdPersonStandardCameraScript *__this_47;
  UnityEngine_Transform *pUVar25;
  System_Collections_ArrayList *pSVar26;
  float *pfVar27;
  void *method_00;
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
  undefined4 *extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 *extraout_r2_20;
  undefined4 *puVar28;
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
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint uVar29;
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
  UnityEngine_Touch *pUVar30;
  UnityEngine_Touch *pUVar31;
  undefined4 *__this_48;
  UnityEngine_Touch *unaff_r6;
  UnityEngine_Touch *pUVar32;
  void *pvVar33;
  uint uVar34;
  int iVar35;
  System_Collections_Hashtable *pSVar36;
  undefined4 extraout_s0;
  float value;
  float f;
  float value_00;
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
  float fVar37;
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
  float fVar42;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined8 uVar43;
  UnityEngine_Vector3 b_05;
  undefined4 in_stack_fffffce0;
  undefined4 in_stack_fffffce4;
  undefined4 in_stack_fffffce8;
  undefined4 in_stack_fffffcec;
  undefined4 in_stack_fffffcf0;
  undefined4 in_stack_fffffcf4;
  void *in_stack_fffffcf8;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined1 auStack_2ac [12];
  void *pvStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  UnityEngine_Transform UStack_294;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  float fStack_258;
  float fStack_254;
  undefined1 auStack_250 [8];
  undefined4 uStack_248;
  undefined4 uStack_244;
  void *pvStack_240;
  float fStack_23c;
  undefined1 auStack_238 [8];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [4];
  undefined4 uStack_21c;
  undefined4 auStack_218 [2];
  undefined1 auStack_210 [4];
  undefined4 uStack_20c;
  undefined4 auStack_208 [2];
  undefined4 auStack_200 [2];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [8];
  float fStack_1e8;
  float fStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined4 auStack_1d8 [2];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  UnityEngine_Touch UStack_1a8;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  void *pvStack_120;
  float fStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  UnityEngine_Touch UStack_108;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  UnityEngine_Touch UStack_50;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccb8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x13b);
    *(undefined4 *)PTR_DAT_0127d884 = uVar7;
    cRam0141ccb8 = '\x01';
  }
  UStack_50.m_Position.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_50.m_Position.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_50.m_RawPosition.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_50.m_RawPosition.y = 0.0;
  UStack_50.m_FingerId = 0;
  UStack_50.m_Phase = 0;
  UStack_50.m_TapCount = 0;
  UStack_50.m_PositionDelta.x = UStack_50.m_Position.x;
  UStack_50.m_PositionDelta.y = UStack_50.m_Position.y;
  UStack_50.m_TimeDelta = UStack_50.m_RawPosition.x;
  pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar8 != (UserStateUI *)0x0) &&
     (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0), pUVar9 != (UserStateUI_JoyStickUI *)0x0
     )) {
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_58,pUVar9);
    (__this->thumbCenterToScreen).x = (float)auStack_58._0_4_;
    (__this->thumbCenterToScreen).y = (float)auStack_58._4_4_;
    pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar8 != (UserStateUI *)0x0) &&
       (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
       pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
      UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)auStack_60,pUVar9);
      (__this->thumbCenterToScreen).x = (float)auStack_60._0_4_;
      (__this->thumbCenterToScreen).y = (float)auStack_60._4_4_;
      pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar8 != (UserStateUI *)0x0) &&
         (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
         pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_Radius(pUVar9,(void *)0x0);
        __this->thumbRadius = extraout_r0;
        unaff_r6 = (UnityEngine_Touch *)PTR_DAT_0127d7bc;
        pSVar36 = __this->sensitivityMap;
        uStack_64 = 2;
        uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_64);
        puVar4 = PTR_DAT_0127c378;
        uStack_68 = 0x3fc00000;
        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_68);
        if (pSVar36 != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_28,0x21,pSVar36);
          (*(code *)*puStack_24)(uStack_28,uVar7,uVar10);
          pSVar36 = __this->sensitivityMap;
          uStack_6c = 1;
          uVar7 = func_0x00e91990(unaff_r6->m_FingerId,&uStack_6c);
          uStack_70 = 0x3f800000;
          uVar10 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_70);
          if (pSVar36 != (System_Collections_Hashtable *)0x0) {
            func_0x00e97d5c(&uStack_28,0x21,pSVar36);
            (*(code *)*puStack_24)(uStack_28,uVar7,uVar10);
            pSVar36 = __this->sensitivityMap;
            uStack_74 = 0;
            uVar7 = func_0x00e91990(unaff_r6->m_FingerId,&uStack_74);
            uStack_78 = 0x3f000000;
            uVar10 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_78);
            if (pSVar36 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&uStack_28,0x21,pSVar36);
              (*(code *)*puStack_24)(uStack_28,uVar7,uVar10);
              puVar4 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                iVar13 = UserState::get_TouchInputSensitivity(pUVar12,(void *)0x0);
                ResetSensitivity(__this,iVar13,method_00);
                iVar13 = 0x10;
                __this->initSensitivityFactor = __this->sensitivityFactor;
                uVar34 = 0;
                fVar14 = (__this->shootThumbCenterToScreen).x;
                (__this->lastShootTouch).y = (__this->shootThumbCenterToScreen).y;
                (__this->lastShootTouch).x = fVar14;
                puVar5 = PTR_DAT_0127d884;
                do {
                  pvVar33 = __this->lastTouch;
                  if (pvVar33 == (void *)0x0) goto LAB_000e58b6;
                  if (*(uint *)((int)pvVar33 + 0xc) <= uVar34) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    unaff_r6 = &UStack_50;
                  }
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_50.m_FingerId = 0;
                  }
                  else {
                    _memset(&UStack_50,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    unaff_r6 = &UStack_50;
                  }
                  uVar34 = uVar34 + 1;
                  pfVar27 = (float *)((int)pvVar33 + iVar13);
                  iVar13 = iVar13 + 0x28;
                  *pfVar27 = (float)UStack_50.m_FingerId;
                  pfVar27[1] = UStack_50.m_Position.x;
                  pfVar27[2] = UStack_50.m_Position.y;
                  pfVar27[3] = UStack_50.m_RawPosition.x;
                  *(ulonglong *)(pfVar27 + 8) = CONCAT44(UStack_50.m_Phase,UStack_50.m_TapCount);
                  *(ulonglong *)(pfVar27 + 4) =
                       CONCAT44(UStack_50.m_PositionDelta.x,UStack_50.m_RawPosition.y);
                  *(ulonglong *)(pfVar27 + 6) =
                       CONCAT44(UStack_50.m_TimeDelta,UStack_50.m_PositionDelta.y);
                } while ((int)uVar34 < 2);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar11 != (GameApp *)0x0) {
                  pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
                  __this->gameScene = pGVar15;
                  if (pGVar15 != (GameWorld *)0x0) {
                    pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
                    __this->player = (Player *)pLVar16;
                    __this->bBlock = false;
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
LAB_000e58b6:
  iVar13 = func_0x00e899f0();
  if (cRam0141ccbc == '\0') {
    uVar7 = func_0x00e8e7f8(0x4d);
    unaff_r6 = (UnityEngine_Touch *)0x1;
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
  UStack_108.m_PositionDelta.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_108.m_PositionDelta.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_108.m_TimeDelta = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar32 = (UnityEngine_Touch *)&UStack_108.m_RawPosition.y;
  fStack_10c = 0.0;
  UStack_108.m_RawPosition.y = 0.0;
  UStack_108._0_8_ = (ulonglong)(uint)UStack_108.m_PositionDelta.x << 0x20;
  UStack_108.m_RawPosition.x = UStack_108.m_TimeDelta;
  UStack_108.m_Position.y = UStack_108.m_PositionDelta.y;
  uStack_114 = 0;
  fStack_11c = 0.0;
  fStack_124 = 0.0;
  fStack_12c = 0.0;
  UStack_108.m_TapCount = 0;
  UStack_108.m_Phase = 0;
  fStack_110 = 0.0;
  pvStack_118 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  fStack_128 = 0.0;
  fStack_130 = 0.0;
  pUVar30 = pUVar32;
  if (*(char *)(iVar13 + 0xb4) == '\0') {
    pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar8 != (UserStateUI *)0x0) &&
       (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
       pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
      if (pUVar9->InitOK == false) {
        return;
      }
      pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar8 != (UserStateUI *)0x0) &&
         (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
         pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_138,pUVar9)
        ;
        *(undefined4 *)(iVar13 + 0x48) = auStack_138._0_4_;
        *(undefined4 *)(iVar13 + 0x4c) = auStack_138._4_4_;
        pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar8 != (UserStateUI *)0x0) &&
           (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
           pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
          UserStateUI.JoyStickUI::get_ShootJoyStickCenter
                    ((UserStateUI_JoyStickUI *)auStack_140,pUVar9);
          unaff_r6 = (UnityEngine_Touch *)(iVar13 + 0x58);
          unaff_r6->m_FingerId = auStack_140._0_4_;
          *(undefined4 *)(iVar13 + 0x5c) = auStack_140._4_4_;
          pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar8 != (UserStateUI *)0x0) &&
             (pUVar9 = UserStateUI::GetJoyStick(pUVar8,(void *)0x0),
             pUVar9 != (UserStateUI_JoyStickUI *)0x0)) {
            UserStateUI.JoyStickUI::get_Radius(pUVar9,(void *)0x0);
            *(undefined4 *)(iVar13 + 0x70) = extraout_r0_00;
            *(undefined1 *)(iVar13 + 0xb4) = 1;
            iVar18 = unaff_r6->m_FingerId;
            *(undefined4 *)(iVar13 + 100) = *(undefined4 *)(iVar13 + 0x5c);
            puVar4 = PTR_DAT_0127c894;
            *(int *)(iVar13 + 0x60) = iVar18;
            uStack_148 = *(undefined4 *)(iVar13 + 0x48);
            uStack_144 = *(undefined4 *)(iVar13 + 0x4c);
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&uStack_148);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f4,pvVar33,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
            fStack_150 = (float)unaff_r6->m_FingerId;
            uStack_14c = *(undefined4 *)(iVar13 + 0x5c);
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_150);
            pSVar17 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f8,pvVar33,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
            uStack_154 = *(undefined4 *)(iVar13 + 0x70);
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_154);
            pSVar17 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8fc,pvVar33,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(iVar13 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_15c,(void *)0x0);
    *(undefined4 *)(iVar13 + 0x30) = uStack_15c;
    *(undefined4 *)(iVar13 + 0x34) = uStack_158;
    if (*(int *)(iVar13 + 8) != 0) {
      *(undefined2 *)(*(int *)(iVar13 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_168,(void *)0x0);
      *(undefined4 *)(iVar13 + 0x18) = uStack_160;
      *(undefined8 *)(iVar13 + 0x10) = uStack_168;
      return;
    }
    goto LAB_000e6c6e;
  }
  iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar18 == 8) ||
     (iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
     puVar4 = PTR_DAT_0127c758, iVar18 == 0xb)) {
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_000e6c6e;
    bVar6 = UserState::GetBladePad(pUVar12,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = pUVar32;
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 == (GameWorld *)0x0))
      goto LAB_000e6c6e;
      pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      *(LocalPlayer **)(iVar13 + 0x8c) = pLVar16;
      *(undefined4 *)(iVar13 + 0x68) = 0;
      *(undefined4 *)(iVar13 + 0x6c) = 0;
      *(undefined8 *)(iVar13 + 0x30) = 0;
      puVar4 = PTR_DAT_0127c758;
      if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
      *(undefined2 *)(*(int *)(iVar13 + 8) + 8) = 0;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar18 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if (iVar18 == 0) {
        *(undefined4 *)(iVar13 + 0x74) = 0xffffffff;
        *(undefined4 *)(iVar13 + 0x78) = 0xffffffff;
        *(undefined4 *)(iVar13 + 100) = *(undefined4 *)(iVar13 + 0x5c);
        *(undefined4 *)(iVar13 + 0x60) = *(undefined4 *)(iVar13 + 0x58);
      }
      *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)(iVar13 + 0xb0);
      if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
         (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
         pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&UStack_1a8,6);
      iVar18 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
      if (iVar18 == 0x11) {
LAB_000e5e1e:
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pSVar20 = (Sniper *)Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pSVar20 == (Sniper *)0x0)) goto LAB_000e6c6e;
        uVar34 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
        if ((*(byte *)((int)pSVar20->klass + 0xa8) < uVar34) ||
           ((*(int *)(*(int *)((int)pSVar20->klass + 0x58) + uVar34 * 4 + -4) !=
             *(int *)PTR_DAT_0127cca0 || (pSVar20 == (Sniper *)0x0)))) goto LAB_000e6c6e;
        Sniper::isAiming(pSVar20,(void *)0x0);
        uVar40 = FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar13 + 0xb0)),
                                 0x3f0000003f000000,2,0x20);
        *(int *)(iVar13 + 0x28) = (int)uVar40;
      }
      else {
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar18 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if (iVar18 == 0x12) goto LAB_000e5e1e;
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar18 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if (iVar18 == 0x29) goto LAB_000e5e1e;
      }
      puVar5 = PTR_DAT_0127cca0;
      puVar21 = (undefined4 *)(iVar13 + 0x60);
      iVar18 = 0x10;
      uVar40 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
      pUVar30 = (UnityEngine_Touch *)0x0;
      bVar6 = false;
      uVar41 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3e99999a);
LAB_000e5ef0:
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar23 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if ((iVar23 <= (int)pUVar30) || (pUVar30 == (UnityEngine_Touch *)0x2)) {
        fVar14 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max_00,*(void **)(iVar13 + 0x68));
        *(undefined4 *)(iVar13 + 0x68) = extraout_r0_09;
        fVar14 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar14,min_02,max_02,*(void **)(iVar13 + 0x6c));
        *(undefined4 *)(iVar13 + 0x6c) = extraout_r0_10;
        uStack_278 = 0;
        uStack_27c = 0;
        uStack_274 = 0;
        UVar3.y = (float)extraout_s1_12;
        UVar3.x = fVar14;
        UVar3.z = extraout_s2_08;
        UnityEngine.Vector3::_ctor
                  (UVar3,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_27c);
        *(undefined4 *)(iVar13 + 0x18) = uStack_274;
        *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_278,uStack_27c);
        pUVar32 = (UnityEngine_Touch *)0x0;
        uVar7 = extraout_s1_13;
        uVar10 = extraout_s3_18;
        goto LAB_000e6954;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::GetTouch(&UStack_1a8,(void *)0x0,(int)pUVar30,(void *)0x0);
      UStack_108._0_8_ = CONCAT44(UStack_1a8.m_Position.x,UStack_1a8.m_FingerId);
      UStack_108.m_RawPosition.y = UStack_1a8.m_RawPosition.y;
      UStack_108.m_PositionDelta.x = UStack_1a8.m_PositionDelta.x;
      UStack_108.m_PositionDelta.y = UStack_1a8.m_PositionDelta.y;
      UStack_108.m_TimeDelta = UStack_1a8.m_TimeDelta;
      UStack_108.m_Position.y = UStack_1a8.m_Position.y;
      UStack_108.m_RawPosition.x = UStack_1a8.m_RawPosition.x;
      UStack_108.m_TapCount = UStack_1a8.m_TapCount;
      UStack_108.m_Phase = UStack_1a8.m_Phase;
      __this_00.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_00.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_00.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_00.m_TimeDelta = (float)in_stack_fffffcec;
      __this_00.m_TapCount = in_stack_fffffcf0;
      __this_00.m_Phase = in_stack_fffffcf4;
      __this_00.m_Position.x = (float)&UStack_108;
      __this_00.m_FingerId = (int)auStack_1b0;
      __this_00.m_Position.y = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Touch::get_position(__this_00,in_stack_fffffcf8);
      __this_44.m_Width = (float)extraout_s2_00;
      __this_44.m_XMin = UVar1.x;
      __this_44.m_YMin = UVar1.y;
      __this_44.m_Height = extraout_s3_01;
      UnityEngine.Rect::Contains(__this_44,point,(void *)(iVar13 + 0x90));
      __this_01.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_01.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_01.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_01.m_TimeDelta = (float)in_stack_fffffcec;
      __this_01.m_TapCount = in_stack_fffffcf0;
      __this_01.m_Phase = in_stack_fffffcf4;
      __this_01.m_Position.x = (float)&UStack_108;
      __this_01.m_FingerId = (int)auStack_1b8;
      __this_01.m_Position.y = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_01,in_stack_fffffcf8);
      in_stack_fffffce0 = *(undefined4 *)(iVar13 + 0x48);
      in_stack_fffffce4 = *(undefined4 *)(iVar13 + 0x4c);
      in_stack_fffffce8 = 0;
      UVar1.y = extraout_s3_02;
      UVar1.x = extraout_s2_01;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_1c0,UVar2,UVar1,(void *)0x0);
      fStack_10c = fStack_1bc;
      fStack_110 = fStack_1c0;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&fStack_110);
      unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar13 + 0x70));
      __this_02.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_02.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_02.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_02.m_TimeDelta = (float)in_stack_fffffcec;
      __this_02.m_TapCount = in_stack_fffffcf0;
      __this_02.m_Phase = in_stack_fffffcf4;
      __this_02.m_Position.x = 0.0;
      __this_02.m_FingerId = (int)&UStack_108;
      __this_02.m_RawPosition.x = (float)extraout_r3_01;
      __this_02.m_Position.y = (float)extraout_r2;
      iVar23 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffcf8);
      iVar35 = *(int *)(iVar13 + 0x74);
      __this_03.m_PositionDelta.x = (float)in_stack_fffffce4;
      __this_03.m_RawPosition.y = (float)in_stack_fffffce0;
      __this_03.m_PositionDelta.y = (float)in_stack_fffffce8;
      __this_03.m_TimeDelta = (float)in_stack_fffffcec;
      __this_03.m_TapCount = in_stack_fffffcf0;
      __this_03.m_Phase = in_stack_fffffcf4;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&UStack_108;
      __this_03.m_RawPosition.x = (float)extraout_r3_02;
      __this_03.m_Position.y = (float)extraout_r2_00;
      iVar24 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffcf8);
      pUVar31 = pUVar30;
      if (iVar24 != 0) {
        unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
        __this_04.m_PositionDelta.x = (float)in_stack_fffffce4;
        __this_04.m_RawPosition.y = (float)in_stack_fffffce0;
        __this_04.m_PositionDelta.y = (float)in_stack_fffffce8;
        __this_04.m_TimeDelta = (float)in_stack_fffffcec;
        __this_04.m_TapCount = in_stack_fffffcf0;
        __this_04.m_Phase = in_stack_fffffcf4;
        __this_04.m_Position.x = 0.0;
        __this_04.m_FingerId = (int)&UStack_108;
        __this_04.m_RawPosition.x = (float)extraout_r3_03;
        __this_04.m_Position.y = (float)extraout_r2_01;
        iVar24 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffcf8);
        uVar7 = 0xbf800000;
        uVar10 = 0x3f800000;
        fVar14 = (float)unaff_d15;
        puVar28 = puVar21;
        if (iVar24 == 2) {
          if ((extraout_r0_01 < fVar14) || (iVar23 == iVar35)) {
            fVar37 = fStack_110 / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x68) = fVar37;
            fVar42 = fStack_10c / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x6c) = fVar42;
            if (fVar14 <= extraout_r0_01) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,fVar42),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s3_03,fVar37),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar42 == 0.0) {
                  *(undefined8 *)(iVar13 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar13 + 0x68) = fVar37 / (float)uVar39;
                  if (iVar13 == 0) goto LAB_000e6c6e;
                  if (0.0 < fVar42) {
                    uVar7 = uVar10;
                  }
                  *(undefined4 *)(iVar13 + 0x6c) = uVar7;
                }
              }
              else {
                *(float *)(iVar13 + 0x6c) = fVar42 / (float)uVar43;
                if (iVar13 == 0) goto LAB_000e6c6e;
                if (0.0 < fVar37) {
                  uVar7 = uVar10;
                }
                *(undefined4 *)(iVar13 + 0x68) = uVar7;
              }
            }
            __this_30.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_30.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_30.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_30.m_TimeDelta = (float)in_stack_fffffcec;
            __this_30.m_TapCount = in_stack_fffffcf0;
            __this_30.m_Phase = in_stack_fffffcf4;
            __this_30.m_Position.x = 0.0;
            __this_30.m_FingerId = (int)&UStack_108;
            __this_30.m_RawPosition.x = (float)extraout_r3_04;
            __this_30.m_Position.y = (float)extraout_r2_02;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_30,in_stack_fffffcf8);
            *(int *)(iVar13 + 0x74) = iVar23;
            iVar23 = *(int *)(iVar13 + 8);
            if (iVar23 != 0) {
LAB_000e671e:
              *(undefined1 *)(iVar23 + 9) = 1;
              goto LAB_000e6722;
            }
            goto LAB_000e6c6e;
          }
          __this_31.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_31.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_31.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_31.m_TimeDelta = (float)in_stack_fffffcec;
          __this_31.m_TapCount = in_stack_fffffcf0;
          __this_31.m_Phase = in_stack_fffffcf4;
          __this_31.m_Position.x = (float)&UStack_108;
          __this_31.m_FingerId = (int)auStack_1c8;
          __this_31.m_Position.y = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_31.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_31,in_stack_fffffcf8);
          in_stack_fffffce0 = *(undefined4 *)(iVar13 + 0x58);
          in_stack_fffffce4 = *(undefined4 *)(iVar13 + 0x5c);
          in_stack_fffffce8 = 0;
          b_02.y = extraout_s3_04;
          b_02.x = extraout_s2_02;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_1d0,UVar1,b_02,(void *)0x0);
          uStack_114 = uStack_1cc;
          pvStack_118 = pvStack_1d0;
          fVar14 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_118);
          uVar39 = CONCAT44(extraout_r0_01,*(undefined4 *)(iVar13 + 0x70));
          __this_36.y = extraout_s1_04;
          __this_36.x = fVar14;
          UnityEngine.Vector2::get_sqrMagnitude(__this_36,&pvStack_118);
          uVar39 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar43 = FloatVectorMult(CONCAT44(min_00,*(float *)(iVar13 + 0x70)),uVar40,2,0x20);
          uVar43 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_02 < (float)uVar43;
          if ((float)uVar39 <= max) {
            iVar24 = *(int *)(iVar13 + 0x78);
            __this_32.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_32.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_32.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_32.m_TimeDelta = (float)in_stack_fffffcec;
            __this_32.m_TapCount = in_stack_fffffcf0;
            __this_32.m_Phase = in_stack_fffffcf4;
            __this_32.m_Position.x = 0.0;
            __this_32.m_FingerId = (int)&UStack_108;
            __this_32.m_RawPosition.x = (float)extraout_r3_05;
            __this_32.m_Position.y = (float)extraout_r2_03;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffcf8);
            if (iVar24 != iVar23) goto LAB_000e6722;
            UnityEngine.Mathf::Sign((void *)0x0,f,pvStack_118);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                     CONCAT44(extraout_s3_08,*(undefined4 *)(iVar13 + 0x70)),2,0x20)
            ;
            uVar39 = FloatVectorMult(uVar39,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a)
                                     ,2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar13 + 0x28)),uVar39,
                                     2,0x20);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            __this_33.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_33.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_33.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_33.m_TimeDelta = (float)in_stack_fffffcec;
            __this_33.m_TapCount = in_stack_fffffcf0;
            __this_33.m_Phase = in_stack_fffffcf4;
            __this_33.m_Position.x = (float)&UStack_108;
            __this_33.m_FingerId = (int)auStack_1e0;
            __this_33.m_Position.y = (float)(int)((ulonglong)extraout_r3_17 << 0x20);
            __this_33.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_17 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_33,in_stack_fffffcf8);
            b_03.y = extraout_s3_09;
            b_03.x = extraout_s2_03;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_1e8,UVar1,b_03,(void *)0x0);
            fStack_124 = fStack_1e4;
            fStack_128 = fStack_1e8;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_1f0);
            a_00.y = UVar1.y;
            a_00.x = *(float *)(iVar13 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_1f8,a_00,d,(void *)0x0);
            in_stack_fffffce8 = 0;
            __this_48 = auStack_200;
            b_04.y = extraout_s3_10;
            b_04.x = extraout_s2_04;
            in_stack_fffffce0 = uStack_1f8;
            in_stack_fffffce4 = uStack_1f4;
            UnityEngine.Vector2::op_Addition(__this_48,UVar1,b_04,(void *)0x0);
            uVar7 = extraout_r3_18;
          }
          else {
            in_stack_fffffce0 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,*(float *)(iVar13 + 0x70),min_00,max,pvStack_118);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3ba3d70a),2,0x20)
            ;
            __this_48 = auStack_1d8;
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_05,*(undefined4 *)(iVar13 + 0x28)),
                                     2,0x20);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            __this_34.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_34.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_34.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_34.m_TimeDelta = (float)in_stack_fffffcec;
            __this_34.m_TapCount = in_stack_fffffcf0;
            __this_34.m_Phase = in_stack_fffffcf4;
            __this_34.m_Position.x = (float)&UStack_108;
            __this_34.m_FingerId = (int)__this_48;
            __this_34.m_Position.y = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_34.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_34,in_stack_fffffcf8);
            uVar7 = extraout_r3_07;
          }
          uVar10 = __this_48[1];
          *puVar21 = *__this_48;
          *(undefined4 *)(iVar13 + 100) = uVar10;
          if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 1;
        }
        else {
          __this_05.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_05.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_05.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_05.m_TimeDelta = (float)in_stack_fffffcec;
          __this_05.m_TapCount = in_stack_fffffcf0;
          __this_05.m_Phase = in_stack_fffffcf4;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&UStack_108;
          __this_05.m_RawPosition.x = (float)extraout_r3_04;
          __this_05.m_Position.y = (float)extraout_r2_02;
          iVar24 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffcf8);
          if (iVar24 != 1) {
            __this_06.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_06.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_06.m_TimeDelta = (float)in_stack_fffffcec;
            __this_06.m_TapCount = in_stack_fffffcf0;
            __this_06.m_Phase = in_stack_fffffcf4;
            __this_06.m_Position.x = 0.0;
            __this_06.m_FingerId = (int)&UStack_108;
            __this_06.m_RawPosition.x = (float)extraout_r3_08;
            __this_06.m_Position.y = (float)extraout_r2_04;
            iVar23 = UnityEngine.Touch::get_phase(__this_06,in_stack_fffffcf8);
            uVar7 = extraout_r2_07;
            uVar10 = extraout_r3_12;
            if ((iVar23 != 3) &&
               (__this_07.m_PositionDelta.x = (float)in_stack_fffffce4,
               __this_07.m_RawPosition.y = (float)in_stack_fffffce0,
               __this_07.m_PositionDelta.y = (float)in_stack_fffffce8,
               __this_07.m_TimeDelta = (float)in_stack_fffffcec,
               __this_07.m_TapCount = in_stack_fffffcf0, __this_07.m_Phase = in_stack_fffffcf4,
               __this_07.m_Position.x = 0.0, __this_07.m_FingerId = (int)&UStack_108,
               __this_07.m_RawPosition.x = (float)extraout_r3_12,
               __this_07.m_Position.y = (float)extraout_r2_07,
               iVar23 = UnityEngine.Touch::get_phase(__this_07,in_stack_fffffcf8),
               uVar7 = extraout_r2_08, uVar10 = extraout_r3_13, iVar23 != 4)) goto LAB_000e6722;
            __this_08.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_08.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_08.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_08.m_TimeDelta = (float)in_stack_fffffcec;
            __this_08.m_TapCount = in_stack_fffffcf0;
            __this_08.m_Phase = in_stack_fffffcf4;
            __this_08.m_Position.x = 0.0;
            __this_08.m_FingerId = (int)&UStack_108;
            __this_08.m_RawPosition.x = (float)uVar10;
            __this_08.m_Position.y = (float)uVar7;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x74)) {
              *(undefined4 *)(iVar13 + 0x74) = 0xffffffff;
            }
            __this_09.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_09.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_09.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_09.m_TimeDelta = (float)in_stack_fffffcec;
            __this_09.m_TapCount = in_stack_fffffcf0;
            __this_09.m_Phase = in_stack_fffffcf4;
            __this_09.m_Position.x = 0.0;
            __this_09.m_FingerId = (int)&UStack_108;
            __this_09.m_RawPosition.x = (float)extraout_r3_14;
            __this_09.m_Position.y = (float)extraout_r2_09;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_09,in_stack_fffffcf8);
            puVar28 = extraout_r2_10;
            if (iVar23 == *(int *)(iVar13 + 0x78)) {
              *(undefined4 *)(iVar13 + 0x78) = 0xffffffff;
              *puVar21 = *(undefined4 *)(iVar13 + 0x58);
              *(undefined4 *)(iVar13 + 100) = *(undefined4 *)(iVar13 + 0x5c);
              puVar28 = puVar21;
            }
            __this_10.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_10.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_10.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_10.m_TimeDelta = (float)in_stack_fffffcec;
            __this_10.m_TapCount = in_stack_fffffcf0;
            __this_10.m_Phase = in_stack_fffffcf4;
            __this_10.m_Position.x = 0.0;
            __this_10.m_FingerId = (int)&UStack_108;
            __this_10.m_RawPosition.x = (float)extraout_r3_15;
            __this_10.m_Position.y = (float)puVar28;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_10,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x7c)) {
              *(undefined4 *)(iVar13 + 0x7c) = 0xffffffff;
              if (*(int *)(iVar13 + 0x1c) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar13 + 0x1c) + 0x10) = 3;
            }
            __this_11.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_11.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_11.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_11.m_TimeDelta = (float)in_stack_fffffcec;
            __this_11.m_TapCount = in_stack_fffffcf0;
            __this_11.m_Phase = in_stack_fffffcf4;
            __this_11.m_Position.x = 0.0;
            __this_11.m_FingerId = (int)&UStack_108;
            __this_11.m_RawPosition.x = (float)extraout_r3_16;
            __this_11.m_Position.y = (float)extraout_r2_11;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_11,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x80)) {
              *(undefined4 *)(iVar13 + 0x80) = 0xffffffff;
              if (*(int *)(iVar13 + 0x20) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar13 + 0x20) + 0x10) = 3;
            }
            goto LAB_000e6722;
          }
          if ((extraout_r0_01 < fVar14) || (iVar23 == iVar35)) {
            fVar42 = fStack_110 / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x68) = fVar42;
            fVar37 = fStack_10c / *(float *)(iVar13 + 0x70);
            *(float *)(iVar13 + 0x6c) = fVar37;
            if (fVar14 <= extraout_r0_01) {
              uVar39 = FloatVectorAbsolute(CONCAT44(extraout_s3_05,fVar37),4);
              uVar43 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,fVar42),4);
              if ((float)uVar43 <= (float)uVar39) {
                if (fVar37 == 0.0) {
                  *(undefined8 *)(iVar13 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar13 + 0x68) = fVar42 / (float)uVar39;
                  if (iVar13 == 0) goto LAB_000e6c6a;
                  if (0.0 < fVar37) {
                    uVar7 = uVar10;
                  }
                  *(undefined4 *)(iVar13 + 0x6c) = uVar7;
                }
              }
              else {
                *(float *)(iVar13 + 0x6c) = fVar37 / (float)uVar43;
                if (iVar13 == 0) goto LAB_000e6c6a;
                if (0.0 < fVar42) {
                  uVar7 = uVar10;
                }
                *(undefined4 *)(iVar13 + 0x68) = uVar7;
              }
            }
            __this_12.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_12.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_12.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_12.m_TimeDelta = (float)in_stack_fffffcec;
            __this_12.m_TapCount = in_stack_fffffcf0;
            __this_12.m_Phase = in_stack_fffffcf4;
            __this_12.m_Position.x = 0.0;
            __this_12.m_FingerId = (int)&UStack_108;
            __this_12.m_RawPosition.x = (float)extraout_r3_08;
            __this_12.m_Position.y = (float)extraout_r2_04;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_12,in_stack_fffffcf8);
            *(int *)(iVar13 + 0x74) = iVar23;
            iVar23 = *(int *)(iVar13 + 8);
            if (iVar23 != 0) goto LAB_000e671e;
            goto LAB_000e6c72;
          }
          pUVar31 = &UStack_108;
          if (*(int *)(iVar13 + 0x1c) == 0) goto LAB_000e6c6a;
          uVar34 = *(uint *)(*(int *)(iVar13 + 0x1c) + 0x10);
          bVar6 = uVar34 == 1;
          if (bVar6) {
            uVar34 = (uint)*(byte *)(iVar13 + 0xa1);
          }
          uVar7 = extraout_r2_04;
          uVar29 = extraout_r3_08;
          pUVar31 = &UStack_1a8;
          if (bVar6 && uVar34 == 0) {
            __this_13.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_13.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_13.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_13.m_TimeDelta = (float)in_stack_fffffcec;
            __this_13.m_TapCount = in_stack_fffffcf0;
            __this_13.m_Phase = in_stack_fffffcf4;
            __this_13.m_Position.x = 0.0;
            __this_13.m_FingerId = (int)&UStack_108;
            __this_13.m_RawPosition.x = (float)extraout_r3_08;
            __this_13.m_Position.y = (float)extraout_r2_04;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_13,in_stack_fffffcf8);
            if (iVar23 == *(int *)(iVar13 + 0x7c)) {
              __this_17.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_17.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_17.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_17.m_TimeDelta = (float)in_stack_fffffcec;
              __this_17.m_TapCount = in_stack_fffffcf0;
              __this_17.m_Phase = in_stack_fffffcf4;
              __this_17.m_Position.x = (float)&UStack_108;
              __this_17.m_FingerId = (int)auStack_208;
              __this_17.m_Position.y = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
              __this_17.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_17,in_stack_fffffcf8);
              if (*(int *)(iVar13 + 0x1c) == 0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_208[0]),
                                      CONCAT44(extraout_s3_06,
                                               *(undefined4 *)(*(int *)(iVar13 + 0x1c) + 8)),2,0x20)
              ;
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar13 + 0x28)),uVar39,2,
                                       0x20);
              *(int *)(iVar13 + 0x30) = (int)uVar39;
              __this_18.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_18.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_18.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_18.m_TimeDelta = (float)in_stack_fffffcec;
              __this_18.m_TapCount = in_stack_fffffcf0;
              __this_18.m_Phase = in_stack_fffffcf4;
              __this_18.m_Position.x = (float)&UStack_108;
              __this_18.m_FingerId = (int)auStack_210;
              __this_18.m_Position.y = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
              __this_18.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_18,in_stack_fffffcf8);
              fVar14 = UVar1.y;
              iVar23 = *(int *)(iVar13 + 0x1c);
              if (iVar23 == 0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_06;
              uVar29 = extraout_r3_11;
              uVar10 = uStack_20c;
              uVar38 = extraout_s3_07;
            }
            else {
              __this_14.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_14.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_14.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_14.m_TimeDelta = (float)in_stack_fffffcec;
              __this_14.m_TapCount = in_stack_fffffcf0;
              __this_14.m_Phase = in_stack_fffffcf4;
              __this_14.m_Position.x = 0.0;
              __this_14.m_FingerId = (int)&UStack_108;
              __this_14.m_RawPosition.x = (float)extraout_r3_09;
              __this_14.m_Position.y = (float)extraout_r2_05;
              iVar23 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffcf8);
              uVar7 = extraout_r2_12;
              uVar29 = extraout_r3_19;
              if (iVar23 != *(int *)(iVar13 + 0x80)) goto LAB_000e644c;
              __this_15.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_15.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_15.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_15.m_TimeDelta = (float)in_stack_fffffcec;
              __this_15.m_TapCount = in_stack_fffffcf0;
              __this_15.m_Phase = in_stack_fffffcf4;
              __this_15.m_Position.x = (float)&UStack_108;
              __this_15.m_FingerId = (int)auStack_218;
              __this_15.m_Position.y = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
              __this_15.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_15,in_stack_fffffcf8);
              if (*(int *)(iVar13 + 0x20) == 0) goto LAB_000e6c6a;
              uVar39 = FloatVectorSub(CONCAT44(UVar1.y,auStack_218[0]),
                                      CONCAT44(extraout_s3_11,
                                               *(undefined4 *)(*(int *)(iVar13 + 0x20) + 8)),2,0x20)
              ;
              uVar39 = FloatVectorMult(uVar39,uVar41,2,0x20);
              uVar39 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar13 + 0x28)),uVar39,2,
                                       0x20);
              *(int *)(iVar13 + 0x30) = (int)uVar39;
              __this_16.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_16.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_16.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_16.m_TimeDelta = (float)in_stack_fffffcec;
              __this_16.m_TapCount = in_stack_fffffcf0;
              __this_16.m_Phase = in_stack_fffffcf4;
              __this_16.m_Position.x = (float)&UStack_108;
              __this_16.m_FingerId = (int)auStack_220;
              __this_16.m_Position.y = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
              __this_16.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_16,in_stack_fffffcf8);
              fVar14 = UVar1.y;
              iVar23 = *(int *)(iVar13 + 0x20);
              if (iVar23 == 0) goto LAB_000e6c6a;
              uVar7 = extraout_r2_13;
              uVar29 = extraout_r3_21;
              uVar10 = uStack_21c;
              uVar38 = extraout_s3_12;
            }
            uVar39 = FloatVectorSub(CONCAT44(fVar14,uVar10),
                                    CONCAT44(uVar38,*(undefined4 *)(iVar23 + 0xc)),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(uVar38,0x3e23d70a),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(fVar14,*(undefined4 *)(iVar13 + 0x28)),uVar39,2,0x20);
            *(int *)(iVar13 + 0x34) = (int)uVar39;
          }
LAB_000e644c:
          if (*(int *)(iVar13 + 0x7c) == -1) {
            __this_19.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_19.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_19.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_19.m_TimeDelta = (float)in_stack_fffffcec;
            __this_19.m_TapCount = in_stack_fffffcf0;
            __this_19.m_Phase = in_stack_fffffcf4;
            __this_19.m_Position.x = 0.0;
            __this_19.m_FingerId = (int)&UStack_108;
            __this_19.m_RawPosition.x = (float)uVar29;
            __this_19.m_Position.y = (float)uVar7;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_19,in_stack_fffffcf8);
            *(int *)(iVar13 + 0x7c) = iVar23;
            uVar7 = extraout_r2_14;
            uVar34 = extraout_r3_22;
            uVar29 = extraout_r3_22;
            if (iVar23 != -1) goto LAB_000e6468;
          }
          else {
LAB_000e6468:
            __this_20.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_20.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_20.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_20.m_TimeDelta = (float)in_stack_fffffcec;
            __this_20.m_TapCount = in_stack_fffffcf0;
            __this_20.m_Phase = in_stack_fffffcf4;
            __this_20.m_Position.x = 0.0;
            __this_20.m_FingerId = (int)&UStack_108;
            __this_20.m_RawPosition.x = (float)uVar29;
            __this_20.m_Position.y = (float)uVar7;
            iVar23 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffcf8);
            uVar7 = extraout_r2_15;
            uVar34 = extraout_r3_23;
            if (iVar23 != *(int *)(iVar13 + 0x7c)) {
              __this_21.m_PositionDelta.x = (float)in_stack_fffffce4;
              __this_21.m_RawPosition.y = (float)in_stack_fffffce0;
              __this_21.m_PositionDelta.y = (float)in_stack_fffffce8;
              __this_21.m_TimeDelta = (float)in_stack_fffffcec;
              __this_21.m_TapCount = in_stack_fffffcf0;
              __this_21.m_Phase = in_stack_fffffcf4;
              __this_21.m_Position.x = 0.0;
              __this_21.m_FingerId = (int)&UStack_108;
              __this_21.m_RawPosition.x = (float)extraout_r3_23;
              __this_21.m_Position.y = (float)extraout_r2_15;
              iVar23 = UnityEngine.Touch::get_fingerId(__this_21,in_stack_fffffcf8);
              *(int *)(iVar13 + 0x80) = iVar23;
              uVar7 = extraout_r2_16;
              uVar34 = extraout_r3_24;
            }
          }
          __this_22.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_22.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_22.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_22.m_TimeDelta = (float)in_stack_fffffcec;
          __this_22.m_TapCount = in_stack_fffffcf0;
          __this_22.m_Phase = in_stack_fffffcf4;
          __this_22.m_Position.x = 0.0;
          __this_22.m_FingerId = (int)&UStack_108;
          __this_22.m_RawPosition.x = (float)uVar34;
          __this_22.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_fingerId(__this_22,in_stack_fffffcf8);
          uVar7 = extraout_r2_17;
          uVar34 = extraout_r3_25;
          if (iVar23 == *(int *)(iVar13 + 0x7c)) {
            iVar23 = *(int *)(iVar13 + 0x1c);
            if (iVar23 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar23 + 0x10) = 1;
            __this_23.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_23.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_23.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_23.m_TimeDelta = (float)in_stack_fffffcec;
            __this_23.m_TapCount = in_stack_fffffcf0;
            __this_23.m_Phase = in_stack_fffffcf4;
            __this_23.m_Position.x = (float)&UStack_108;
            __this_23.m_FingerId = (int)&uStack_228;
            __this_23.m_Position.y = (float)(int)((ulonglong)extraout_r3_25 << 0x20);
            __this_23.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_25 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_23,in_stack_fffffcf8);
            *(undefined4 *)(iVar23 + 8) = uStack_228;
            *(undefined4 *)(iVar23 + 0xc) = uStack_224;
            uVar7 = extraout_r2_18;
            uVar34 = extraout_r3_26;
          }
          __this_24.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_24.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_24.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_24.m_TimeDelta = (float)in_stack_fffffcec;
          __this_24.m_TapCount = in_stack_fffffcf0;
          __this_24.m_Phase = in_stack_fffffcf4;
          __this_24.m_Position.x = 0.0;
          __this_24.m_FingerId = (int)&UStack_108;
          __this_24.m_RawPosition.x = (float)uVar34;
          __this_24.m_Position.y = (float)uVar7;
          iVar23 = UnityEngine.Touch::get_fingerId(__this_24,in_stack_fffffcf8);
          uVar34 = extraout_r3_27;
          if (iVar23 == *(int *)(iVar13 + 0x80)) {
            iVar23 = *(int *)(iVar13 + 0x20);
            if (iVar23 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar23 + 0x10) = 1;
            __this_25.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_25.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_25.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_25.m_TimeDelta = (float)in_stack_fffffcec;
            __this_25.m_TapCount = in_stack_fffffcf0;
            __this_25.m_Phase = in_stack_fffffcf4;
            __this_25.m_Position.x = (float)&UStack_108;
            __this_25.m_FingerId = (int)&uStack_230;
            __this_25.m_Position.y = (float)(int)((ulonglong)extraout_r3_27 << 0x20);
            __this_25.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_27 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_25,in_stack_fffffcf8);
            *(undefined4 *)(iVar23 + 8) = uStack_230;
            *(undefined4 *)(iVar23 + 0xc) = uStack_22c;
            uVar34 = extraout_r3_28;
          }
          __this_26.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_26.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_26.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_26.m_TimeDelta = (float)in_stack_fffffcec;
          __this_26.m_TapCount = in_stack_fffffcf0;
          __this_26.m_Phase = in_stack_fffffcf4;
          __this_26.m_Position.x = (float)&UStack_108;
          __this_26.m_FingerId = (int)auStack_238;
          __this_26.m_Position.y = (float)(int)((ulonglong)uVar34 << 0x20);
          __this_26.m_RawPosition.x = (float)(int)(((ulonglong)uVar34 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_26,in_stack_fffffcf8);
          in_stack_fffffce0 = *(undefined4 *)(iVar13 + 0x58);
          in_stack_fffffce4 = *(undefined4 *)(iVar13 + 0x5c);
          in_stack_fffffce8 = 0;
          b.y = extraout_s3_13;
          b.x = extraout_s2_05;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_240,UVar1,b,(void *)0x0);
          fStack_11c = fStack_23c;
          pvStack_120 = pvStack_240;
          fVar14 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_120);
          uVar39 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar13 + 0x70));
          UVar2.y = extraout_s1_08;
          UVar2.x = fVar14;
          UnityEngine.Vector2::get_sqrMagnitude(UVar2,&pvStack_120);
          iVar24 = *(int *)(iVar13 + 0x78);
          uVar43 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar13 + 0x70)),uVar40,2,
                                   0x20);
          unaff_d15 = FloatVectorMult(uVar39,uVar39,2,0x20);
          uVar39 = FloatVectorMult(uVar43,uVar43,2,0x20);
          bVar6 = extraout_r0_06 < (float)uVar39;
          __this_27.m_PositionDelta.x = (float)in_stack_fffffce4;
          __this_27.m_RawPosition.y = (float)in_stack_fffffce0;
          __this_27.m_PositionDelta.y = (float)in_stack_fffffce8;
          __this_27.m_TimeDelta = (float)in_stack_fffffcec;
          __this_27.m_TapCount = in_stack_fffffcf0;
          __this_27.m_Phase = in_stack_fffffcf4;
          __this_27.m_Position.x = 0.0;
          __this_27.m_FingerId = (int)&UStack_108;
          __this_27.m_RawPosition.x = (float)extraout_r3_29;
          __this_27.m_Position.y = (float)extraout_r2_19;
          iVar23 = UnityEngine.Touch::get_fingerId(__this_27,in_stack_fffffcf8);
          if ((iVar24 != iVar23) && ((float)unaff_d15 <= (float)extraout_r0_05)) goto LAB_000e6722;
          pUVar31 = extraout_r0_05;
          if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 1;
          if ((float)unaff_d15 <= (float)extraout_r0_05) {
            __this_28.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_28.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_28.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_28.m_TimeDelta = (float)in_stack_fffffcec;
            __this_28.m_TapCount = in_stack_fffffcf0;
            __this_28.m_Phase = in_stack_fffffcf4;
            __this_28.m_Position.x = (float)&UStack_108;
            __this_28.m_FingerId = (int)auStack_250;
            __this_28.m_Position.y = (float)(int)((ulonglong)extraout_r3_30 << 0x20);
            __this_28.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_28,in_stack_fffffcf8);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_06;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_258,UVar1,b_00,(void *)0x0);
            fStack_12c = fStack_254;
            fStack_130 = fStack_258;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_260);
            a.y = UVar1.y;
            a.x = *(float *)(iVar13 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_268,a,d_00,(void *)0x0);
            in_stack_fffffce8 = 0;
            b_01.y = extraout_s3_16;
            b_01.x = extraout_s2_07;
            in_stack_fffffce0 = uStack_268;
            in_stack_fffffce4 = uStack_264;
            UVar1 = UnityEngine.Vector2::op_Addition(&uStack_270,UVar1,b_01,(void *)0x0);
            *puVar21 = uStack_270;
            *(undefined4 *)(iVar13 + 100) = uStack_26c;
            uVar7 = *(undefined4 *)(iVar13 + 0x30);
            UnityEngine.Mathf::Sign((void *)0x0,UVar1.x,pvStack_120);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                     CONCAT44(extraout_s3_17,*(undefined4 *)(iVar13 + 0x70)),2,0x20)
            ;
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s3_17,0x3bc49ba6),2,0x20);
            uVar39 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iVar13 + 0x28)),uVar39,
                                     2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar7),uVar39,2);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            puVar28 = extraout_r2_20;
            uVar7 = extraout_r3_33;
          }
          else {
            uVar7 = *(undefined4 *)(iVar13 + 0x30);
            in_stack_fffffce0 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,value_00,min_01,max_01,pvStack_120);
            uVar39 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                     CONCAT44(extraout_s3_14,0x3b03126f),2,0x20);
            uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_s1_10,*(undefined4 *)(iVar13 + 0x28)),
                                     2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar7),uVar39,2);
            *(int *)(iVar13 + 0x30) = (int)uVar39;
            __this_29.m_PositionDelta.x = (float)in_stack_fffffce4;
            __this_29.m_RawPosition.y = (float)in_stack_fffffce0;
            __this_29.m_PositionDelta.y = (float)in_stack_fffffce8;
            __this_29.m_TimeDelta = (float)in_stack_fffffcec;
            __this_29.m_TapCount = in_stack_fffffcf0;
            __this_29.m_Phase = in_stack_fffffcf4;
            __this_29.m_Position.x = (float)&UStack_108;
            __this_29.m_FingerId = (int)&uStack_248;
            __this_29.m_Position.y = (float)(int)((ulonglong)extraout_r3_31 << 0x20);
            __this_29.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_29,in_stack_fffffcf8);
            *puVar21 = uStack_248;
            *(undefined4 *)(iVar13 + 100) = uStack_244;
            uVar7 = extraout_r3_32;
          }
        }
        __this_35.m_PositionDelta.x = (float)in_stack_fffffce4;
        __this_35.m_RawPosition.y = (float)in_stack_fffffce0;
        __this_35.m_PositionDelta.y = (float)in_stack_fffffce8;
        __this_35.m_TimeDelta = (float)in_stack_fffffcec;
        __this_35.m_TapCount = in_stack_fffffcf0;
        __this_35.m_Phase = in_stack_fffffcf4;
        __this_35.m_Position.x = 0.0;
        __this_35.m_FingerId = (int)&UStack_108;
        __this_35.m_RawPosition.x = (float)uVar7;
        __this_35.m_Position.y = (float)puVar28;
        iVar23 = UnityEngine.Touch::get_fingerId(__this_35,in_stack_fffffcf8);
        *(int *)(iVar13 + 0x78) = iVar23;
      }
LAB_000e6722:
      pUVar31 = pUVar30;
      if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
         (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
         pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6a;
      func_0x00e97d5c(&UStack_1a8,6);
      iVar23 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
      if (iVar23 == 0x11) {
LAB_000e677a:
        if (bVar6) {
LAB_000e67bc:
          if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
             (pSVar20 = (Sniper *)Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
             pSVar20 == (Sniper *)0x0)) goto LAB_000e6c6a;
          uVar34 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
          if ((*(byte *)((int)pSVar20->klass + 0xa8) < uVar34) ||
             ((*(int *)(*(int *)((int)pSVar20->klass + 0x58) + uVar34 * 4 + -4) != *(int *)puVar5 ||
              (pSVar20 == (Sniper *)0x0)))) goto LAB_000e6c6a;
          Sniper::isAiming(pSVar20,(void *)0x0);
          *(undefined8 *)(iVar13 + 0x30) = 0;
        }
      }
      else {
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar23 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if (iVar23 == 0x12) goto LAB_000e677a;
        if ((*(Player **)(iVar13 + 0x8c) == (Player *)0x0) ||
           (pWVar19 = Player::GetWeapon(*(Player **)(iVar13 + 0x8c),(void *)0x0),
           pWVar19 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_1a8,6);
        iVar23 = (**(code **)UStack_1a8.m_Position.x)(UStack_1a8.m_FingerId);
        if ((iVar23 == 0x29) && (!(bool)(bVar6 ^ 1))) goto LAB_000e67bc;
      }
      iVar23 = *(int *)(iVar13 + 0x2c);
      if (iVar23 == 0) goto LAB_000e6c6a;
      if (*(UnityEngine_Touch **)(iVar23 + 0xc) <= pUVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = (UnityEngine_Touch *)((int)&pUVar30->m_FingerId + 1);
      piVar22 = (int *)(iVar23 + iVar18);
      iVar18 = iVar18 + 0x28;
      *piVar22 = UStack_108.m_FingerId;
      piVar22[1] = (int)UStack_108.m_Position.x;
      piVar22[2] = (int)UStack_108.m_Position.y;
      piVar22[3] = (int)UStack_108.m_RawPosition.x;
      piVar22[8] = UStack_108.m_TapCount;
      piVar22[9] = UStack_108.m_Phase;
      *(ulonglong *)(piVar22 + 4) =
           CONCAT44(UStack_108.m_PositionDelta.x,UStack_108.m_RawPosition.y);
      *(ulonglong *)(piVar22 + 6) = CONCAT44(UStack_108.m_TimeDelta,UStack_108.m_PositionDelta.y);
      goto LAB_000e5ef0;
    }
    uStack_17c = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    __this_38.y = (float)extraout_s1;
    __this_38.x = (float)extraout_s0;
    __this_38.z = extraout_s2;
    UnityEngine.Vector3::_ctor
              (__this_38,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_180);
    *(undefined4 *)(iVar13 + 0x18) = uStack_178;
    *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_17c,uStack_180);
    if (*(char *)(iVar13 + 0xa4) == '\0') {
      if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 0;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_00;
      uVar10 = extraout_s3;
    }
    else {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d528,(void *)0x0);
      if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar13 + 8) + 8) = 1;
      pUVar32 = unaff_r6;
      uVar7 = extraout_s1_01;
      uVar10 = extraout_s3_00;
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = UnityEngine.Input::GetButton
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d900,(void *)0x0);
    if (*(int *)(iVar13 + 8) == 0) goto LAB_000e6c6e;
    *(bool *)(*(int *)(iVar13 + 8) + 8) = bVar6;
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd48,(void *)0x0);
    fVar14 = UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd44,(void *)0x0)
    ;
    uStack_170 = 0;
    uStack_174 = 0;
    uStack_16c = 0;
    __this_37.y = (float)extraout_s1_14;
    __this_37.x = fVar14;
    __this_37.z = extraout_s2_09;
    UnityEngine.Vector3::_ctor
              (__this_37,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_174);
    *(undefined4 *)(iVar13 + 0x18) = uStack_16c;
    *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_170,uStack_174);
    pUVar32 = unaff_r6;
    uVar7 = extraout_s1_15;
    uVar10 = extraout_s3_19;
  }
LAB_000e6954:
  pUVar31 = (UnityEngine_Touch *)(iVar13 + 0x10);
  uVar41 = FloatVectorAbsolute(CONCAT44(uVar7,*(float *)(iVar13 + 0x10)),4);
  iVar18 = *(int *)(iVar13 + 8);
  uVar40 = FloatVectorAbsolute(CONCAT44(uVar10,*(float *)(iVar13 + 0x18)),4);
  if ((float)uVar41 <= (float)uVar40) {
    if (iVar18 != 0) {
      if (*(float *)(iVar13 + 0x18) <= 0.0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar18 != 0) {
    if (*(float *)(iVar13 + 0x10) <= 0.0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar18 + 0x18) = uVar7;
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (__this_45 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_45 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsVSMode(__this_45,(void *)0x0);
      if ((bVar6) &&
         (__this_39.y = (float)extraout_s1_16, __this_39.x = (float)extraout_s0_00,
         __this_39.z = extraout_s2_10, UnityEngine.Vector3::get_magnitude(__this_39,pUVar31),
         0.0 < extraout_r0_11)) {
        fVar14 = *(float *)(iVar13 + 0x10);
        __this_40.y = extraout_r0_11;
        __this_40.x = extraout_r0_11;
        __this_40.z = extraout_s2_11;
        UnityEngine.Vector3::get_magnitude(__this_40,pUVar31);
        fVar14 = fVar14 / extraout_r0_12;
        *(float *)(iVar13 + 0x10) = fVar14;
        fVar42 = *(float *)(iVar13 + 0x18);
        __this_41.y = extraout_r0_12;
        __this_41.x = fVar14;
        __this_41.z = extraout_s2_12;
        UnityEngine.Vector3::get_magnitude(__this_41,pUVar31);
        fVar42 = fVar42 / extraout_r0_13;
        *(float *)(iVar13 + 0x18) = fVar42;
        uVar7 = extraout_s2_13;
        if (fVar42 < 0.0) {
          uVar7 = 0x3f666666;
        }
        uVar40 = FloatVectorMult(CONCAT44(extraout_r0_13,fVar42),CONCAT44(extraout_s3_20,uVar7),2,
                                 0x20);
        *(int *)(iVar13 + 0x18) = (int)uVar40;
      }
      __this_46 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_46 != (UnityEngine_Camera *)0x0) {
        __this_47 = (ThirdPersonStandardCameraScript *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_46,*(void **)PTR_DAT_0127ca88);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 != (GameApp *)0x0) &&
            (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0)) &&
           (pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0), pLVar16 != (LocalPlayer *)0x0)) {
          pUVar32 = (UnityEngine_Touch *)0x0;
          pUVar25 = Player::GetTransform((Player *)pLVar16,(void *)0x0);
          if (__this_47 != (ThirdPersonStandardCameraScript *)0x0) {
            fVar14 = ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_47,(void *)0x0);
            uStack_284 = 0;
            UStack_294.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_280 = 0;
            __this_42.y = (float)extraout_s1_17;
            __this_42.x = fVar14;
            __this_42.z = extraout_s2_14;
            UnityEngine.Vector3::_ctor
                      (__this_42,x_02,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),
                       &UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar25 != (UnityEngine_Transform *)0x0) {
              eulerAngles.y = (float)extraout_s1_18;
              eulerAngles.x = (float)extraout_s0_01;
              eulerAngles.z = extraout_s2_15;
              UnityEngine.Transform::Rotate
                        (pUVar25,eulerAngles,UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar11 != (GameApp *)0x0) &&
                  (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0
                  )) && ((pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0),
                         pLVar16 != (LocalPlayer *)0x0 &&
                         (pUVar25 = Player::GetTransform((Player *)pLVar16,(void *)0x0),
                         pUVar25 != (UnityEngine_Transform *)0x0)))) {
                direction.y = (float)extraout_s1_19;
                direction.x = (float)extraout_s0_02;
                direction.z = extraout_s2_16;
                UnityEngine.Transform::TransformDirection(&UStack_294,direction,pUVar25);
                *(int *)(iVar13 + 0x18) = UStack_294.m_UnityRuntimeReferenceData.instanceID;
                pUVar31->m_FingerId = (int)UStack_294.klass;
                (pUVar31->m_Position).x = (float)UStack_294.monitor;
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                   pGVar15 != (GameWorld *)0x0)) {
                  pUVar32 = (UnityEngine_Touch *)0x0;
                  pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
                  if (pLVar16 != (LocalPlayer *)0x0) {
                    pUVar25 = Player::GetTransform((Player *)pLVar16,(void *)0x0);
                    fVar14 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                       (__this_47,(void *)0x0);
                    uStack_29c = 0;
                    pvStack_2a0 = (void *)0x0;
                    uStack_298 = 0;
                    __this_43.y = (float)extraout_s1_20;
                    __this_43.x = fVar14;
                    __this_43.z = extraout_s2_17;
                    UnityEngine.Vector3::_ctor
                              (__this_43,x_03,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),&pvStack_2a0);
                    if (pUVar25 != (UnityEngine_Transform *)0x0) {
                      eulerAngles_00.y = (float)extraout_s1_21;
                      eulerAngles_00.x = (float)extraout_s0_03;
                      eulerAngles_00.z = extraout_s2_18;
                      UnityEngine.Transform::Rotate(pUVar25,eulerAngles_00,pvStack_2a0);
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar11 != (GameApp *)0x0) &&
                         (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                         pGVar15 != (GameWorld *)0x0)) {
                        iVar18 = GameWorld::get_State(pGVar15,(void *)0x0);
                        if (iVar18 != 1) {
                          pUVar32 = *(UnityEngine_Touch **)(iVar13 + 0x10);
                          UVar3 = UnityEngine.Vector3::get_down(auStack_2ac,(void *)0x0);
                          UVar3 = UnityEngine.Vector3::op_Multiply
                                            (auStack_2b8,UVar3,d_01,(void *)0x0);
                          b_05.y = (undefined4)extraout_d2_04;
                          b_05.x = (float)extraout_s3_21;
                          b_05.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                          UnityEngine.Vector3::op_Addition(&uStack_2c4,UVar3,b_05,(void *)0x0);
                          *(undefined4 *)(iVar13 + 0x18) = uStack_2bc;
                          pUVar31->m_FingerId = (undefined4)uStack_2c4;
                          (pUVar31->m_Position).x = (float)uStack_2c4._4_4_;
                        }
                        iVar18 = *(int *)(iVar13 + 8);
                        uVar40 = *(undefined8 *)pUVar31;
                        if (iVar18 != 0) {
                          *(undefined4 *)(iVar18 + 0x14) = *(undefined4 *)(iVar13 + 0x18);
                          *(undefined8 *)(iVar18 + 0xc) = uVar40;
                          *(undefined8 *)(iVar13 + 0x30) = 0;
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
  pUVar30 = pUVar31;
  unaff_r6 = pUVar32;
LAB_000e6c6e:
  func_0x00e899f0();
  pUVar32 = unaff_r6;
LAB_000e6c72:
  iVar13 = func_0x00e899f0();
  pUVar30[2].m_PositionDelta.x = (float)pUVar32;
  if (cRam0141ccc0 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    cRam0141ccc0 = '\x01';
  }
  pSVar26 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
  System.Collections.ArrayList::_ctor(pSVar26,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar13 + 0x14) = pSVar26;
  pSVar26 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar26,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar13 + 0x18) = pSVar26;
  return;
}
