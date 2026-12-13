// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InputController__ResetSensitivity (InputController_o* __this, int32_t sensitivity, const MethodInfo* method);
// RVA 0xe13b8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::ResetSensitivity(InputController *__this,int sensitivity,void *method)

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
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  InputController *__this_45;
  UserStateUI *pUVar11;
  UserStateUI_JoyStickUI *pUVar12;
  float extraout_r0;
  undefined4 uVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  float fVar16;
  GameWorld *pGVar17;
  LocalPlayer *pLVar18;
  undefined4 extraout_r0_00;
  System_String *pSVar19;
  int iVar20;
  Weapon *pWVar21;
  Sniper *pSVar22;
  undefined4 *puVar23;
  int iVar24;
  float extraout_r0_01;
  int iVar25;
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
  GameMode *__this_46;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  UnityEngine_Camera *__this_47;
  ThirdPersonStandardCameraScript *__this_48;
  UnityEngine_Transform *pUVar26;
  System_Collections_ArrayList *pSVar27;
  int *piVar28;
  int iVar29;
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
  undefined4 *puVar30;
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
  uint uVar31;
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
  UnityEngine_Touch *pUVar32;
  UnityEngine_Touch *pUVar33;
  System_Collections_Hashtable *pSVar34;
  undefined4 *__this_49;
  UnityEngine_Touch *pUVar35;
  UnityEngine_Touch *pUVar36;
  void *pvVar37;
  uint uVar38;
  int iVar39;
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
  float fVar40;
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
  undefined4 uVar41;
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
  undefined8 uVar42;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 uVar43;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 uVar44;
  float fVar45;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined8 uVar46;
  UnityEngine_Vector3 b_05;
  undefined4 in_stack_fffffc30;
  undefined4 in_stack_fffffc34;
  undefined4 in_stack_fffffc38;
  undefined4 in_stack_fffffc3c;
  undefined4 in_stack_fffffc40;
  undefined4 in_stack_fffffc44;
  void *in_stack_fffffc48;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  undefined1 auStack_368 [12];
  undefined1 auStack_35c [12];
  void *pvStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  UnityEngine_Transform UStack_344;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 auStack_310 [8];
  float fStack_308;
  float fStack_304;
  undefined1 auStack_300 [8];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  void *pvStack_2f0;
  float fStack_2ec;
  undefined1 auStack_2e8 [8];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [4];
  undefined4 uStack_2cc;
  undefined4 auStack_2c8 [2];
  undefined1 auStack_2c0 [4];
  undefined4 uStack_2bc;
  undefined4 auStack_2b8 [2];
  undefined4 auStack_2b0 [2];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  float fStack_298;
  float fStack_294;
  undefined1 auStack_290 [8];
  undefined4 auStack_288 [2];
  void *pvStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [8];
  float fStack_270;
  float fStack_26c;
  undefined1 auStack_268 [8];
  undefined1 auStack_260 [8];
  UnityEngine_Touch UStack_258;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [8];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  UnityEngine_Touch UStack_1b8;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  UnityEngine_Touch UStack_100;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  InputController *pIStack_d0;
  undefined1 auStack_b0 [4];
  int *piStack_ac;
  InputController *pIStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141ccb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259088;
  puStack_70 = &UNK_000e5539;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar6 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    cRam0141ccb4 = '\x01';
  }
  pSVar34 = __this->sensitivityMap;
  uStack_90 = 0xffffffff;
  iStack_a4 = sensitivity;
  uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&iStack_a4);
  if (pSVar34 == (System_Collections_Hashtable *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e,pSVar34);
    uStack_90 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_9c)(iStack_a0,uVar8);
    if (piVar9 != (int *)0x0) {
      if (*(int *)(*piVar9 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
        uStack_90 = 0xffffffff;
        piStack_ac = piVar9;
        pIStack_a8 = __this;
        func_0x00e89e94(&iStack_a0);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        __this = pIStack_a8;
        piVar9 = piStack_ac;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar28 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar28);
            iVar29 = *piVar28;
            bVar7 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar7);
          *piVar28 = iVar29 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar29 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      pfVar10 = (float *)func_0x00e91bd4(piVar9);
      __this->sensitivityFactor = *pfVar10;
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  __this_45 = (InputController *)func_0x00e899f0();
  pUVar35 = (UnityEngine_Touch *)((int)pSVar34 << 4);
  pIStack_d0 = __this;
  if (cRam0141ccb8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x13c);
    *(undefined4 *)PTR_DAT_0127d7bc = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x13b);
    *(undefined4 *)PTR_DAT_0127d884 = uVar8;
    cRam0141ccb8 = '\x01';
  }
  UStack_100.m_Position.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_100.m_Position.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_100.m_RawPosition.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_100.m_RawPosition.y = 0.0;
  UStack_100.m_FingerId = 0;
  UStack_100.m_Phase = 0;
  UStack_100.m_TapCount = 0;
  UStack_100.m_PositionDelta.x = UStack_100.m_Position.x;
  UStack_100.m_PositionDelta.y = UStack_100.m_Position.y;
  UStack_100.m_TimeDelta = UStack_100.m_RawPosition.x;
  pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar11 != (UserStateUI *)0x0) &&
     (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
     pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
    UserStateUI.JoyStickUI::get_MoveJoyStickCenter((UserStateUI_JoyStickUI *)auStack_108,pUVar12);
    (__this_45->thumbCenterToScreen).x = (float)auStack_108._0_4_;
    (__this_45->thumbCenterToScreen).y = (float)auStack_108._4_4_;
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar11 != (UserStateUI *)0x0) &&
       (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
       pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
      UserStateUI.JoyStickUI::get_ShootJoyStickCenter((UserStateUI_JoyStickUI *)auStack_110,pUVar12)
      ;
      (__this_45->thumbCenterToScreen).x = (float)auStack_110._0_4_;
      (__this_45->thumbCenterToScreen).y = (float)auStack_110._4_4_;
      pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar11 != (UserStateUI *)0x0) &&
         (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
         pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_Radius(pUVar12,(void *)0x0);
        __this_45->thumbRadius = extraout_r0;
        pUVar35 = (UnityEngine_Touch *)PTR_DAT_0127d7bc;
        pSVar34 = __this_45->sensitivityMap;
        uStack_114 = 2;
        uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d7bc,&uStack_114);
        puVar4 = PTR_DAT_0127c378;
        uStack_118 = 0x3fc00000;
        uVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_118);
        if (pSVar34 != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_d8,0x21,pSVar34);
          (*(code *)*puStack_d4)(uStack_d8,uVar8,uVar13);
          pSVar34 = __this_45->sensitivityMap;
          uStack_11c = 1;
          uVar8 = func_0x00e91990(pUVar35->m_FingerId,&uStack_11c);
          uStack_120 = 0x3f800000;
          uVar13 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_120);
          if (pSVar34 != (System_Collections_Hashtable *)0x0) {
            func_0x00e97d5c(&uStack_d8,0x21,pSVar34);
            (*(code *)*puStack_d4)(uStack_d8,uVar8,uVar13);
            pSVar34 = __this_45->sensitivityMap;
            uStack_124 = 0;
            uVar8 = func_0x00e91990(pUVar35->m_FingerId,&uStack_124);
            uStack_128 = 0x3f000000;
            uVar13 = func_0x00e91990(*(undefined4 *)puVar4,&uStack_128);
            if (pSVar34 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&uStack_d8,0x21,pSVar34);
              (*(code *)*puStack_d4)(uStack_d8,uVar8,uVar13);
              puVar4 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar14 != (GameApp *)0x0) &&
                 (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)
                 ) {
                iVar29 = UserState::get_TouchInputSensitivity(pUVar15,(void *)0x0);
                ResetSensitivity(__this_45,iVar29,method_00);
                iVar29 = 0x10;
                __this_45->initSensitivityFactor = __this_45->sensitivityFactor;
                uVar38 = 0;
                fVar16 = (__this_45->shootThumbCenterToScreen).x;
                (__this_45->lastShootTouch).y = (__this_45->shootThumbCenterToScreen).y;
                (__this_45->lastShootTouch).x = fVar16;
                puVar5 = PTR_DAT_0127d884;
                do {
                  pvVar37 = __this_45->lastTouch;
                  if (pvVar37 == (void *)0x0) goto LAB_000e58b6;
                  if (*(uint *)((int)pvVar37 + 0xc) <= uVar38) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pUVar35 = &UStack_100;
                  }
                  if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                    UStack_100.m_FingerId = 0;
                  }
                  else {
                    _memset(&UStack_100,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                    pUVar35 = &UStack_100;
                  }
                  uVar38 = uVar38 + 1;
                  pfVar10 = (float *)((int)pvVar37 + iVar29);
                  iVar29 = iVar29 + 0x28;
                  *pfVar10 = (float)UStack_100.m_FingerId;
                  pfVar10[1] = UStack_100.m_Position.x;
                  pfVar10[2] = UStack_100.m_Position.y;
                  pfVar10[3] = UStack_100.m_RawPosition.x;
                  *(ulonglong *)(pfVar10 + 8) = CONCAT44(UStack_100.m_Phase,UStack_100.m_TapCount);
                  *(ulonglong *)(pfVar10 + 4) =
                       CONCAT44(UStack_100.m_PositionDelta.x,UStack_100.m_RawPosition.y);
                  *(ulonglong *)(pfVar10 + 6) =
                       CONCAT44(UStack_100.m_TimeDelta,UStack_100.m_PositionDelta.y);
                } while ((int)uVar38 < 2);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar14 != (GameApp *)0x0) {
                  pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
                  __this_45->gameScene = pGVar17;
                  if (pGVar17 != (GameWorld *)0x0) {
                    pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
                    __this_45->player = (Player *)pLVar18;
                    __this_45->bBlock = false;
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
  iVar29 = func_0x00e899f0();
  if (cRam0141ccbc == '\0') {
    uVar8 = func_0x00e8e7f8(0x4d);
    pUVar35 = (UnityEngine_Touch *)0x1;
    *(undefined4 *)PTR_DAT_0127c894 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    uVar8 = func_0x00e8f1d0(0x195);
    *(undefined4 *)PTR_DAT_0127d8f4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x196);
    *(undefined4 *)PTR_DAT_0127d8f8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x197);
    *(undefined4 *)PTR_DAT_0127d8fc = uVar8;
    uVar8 = func_0x00e8f1d0(0x198);
    *(undefined4 *)PTR_DAT_0127d900 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar8;
    uVar8 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar8;
    uVar8 = func_0x00e8f1d0(0x199);
    cRam0141ccbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d528 = uVar8;
  }
  UStack_1b8.m_PositionDelta.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1b8.m_PositionDelta.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1b8.m_TimeDelta = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar36 = (UnityEngine_Touch *)&UStack_1b8.m_RawPosition.y;
  fStack_1bc = 0.0;
  UStack_1b8.m_RawPosition.y = 0.0;
  UStack_1b8._0_8_ = (ulonglong)(uint)UStack_1b8.m_PositionDelta.x << 0x20;
  UStack_1b8.m_RawPosition.x = UStack_1b8.m_TimeDelta;
  UStack_1b8.m_Position.y = UStack_1b8.m_PositionDelta.y;
  uStack_1c4 = 0;
  fStack_1cc = 0.0;
  fStack_1d4 = 0.0;
  fStack_1dc = 0.0;
  UStack_1b8.m_TapCount = 0;
  UStack_1b8.m_Phase = 0;
  fStack_1c0 = 0.0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  fStack_1d8 = 0.0;
  fStack_1e0 = 0.0;
  pUVar32 = pUVar36;
  if (*(char *)(iVar29 + 0xb4) == '\0') {
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar11 != (UserStateUI *)0x0) &&
       (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
       pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
      if (pUVar12->InitOK == false) {
        return;
      }
      pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((pUVar11 != (UserStateUI *)0x0) &&
         (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
         pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
        UserStateUI.JoyStickUI::get_MoveJoyStickCenter
                  ((UserStateUI_JoyStickUI *)auStack_1e8,pUVar12);
        *(undefined4 *)(iVar29 + 0x48) = auStack_1e8._0_4_;
        *(undefined4 *)(iVar29 + 0x4c) = auStack_1e8._4_4_;
        pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar11 != (UserStateUI *)0x0) &&
           (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
           pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
          UserStateUI.JoyStickUI::get_ShootJoyStickCenter
                    ((UserStateUI_JoyStickUI *)auStack_1f0,pUVar12);
          pUVar35 = (UnityEngine_Touch *)(iVar29 + 0x58);
          pUVar35->m_FingerId = auStack_1f0._0_4_;
          *(undefined4 *)(iVar29 + 0x5c) = auStack_1f0._4_4_;
          pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar11 != (UserStateUI *)0x0) &&
             (pUVar12 = UserStateUI::GetJoyStick(pUVar11,(void *)0x0),
             pUVar12 != (UserStateUI_JoyStickUI *)0x0)) {
            UserStateUI.JoyStickUI::get_Radius(pUVar12,(void *)0x0);
            *(undefined4 *)(iVar29 + 0x70) = extraout_r0_00;
            *(undefined1 *)(iVar29 + 0xb4) = 1;
            iVar20 = pUVar35->m_FingerId;
            *(undefined4 *)(iVar29 + 100) = *(undefined4 *)(iVar29 + 0x5c);
            puVar4 = PTR_DAT_0127c894;
            *(int *)(iVar29 + 0x60) = iVar20;
            uStack_1f8 = *(undefined4 *)(iVar29 + 0x48);
            uStack_1f4 = *(undefined4 *)(iVar29 + 0x4c);
            pvVar37 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&uStack_1f8);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f4,pvVar37,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
            fStack_200 = (float)pUVar35->m_FingerId;
            uStack_1fc = *(undefined4 *)(iVar29 + 0x5c);
            pvVar37 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_200);
            pSVar19 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8f8,pvVar37,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
            uStack_204 = *(undefined4 *)(iVar29 + 0x70);
            pvVar37 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_204);
            pSVar19 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127d8fc,pvVar37,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_000e6c6e;
  }
  if (*(char *)(iVar29 + 0xa0) != '\0') {
    UnityEngine.Vector2::get_zero(&uStack_20c,(void *)0x0);
    *(undefined4 *)(iVar29 + 0x30) = uStack_20c;
    *(undefined4 *)(iVar29 + 0x34) = uStack_208;
    if (*(int *)(iVar29 + 8) != 0) {
      *(undefined2 *)(*(int *)(iVar29 + 8) + 8) = 0;
      UnityEngine.Vector3::get_zero(&uStack_218,(void *)0x0);
      *(undefined4 *)(iVar29 + 0x18) = uStack_210;
      *(undefined8 *)(iVar29 + 0x10) = uStack_218;
      return;
    }
    goto LAB_000e6c6e;
  }
  iVar20 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar20 == 8) ||
     (iVar20 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
     puVar4 = PTR_DAT_0127c758, iVar20 == 0xb)) {
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
    goto LAB_000e6c6e;
    bVar7 = UserState::GetBladePad(pUVar15,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar35 = pUVar36;
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar17 == (GameWorld *)0x0))
      goto LAB_000e6c6e;
      pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
      *(LocalPlayer **)(iVar29 + 0x8c) = pLVar18;
      *(undefined4 *)(iVar29 + 0x68) = 0;
      *(undefined4 *)(iVar29 + 0x6c) = 0;
      *(undefined8 *)(iVar29 + 0x30) = 0;
      puVar4 = PTR_DAT_0127c758;
      if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
      *(undefined2 *)(*(int *)(iVar29 + 8) + 8) = 0;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if (iVar20 == 0) {
        *(undefined4 *)(iVar29 + 0x74) = 0xffffffff;
        *(undefined4 *)(iVar29 + 0x78) = 0xffffffff;
        *(undefined4 *)(iVar29 + 100) = *(undefined4 *)(iVar29 + 0x5c);
        *(undefined4 *)(iVar29 + 0x60) = *(undefined4 *)(iVar29 + 0x58);
      }
      *(undefined4 *)(iVar29 + 0x28) = *(undefined4 *)(iVar29 + 0xb0);
      if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
         (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
         pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6e;
      func_0x00e97d5c(&UStack_258,6);
      iVar20 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
      if (iVar20 == 0x11) {
LAB_000e5e1e:
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pSVar22 = (Sniper *)Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pSVar22 == (Sniper *)0x0)) goto LAB_000e6c6e;
        uVar38 = (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
        if ((*(byte *)((int)pSVar22->klass + 0xa8) < uVar38) ||
           ((*(int *)(*(int *)((int)pSVar22->klass + 0x58) + uVar38 * 4 + -4) !=
             *(int *)PTR_DAT_0127cca0 || (pSVar22 == (Sniper *)0x0)))) goto LAB_000e6c6e;
        Sniper::isAiming(pSVar22,(void *)0x0);
        uVar43 = FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar29 + 0xb0)),
                                 0x3f0000003f000000,2,0x20);
        *(int *)(iVar29 + 0x28) = (int)uVar43;
      }
      else {
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_258,6);
        iVar20 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if (iVar20 == 0x12) goto LAB_000e5e1e;
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6e;
        func_0x00e97d5c(&UStack_258,6);
        iVar20 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if (iVar20 == 0x29) goto LAB_000e5e1e;
      }
      puVar5 = PTR_DAT_0127cca0;
      puVar23 = (undefined4 *)(iVar29 + 0x60);
      iVar20 = 0x10;
      uVar43 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3dcccccd);
      pUVar32 = (UnityEngine_Touch *)0x0;
      bVar7 = false;
      uVar44 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3e99999a);
