// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdateAllHUDWhenFinish (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21eecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenFinish(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *__this_00;
  PlayerVSStatistics *__this_01;
  int iVar9;
  Lobby *__this_02;
  TopScore *pTVar10;
  System_String *numeric;
  System_String *pSVar11;
  UINumeric *__this_03;
  UIImage *pUVar12;
  int iVar13;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  int extraout_r1;
  int module;
  void *method_00;
  UIStateManager *method_01;
  code *pcVar17;
  System_String *unaff_r4;
  undefined8 *puVar18;
  UnitUI *unaff_r5;
  void *pvVar19;
  UnitUI *pUVar20;
  undefined *puVar21;
  UINumeric *unaff_r6;
  int **unaff_r7;
  UINumeric *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar22;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined1 auStackY_b4 [128];
  short asStack_30 [2];
  int *piStack_18;
  undefined4 uStack_14;
  System_String *pSStack_10;
  
  VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method);
  pvVar19 = (void *)0x141e754;
  pSStack_10 = unaff_r4;
  if (cRam0141e754 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e754 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar19 = pRVar6->vUI;
  }
  if (pRVar6 == (Res2DManager *)0x0 || pvVar19 == (void *)0x0) {
LAB_00222f94:
    pSVar11 = (System_String *)func_0x00e899f0();
    uStack_14 = 0x222f99;
    unaff_r7 = &piStack_18;
    puVar22 = auStackY_b4 + 0x80;
    unaff_r5 = (UnitUI *)0x141e750;
    piStack_18 = (int *)(asStack_30 + 0x14);
    if (cRam0141e750 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (UINumeric *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    }
    asStack_30[0] = 0;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && unaff_r5 != (UnitUI *)0x0) {
      if (unaff_r5->vFrame == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r5 = unaff_r5->vModule;
      if ((unaff_r5 == (UnitUI *)0x0) || ((char)pSVar11[0xc].length != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
        if (pGVar8 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
          unaff_r6 = (UINumeric *)GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
          if (unaff_r6 == (UINumeric *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (Lobby *)0x0) {
            asStack_30[0] = Lobby::get_WinValue(__this_02,(void *)0x0);
            unaff_r8 = *(UINumeric **)((int)&pSVar11[0xb].monitor + 2);
            pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0)
            ;
            if (pTVar10 != (TopScore *)0x0) {
              unaff_r10 = 0;
              unaff_r6 = (UINumeric *)System.Int32::ToString((int)&pTVar10->score,(void *)0x0);
              pSVar11 = System.Int16::ToString((short)asStack_30,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              numeric = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar11,(void *)0x0);
              if (unaff_r8 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,numeric,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    __this = (FFAVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
    in_q0.r = extraout_s0_00;
    iVar9 = extraout_r1;
  }
  else {
    if (*(int *)((int)pvVar19 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    if (*(int *)((int)pvVar19 + 0x10) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00222f94;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
      return;
    }
    __this_00 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
    if (__this_00 != (LocalPlayer *)0x0) {
      __this = (FFAVersusBattleHUD *)__this->mPlayerScore;
    }
    if (__this_00 == (LocalPlayer *)0x0 || __this == (FFAVersusBattleHUD *)0x0) {
      return;
    }
    __this_01 = Player::get_VSStatistics((Player *)__this_00,(void *)0x0);
    if (__this_01 == (PlayerVSStatistics *)0x0) goto LAB_00222f94;
    iVar9 = PlayerVSStatistics::get_Score(__this_01,(void *)0x0);
    pSVar11 = pSStack_10;
    puVar22 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar22 + -4) = unaff_lr;
  *(int ***)(puVar22 + -8) = unaff_r7;
  *(UINumeric **)(puVar22 + -0xc) = unaff_r6;
  *(UnitUI **)(puVar22 + -0x10) = unaff_r5;
  *(System_String **)(puVar22 + -0x14) = pSVar11;
  *(undefined4 *)(puVar22 + -0x18) = unaff_r10;
  *(UINumeric **)(puVar22 + -0x1c) = unaff_r8;
  *(int *)(puVar22 + -0x20) = iVar9;
  pUVar20 = (UnitUI *)0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (UINumeric *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
    in_q0.r = extraout_s0_01;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar20 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar20 != (UnitUI *)0x0) {
    if (pUVar20->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    pUVar20 = pUVar20->vModule;
    if (pUVar20 != (UnitUI *)0x0) {
      unaff_r6 = (UINumeric *)__this->menuBtn;
    }
    if (pUVar20 == (UnitUI *)0x0 || unaff_r6 == (UINumeric *)0x0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = (UINumeric *)System.Int32::ToString((int)(puVar22 + -0x20),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                         (void *)0x0);
    *(undefined4 *)(puVar22 + -0x28) = 0;
    UINumeric::SetNumeric(unaff_r6,pUVar20,4,pSVar11,*(void **)(puVar22 + -0x28));
    __this_03 = (UINumeric *)__this->menuBtn;
    if (__this_03 != (UINumeric *)0x0) {
      pvVar19 = __this->skillLst;
      *(Timer **)(puVar22 + -0x28) = __this->timer;
      *(undefined4 *)(puVar22 + -0x24) = 0;
      UINumeric::SetColor(__this_03,in_q0,pvVar19);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_06._0_4_;
  value.m_Width = (float)extraout_var_06._4_4_;
  value.m_Height = (float)extraout_var_06._8_4_;
  value.m_XMin = extraout_s0_02;
  *(undefined4 *)(puVar22 + -0x2c) = 0x22325b;
  *(undefined1 **)(puVar22 + -0x30) = puVar22 + -8;
  *(UINumeric **)(puVar22 + -0x34) = unaff_r6;
  *(UnitUI **)(puVar22 + -0x38) = pUVar20;
  *(FFAVersusBattleHUD **)(puVar22 + -0x3c) = __this;
  *(undefined4 *)(puVar22 + -0x40) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x44) = unaff_r10;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r6 != (UINumeric *)0x0) {
    pUVar12 = (UIImage *)unaff_r6->m_Id;
    if (pUVar12 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar12 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_07._0_4_;
      value.m_Width = (float)extraout_var_07._4_4_;
      value.m_Height = (float)extraout_var_07._8_4_;
      value.m_XMin = extraout_s0_03;
    }
    pUVar20 = *(UnitUI **)&unaff_r6[1].m_Visible;
    if (pUVar20 != (UnitUI *)0x0) {
      pUVar12 = *(UIImage **)(iVar9 + 0x3c);
    }
    if (pUVar20 == (UnitUI *)0x0 || pUVar12 == (UIImage *)0x0) {
      return;
    }
    unaff_r11 = 0;
    *(undefined4 *)(puVar22 + -0x4c) = 0;
    UIImage::SetTexture(pUVar12,pUVar20,1,module,*(void **)(puVar22 + -0x4c));
    pUVar12 = *(UIImage **)(iVar9 + 0x3c);
    if (pUVar12 != (UIImage *)0x0) {
      pvVar19 = *(void **)(iVar9 + 0x4c);
      *(undefined4 *)(puVar22 + -0x4c) = *(undefined4 *)(iVar9 + 0x58);
      *(undefined4 *)(puVar22 + -0x48) = 0;
      UIImage::set_Rect(pUVar12,value,pvVar19);
      return;
    }
  }
  iVar13 = func_0x00e899f0();
  color.g = (float)extraout_var_08._0_4_;
  color.b = (float)extraout_var_08._4_4_;
  color.a = (float)extraout_var_08._8_4_;
  color.r = extraout_s0_04;
  *(undefined4 *)(puVar22 + -0x50) = 0x2232c7;
  *(undefined1 **)(puVar22 + -0x54) = puVar22 + -0x30;
  *(int *)(puVar22 + -0x58) = module;
  *(int *)(puVar22 + -0x5c) = iVar9;
  pUVar12 = *(UIImage **)(iVar13 + 0x3c);
  if (pUVar12 != (UIImage *)0x0) {
    *(undefined4 *)(puVar22 + -100) = *(undefined4 *)(puVar22 + -0x4c);
    *(undefined4 *)(puVar22 + -0x60) = 0;
    UIImage::SetColor(pUVar12,color,method_00);
    return;
  }
  uVar5 = func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x68) = 0x2232e7;
  *(undefined1 **)(puVar22 + -0x6c) = puVar22 + -0x54;
  *(UINumeric **)(puVar22 + -0x70) = unaff_r6;
  *(int *)(puVar22 + -0x74) = module;
  *(int *)(puVar22 + -0x78) = iVar9;
  *(undefined4 *)(puVar22 + -0x7c) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x80) = unaff_r10;
  *(UINumeric **)(puVar22 + -0x84) = unaff_r8;
  puVar18 = (undefined8 *)((uint)(puVar22 + -0xc4) & 0xfffffff0);
  *puVar18 = unaff_d8;
  puVar18[1] = unaff_d9;
  puVar18[2] = unaff_d10;
  puVar18[3] = unaff_d11;
  puVar18[4] = unaff_d12;
  puVar18[5] = unaff_d13;
  puVar18[6] = unaff_d14;
  puVar18[7] = unaff_d15;
  *(undefined4 *)(puVar18 + -8) = uVar5;
  puVar21 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar18 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar18 + -3) = &UNK_0125b420;
  *(undefined1 **)((int)puVar18 - 0x14) = puVar22 + -0x6c;
  *(undefined8 **)((int)puVar18 - 0xc) = puVar18 + -0x10;
  *(undefined **)(puVar18 + -2) = &UNK_002234fb;
  __Unwind_SjLj_Register((int)puVar18 - 0x34);
  if (puVar21 == (undefined *)0x0) {
    puVar21 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e75c = 1;
  }
  pUVar12 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar18 + -0xb) = 0;
  *(undefined4 *)((int)puVar18 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar18 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar18 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar19 = pRVar6->vUI;
  pUVar12 = (UIImage *)0x0;
  if (pvVar19 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar19 + 0xc) == 0) {
    puVar21 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar18 - 0x3c) = *(undefined4 *)((int)pvVar19 + 0x10);
  if (*(int *)((int)puVar18 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar18 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pUVar12 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
LAB_00223648:
    *(UIImage **)(puVar18 + -6) = pUVar12;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
LAB_0022363e:
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    pUVar12 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pvVar19 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
    if (pvVar19 == (void *)0x0) goto LAB_00223648;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar18 + -0xb,pvVar19);
    iVar9 = 0;
    *(undefined **)((int)puVar18 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar18 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar18 - 0x6c);
      *(int *)(puVar18 + -7) = iVar9;
      pvVar19 = (void *)*puVar14;
      *(undefined4 *)(puVar18 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar18 + -0xb,pvVar19);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar19 = (void *)**(undefined4 **)(puVar18 + -0xe);
      *(undefined4 *)(puVar18 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar18 + -0xb,pvVar19);
      iVar9 = *(int *)(puVar18 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar9 = iVar9 + 1;
      }
    }
    unaff_r8 = (UINumeric *)0x0;
    puVar21 = (undefined *)0x1;
    uVar5 = *(undefined4 *)((int)puVar18 - 0x54);
    uVar1 = *(undefined4 *)(puVar18 + -10);
    uVar2 = *(undefined4 *)((int)puVar18 - 0x4c);
    unaff_r6 = (UINumeric *)0xffffffff;
    *(undefined4 *)(puVar18 + -0xd) = *(undefined4 *)(puVar18 + -0xb);
    *(undefined4 *)((int)puVar18 - 100) = uVar5;
    *(undefined4 *)(puVar18 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar18 - 0x5c) = uVar2;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    iVar9 = func_0x00e91990(uVar5);
    if (iVar9 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar18 + -9,0,uVar5);
      pcVar17 = (code *)**(undefined4 **)((int)puVar18 - 0x44);
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      value_00.m_XMin = (float)(*pcVar17)(*(undefined4 *)(puVar18 + -9));
      value_00.m_YMin = (float)extraout_var_09._0_4_;
      value_00.m_Width = (float)extraout_var_09._4_4_;
      value_00.m_Height = (float)extraout_var_09._8_4_;
      pUVar12 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar20 = *(UnitUI **)((int)puVar18 - 0x3c);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        *(undefined4 *)(puVar18 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar20,8,*(int *)(puVar18 + -7),*(void **)(puVar18 + -0x10));
        puVar21 = PTR_DAT_0127ccd8;
        pUVar12 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
          iVar9 = *(int *)puVar21;
        }
        if (pUVar12 != (UIImage *)0x0) {
          puVar21 = (undefined *)0xffffffff;
          pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x280);
          uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28c);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          *(undefined4 *)(puVar18 + -0x10) = uVar5;
          *(undefined4 *)((int)puVar18 - 0x7c) = 0;
          UIImage::SetColor(pUVar12,(UnityEngine_Color)value_00,pvVar19);
          pUVar16 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar5 = *(undefined4 *)(*(int *)(puVar18 + -8) + 0xd0);
            pvVar19 = *(void **)(*(int *)(puVar18 + -8) + 0xc4);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            *(undefined4 *)(puVar18 + -0x10) = uVar5;
            *(undefined4 *)((int)puVar18 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value_00,pvVar19);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(UINumeric **)(puVar18 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar18 + -6) = puVar21;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  uVar23 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar23 >> 0x20);
  *(short *)(puVar22 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar18 - 0x84) = 0x223671;
  *(undefined1 **)(puVar18 + -0x11) = puVar22 + -0x6c;
  *(undefined **)((int)puVar18 - 0x8c) = puVar21;
  *(UIImage **)(puVar18 + -0x12) = pUVar12;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar23,method_01);
  ((VersusBattleHUD *)uVar23)->stateMgr = method_01;
  return;
}