LAB_000e5ef0:
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar24 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
      if ((iVar24 <= (int)pUVar32) || (pUVar32 == (UnityEngine_Touch *)0x2)) {
        fVar16 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max_00,*(void **)(iVar29 + 0x68));
        *(undefined4 *)(iVar29 + 0x68) = extraout_r0_09;
        fVar16 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar16,min_02,max_02,*(void **)(iVar29 + 0x6c));
        *(undefined4 *)(iVar29 + 0x6c) = extraout_r0_10;
        uStack_328 = 0;
        uStack_32c = 0;
        uStack_324 = 0;
        UVar3.y = (float)extraout_s1_12;
        UVar3.x = fVar16;
        UVar3.z = extraout_s2_08;
        UnityEngine.Vector3::_ctor
                  (UVar3,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_32c);
        *(undefined4 *)(iVar29 + 0x18) = uStack_324;
        *(ulonglong *)(iVar29 + 0x10) = CONCAT44(uStack_328,uStack_32c);
        pUVar36 = (UnityEngine_Touch *)0x0;
        uVar8 = extraout_s1_13;
        uVar13 = extraout_s3_18;
        goto LAB_000e6954;
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::GetTouch(&UStack_258,(void *)0x0,(int)pUVar32,(void *)0x0);
      UStack_1b8._0_8_ = CONCAT44(UStack_258.m_Position.x,UStack_258.m_FingerId);
      UStack_1b8.m_RawPosition.y = UStack_258.m_RawPosition.y;
      UStack_1b8.m_PositionDelta.x = UStack_258.m_PositionDelta.x;
      UStack_1b8.m_PositionDelta.y = UStack_258.m_PositionDelta.y;
      UStack_1b8.m_TimeDelta = UStack_258.m_TimeDelta;
      UStack_1b8.m_Position.y = UStack_258.m_Position.y;
      UStack_1b8.m_RawPosition.x = UStack_258.m_RawPosition.x;
      UStack_1b8.m_TapCount = UStack_258.m_TapCount;
      UStack_1b8.m_Phase = UStack_258.m_Phase;
      __this_00.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_00.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_00.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_00.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_00.m_TapCount = in_stack_fffffc40;
      __this_00.m_Phase = in_stack_fffffc44;
      __this_00.m_Position.x = (float)&UStack_1b8;
      __this_00.m_FingerId = (int)auStack_260;
      __this_00.m_Position.y = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Touch::get_position(__this_00,in_stack_fffffc48);
      __this_44.m_Width = (float)extraout_s2_00;
      __this_44.m_XMin = UVar1.x;
      __this_44.m_YMin = UVar1.y;
      __this_44.m_Height = extraout_s3_01;
      UnityEngine.Rect::Contains(__this_44,point,(void *)(iVar29 + 0x90));
      __this_01.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_01.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_01.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_01.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_01.m_TapCount = in_stack_fffffc40;
      __this_01.m_Phase = in_stack_fffffc44;
      __this_01.m_Position.x = (float)&UStack_1b8;
      __this_01.m_FingerId = (int)auStack_268;
      __this_01.m_Position.y = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_01,in_stack_fffffc48);
      in_stack_fffffc30 = *(undefined4 *)(iVar29 + 0x48);
      in_stack_fffffc34 = *(undefined4 *)(iVar29 + 0x4c);
      in_stack_fffffc38 = 0;
      UVar1.y = extraout_s3_02;
      UVar1.x = extraout_s2_01;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_270,UVar2,UVar1,(void *)0x0);
      fStack_1bc = fStack_26c;
      fStack_1c0 = fStack_270;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&fStack_1c0);
      unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar29 + 0x70));
      __this_02.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_02.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_02.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_02.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_02.m_TapCount = in_stack_fffffc40;
      __this_02.m_Phase = in_stack_fffffc44;
      __this_02.m_Position.x = 0.0;
      __this_02.m_FingerId = (int)&UStack_1b8;
      __this_02.m_RawPosition.x = (float)extraout_r3_01;
      __this_02.m_Position.y = (float)extraout_r2;
      iVar24 = UnityEngine.Touch::get_fingerId(__this_02,in_stack_fffffc48);
      iVar39 = *(int *)(iVar29 + 0x74);
      __this_03.m_PositionDelta.x = (float)in_stack_fffffc34;
      __this_03.m_RawPosition.y = (float)in_stack_fffffc30;
      __this_03.m_PositionDelta.y = (float)in_stack_fffffc38;
      __this_03.m_TimeDelta = (float)in_stack_fffffc3c;
      __this_03.m_TapCount = in_stack_fffffc40;
      __this_03.m_Phase = in_stack_fffffc44;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&UStack_1b8;
      __this_03.m_RawPosition.x = (float)extraout_r3_02;
      __this_03.m_Position.y = (float)extraout_r2_00;
      iVar25 = UnityEngine.Touch::get_phase(__this_03,in_stack_fffffc48);
      pUVar33 = pUVar32;
      if (iVar25 != 0) {
        unaff_d15 = FloatVectorMult(unaff_d15,unaff_d15,2,0x20);
        __this_04.m_PositionDelta.x = (float)in_stack_fffffc34;
        __this_04.m_RawPosition.y = (float)in_stack_fffffc30;
        __this_04.m_PositionDelta.y = (float)in_stack_fffffc38;
        __this_04.m_TimeDelta = (float)in_stack_fffffc3c;
        __this_04.m_TapCount = in_stack_fffffc40;
        __this_04.m_Phase = in_stack_fffffc44;
        __this_04.m_Position.x = 0.0;
        __this_04.m_FingerId = (int)&UStack_1b8;
        __this_04.m_RawPosition.x = (float)extraout_r3_03;
        __this_04.m_Position.y = (float)extraout_r2_01;
        iVar25 = UnityEngine.Touch::get_phase(__this_04,in_stack_fffffc48);
        uVar8 = 0xbf800000;
        uVar13 = 0x3f800000;
        fVar16 = (float)unaff_d15;
        puVar30 = puVar23;
        if (iVar25 == 2) {
          if ((extraout_r0_01 < fVar16) || (iVar24 == iVar39)) {
            fVar40 = fStack_1c0 / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x68) = fVar40;
            fVar45 = fStack_1bc / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x6c) = fVar45;
            if (fVar16 <= extraout_r0_01) {
              uVar42 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,fVar45),4);
              uVar46 = FloatVectorAbsolute(CONCAT44(extraout_s3_03,fVar40),4);
              if ((float)uVar46 <= (float)uVar42) {
                if (fVar45 == 0.0) {
                  *(undefined8 *)(iVar29 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar29 + 0x68) = fVar40 / (float)uVar42;
                  if (iVar29 == 0) goto LAB_000e6c6e;
                  if (0.0 < fVar45) {
                    uVar8 = uVar13;
                  }
                  *(undefined4 *)(iVar29 + 0x6c) = uVar8;
                }
              }
              else {
                *(float *)(iVar29 + 0x6c) = fVar45 / (float)uVar46;
                if (iVar29 == 0) goto LAB_000e6c6e;
                if (0.0 < fVar40) {
                  uVar8 = uVar13;
                }
                *(undefined4 *)(iVar29 + 0x68) = uVar8;
              }
            }
            __this_30.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_30.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_30.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_30.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_30.m_TapCount = in_stack_fffffc40;
            __this_30.m_Phase = in_stack_fffffc44;
            __this_30.m_Position.x = 0.0;
            __this_30.m_FingerId = (int)&UStack_1b8;
            __this_30.m_RawPosition.x = (float)extraout_r3_04;
            __this_30.m_Position.y = (float)extraout_r2_02;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_30,in_stack_fffffc48);
            *(int *)(iVar29 + 0x74) = iVar24;
            iVar24 = *(int *)(iVar29 + 8);
            if (iVar24 != 0) {
LAB_000e671e:
              *(undefined1 *)(iVar24 + 9) = 1;
              goto LAB_000e6722;
            }
            goto LAB_000e6c6e;
          }
          __this_31.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_31.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_31.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_31.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_31.m_TapCount = in_stack_fffffc40;
          __this_31.m_Phase = in_stack_fffffc44;
          __this_31.m_Position.x = (float)&UStack_1b8;
          __this_31.m_FingerId = (int)auStack_278;
          __this_31.m_Position.y = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_31.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_31,in_stack_fffffc48);
          in_stack_fffffc30 = *(undefined4 *)(iVar29 + 0x58);
          in_stack_fffffc34 = *(undefined4 *)(iVar29 + 0x5c);
          in_stack_fffffc38 = 0;
          b_02.y = extraout_s3_04;
          b_02.x = extraout_s2_02;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_280,UVar1,b_02,(void *)0x0);
          uStack_1c4 = uStack_27c;
          pvStack_1c8 = pvStack_280;
          fVar16 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_1c8);
          uVar42 = CONCAT44(extraout_r0_01,*(undefined4 *)(iVar29 + 0x70));
          __this_36.y = extraout_s1_04;
          __this_36.x = fVar16;
          UnityEngine.Vector2::get_sqrMagnitude(__this_36,&pvStack_1c8);
          uVar42 = FloatVectorMult(uVar42,uVar42,2,0x20);
          uVar46 = FloatVectorMult(CONCAT44(min_00,*(float *)(iVar29 + 0x70)),uVar43,2,0x20);
          uVar46 = FloatVectorMult(uVar46,uVar46,2,0x20);
          bVar7 = extraout_r0_02 < (float)uVar46;
          if ((float)uVar42 <= max) {
            iVar25 = *(int *)(iVar29 + 0x78);
            __this_32.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_32.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_32.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_32.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_32.m_TapCount = in_stack_fffffc40;
            __this_32.m_Phase = in_stack_fffffc44;
            __this_32.m_Position.x = 0.0;
            __this_32.m_FingerId = (int)&UStack_1b8;
            __this_32.m_RawPosition.x = (float)extraout_r3_05;
            __this_32.m_Position.y = (float)extraout_r2_03;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_32,in_stack_fffffc48);
            if (iVar25 != iVar24) goto LAB_000e6722;
            UnityEngine.Mathf::Sign((void *)0x0,f,pvStack_1c8);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                     CONCAT44(extraout_s3_08,*(undefined4 *)(iVar29 + 0x70)),2,0x20)
            ;
            uVar42 = FloatVectorMult(uVar42,CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3c23d70a)
                                     ,2,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_s1_07,*(undefined4 *)(iVar29 + 0x28)),uVar42,
                                     2,0x20);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            __this_33.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_33.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_33.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_33.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_33.m_TapCount = in_stack_fffffc40;
            __this_33.m_Phase = in_stack_fffffc44;
            __this_33.m_Position.x = (float)&UStack_1b8;
            __this_33.m_FingerId = (int)auStack_290;
            __this_33.m_Position.y = (float)(int)((ulonglong)extraout_r3_17 << 0x20);
            __this_33.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_17 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_33,in_stack_fffffc48);
            b_03.y = extraout_s3_09;
            b_03.x = extraout_s2_03;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_298,UVar1,b_03,(void *)0x0);
            fStack_1d4 = fStack_294;
            fStack_1d8 = fStack_298;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_2a0);
            a_00.y = UVar1.y;
            a_00.x = *(float *)(iVar29 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_2a8,a_00,d,(void *)0x0);
            in_stack_fffffc38 = 0;
            __this_49 = auStack_2b0;
            b_04.y = extraout_s3_10;
            b_04.x = extraout_s2_04;
            in_stack_fffffc30 = uStack_2a8;
            in_stack_fffffc34 = uStack_2a4;
            UnityEngine.Vector2::op_Addition(__this_49,UVar1,b_04,(void *)0x0);
            uVar8 = extraout_r3_18;
          }
          else {
            in_stack_fffffc30 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,*(float *)(iVar29 + 0x70),min_00,max,pvStack_1c8);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                     CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3ba3d70a),2,0x20)
            ;
            __this_49 = auStack_288;
            uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s1_05,*(undefined4 *)(iVar29 + 0x28)),
                                     2,0x20);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            __this_34.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_34.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_34.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_34.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_34.m_TapCount = in_stack_fffffc40;
            __this_34.m_Phase = in_stack_fffffc44;
            __this_34.m_Position.x = (float)&UStack_1b8;
            __this_34.m_FingerId = (int)__this_49;
            __this_34.m_Position.y = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_34.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_34,in_stack_fffffc48);
            uVar8 = extraout_r3_07;
          }
          uVar13 = __this_49[1];
          *puVar23 = *__this_49;
          *(undefined4 *)(iVar29 + 100) = uVar13;
          if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 1;
        }
        else {
          __this_05.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_05.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_05.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_05.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_05.m_TapCount = in_stack_fffffc40;
          __this_05.m_Phase = in_stack_fffffc44;
          __this_05.m_Position.x = 0.0;
          __this_05.m_FingerId = (int)&UStack_1b8;
          __this_05.m_RawPosition.x = (float)extraout_r3_04;
          __this_05.m_Position.y = (float)extraout_r2_02;
          iVar25 = UnityEngine.Touch::get_phase(__this_05,in_stack_fffffc48);
          if (iVar25 != 1) {
            __this_06.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_06.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_06.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_06.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_06.m_TapCount = in_stack_fffffc40;
            __this_06.m_Phase = in_stack_fffffc44;
            __this_06.m_Position.x = 0.0;
            __this_06.m_FingerId = (int)&UStack_1b8;
            __this_06.m_RawPosition.x = (float)extraout_r3_08;
            __this_06.m_Position.y = (float)extraout_r2_04;
            iVar24 = UnityEngine.Touch::get_phase(__this_06,in_stack_fffffc48);
            uVar8 = extraout_r2_07;
            uVar13 = extraout_r3_12;
            if ((iVar24 != 3) &&
               (__this_07.m_PositionDelta.x = (float)in_stack_fffffc34,
               __this_07.m_RawPosition.y = (float)in_stack_fffffc30,
               __this_07.m_PositionDelta.y = (float)in_stack_fffffc38,
               __this_07.m_TimeDelta = (float)in_stack_fffffc3c,
               __this_07.m_TapCount = in_stack_fffffc40, __this_07.m_Phase = in_stack_fffffc44,
               __this_07.m_Position.x = 0.0, __this_07.m_FingerId = (int)&UStack_1b8,
               __this_07.m_RawPosition.x = (float)extraout_r3_12,
               __this_07.m_Position.y = (float)extraout_r2_07,
               iVar24 = UnityEngine.Touch::get_phase(__this_07,in_stack_fffffc48),
               uVar8 = extraout_r2_08, uVar13 = extraout_r3_13, iVar24 != 4)) goto LAB_000e6722;
            __this_08.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_08.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_08.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_08.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_08.m_TapCount = in_stack_fffffc40;
            __this_08.m_Phase = in_stack_fffffc44;
            __this_08.m_Position.x = 0.0;
            __this_08.m_FingerId = (int)&UStack_1b8;
            __this_08.m_RawPosition.x = (float)uVar13;
            __this_08.m_Position.y = (float)uVar8;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_08,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x74)) {
              *(undefined4 *)(iVar29 + 0x74) = 0xffffffff;
            }
            __this_09.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_09.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_09.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_09.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_09.m_TapCount = in_stack_fffffc40;
            __this_09.m_Phase = in_stack_fffffc44;
            __this_09.m_Position.x = 0.0;
            __this_09.m_FingerId = (int)&UStack_1b8;
            __this_09.m_RawPosition.x = (float)extraout_r3_14;
            __this_09.m_Position.y = (float)extraout_r2_09;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_09,in_stack_fffffc48);
            puVar30 = extraout_r2_10;
            if (iVar24 == *(int *)(iVar29 + 0x78)) {
              *(undefined4 *)(iVar29 + 0x78) = 0xffffffff;
              *puVar23 = *(undefined4 *)(iVar29 + 0x58);
              *(undefined4 *)(iVar29 + 100) = *(undefined4 *)(iVar29 + 0x5c);
              puVar30 = puVar23;
            }
            __this_10.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_10.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_10.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_10.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_10.m_TapCount = in_stack_fffffc40;
            __this_10.m_Phase = in_stack_fffffc44;
            __this_10.m_Position.x = 0.0;
            __this_10.m_FingerId = (int)&UStack_1b8;
            __this_10.m_RawPosition.x = (float)extraout_r3_15;
            __this_10.m_Position.y = (float)puVar30;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_10,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x7c)) {
              *(undefined4 *)(iVar29 + 0x7c) = 0xffffffff;
              if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar29 + 0x1c) + 0x10) = 3;
            }
            __this_11.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_11.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_11.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_11.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_11.m_TapCount = in_stack_fffffc40;
            __this_11.m_Phase = in_stack_fffffc44;
            __this_11.m_Position.x = 0.0;
            __this_11.m_FingerId = (int)&UStack_1b8;
            __this_11.m_RawPosition.x = (float)extraout_r3_16;
            __this_11.m_Position.y = (float)extraout_r2_11;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_11,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x80)) {
              *(undefined4 *)(iVar29 + 0x80) = 0xffffffff;
              if (*(int *)(iVar29 + 0x20) == 0) goto LAB_000e6c6a;
              *(undefined4 *)(*(int *)(iVar29 + 0x20) + 0x10) = 3;
            }
            goto LAB_000e6722;
          }
          if ((extraout_r0_01 < fVar16) || (iVar24 == iVar39)) {
            fVar45 = fStack_1c0 / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x68) = fVar45;
            fVar40 = fStack_1bc / *(float *)(iVar29 + 0x70);
            *(float *)(iVar29 + 0x6c) = fVar40;
            if (fVar16 <= extraout_r0_01) {
              uVar42 = FloatVectorAbsolute(CONCAT44(extraout_s3_05,fVar40),4);
              uVar46 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,fVar45),4);
              if ((float)uVar46 <= (float)uVar42) {
                if (fVar40 == 0.0) {
                  *(undefined8 *)(iVar29 + 0x68) = 0;
                }
                else {
                  *(float *)(iVar29 + 0x68) = fVar45 / (float)uVar42;
                  if (iVar29 == 0) goto LAB_000e6c6a;
                  if (0.0 < fVar40) {
                    uVar8 = uVar13;
                  }
                  *(undefined4 *)(iVar29 + 0x6c) = uVar8;
                }
              }
              else {
                *(float *)(iVar29 + 0x6c) = fVar40 / (float)uVar46;
                if (iVar29 == 0) goto LAB_000e6c6a;
                if (0.0 < fVar45) {
                  uVar8 = uVar13;
                }
                *(undefined4 *)(iVar29 + 0x68) = uVar8;
              }
            }
            __this_12.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_12.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_12.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_12.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_12.m_TapCount = in_stack_fffffc40;
            __this_12.m_Phase = in_stack_fffffc44;
            __this_12.m_Position.x = 0.0;
            __this_12.m_FingerId = (int)&UStack_1b8;
            __this_12.m_RawPosition.x = (float)extraout_r3_08;
            __this_12.m_Position.y = (float)extraout_r2_04;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_12,in_stack_fffffc48);
            *(int *)(iVar29 + 0x74) = iVar24;
            iVar24 = *(int *)(iVar29 + 8);
            if (iVar24 != 0) goto LAB_000e671e;
            goto LAB_000e6c72;
          }
          pUVar33 = &UStack_1b8;
          if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_000e6c6a;
          uVar38 = *(uint *)(*(int *)(iVar29 + 0x1c) + 0x10);
          bVar7 = uVar38 == 1;
          if (bVar7) {
            uVar38 = (uint)*(byte *)(iVar29 + 0xa1);
          }
          uVar8 = extraout_r2_04;
          uVar31 = extraout_r3_08;
          pUVar33 = &UStack_258;
          if (bVar7 && uVar38 == 0) {
            __this_13.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_13.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_13.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_13.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_13.m_TapCount = in_stack_fffffc40;
            __this_13.m_Phase = in_stack_fffffc44;
            __this_13.m_Position.x = 0.0;
            __this_13.m_FingerId = (int)&UStack_1b8;
            __this_13.m_RawPosition.x = (float)extraout_r3_08;
            __this_13.m_Position.y = (float)extraout_r2_04;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_13,in_stack_fffffc48);
            if (iVar24 == *(int *)(iVar29 + 0x7c)) {
              __this_17.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_17.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_17.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_17.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_17.m_TapCount = in_stack_fffffc40;
              __this_17.m_Phase = in_stack_fffffc44;
              __this_17.m_Position.x = (float)&UStack_1b8;
              __this_17.m_FingerId = (int)auStack_2b8;
              __this_17.m_Position.y = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
              __this_17.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_17,in_stack_fffffc48);
              if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_000e6c6a;
              uVar42 = FloatVectorSub(CONCAT44(UVar1.y,auStack_2b8[0]),
                                      CONCAT44(extraout_s3_06,
                                               *(undefined4 *)(*(int *)(iVar29 + 0x1c) + 8)),2,0x20)
              ;
              uVar42 = FloatVectorMult(uVar42,uVar44,2,0x20);
              uVar42 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar29 + 0x28)),uVar42,2,
                                       0x20);
              *(int *)(iVar29 + 0x30) = (int)uVar42;
              __this_18.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_18.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_18.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_18.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_18.m_TapCount = in_stack_fffffc40;
              __this_18.m_Phase = in_stack_fffffc44;
              __this_18.m_Position.x = (float)&UStack_1b8;
              __this_18.m_FingerId = (int)auStack_2c0;
              __this_18.m_Position.y = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
              __this_18.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_18,in_stack_fffffc48);
              fVar16 = UVar1.y;
              iVar24 = *(int *)(iVar29 + 0x1c);
              if (iVar24 == 0) goto LAB_000e6c6a;
              uVar8 = extraout_r2_06;
              uVar31 = extraout_r3_11;
              uVar13 = uStack_2bc;
              uVar41 = extraout_s3_07;
            }
            else {
              __this_14.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_14.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_14.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_14.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_14.m_TapCount = in_stack_fffffc40;
              __this_14.m_Phase = in_stack_fffffc44;
              __this_14.m_Position.x = 0.0;
              __this_14.m_FingerId = (int)&UStack_1b8;
              __this_14.m_RawPosition.x = (float)extraout_r3_09;
              __this_14.m_Position.y = (float)extraout_r2_05;
              iVar24 = UnityEngine.Touch::get_fingerId(__this_14,in_stack_fffffc48);
              uVar8 = extraout_r2_12;
              uVar31 = extraout_r3_19;
              if (iVar24 != *(int *)(iVar29 + 0x80)) goto LAB_000e644c;
              __this_15.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_15.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_15.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_15.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_15.m_TapCount = in_stack_fffffc40;
              __this_15.m_Phase = in_stack_fffffc44;
              __this_15.m_Position.x = (float)&UStack_1b8;
              __this_15.m_FingerId = (int)auStack_2c8;
              __this_15.m_Position.y = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
              __this_15.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_15,in_stack_fffffc48);
              if (*(int *)(iVar29 + 0x20) == 0) goto LAB_000e6c6a;
              uVar42 = FloatVectorSub(CONCAT44(UVar1.y,auStack_2c8[0]),
                                      CONCAT44(extraout_s3_11,
                                               *(undefined4 *)(*(int *)(iVar29 + 0x20) + 8)),2,0x20)
              ;
              uVar42 = FloatVectorMult(uVar42,uVar44,2,0x20);
              uVar42 = FloatVectorMult(CONCAT44(UVar1.y,*(undefined4 *)(iVar29 + 0x28)),uVar42,2,
                                       0x20);
              *(int *)(iVar29 + 0x30) = (int)uVar42;
              __this_16.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_16.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_16.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_16.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_16.m_TapCount = in_stack_fffffc40;
              __this_16.m_Phase = in_stack_fffffc44;
              __this_16.m_Position.x = (float)&UStack_1b8;
              __this_16.m_FingerId = (int)auStack_2d0;
              __this_16.m_Position.y = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
              __this_16.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
              UVar1 = UnityEngine.Touch::get_position(__this_16,in_stack_fffffc48);
              fVar16 = UVar1.y;
              iVar24 = *(int *)(iVar29 + 0x20);
              if (iVar24 == 0) goto LAB_000e6c6a;
              uVar8 = extraout_r2_13;
              uVar31 = extraout_r3_21;
              uVar13 = uStack_2cc;
              uVar41 = extraout_s3_12;
            }
            uVar42 = FloatVectorSub(CONCAT44(fVar16,uVar13),
                                    CONCAT44(uVar41,*(undefined4 *)(iVar24 + 0xc)),2,0x20);
            uVar42 = FloatVectorMult(uVar42,CONCAT44(uVar41,0x3e23d70a),2,0x20);
            uVar42 = FloatVectorMult(CONCAT44(fVar16,*(undefined4 *)(iVar29 + 0x28)),uVar42,2,0x20);
            *(int *)(iVar29 + 0x34) = (int)uVar42;
          }
LAB_000e644c:
          if (*(int *)(iVar29 + 0x7c) == -1) {
            __this_19.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_19.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_19.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_19.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_19.m_TapCount = in_stack_fffffc40;
            __this_19.m_Phase = in_stack_fffffc44;
            __this_19.m_Position.x = 0.0;
            __this_19.m_FingerId = (int)&UStack_1b8;
            __this_19.m_RawPosition.x = (float)uVar31;
            __this_19.m_Position.y = (float)uVar8;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_19,in_stack_fffffc48);
            *(int *)(iVar29 + 0x7c) = iVar24;
            uVar8 = extraout_r2_14;
            uVar38 = extraout_r3_22;
            uVar31 = extraout_r3_22;
            if (iVar24 != -1) goto LAB_000e6468;
          }
          else {
LAB_000e6468:
            __this_20.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_20.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_20.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_20.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_20.m_TapCount = in_stack_fffffc40;
            __this_20.m_Phase = in_stack_fffffc44;
            __this_20.m_Position.x = 0.0;
            __this_20.m_FingerId = (int)&UStack_1b8;
            __this_20.m_RawPosition.x = (float)uVar31;
            __this_20.m_Position.y = (float)uVar8;
            iVar24 = UnityEngine.Touch::get_fingerId(__this_20,in_stack_fffffc48);
            uVar8 = extraout_r2_15;
            uVar38 = extraout_r3_23;
            if (iVar24 != *(int *)(iVar29 + 0x7c)) {
              __this_21.m_PositionDelta.x = (float)in_stack_fffffc34;
              __this_21.m_RawPosition.y = (float)in_stack_fffffc30;
              __this_21.m_PositionDelta.y = (float)in_stack_fffffc38;
              __this_21.m_TimeDelta = (float)in_stack_fffffc3c;
              __this_21.m_TapCount = in_stack_fffffc40;
              __this_21.m_Phase = in_stack_fffffc44;
              __this_21.m_Position.x = 0.0;
              __this_21.m_FingerId = (int)&UStack_1b8;
              __this_21.m_RawPosition.x = (float)extraout_r3_23;
              __this_21.m_Position.y = (float)extraout_r2_15;
              iVar24 = UnityEngine.Touch::get_fingerId(__this_21,in_stack_fffffc48);
              *(int *)(iVar29 + 0x80) = iVar24;
              uVar8 = extraout_r2_16;
              uVar38 = extraout_r3_24;
            }
          }
          __this_22.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_22.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_22.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_22.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_22.m_TapCount = in_stack_fffffc40;
          __this_22.m_Phase = in_stack_fffffc44;
          __this_22.m_Position.x = 0.0;
          __this_22.m_FingerId = (int)&UStack_1b8;
          __this_22.m_RawPosition.x = (float)uVar38;
          __this_22.m_Position.y = (float)uVar8;
          iVar24 = UnityEngine.Touch::get_fingerId(__this_22,in_stack_fffffc48);
          uVar8 = extraout_r2_17;
          uVar38 = extraout_r3_25;
          if (iVar24 == *(int *)(iVar29 + 0x7c)) {
            iVar24 = *(int *)(iVar29 + 0x1c);
            if (iVar24 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar24 + 0x10) = 1;
            __this_23.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_23.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_23.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_23.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_23.m_TapCount = in_stack_fffffc40;
            __this_23.m_Phase = in_stack_fffffc44;
            __this_23.m_Position.x = (float)&UStack_1b8;
            __this_23.m_FingerId = (int)&uStack_2d8;
            __this_23.m_Position.y = (float)(int)((ulonglong)extraout_r3_25 << 0x20);
            __this_23.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_25 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_23,in_stack_fffffc48);
            *(undefined4 *)(iVar24 + 8) = uStack_2d8;
            *(undefined4 *)(iVar24 + 0xc) = uStack_2d4;
            uVar8 = extraout_r2_18;
            uVar38 = extraout_r3_26;
          }
          __this_24.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_24.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_24.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_24.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_24.m_TapCount = in_stack_fffffc40;
          __this_24.m_Phase = in_stack_fffffc44;
          __this_24.m_Position.x = 0.0;
          __this_24.m_FingerId = (int)&UStack_1b8;
          __this_24.m_RawPosition.x = (float)uVar38;
          __this_24.m_Position.y = (float)uVar8;
          iVar24 = UnityEngine.Touch::get_fingerId(__this_24,in_stack_fffffc48);
          uVar38 = extraout_r3_27;
          if (iVar24 == *(int *)(iVar29 + 0x80)) {
            iVar24 = *(int *)(iVar29 + 0x20);
            if (iVar24 == 0) goto LAB_000e6c6a;
            *(undefined4 *)(iVar24 + 0x10) = 1;
            __this_25.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_25.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_25.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_25.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_25.m_TapCount = in_stack_fffffc40;
            __this_25.m_Phase = in_stack_fffffc44;
            __this_25.m_Position.x = (float)&UStack_1b8;
            __this_25.m_FingerId = (int)&uStack_2e0;
            __this_25.m_Position.y = (float)(int)((ulonglong)extraout_r3_27 << 0x20);
            __this_25.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_27 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_25,in_stack_fffffc48);
            *(undefined4 *)(iVar24 + 8) = uStack_2e0;
            *(undefined4 *)(iVar24 + 0xc) = uStack_2dc;
            uVar38 = extraout_r3_28;
          }
          __this_26.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_26.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_26.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_26.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_26.m_TapCount = in_stack_fffffc40;
          __this_26.m_Phase = in_stack_fffffc44;
          __this_26.m_Position.x = (float)&UStack_1b8;
          __this_26.m_FingerId = (int)auStack_2e8;
          __this_26.m_Position.y = (float)(int)((ulonglong)uVar38 << 0x20);
          __this_26.m_RawPosition.x = (float)(int)(((ulonglong)uVar38 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Touch::get_position(__this_26,in_stack_fffffc48);
          in_stack_fffffc30 = *(undefined4 *)(iVar29 + 0x58);
          in_stack_fffffc34 = *(undefined4 *)(iVar29 + 0x5c);
          in_stack_fffffc38 = 0;
          b.y = extraout_s3_13;
          b.x = extraout_s2_05;
          UVar1 = UnityEngine.Vector2::op_Subtraction(&pvStack_2f0,UVar1,b,(void *)0x0);
          fStack_1cc = fStack_2ec;
          pvStack_1d0 = pvStack_2f0;
          fVar16 = UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pvStack_1d0);
          uVar42 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),*(undefined4 *)(iVar29 + 0x70));
          UVar2.y = extraout_s1_08;
          UVar2.x = fVar16;
          UnityEngine.Vector2::get_sqrMagnitude(UVar2,&pvStack_1d0);
          iVar25 = *(int *)(iVar29 + 0x78);
          uVar46 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar29 + 0x70)),uVar43,2,
                                   0x20);
          unaff_d15 = FloatVectorMult(uVar42,uVar42,2,0x20);
          uVar42 = FloatVectorMult(uVar46,uVar46,2,0x20);
          bVar7 = extraout_r0_06 < (float)uVar42;
          __this_27.m_PositionDelta.x = (float)in_stack_fffffc34;
          __this_27.m_RawPosition.y = (float)in_stack_fffffc30;
          __this_27.m_PositionDelta.y = (float)in_stack_fffffc38;
          __this_27.m_TimeDelta = (float)in_stack_fffffc3c;
          __this_27.m_TapCount = in_stack_fffffc40;
          __this_27.m_Phase = in_stack_fffffc44;
          __this_27.m_Position.x = 0.0;
          __this_27.m_FingerId = (int)&UStack_1b8;
          __this_27.m_RawPosition.x = (float)extraout_r3_29;
          __this_27.m_Position.y = (float)extraout_r2_19;
          iVar24 = UnityEngine.Touch::get_fingerId(__this_27,in_stack_fffffc48);
          if ((iVar25 != iVar24) && ((float)unaff_d15 <= (float)extraout_r0_05)) goto LAB_000e6722;
          pUVar33 = extraout_r0_05;
          if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6a;
          *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 1;
          if ((float)unaff_d15 <= (float)extraout_r0_05) {
            __this_28.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_28.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_28.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_28.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_28.m_TapCount = in_stack_fffffc40;
            __this_28.m_Phase = in_stack_fffffc44;
            __this_28.m_Position.x = (float)&UStack_1b8;
            __this_28.m_FingerId = (int)auStack_300;
            __this_28.m_Position.y = (float)(int)((ulonglong)extraout_r3_30 << 0x20);
            __this_28.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Touch::get_position(__this_28,in_stack_fffffc48);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_06;
            UVar1 = UnityEngine.Vector2::op_Subtraction(&fStack_308,UVar1,b_00,(void *)0x0);
            fStack_1dc = fStack_304;
            fStack_1e0 = fStack_308;
            UVar1 = UnityEngine.Vector2::get_normalized(UVar1,auStack_310);
            a.y = UVar1.y;
            a.x = *(float *)(iVar29 + 0x70);
            UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_318,a,d_00,(void *)0x0);
            in_stack_fffffc38 = 0;
            b_01.y = extraout_s3_16;
            b_01.x = extraout_s2_07;
            in_stack_fffffc30 = uStack_318;
            in_stack_fffffc34 = uStack_314;
            UVar1 = UnityEngine.Vector2::op_Addition(&uStack_320,UVar1,b_01,(void *)0x0);
            *puVar23 = uStack_320;
            *(undefined4 *)(iVar29 + 100) = uStack_31c;
            uVar8 = *(undefined4 *)(iVar29 + 0x30);
            UnityEngine.Mathf::Sign((void *)0x0,UVar1.x,pvStack_1d0);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                     CONCAT44(extraout_s3_17,*(undefined4 *)(iVar29 + 0x70)),2,0x20)
            ;
            uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s3_17,0x3bc49ba6),2,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iVar29 + 0x28)),uVar42,
                                     2,0x20);
            uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar8),uVar42,2);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            puVar30 = extraout_r2_20;
            uVar8 = extraout_r3_33;
          }
          else {
            uVar8 = *(undefined4 *)(iVar29 + 0x30);
            in_stack_fffffc30 = 0;
            UnityEngine.Mathf::Clamp((void *)0x0,value_00,min_01,max_01,pvStack_1d0);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                     CONCAT44(extraout_s3_14,0x3b03126f),2,0x20);
            uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s1_10,*(undefined4 *)(iVar29 + 0x28)),
                                     2,0x20);
            uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,uVar8),uVar42,2);
            *(int *)(iVar29 + 0x30) = (int)uVar42;
            __this_29.m_PositionDelta.x = (float)in_stack_fffffc34;
            __this_29.m_RawPosition.y = (float)in_stack_fffffc30;
            __this_29.m_PositionDelta.y = (float)in_stack_fffffc38;
            __this_29.m_TimeDelta = (float)in_stack_fffffc3c;
            __this_29.m_TapCount = in_stack_fffffc40;
            __this_29.m_Phase = in_stack_fffffc44;
            __this_29.m_Position.x = (float)&UStack_1b8;
            __this_29.m_FingerId = (int)&uStack_2f8;
            __this_29.m_Position.y = (float)(int)((ulonglong)extraout_r3_31 << 0x20);
            __this_29.m_RawPosition.x = (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >> 0x20);
            UnityEngine.Touch::get_position(__this_29,in_stack_fffffc48);
            *puVar23 = uStack_2f8;
            *(undefined4 *)(iVar29 + 100) = uStack_2f4;
            uVar8 = extraout_r3_32;
          }
        }
        __this_35.m_PositionDelta.x = (float)in_stack_fffffc34;
        __this_35.m_RawPosition.y = (float)in_stack_fffffc30;
        __this_35.m_PositionDelta.y = (float)in_stack_fffffc38;
        __this_35.m_TimeDelta = (float)in_stack_fffffc3c;
        __this_35.m_TapCount = in_stack_fffffc40;
        __this_35.m_Phase = in_stack_fffffc44;
        __this_35.m_Position.x = 0.0;
        __this_35.m_FingerId = (int)&UStack_1b8;
        __this_35.m_RawPosition.x = (float)uVar8;
        __this_35.m_Position.y = (float)puVar30;
        iVar24 = UnityEngine.Touch::get_fingerId(__this_35,in_stack_fffffc48);
        *(int *)(iVar29 + 0x78) = iVar24;
      }
LAB_000e6722:
      pUVar33 = pUVar32;
      if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
         (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
         pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6a;
      func_0x00e97d5c(&UStack_258,6);
      iVar24 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
      if (iVar24 == 0x11) {
LAB_000e677a:
        if (bVar7) {
LAB_000e67bc:
          if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
             (pSVar22 = (Sniper *)Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
             pSVar22 == (Sniper *)0x0)) goto LAB_000e6c6a;
          uVar38 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
          if ((*(byte *)((int)pSVar22->klass + 0xa8) < uVar38) ||
             ((*(int *)(*(int *)((int)pSVar22->klass + 0x58) + uVar38 * 4 + -4) != *(int *)puVar5 ||
              (pSVar22 == (Sniper *)0x0)))) goto LAB_000e6c6a;
          Sniper::isAiming(pSVar22,(void *)0x0);
          *(undefined8 *)(iVar29 + 0x30) = 0;
        }
      }
      else {
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_258,6);
        iVar24 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if (iVar24 == 0x12) goto LAB_000e677a;
        if ((*(Player **)(iVar29 + 0x8c) == (Player *)0x0) ||
           (pWVar21 = Player::GetWeapon(*(Player **)(iVar29 + 0x8c),(void *)0x0),
           pWVar21 == (Weapon *)0x0)) goto LAB_000e6c6a;
        func_0x00e97d5c(&UStack_258,6);
        iVar24 = (**(code **)UStack_258.m_Position.x)(UStack_258.m_FingerId);
        if ((iVar24 == 0x29) && (!(bool)(bVar7 ^ 1))) goto LAB_000e67bc;
      }
      iVar24 = *(int *)(iVar29 + 0x2c);
      if (iVar24 == 0) goto LAB_000e6c6a;
      if (*(UnityEngine_Touch **)(iVar24 + 0xc) <= pUVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar32 = (UnityEngine_Touch *)((int)&pUVar32->m_FingerId + 1);
      piVar9 = (int *)(iVar24 + iVar20);
      iVar20 = iVar20 + 0x28;
      *piVar9 = UStack_1b8.m_FingerId;
      piVar9[1] = (int)UStack_1b8.m_Position.x;
      piVar9[2] = (int)UStack_1b8.m_Position.y;
      piVar9[3] = (int)UStack_1b8.m_RawPosition.x;
      piVar9[8] = UStack_1b8.m_TapCount;
      piVar9[9] = UStack_1b8.m_Phase;
      *(ulonglong *)(piVar9 + 4) = CONCAT44(UStack_1b8.m_PositionDelta.x,UStack_1b8.m_RawPosition.y)
      ;
      *(ulonglong *)(piVar9 + 6) = CONCAT44(UStack_1b8.m_TimeDelta,UStack_1b8.m_PositionDelta.y);
      goto LAB_000e5ef0;
    }
    uStack_22c = 0;
    uStack_230 = 0;
    uStack_228 = 0;
    __this_38.y = (float)extraout_s1;
    __this_38.x = (float)extraout_s0;
    __this_38.z = extraout_s2;
    UnityEngine.Vector3::_ctor
              (__this_38,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_230);
    *(undefined4 *)(iVar29 + 0x18) = uStack_228;
    *(ulonglong *)(iVar29 + 0x10) = CONCAT44(uStack_22c,uStack_230);
    if (*(char *)(iVar29 + 0xa4) == '\0') {
      if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 0;
      pUVar36 = pUVar35;
      uVar8 = extraout_s1_00;
      uVar13 = extraout_s3;
    }
    else {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d528,(void *)0x0);
      if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
      *(undefined1 *)(*(int *)(iVar29 + 8) + 8) = 1;
      pUVar36 = pUVar35;
      uVar8 = extraout_s1_01;
      uVar13 = extraout_s3_00;
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar7 = UnityEngine.Input::GetButton
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d900,(void *)0x0);
    if (*(int *)(iVar29 + 8) == 0) goto LAB_000e6c6e;
    *(bool *)(*(int *)(iVar29 + 8) + 8) = bVar7;
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd48,(void *)0x0);
    fVar16 = UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cd44,(void *)0x0)
    ;
    uStack_220 = 0;
    uStack_224 = 0;
    uStack_21c = 0;
    __this_37.y = (float)extraout_s1_14;
    __this_37.x = fVar16;
    __this_37.z = extraout_s2_09;
    UnityEngine.Vector3::_ctor
              (__this_37,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_224);
    *(undefined4 *)(iVar29 + 0x18) = uStack_21c;
    *(ulonglong *)(iVar29 + 0x10) = CONCAT44(uStack_220,uStack_224);
    pUVar36 = pUVar35;
    uVar8 = extraout_s1_15;
    uVar13 = extraout_s3_19;
  }
LAB_000e6954:
  pUVar33 = (UnityEngine_Touch *)(iVar29 + 0x10);
  uVar44 = FloatVectorAbsolute(CONCAT44(uVar8,*(float *)(iVar29 + 0x10)),4);
  iVar20 = *(int *)(iVar29 + 8);
  uVar43 = FloatVectorAbsolute(CONCAT44(uVar13,*(float *)(iVar29 + 0x18)),4);
  if ((float)uVar44 <= (float)uVar43) {
    if (iVar20 != 0) {
      if (*(float *)(iVar29 + 0x18) <= 0.0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      goto LAB_000e69a4;
    }
  }
  else if (iVar20 != 0) {
    if (*(float *)(iVar29 + 0x10) <= 0.0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 3;
    }
LAB_000e69a4:
    *(undefined4 *)(iVar20 + 0x18) = uVar8;
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (__this_46 = GameApp::GetGameMode(pGVar14,(void *)0x0), __this_46 != (GameMode *)0x0)) {
      bVar7 = GameMode::IsVSMode(__this_46,(void *)0x0);
      if ((bVar7) &&
         (__this_39.y = (float)extraout_s1_16, __this_39.x = (float)extraout_s0_00,
         __this_39.z = extraout_s2_10, UnityEngine.Vector3::get_magnitude(__this_39,pUVar33),
         0.0 < extraout_r0_11)) {
        fVar16 = *(float *)(iVar29 + 0x10);
        __this_40.y = extraout_r0_11;
        __this_40.x = extraout_r0_11;
        __this_40.z = extraout_s2_11;
        UnityEngine.Vector3::get_magnitude(__this_40,pUVar33);
        fVar16 = fVar16 / extraout_r0_12;
        *(float *)(iVar29 + 0x10) = fVar16;
        fVar45 = *(float *)(iVar29 + 0x18);
        __this_41.y = extraout_r0_12;
        __this_41.x = fVar16;
        __this_41.z = extraout_s2_12;
        UnityEngine.Vector3::get_magnitude(__this_41,pUVar33);
        fVar45 = fVar45 / extraout_r0_13;
        *(float *)(iVar29 + 0x18) = fVar45;
        uVar8 = extraout_s2_13;
        if (fVar45 < 0.0) {
          uVar8 = 0x3f666666;
        }
        uVar43 = FloatVectorMult(CONCAT44(extraout_r0_13,fVar45),CONCAT44(extraout_s3_20,uVar8),2,
                                 0x20);
        *(int *)(iVar29 + 0x18) = (int)uVar43;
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
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar14 != (GameApp *)0x0) &&
            (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar17 != (GameWorld *)0x0)) &&
           (pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0), pLVar18 != (LocalPlayer *)0x0)) {
          pUVar36 = (UnityEngine_Touch *)0x0;
          pUVar26 = Player::GetTransform((Player *)pLVar18,(void *)0x0);
          if (__this_48 != (ThirdPersonStandardCameraScript *)0x0) {
            fVar16 = ThirdPersonStandardCameraScript::get_WeaponAngleH(__this_48,(void *)0x0);
            uStack_334 = 0;
            UStack_344.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_330 = 0;
            __this_42.y = (float)extraout_s1_17;
            __this_42.x = fVar16;
            __this_42.z = extraout_s2_14;
            UnityEngine.Vector3::_ctor
                      (__this_42,x_02,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),
                       &UStack_344.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar26 != (UnityEngine_Transform *)0x0) {
              eulerAngles.y = (float)extraout_s1_18;
              eulerAngles.x = (float)extraout_s0_01;
              eulerAngles.z = extraout_s2_15;
              UnityEngine.Transform::Rotate
                        (pUVar26,eulerAngles,UStack_344.m_UnityRuntimeReferenceData.cachedPtr);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar14 != (GameApp *)0x0) &&
                  (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar17 != (GameWorld *)0x0
                  )) && ((pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0),
                         pLVar18 != (LocalPlayer *)0x0 &&
                         (pUVar26 = Player::GetTransform((Player *)pLVar18,(void *)0x0),
                         pUVar26 != (UnityEngine_Transform *)0x0)))) {
                direction.y = (float)extraout_s1_19;
                direction.x = (float)extraout_s0_02;
                direction.z = extraout_s2_16;
                UnityEngine.Transform::TransformDirection(&UStack_344,direction,pUVar26);
                *(int *)(iVar29 + 0x18) = UStack_344.m_UnityRuntimeReferenceData.instanceID;
                pUVar33->m_FingerId = (int)UStack_344.klass;
                (pUVar33->m_Position).x = (float)UStack_344.monitor;
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar14 != (GameApp *)0x0) &&
                   (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0),
                   pGVar17 != (GameWorld *)0x0)) {
                  pUVar36 = (UnityEngine_Touch *)0x0;
                  pLVar18 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
                  if (pLVar18 != (LocalPlayer *)0x0) {
                    pUVar26 = Player::GetTransform((Player *)pLVar18,(void *)0x0);
                    fVar16 = ThirdPersonStandardCameraScript::get_WeaponAngleH
                                       (__this_48,(void *)0x0);
                    uStack_34c = 0;
                    pvStack_350 = (void *)0x0;
                    uStack_348 = 0;
                    __this_43.y = (float)extraout_s1_20;
                    __this_43.x = fVar16;
                    __this_43.z = extraout_s2_17;
                    UnityEngine.Vector3::_ctor
                              (__this_43,x_03,(float)extraout_d2_03,
                               (float)((ulonglong)extraout_d2_03 >> 0x20),&pvStack_350);
                    if (pUVar26 != (UnityEngine_Transform *)0x0) {
                      eulerAngles_00.y = (float)extraout_s1_21;
                      eulerAngles_00.x = (float)extraout_s0_03;
                      eulerAngles_00.z = extraout_s2_18;
                      UnityEngine.Transform::Rotate(pUVar26,eulerAngles_00,pvStack_350);
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 != (GameApp *)0x0) &&
                         (pGVar17 = GameApp::GetGameWorld(pGVar14,(void *)0x0),
                         pGVar17 != (GameWorld *)0x0)) {
                        iVar20 = GameWorld::get_State(pGVar17,(void *)0x0);
                        if (iVar20 != 1) {
                          pUVar36 = *(UnityEngine_Touch **)(iVar29 + 0x10);
                          UVar3 = UnityEngine.Vector3::get_down(auStack_35c,(void *)0x0);
                          UVar3 = UnityEngine.Vector3::op_Multiply
                                            (auStack_368,UVar3,d_01,(void *)0x0);
                          b_05.y = (undefined4)extraout_d2_04;
                          b_05.x = (float)extraout_s3_21;
                          b_05.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                          UnityEngine.Vector3::op_Addition(&uStack_374,UVar3,b_05,(void *)0x0);
                          *(undefined4 *)(iVar29 + 0x18) = uStack_36c;
                          pUVar33->m_FingerId = (undefined4)uStack_374;
                          (pUVar33->m_Position).x = (float)uStack_374._4_4_;
                        }
                        iVar20 = *(int *)(iVar29 + 8);
                        uVar43 = *(undefined8 *)pUVar33;
                        if (iVar20 != 0) {
                          *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(iVar29 + 0x18);
                          *(undefined8 *)(iVar20 + 0xc) = uVar43;
                          *(undefined8 *)(iVar29 + 0x30) = 0;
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
  pUVar32 = pUVar33;
  pUVar35 = pUVar36;
LAB_000e6c6e:
  func_0x00e899f0();
  pUVar36 = pUVar35;
LAB_000e6c72:
  iVar29 = func_0x00e899f0();
  pUVar32[2].m_PositionDelta.x = (float)pUVar36;
  if (cRam0141ccc0 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    cRam0141ccc0 = '\x01';
  }
  pSVar27 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
  System.Collections.ArrayList::_ctor(pSVar27,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar29 + 0x14) = pSVar27;
  pSVar27 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(pSVar27,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar29 + 0x18) = pSVar27;
  return;
}
