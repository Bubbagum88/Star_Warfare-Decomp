// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SoloMenuScript___ctor (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::_ctor(SoloMenuScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141ecc0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141ecc0 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fadeTimer = __this_00;
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SoloMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2607c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ecc4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127eed8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3c3);
    *(int *)PTR_DAT_0127eed8 = iVar1;
    cRam0141ecc4 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}



// void SoloMenuScript__Awake (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::Awake(SoloMenuScript *__this,void *method)

{
  undefined4 uVar1;
  StageChoiseUI *__this_00;
  CustomizeUI *__this_01;
  StoreUI *__this_02;
  MakePackageUI *__this_03;
  PropsStoreUI *__this_04;
  OptionsUI *__this_05;
  LoadingUI *__this_06;
  ExtraUI *__this_07;
  
  if (cRam0141ecc8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar1;
    uVar1 = func_0x00e8e7f8(0x389);
    *(undefined4 *)PTR_DAT_0127ed1c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c4);
    *(undefined4 *)PTR_DAT_0127eef0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b8);
    *(undefined4 *)PTR_DAT_0127ee98 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39b);
    method = PTR_DAT_0127ed84;
    *(undefined4 *)PTR_DAT_0127ed84 = uVar1;
    cRam0141ecc8 = '\x01';
  }
  __this_00 = (StageChoiseUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eedc,method);
  StageChoiseUI::_ctor(__this_00,(UIStateManager *)__this,(void *)0x0);
  __this->stageChoiseUI = __this_00;
  __this_01 = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(__this_01,(UIStateManager *)__this,(void *)0x0);
  __this->customizeUI = __this_01;
  __this_02 = (StoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  __this->storeUI = __this_02;
  __this_03 = (MakePackageUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  MakePackageUI::_ctor(__this_03,(UIStateManager *)__this,(void *)0x0);
  __this->makePackageUI = __this_03;
  __this_04 = (PropsStoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(__this_04,(UIStateManager *)__this,(void *)0x0);
  __this->propsStoreUI = __this_04;
  __this_05 = (OptionsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  OptionsUI::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
  __this->optionsUI = __this_05;
  __this_06 = (LoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  LoadingUI::_ctor(__this_06,(UIStateManager *)__this,(void *)0x0);
  __this->loadingUI = __this_06;
  __this_07 = (ExtraUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  ExtraUI::_ctor(__this_07,(UIStateManager *)__this,(void *)0x0);
  __this->extraUI = __this_07;
  return;
}



// void SoloMenuScript__Start (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2609c4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::Start(SoloMenuScript *__this,void *method)

{
  char cVar1;
  ulonglong uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  int iVar8;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar9;
  UIStateManager *pUVar10;
  Res2DManager *pRVar11;
  UnityEngine_GameObject *__this_02;
  UIManager *pUVar12;
  SoloMenuScript *__this_03;
  void *pvVar13;
  void *method_00;
  uint uVar14;
  void *method_01;
  char *pcVar15;
  byte phase;
  void *pvVar16;
  void *extraout_r2;
  int iVar17;
  UnitUI *pUVar18;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  float fVar19;
  UIImage *pUVar20;
  UnitUI *unaff_r6;
  undefined4 *******pppppppuVar21;
  undefined *unaff_r8;
  UnityEngine_Object *unaff_r10;
  void *unaff_r11;
  void **ppvVar22;
  code *pcVar23;
  undefined4 extraout_s0;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar24;
  UnityEngine_Rect UVar25;
  UnityEngine_Color UVar26;
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  ulonglong uVar28;
  ulonglong uVar29;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_178 [136];
  undefined1 auStackY_f0 [32];
  undefined4 uStackY_d0;
  undefined4 *puStackY_cc;
  UIStateManager *pUStackY_c8;
  UIImage *pUStackY_c4;
  UIImage *pUStackY_c0;
  undefined4 *******pppppppuStackY_bc;
  code *pcStackY_b8;
  void *pvStack_ac;
  undefined4 uStack_a8;
  void *apvStack_a4 [3];
  UnityEngine_Object *pUStack_98;
  void *apvStack_94 [4];
  float fStack_84;
  undefined4 *puStack_80;
  UnityEngine_Object *pUStack_7c;
  void *pvStack_78;
  SoloMenuScript *pSStack_74;
  float fStack_70;
  UnitUI *pUStack_6c;
  undefined4 ******ppppppuStack_68;
  float fStack_64;
  undefined1 auStack_48 [8];
  UnitUI *pUStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  float fStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  
  fVar19 = 3.5618395e-38;
  if (cRam0141eccc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    uVar5 = func_0x00e8f1d0(0x502);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar5;
    cRam0141eccc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
    GameMode::set_TypeOfNetwork(pGVar7,0,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      GameMode::set_ModePlay(pGVar7,0,(void *)0x0);
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 != (GameApp *)0x0) {
        fVar19 = 0.0;
        GameApp::ClearGameWorld(pGVar6,(void *)0x0);
        InitUIManager(__this,method_00);
        unaff_r6 = (UnitUI *)PTR_DAT_0127eed8;
        iVar8 = *(int *)PTR_DAT_0127eed8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          in_q0._0_4_ = func_0x00e97f1c();
          in_q0._4_12_ = extraout_var_01;
          iVar8 = *(int *)unaff_r6;
        }
        __this->LoadingState = **(byte **)(iVar8 + 0x50);
        UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
        unaff_r8 = PTR_DAT_0127cf60;
        __this = (SoloMenuScript *)
                 UnityEngine.GameObject::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
        __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (__this_00 != (UnityEngine_Camera *)0x0) {
          unaff_r6 = (UnitUI *)0x0;
          __this_01 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_00,(void *)0x0);
          uStack_28 = 0;
          pvStack_2c = (void *)0x0;
          pppppuStack_24 = (undefined4 *****)0x0;
          UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z,&pvStack_2c);
          fVar19 = 0.0;
          if (__this_01 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(__this_01,in_q0._0_12_,pvStack_2c);
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)__this,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar4) {
              return;
            }
            unaff_r11 = (void *)0x0;
            pUVar9 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
            unaff_r10 = (UnityEngine_Object *)0x0;
            if (pUVar9 != (UnityEngine_Object *)0x0) {
              if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
                pUVar9 = (UnityEngine_Object *)0x0;
              }
              unaff_r10 = pUVar9;
            }
            uStack_34 = 0;
            pvStack_38 = (void *)0x0;
            fStack_30 = 0.0;
            UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_00,z_00,&pvStack_38);
            UVar24 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
            fVar19 = fStack_30;
            rotation.x = UVar24.w;
            rotation.y = (float)extraout_s4;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5;
            __this = (SoloMenuScript *)
                     UnityEngine.Object::Instantiate
                               ((void *)0x0,unaff_r10,UVar24._0_12_,rotation,pvStack_38);
            unaff_r6 = pUStack_40;
            if (((__this != (SoloMenuScript *)0x0) && (__this->klass == *(void **)PTR_DAT_0127c750))
               && (__this != (SoloMenuScript *)0x0)) {
              UnityEngine.Object::set_name
                        ((UnityEngine_Object *)__this,*(System_String **)unaff_r8,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  pUVar10 = (UIStateManager *)func_0x00e899f0();
  fStack_64 = 3.51709e-39;
  pUVar20 = (UIImage *)0x141ecd0;
  pUStack_7c = unaff_r10;
  pvStack_78 = unaff_r11;
  pSStack_74 = __this;
  fStack_70 = fVar19;
  pUStack_6c = unaff_r6;
  ppppppuStack_68 = (undefined4 ******)(auStack_48 + 0x40);
  if (cRam0141ecd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar5;
    cRam0141ecd0 = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 == (Res2DManager *)0x0) {
LAB_00264e26:
    func_0x00e899f0();
LAB_00264e2a:
    pUVar10->m_UIManager = (UIManager *)pUVar20;
  }
  else {
    Res2DManager::Init(pRVar11,0x16,(void *)0x0);
    __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    if (__this_02 == (UnityEngine_GameObject *)0x0) goto LAB_00264e26;
    pUVar20 = (UIImage *)0x0;
    pUVar12 = (UIManager *)
              UnityEngine.GameObject::AddComponent
                        (__this_02,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar12 == (UIManager *)0x0) goto LAB_00264e2a;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar12->klass + 0xa8);
    pUVar18 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar18) ||
       (*(int *)(*(int *)((int)pUVar12->klass + 0x58) + (int)pUVar18 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_00264e2a;
    pUVar10->m_UIManager = pUVar12;
    if (pUVar12 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar12,0x18,1,false,(void *)0x0);
      if (pUVar10->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar10->m_UIManager,pUVar10,(void *)0x0);
        pUVar12 = UIStateManager::GetPopup(pUVar10,(void *)0x0);
        pUVar10->m_UIPopupManager = pUVar12;
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          pUVar20 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && pUVar20 != (UIImage *)0x0) {
          if ((void *)pUVar20->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = (UnitUI *)pUVar20[1].m_ClipRect.m_Width;
          pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          unaff_r11 = (void *)0x0;
          UIImage::_ctor(pUVar20,(void *)0x0);
          if (pUVar20 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar20,unaff_r6,0,0,(void *)0x0);
            UVar25 = UIImage::GetObjectRect((UIImage *)apvStack_94,pUVar20);
            UIImage::set_Rect(pUVar20,UVar25,apvStack_94[0]);
            UVar26 = UnityEngine.Color::get_black(apvStack_a4,(void *)0x0);
            UIImage::SetColor(pUVar20,UVar26,apvStack_a4[0]);
            unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar27._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_a8 = 0;
            auVar27._8_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pvStack_ac = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar27._0_8_,(float)auVar27._8_8_,(float)((ulonglong)auVar27._8_8_ >> 0x20),
                       &pvStack_ac);
            UIImage::SetSize(pUVar20,auVar27._0_8_,pvStack_ac);
            unaff_r10 = pUStack_98;
            if (pUVar10->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_84,6);
              (*(code *)*puStack_80)(fStack_84,pUVar20);
              return;
            }
          }
        }
      }
      goto LAB_00264e26;
    }
  }
  uVar28 = func_0x00e899f0();
  uVar14 = (uint)(uVar28 >> 0x20);
  __this_03 = (SoloMenuScript *)uVar28;
  pcStackY_b8 = FrInit + 1;
  ppvVar22 = (void **)&uStackY_d0;
  pvVar16 = extraout_r3;
  pUStackY_c8 = pUVar10;
  pUStackY_c4 = pUVar20;
  pUStackY_c0 = (UIImage *)unaff_r6;
  pppppppuStackY_bc = &ppppppuStack_68;
  if (cRam0141ecd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ecd4 = '\x01';
    pvVar16 = extraout_r3_00;
  }
  if (uVar28 < 0x600000000) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[uVar14] * 2) {
    case (undefined *)0x264eb0:
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(pRVar11,0xe,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar11,0x13,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar11,3,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar11,7,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar11,8,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar11,0x11,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar11,0x15,(void *)0x0);
      uVar2 = CONCAT44(pUStackY_c4,pUStackY_c8);
      uVar29 = uVar28 & 0xffffffff;
      pvVar16 = (void *)0x64;
      ppvVar22 = apvStack_a4 + -4;
      pUVar20 = pUStackY_c0;
      pppppppuVar21 = pppppppuStackY_bc;
      pcVar23 = pcStackY_b8;
SoloMenuScript_StartLoading:
      pUVar18 = (UnitUI *)(uVar29 >> 0x20);
      ppvVar22[-1] = pcVar23;
      ppvVar22[-2] = pppppppuVar21;
      ppvVar22[-3] = pUVar20;
      *(ulonglong *)(ppvVar22 + -5) = uVar2;
      ppvVar22[-6] = unaff_r8;
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar11,(byte)(uVar29 >> 0x20),(int)pvVar16,(void *)0x0);
        ppvVar22[-8] = (void *)0x0;
        ppvVar22[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar29,1,false,true,*(bool *)(ppvVar22 + -8),ppvVar22[-7]);
        return;
      }
      pvVar13 = (void *)func_0x00e899f0();
      ppvVar22[-9] = FrFreeGotoShop + 1;
      ppvVar22[-10] = ppvVar22 + -2;
      ppvVar22[-0xb] = pUVar18;
      ppvVar22[-0xc] = pvVar16;
      ppvVar22[-0xd] = (UIStateManager *)uVar29;
      ppvVar22[-0xe] = unaff_r11;
      ppvVar22[-0xf] = unaff_r10;
      pUVar20 = (UIImage *)0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar5 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
        uVar5 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
        cRam0141ece0 = '\x01';
      }
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,3,true,(void *)0x0);
        if (*(UIManager **)((int)pvVar13 + 0x24) != (UIManager *)0x0) {
          UIManager::Destory(*(UIManager **)((int)pvVar13 + 0x24),(void *)0x0);
          if (*(UIManager **)((int)pvVar13 + 0x24) != (UIManager *)0x0) {
            UIManager::RemoveAll(*(UIManager **)((int)pvVar13 + 0x24),(void *)0x0);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)((int)pvVar13 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              if (*(UIManager **)((int)pvVar13 + 0x28) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar13 + 0x28),(void *)0x0);
                if (*(UIManager **)((int)pvVar13 + 0x28) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar13 + 0x28),(void *)0x0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                pUVar20 = pRVar11->vUI;
              }
              if (pRVar11 != (Res2DManager *)0x0 && pUVar20 != (UIImage *)0x0) {
                if ((uint)pUVar20->m_Id < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar18 = (UnitUI *)pUVar20[1].m_ClipRect.m_Width;
                pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(pUVar20,(void *)0x0);
                if (pUVar20 != (UIImage *)0x0) {
                  ppvVar22[-0x1d] = (void *)0x0;
                  UIImage::AddObject(pUVar20,pUVar18,0,0,ppvVar22[-0x1d]);
                  UVar25 = UIImage::GetObjectRect((UIImage *)(ppvVar22 + -0x15),pUVar20);
                  ppvVar22[-0x1d] = ppvVar22[-0x12];
                  ppvVar22[-0x1c] = (void *)0x0;
                  UIImage::set_Rect(pUVar20,UVar25,ppvVar22[-0x15]);
                  UVar26 = UnityEngine.Color::get_black(ppvVar22 + -0x19,(void *)0x0);
                  ppvVar22[-0x1d] = ppvVar22[-0x16];
                  ppvVar22[-0x1c] = (void *)0x0;
                  UIImage::SetColor(pUVar20,UVar26,ppvVar22[-0x19]);
                  pUVar18 = (UnitUI *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    UVar26.r = (float)func_0x00e97f1c();
                    UVar26.g = (float)extraout_var_02._0_4_;
                    UVar26.b = (float)extraout_var_02._4_4_;
                    UVar26.a = (float)extraout_var_02._8_4_;
                  }
                  ppvVar22[-0x1a] = (void *)0x0;
                  ppvVar22[-0x1b] = (void *)0x0;
                  UnityEngine.Vector2::_ctor(UVar26._0_8_,UVar26.b,UVar26.a,ppvVar22 + -0x1b);
                  UIImage::SetSize(pUVar20,UVar26._0_8_,ppvVar22[-0x1b]);
                  if (*(int *)((int)pvVar13 + 0x24) != 0) {
                    func_0x00e97d5c(ppvVar22 + -0x11,6);
                    (**(code **)ppvVar22[-0x10])(ppvVar22[-0x11],pUVar20);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar28 = func_0x00e899f0();
      uVar14 = (uint)(uVar28 >> 0x20);
      iVar8 = (int)uVar28;
      ppvVar22[-0x1e] = (void *)0x2651f3;
      ppvVar22[-0x1f] = ppvVar22 + -10;
      if (uVar28 < 0x600000000) {
LAB_0026521e:
        iVar8 = (int)uVar28;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar28 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar8 + 0x4c) != 0) goto code_r0x00265250;
          iVar8 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar8 + 0x40) == 0) {
          iVar8 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar8 + 0x44) == 0) {
            iVar8 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar14 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar14) {
        case 8:
          if (*(int *)(iVar8 + 0x48) == 0) {
            uVar28 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar8 + 0x50) == 0) {
            iVar8 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar8 + 0x34) == 0) {
            uVar28 = func_0x00e899f0();
            uVar14 = (uint)(uVar28 >> 0x20);
            pUVar10 = (UIStateManager *)uVar28;
            ppvVar22[-0x22] = FrUpdate + 1;
            ppvVar22[-0x23] = ppvVar22 + -0x1f;
            ppvVar22[-0x24] = pUVar18;
            ppvVar22[-0x25] = pUVar20;
            ppvVar22[-0x26] = pvVar13;
            if (cRam0141ecd8 == '\0') {
              uVar5 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar28) {
              if ((uVar14 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar14) {
              case 8:
                if (pUVar10[1].nPhaseNext == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (pUVar10[1].nPhaseCurrent == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                iVar8._0_1_ = pUVar10[1].bIgnorePrevious;
                iVar8._1_1_ = pUVar10[1].bChangePhase;
                iVar8._2_2_ = *(undefined2 *)&pUVar10[1].field_0x22;
                if (iVar8 == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (pUVar10[1].monitor == (void *)0x0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c(ppvVar22 + -0x28,7);
              (**(code **)ppvVar22[-0x27])(ppvVar22[-0x28]);
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar14 * 4) {
            case (undefined *)0x2652ea:
              iVar8 = 0xd;
              ppvVar22[-0x2a] = (void *)0x0;
              bVar4 = false;
              ppvVar22[-0x29] = (void *)0x0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase
                        (pUVar10,iVar8,bVar4,false,*(bool *)(ppvVar22 + -0x2a),ppvVar22[-0x29]);
              return;
            case (undefined *)0x2652ee:
              iVar17._0_1_ = pUVar10[1].bPhaseInit;
              iVar17._1_1_ = pUVar10[1].bSkipPhase;
              iVar17._2_1_ = pUVar10[1].bSkipInit;
              iVar17._3_1_ = pUVar10[1].bSkipClose;
              if (iVar17 != 0) {
                func_0x00e97d5c(ppvVar22 + -0x28,7);
                (**(code **)ppvVar22[-0x27])(ppvVar22[-0x28]);
                iVar8 = UIStateManager::FrGetPreviousPhase(pUVar10,(void *)0x0);
                puVar3 = PTR_DAT_0127eed8;
                if (iVar8 != 0) {
                  return;
                }
                cVar1 = *(char *)&pUVar10[1].m_UIPopupManager;
                iVar8 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar3;
                }
                pcVar15 = *(char **)(iVar8 + 0x50);
                if (cVar1 == *pcVar15) {
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    bVar4 = Res2DManager::LoadResPro(pRVar11,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar8 = *(int *)puVar3;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar3;
                    }
                    *(undefined1 *)&pUVar10[1].m_UIPopupManager =
                         *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)&pUVar10[1].m_UIPopupManager;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar15 = *(char **)(*(int *)puVar3 + 0x50);
                  }
                  if (cVar1 != pcVar15[1]) {
                    return;
                  }
                  if (*(LoadingUI **)&pUVar10[1].bPhaseInit != (LoadingUI *)0x0) {
                    bVar4 = LoadingUI::FadeOutComplete
                                      (*(LoadingUI **)&pUVar10[1].bPhaseInit,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar8 = UIStateManager::FrGetPreviousPhase(pUVar10,(void *)0x0);
                    ppvVar22[-0x2a] = (void *)0x0;
                    ppvVar22[-0x29] = (void *)0x0;
                    bVar4 = true;
                    goto code_r0x0026530e;
                  }
                }
              }
              break;
            case (undefined *)0x2652f2:
              return;
            case (undefined *)0x2652f6:
              return;
            case (undefined *)0x2652fa:
              return;
            case (undefined *)0x2652fe:
              if (pUVar10[1].nPhasePrevious == 0) {
                func_0x00e899f0();
                goto code_r0x002653a6;
              }
              goto code_r0x002653bc;
            }
code_r0x00265414:
            func_0x00e899f0();
code_r0x00265418:
            func_0x00e899f0();
            return;
          }
        }
      }
code_r0x00265250:
      func_0x00e97d5c(ppvVar22 + -0x21,6);
      (**(code **)ppvVar22[-0x20])(ppvVar22[-0x21]);
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (__this_03->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        pvVar16 = extraout_r3_02;
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      pvVar13 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
        pvVar13 = (void *)func_0x00e97f1c();
        pvVar16 = extraout_r3_03;
      }
      phase = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(pvVar13,1,phase,pvVar16);
      FrFreeGotoShop(__this_03,method_01);
      uVar5 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_c0 = pUStackY_c4;
      pUStackY_c4 = (UIImage *)pUStackY_c8;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar5,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      pvVar13 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
        pvVar13 = (void *)func_0x00e97f1c();
        pvVar16 = extraout_r3_04;
      }
      phase = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (__this_03->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((uVar14 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar14) {
    case 8:
      if (__this_03->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        pvVar16 = extraout_r3_01;
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (__this_03->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (__this_03->extraUI == (ExtraUI *)0x0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (__this_03->stageChoiseUI == (StageChoiseUI *)0x0) {
        uVar29 = func_0x00e899f0();
        pvVar16 = extraout_r2;
        pUVar20 = (UIImage *)(UnitUI *)0x141ecd4;
        pppppppuVar21 = &pppppppuStackY_bc;
        pcVar23 = (code *)&UNK_0026500b;
        uVar2 = uVar28;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStackY_d0,5);
  (*(code *)*puStackY_cc)(uStackY_d0);
LAB_00265002:
  return;
}



// void SoloMenuScript__InitUIManager (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260c38

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::InitUIManager(SoloMenuScript *__this,void *method)

{
  char cVar1;
  ulonglong uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar7;
  int iVar8;
  SoloMenuScript *__this_01;
  void *pvVar9;
  UIStateManager *__this_02;
  uint uVar10;
  void *method_00;
  char *pcVar11;
  byte phase;
  void *pvVar12;
  void *extraout_r2;
  int iVar13;
  UnitUI *pUVar14;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  UIImage *pUVar15;
  UnitUI *unaff_r6;
  undefined4 *******pppppppuVar16;
  undefined4 unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  void **ppvVar17;
  code *pcVar18;
  UnityEngine_Rect UVar19;
  UnityEngine_Color UVar20;
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auStackY_118 [136];
  undefined1 auStackY_90 [32];
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  SoloMenuScript *pSStackY_68;
  SoloMenuScript *pSStackY_64;
  UIImage *pUStackY_60;
  undefined4 *******pppppppuStackY_5c;
  code *pcStackY_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  void *pvStack_38;
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 ******ppppppuStack_20;
  
  pUVar15 = (UIImage *)0x141ecd0;
  if (cRam0141ecd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar5;
    cRam0141ecd0 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) {
LAB_00264e26:
    func_0x00e899f0();
LAB_00264e2a:
    __this->m_UIManager = (UIManager *)pUVar15;
  }
  else {
    Res2DManager::Init(pRVar6,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_00264e26;
    pUVar15 = (UIImage *)0x0;
    pUVar7 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar7 == (UIManager *)0x0) goto LAB_00264e2a;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar7->klass + 0xa8);
    pUVar14 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar14) ||
       (*(int *)(*(int *)((int)pUVar7->klass + 0x58) + (int)pUVar14 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_00264e2a;
    __this->m_UIManager = pUVar7;
    if (pUVar7 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar7,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar7 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar7;
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          pUVar15 = pRVar6->vUI;
        }
        if (pRVar6 != (Res2DManager *)0x0 && pUVar15 != (UIImage *)0x0) {
          if ((void *)pUVar15->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = (UnitUI *)pUVar15[1].m_ClipRect.m_Width;
          pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          unaff_r11 = (void *)0x0;
          UIImage::_ctor(pUVar15,(void *)0x0);
          if (pUVar15 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar15,unaff_r6,0,0,(void *)0x0);
            UVar19 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar15);
            UIImage::set_Rect(pUVar15,UVar19,apvStack_34[0]);
            UVar20 = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
            UIImage::SetColor(pUVar15,UVar20,apvStack_44[0]);
            unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar21._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_48 = 0;
            auVar21._8_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pvStack_4c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar21._0_8_,(float)auVar21._8_8_,(float)((ulonglong)auVar21._8_8_ >> 0x20),
                       &pvStack_4c);
            UIImage::SetSize(pUVar15,auVar21._0_8_,pvStack_4c);
            unaff_r10 = pvStack_38;
            if (__this->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_24,6);
              (*(code *)*ppppppuStack_20)(fStack_24,pUVar15);
              return;
            }
          }
        }
      }
      goto LAB_00264e26;
    }
  }
  uVar22 = func_0x00e899f0();
  uVar10 = (uint)(uVar22 >> 0x20);
  __this_01 = (SoloMenuScript *)uVar22;
  pcStackY_58 = FrInit + 1;
  ppvVar17 = (void **)&uStackY_70;
  pvVar12 = extraout_r3;
  pSStackY_68 = __this;
  pSStackY_64 = (SoloMenuScript *)pUVar15;
  pUStackY_60 = (UIImage *)unaff_r6;
  pppppppuStackY_5c = apvStack_34 + 0xb;
  if (cRam0141ecd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ecd4 = '\x01';
    pvVar12 = extraout_r3_00;
  }
  if (uVar22 < 0x600000000) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[uVar10] * 2) {
    case (undefined *)0x264eb0:
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(pRVar6,0xe,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,0x13,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,3,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,7,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,8,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,0x11,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,0x15,(void *)0x0);
      uVar2 = CONCAT44(pSStackY_64,pSStackY_68);
      uVar23 = uVar22 & 0xffffffff;
      pvVar12 = (void *)0x64;
      ppvVar17 = apvStack_44 + -4;
      pUVar15 = pUStackY_60;
      pppppppuVar16 = pppppppuStackY_5c;
      pcVar18 = pcStackY_58;
SoloMenuScript_StartLoading:
      pUVar14 = (UnitUI *)(uVar23 >> 0x20);
      ppvVar17[-1] = pcVar18;
      ppvVar17[-2] = pppppppuVar16;
      ppvVar17[-3] = pUVar15;
      *(ulonglong *)(ppvVar17 + -5) = uVar2;
      ppvVar17[-6] = (void *)unaff_r8;
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar6,(byte)(uVar23 >> 0x20),(int)pvVar12,(void *)0x0);
        ppvVar17[-8] = (void *)0x0;
        ppvVar17[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar23,1,false,true,*(bool *)(ppvVar17 + -8),ppvVar17[-7]);
        return;
      }
      pvVar9 = (void *)func_0x00e899f0();
      ppvVar17[-9] = FrFreeGotoShop + 1;
      ppvVar17[-10] = ppvVar17 + -2;
      ppvVar17[-0xb] = pUVar14;
      ppvVar17[-0xc] = pvVar12;
      ppvVar17[-0xd] = (UIStateManager *)uVar23;
      ppvVar17[-0xe] = unaff_r11;
      ppvVar17[-0xf] = unaff_r10;
      pUVar15 = (UIImage *)0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar5 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
        uVar5 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
        cRam0141ece0 = '\x01';
      }
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar6,3,true,(void *)0x0);
        if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
          UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
          if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
            UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)((int)pvVar9 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar6 != (Res2DManager *)0x0) {
                pUVar15 = pRVar6->vUI;
              }
              if (pRVar6 != (Res2DManager *)0x0 && pUVar15 != (UIImage *)0x0) {
                if ((uint)pUVar15->m_Id < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar14 = (UnitUI *)pUVar15[1].m_ClipRect.m_Width;
                pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(pUVar15,(void *)0x0);
                if (pUVar15 != (UIImage *)0x0) {
                  ppvVar17[-0x1d] = (void *)0x0;
                  UIImage::AddObject(pUVar15,pUVar14,0,0,ppvVar17[-0x1d]);
                  UVar19 = UIImage::GetObjectRect((UIImage *)(ppvVar17 + -0x15),pUVar15);
                  ppvVar17[-0x1d] = ppvVar17[-0x12];
                  ppvVar17[-0x1c] = (void *)0x0;
                  UIImage::set_Rect(pUVar15,UVar19,ppvVar17[-0x15]);
                  UVar20 = UnityEngine.Color::get_black(ppvVar17 + -0x19,(void *)0x0);
                  ppvVar17[-0x1d] = ppvVar17[-0x16];
                  ppvVar17[-0x1c] = (void *)0x0;
                  UIImage::SetColor(pUVar15,UVar20,ppvVar17[-0x19]);
                  pUVar14 = (UnitUI *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    UVar20.r = (float)func_0x00e97f1c();
                    UVar20.g = (float)extraout_var._0_4_;
                    UVar20.b = (float)extraout_var._4_4_;
                    UVar20.a = (float)extraout_var._8_4_;
                  }
                  ppvVar17[-0x1a] = (void *)0x0;
                  ppvVar17[-0x1b] = (void *)0x0;
                  UnityEngine.Vector2::_ctor(UVar20._0_8_,UVar20.b,UVar20.a,ppvVar17 + -0x1b);
                  UIImage::SetSize(pUVar15,UVar20._0_8_,ppvVar17[-0x1b]);
                  if (*(int *)((int)pvVar9 + 0x24) != 0) {
                    func_0x00e97d5c(ppvVar17 + -0x11,6);
                    (**(code **)ppvVar17[-0x10])(ppvVar17[-0x11],pUVar15);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar22 = func_0x00e899f0();
      uVar10 = (uint)(uVar22 >> 0x20);
      iVar8 = (int)uVar22;
      ppvVar17[-0x1e] = (void *)0x2651f3;
      ppvVar17[-0x1f] = ppvVar17 + -10;
      if (uVar22 < 0x600000000) {
LAB_0026521e:
        iVar8 = (int)uVar22;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar22 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar8 + 0x4c) != 0) goto code_r0x00265250;
          iVar8 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar8 + 0x40) == 0) {
          iVar8 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar8 + 0x44) == 0) {
            iVar8 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar10 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar10) {
        case 8:
          if (*(int *)(iVar8 + 0x48) == 0) {
            uVar22 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar8 + 0x50) == 0) {
            iVar8 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar8 + 0x34) == 0) {
            uVar22 = func_0x00e899f0();
            uVar10 = (uint)(uVar22 >> 0x20);
            __this_02 = (UIStateManager *)uVar22;
            ppvVar17[-0x22] = FrUpdate + 1;
            ppvVar17[-0x23] = ppvVar17 + -0x1f;
            ppvVar17[-0x24] = pUVar14;
            ppvVar17[-0x25] = pUVar15;
            ppvVar17[-0x26] = pvVar9;
            if (cRam0141ecd8 == '\0') {
              uVar5 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar22) {
              if ((uVar10 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar10) {
              case 8:
                if (__this_02[1].nPhaseNext == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (__this_02[1].nPhaseCurrent == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                iVar8._0_1_ = __this_02[1].bIgnorePrevious;
                iVar8._1_1_ = __this_02[1].bChangePhase;
                iVar8._2_2_ = *(undefined2 *)&__this_02[1].field_0x22;
                if (iVar8 == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (__this_02[1].monitor == (void *)0x0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c(ppvVar17 + -0x28,7);
              (**(code **)ppvVar17[-0x27])(ppvVar17[-0x28]);
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar10 * 4) {
            case (undefined *)0x2652ea:
              iVar8 = 0xd;
              ppvVar17[-0x2a] = (void *)0x0;
              bVar4 = false;
              ppvVar17[-0x29] = (void *)0x0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase
                        (__this_02,iVar8,bVar4,false,*(bool *)(ppvVar17 + -0x2a),ppvVar17[-0x29]);
              return;
            case (undefined *)0x2652ee:
              iVar13._0_1_ = __this_02[1].bPhaseInit;
              iVar13._1_1_ = __this_02[1].bSkipPhase;
              iVar13._2_1_ = __this_02[1].bSkipInit;
              iVar13._3_1_ = __this_02[1].bSkipClose;
              if (iVar13 != 0) {
                func_0x00e97d5c(ppvVar17 + -0x28,7);
                (**(code **)ppvVar17[-0x27])(ppvVar17[-0x28]);
                iVar8 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                puVar3 = PTR_DAT_0127eed8;
                if (iVar8 != 0) {
                  return;
                }
                cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                iVar8 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar3;
                }
                pcVar11 = *(char **)(iVar8 + 0x50);
                if (cVar1 == *pcVar11) {
                  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar6 != (Res2DManager *)0x0) {
                    bVar4 = Res2DManager::LoadResPro(pRVar6,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar8 = *(int *)puVar3;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar3;
                    }
                    *(undefined1 *)&__this_02[1].m_UIPopupManager =
                         *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar11 = *(char **)(*(int *)puVar3 + 0x50);
                  }
                  if (cVar1 != pcVar11[1]) {
                    return;
                  }
                  if (*(LoadingUI **)&__this_02[1].bPhaseInit != (LoadingUI *)0x0) {
                    bVar4 = LoadingUI::FadeOutComplete
                                      (*(LoadingUI **)&__this_02[1].bPhaseInit,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar8 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                    ppvVar17[-0x2a] = (void *)0x0;
                    ppvVar17[-0x29] = (void *)0x0;
                    bVar4 = true;
                    goto code_r0x0026530e;
                  }
                }
              }
              break;
            case (undefined *)0x2652f2:
              return;
            case (undefined *)0x2652f6:
              return;
            case (undefined *)0x2652fa:
              return;
            case (undefined *)0x2652fe:
              if (__this_02[1].nPhasePrevious == 0) {
                func_0x00e899f0();
                goto code_r0x002653a6;
              }
              goto code_r0x002653bc;
            }
code_r0x00265414:
            func_0x00e899f0();
code_r0x00265418:
            func_0x00e899f0();
            return;
          }
        }
      }
code_r0x00265250:
      func_0x00e97d5c(ppvVar17 + -0x21,6);
      (**(code **)ppvVar17[-0x20])(ppvVar17[-0x21]);
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (__this_01->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        pvVar12 = extraout_r3_02;
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      pvVar9 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
        pvVar9 = (void *)func_0x00e97f1c();
        pvVar12 = extraout_r3_03;
      }
      phase = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(pvVar9,1,phase,pvVar12);
      FrFreeGotoShop(__this_01,method_00);
      uVar5 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_60 = (UIImage *)pSStackY_64;
      pSStackY_64 = pSStackY_68;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar5,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      pvVar9 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
        pvVar9 = (void *)func_0x00e97f1c();
        pvVar12 = extraout_r3_04;
      }
      phase = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (__this_01->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar10) {
    case 8:
      if (__this_01->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        pvVar12 = extraout_r3_01;
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (__this_01->extraUI == (ExtraUI *)0x0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (__this_01->stageChoiseUI == (StageChoiseUI *)0x0) {
        uVar23 = func_0x00e899f0();
        pvVar12 = extraout_r2;
        pUVar15 = (UIImage *)(UnitUI *)0x141ecd4;
        pppppppuVar16 = &pppppppuStackY_5c;
        pcVar18 = (code *)&UNK_0026500b;
        uVar2 = uVar22;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStackY_70,5);
  (*(code *)*puStackY_6c)(uStackY_70);
LAB_00265002:
  return;
}



// void SoloMenuScript__FrInit (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x260e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrInit(SoloMenuScript *__this,int phase,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *__this_00;
  SoloMenuScript *__this_01;
  Res2DManager *pRVar5;
  int iVar6;
  UIStateManager *__this_02;
  void *method_00;
  uint uVar7;
  char *pcVar8;
  byte phase_00;
  int iVar9;
  int extraout_r2;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  SoloMenuScript *unaff_r4;
  int unaff_r5;
  UIImage *__this_03;
  undefined4 unaff_r6;
  UnitUI *ui;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined *unaff_lr;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 auStack_c4 [136];
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ecd4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141ecd4 = '\x01';
    in_r3 = extraout_r3;
  }
  if ((uint)phase < 6) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[phase] * 2) {
    case (undefined *)0x264eb0:
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(pRVar5,0xe,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,3,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,7,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,8,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,0x15,(void *)0x0);
      ui = (UnitUI *)0x0;
      iVar9 = 100;
      __this_01 = __this;
SoloMenuScript_StartLoading:
      *(undefined **)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
      *(SoloMenuScript **)((int)register0x00000054 + -0x14) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar5,(byte)ui,iVar9,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)__this_01,1,false,true,
                   *(bool *)((int)register0x00000054 + -0x20),
                   *(void **)((int)register0x00000054 + -0x1c));
        return;
      }
      iVar6 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x265055;
      *(undefined1 **)((int)register0x00000054 + -0x28) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(UnitUI **)((int)register0x00000054 + -0x2c) = ui;
      *(int *)((int)register0x00000054 + -0x30) = iVar9;
      *(SoloMenuScript **)((int)register0x00000054 + -0x34) = __this_01;
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
      __this_03 = (UIImage *)0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141ece0 = '\x01';
      }
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar5,3,true,(void *)0x0);
        if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
          UIManager::Destory(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
          if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
            UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar5 != (Res2DManager *)0x0) {
                __this_03 = pRVar5->vUI;
              }
              if (pRVar5 != (Res2DManager *)0x0 && __this_03 != (UIImage *)0x0) {
                if ((uint)__this_03->m_Id < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ui = (UnitUI *)__this_03[1].m_ClipRect.m_Width;
                __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(__this_03,(void *)0x0);
                if (__this_03 != (UIImage *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
                  UIImage::AddObject(__this_03,ui,0,0,*(void **)((int)register0x00000054 + -0x74));
                  value = UIImage::GetObjectRect
                                    ((UIImage *)((int)register0x00000054 + -0x54),__this_03);
                  *(undefined4 *)((int)register0x00000054 + -0x74) =
                       *(undefined4 *)((int)register0x00000054 + -0x48);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                  UIImage::set_Rect(__this_03,value,*(void **)((int)register0x00000054 + -0x54));
                  color = UnityEngine.Color::get_black
                                    ((undefined1 *)((int)register0x00000054 + -100),(void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x74) =
                       *(undefined4 *)((int)register0x00000054 + -0x58);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                  UIImage::SetColor(__this_03,color,*(void **)((int)register0x00000054 + -100));
                  ui = (UnitUI *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    color.r = (float)func_0x00e97f1c();
                    color.g = (float)extraout_var._0_4_;
                    color.b = (float)extraout_var._4_4_;
                    color.a = (float)extraout_var._8_4_;
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
                  UnityEngine.Vector2::_ctor
                            (color._0_8_,color.b,color.a,
                             (undefined1 *)((int)register0x00000054 + -0x6c));
                  UIImage::SetSize(__this_03,color._0_8_,*(void **)((int)register0x00000054 + -0x6c)
                                  );
                  if (*(int *)(iVar6 + 0x24) != 0) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),6);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                              (*(undefined4 *)((int)register0x00000054 + -0x44),__this_03);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      uVar7 = (uint)(uVar11 >> 0x20);
      iVar9 = (int)uVar11;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x2651f3;
      *(int *)((int)register0x00000054 + -0x7c) = (int)((int)register0x00000054 + -0x28);
      if (uVar11 < 0x600000000) {
LAB_0026521e:
        iVar9 = (int)uVar11;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar11 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar9 + 0x4c) != 0) goto code_r0x00265250;
          iVar9 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar9 + 0x40) == 0) {
          iVar9 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar9 + 0x44) == 0) {
            iVar9 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar7 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar7) {
        case 8:
          if (*(int *)(iVar9 + 0x48) == 0) {
            uVar11 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar9 + 0x50) == 0) {
            iVar9 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar9 + 0x34) == 0) {
            uVar11 = func_0x00e899f0();
            uVar7 = (uint)(uVar11 >> 0x20);
            __this_02 = (UIStateManager *)uVar11;
            *(undefined4 *)((int)register0x00000054 + -0x88) = 0x265269;
            *(int **)((int)register0x00000054 + -0x8c) = (int *)((int)register0x00000054 + -0x7c);
            *(UnitUI **)((int)register0x00000054 + -0x90) = ui;
            *(UIImage **)((int)register0x00000054 + -0x94) = __this_03;
            *(int *)((int)register0x00000054 + -0x98) = iVar6;
            if (cRam0141ecd8 == '\0') {
              uVar4 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar11) {
              if ((uVar7 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar7) {
              case 8:
                if (__this_02[1].nPhaseNext == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (__this_02[1].nPhaseCurrent == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                iVar9._0_1_ = __this_02[1].bIgnorePrevious;
                iVar9._1_1_ = __this_02[1].bChangePhase;
                iVar9._2_2_ = *(undefined2 *)&__this_02[1].field_0x22;
                if (iVar9 == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (__this_02[1].monitor == (void *)0x0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                        (*(undefined4 *)((int)register0x00000054 + -0xa0));
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar7 * 4) {
            case (undefined *)0x2652ea:
              iVar9 = 0xd;
              *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
              bVar3 = false;
              *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase
                        (__this_02,iVar9,bVar3,false,*(bool *)((int)register0x00000054 + -0xa8),
                         *(void **)((int)register0x00000054 + -0xa4));
              return;
            case (undefined *)0x2652ee:
              iVar6._0_1_ = __this_02[1].bPhaseInit;
              iVar6._1_1_ = __this_02[1].bSkipPhase;
              iVar6._2_1_ = __this_02[1].bSkipInit;
              iVar6._3_1_ = __this_02[1].bSkipClose;
              if (iVar6 != 0) {
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                          (*(undefined4 *)((int)register0x00000054 + -0xa0));
                iVar9 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                puVar2 = PTR_DAT_0127eed8;
                if (iVar9 != 0) {
                  return;
                }
                cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                iVar9 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                pcVar8 = *(char **)(iVar9 + 0x50);
                if (cVar1 == *pcVar8) {
                  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar5 != (Res2DManager *)0x0) {
                    bVar3 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
                    if (!bVar3) {
                      return;
                    }
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar2;
                    }
                    *(undefined1 *)&__this_02[1].m_UIPopupManager =
                         *(undefined1 *)(*(int *)(iVar9 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar8 = *(char **)(*(int *)puVar2 + 0x50);
                  }
                  if (cVar1 != pcVar8[1]) {
                    return;
                  }
                  if (*(LoadingUI **)&__this_02[1].bPhaseInit != (LoadingUI *)0x0) {
                    bVar3 = LoadingUI::FadeOutComplete
                                      (*(LoadingUI **)&__this_02[1].bPhaseInit,(void *)0x0);
                    if (!bVar3) {
                      return;
                    }
                    iVar9 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    bVar3 = true;
                    goto code_r0x0026530e;
                  }
                }
              }
              break;
            case (undefined *)0x2652f2:
              return;
            case (undefined *)0x2652f6:
              return;
            case (undefined *)0x2652fa:
              return;
            case (undefined *)0x2652fe:
              if (__this_02[1].nPhasePrevious == 0) {
                func_0x00e899f0();
                goto code_r0x002653a6;
              }
              goto code_r0x002653bc;
            }
code_r0x00265414:
            func_0x00e899f0();
code_r0x00265418:
            func_0x00e899f0();
            return;
          }
        }
      }
code_r0x00265250:
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x84),6);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x80))
                (*(undefined4 *)((int)register0x00000054 + -0x84));
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (__this->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        in_r3 = extraout_r3_01;
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      __this_00 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00e97f1c();
        in_r3 = extraout_r3_02;
      }
      phase_00 = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(__this_00,1,phase_00,in_r3);
      FrFreeGotoShop(__this,method_00);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar4,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      __this_00 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00e97f1c();
        in_r3 = extraout_r3_03;
      }
      phase_00 = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (__this->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        in_r3 = extraout_r3_00;
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (__this->extraUI == (ExtraUI *)0x0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (__this->stageChoiseUI == (StageChoiseUI *)0x0) {
        unaff_lr = &UNK_0026500b;
        uVar10 = func_0x00e899f0();
        ui = (UnitUI *)((ulonglong)uVar10 >> 0x20);
        __this_01 = (SoloMenuScript *)uVar10;
        iVar9 = extraout_r2;
        unaff_r4 = __this;
        unaff_r5 = phase;
        unaff_r6 = 0x141ecd4;
        unaff_r7 = auStack_3c + 0x34;
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStack_1c,5);
  (*(code *)*uStack_18)(uStack_1c);
LAB_00265002:
  return;
}



// void SoloMenuScript__StartLoading (SoloMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26100c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::StartLoading(SoloMenuScript *__this,byte mode,int nMax,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  Res2DManager *pRVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  UIStateManager *__this_00;
  uint uVar8;
  char *pcVar9;
  UIImage *__this_01;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar10;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  UIImage *pUStack_94;
  UnitUI *pUStack_90;
  void ****ppppvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  void ***pppvStack_7c;
  undefined4 uStack_78;
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  void **ppvStack_28;
  float fStack_24;
  
  ui = (UnitUI *)(uint)mode;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar4,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  iVar5 = func_0x00e899f0();
  fStack_24 = 3.518567e-39;
  __this_01 = (UIImage *)0x141ece0;
  ppvStack_28 = apvStack_54 + 0x13;
  if (cRam0141ece0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ece0 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar4,3,true,(void *)0x0);
    if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
      UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
      if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
        UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
            UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
            if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
              UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
              goto LAB_002650fe;
            }
          }
        }
        else {
LAB_002650fe:
          pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar4 != (Res2DManager *)0x0) {
            __this_01 = pRVar4->vUI;
          }
          if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UIImage *)0x0) {
            if ((uint)__this_01->m_Id < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui = (UnitUI *)__this_01[1].m_ClipRect.m_Width;
            __this_01 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(__this_01,(void *)0x0);
            if (__this_01 != (UIImage *)0x0) {
              UIImage::AddObject(__this_01,ui,0,0,(void *)0x0);
              value = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_01);
              UIImage::set_Rect(__this_01,value,apvStack_54[0]);
              color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
              UIImage::SetColor(__this_01,color,apvStack_64[0]);
              ui = (UnitUI *)PTR_DAT_0127ccd8;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var._0_4_;
                color.b = (float)extraout_var._4_4_;
                color.a = (float)extraout_var._8_4_;
              }
              uStack_68 = 0;
              pvStack_6c = (void *)0x0;
              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
              UIImage::SetSize(__this_01,color._0_8_,pvStack_6c);
              if (*(int *)(iVar5 + 0x24) != 0) {
                func_0x00e97d5c(&fStack_44,6);
                (*(code *)*puStack_40)(fStack_44,__this_01);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar8 = (uint)(uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  uStack_78 = 0x2651f3;
  pppvStack_7c = &ppvStack_28;
  if (uVar10 < 0x600000000) {
LAB_0026521e:
    iVar7 = (int)uVar10;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar10 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar7 + 0x4c) != 0) goto code_r0x00265250;
      iVar7 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar7 + 0x40) == 0) {
      iVar7 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(iVar7 + 0x44) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar7 + 0x48) == 0) {
        uVar10 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(iVar7 + 0x50) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(iVar7 + 0x34) == 0) {
        uVar10 = func_0x00e899f0();
        uVar8 = (uint)(uVar10 >> 0x20);
        __this_00 = (UIStateManager *)uVar10;
        uStack_88 = 0x265269;
        iStack_98 = iVar5;
        pUStack_94 = __this_01;
        pUStack_90 = ui;
        ppppvStack_8c = &pppvStack_7c;
        if (cRam0141ecd8 == '\0') {
          uVar6 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar6;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar8 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar8) {
          case 8:
            if (__this_00[1].nPhaseNext == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (__this_00[1].nPhaseCurrent == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            iVar5._0_1_ = __this_00[1].bIgnorePrevious;
            iVar5._1_1_ = __this_00[1].bChangePhase;
            iVar5._2_2_ = *(undefined2 *)&__this_00[1].field_0x22;
            if (iVar5 == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (__this_00[1].monitor == (void *)0x0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_a0,7);
          (*(code *)*puStack_9c)(uStack_a0);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar8 * 4) {
        case (undefined *)0x2652ea:
          iVar5 = 0xd;
          bVar3 = false;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(__this_00,iVar5,bVar3,false,false,(void *)0x0);
          return;
        case (undefined *)0x2652ee:
          iVar7._0_1_ = __this_00[1].bPhaseInit;
          iVar7._1_1_ = __this_00[1].bSkipPhase;
          iVar7._2_1_ = __this_00[1].bSkipInit;
          iVar7._3_1_ = __this_00[1].bSkipClose;
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_a0,7);
            (*(code *)*puStack_9c)(uStack_a0);
            iVar5 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
            puVar2 = PTR_DAT_0127eed8;
            if (iVar5 != 0) {
              return;
            }
            cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
            iVar5 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            pcVar9 = *(char **)(iVar5 + 0x50);
            if (cVar1 == *pcVar9) {
              pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar4 != (Res2DManager *)0x0) {
                bVar3 = Res2DManager::LoadResPro(pRVar4,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar2;
                }
                *(undefined1 *)&__this_00[1].m_UIPopupManager =
                     *(undefined1 *)(*(int *)(iVar5 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar9 = *(char **)(*(int *)puVar2 + 0x50);
              }
              if (cVar1 != pcVar9[1]) {
                return;
              }
              if (*(LoadingUI **)&__this_00[1].bPhaseInit != (LoadingUI *)0x0) {
                bVar3 = LoadingUI::FadeOutComplete
                                  (*(LoadingUI **)&__this_00[1].bPhaseInit,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar5 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
                bVar3 = true;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (__this_00[1].nPhasePrevious == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_84,6);
  (*(code *)*puStack_80)(uStack_84);
LAB_00265260:
  return;
}



// void SoloMenuScript__FrFreeGotoShop (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x261054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrFreeGotoShop(SoloMenuScript *__this,void *method)

{
  void **ppvVar1;
  char cVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  UIStateManager *__this_00;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  UIImage *__this_01;
  UnitUI *unaff_r6;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar11;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  SoloMenuScript *pSStack_78;
  UIImage *pUStack_74;
  UnitUI *pUStack_70;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  ppvVar1 = apvStack_34 + 0xb;
  __this_01 = (UIImage *)0x141ece0;
  if (cRam0141ece0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ece0 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar6,3,true,(void *)0x0);
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::Destory(__this->m_UIManager,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->m_UIPopupManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          if (__this->m_UIPopupManager != (UIManager *)0x0) {
            UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
            if (__this->m_UIPopupManager != (UIManager *)0x0) {
              UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
              goto LAB_002650fe;
            }
          }
        }
        else {
LAB_002650fe:
          pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar6 != (Res2DManager *)0x0) {
            __this_01 = pRVar6->vUI;
          }
          if (pRVar6 != (Res2DManager *)0x0 && __this_01 != (UIImage *)0x0) {
            if ((uint)__this_01->m_Id < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)__this_01[1].m_ClipRect.m_Width;
            __this_01 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(__this_01,(void *)0x0);
            if (__this_01 != (UIImage *)0x0) {
              UIImage::AddObject(__this_01,unaff_r6,0,0,(void *)0x0);
              value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_01);
              UIImage::set_Rect(__this_01,value,apvStack_34[0]);
              color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
              UIImage::SetColor(__this_01,color,apvStack_44[0]);
              unaff_r6 = (UnitUI *)PTR_DAT_0127ccd8;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var._0_4_;
                color.b = (float)extraout_var._4_4_;
                color.a = (float)extraout_var._8_4_;
              }
              uStack_48 = 0;
              pvStack_4c = (void *)0x0;
              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
              UIImage::SetSize(__this_01,color._0_8_,pvStack_4c);
              if (__this->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_24,6);
                (*(code *)*puStack_20)(fStack_24,__this_01);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar8 = (uint)(uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_58 = 0x2651f3;
  ppvStack_5c = ppvVar1;
  if (uVar11 < 0x600000000) {
LAB_0026521e:
    iVar7 = (int)uVar11;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar11 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar7 + 0x4c) != 0) goto code_r0x00265250;
      iVar7 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar7 + 0x40) == 0) {
      iVar7 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(iVar7 + 0x44) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar7 + 0x48) == 0) {
        uVar11 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(iVar7 + 0x50) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(iVar7 + 0x34) == 0) {
        uVar11 = func_0x00e899f0();
        uVar8 = (uint)(uVar11 >> 0x20);
        __this_00 = (UIStateManager *)uVar11;
        uStack_68 = 0x265269;
        pSStack_78 = __this;
        pUStack_74 = __this_01;
        pUStack_70 = unaff_r6;
        pppvStack_6c = &ppvStack_5c;
        if (cRam0141ecd8 == '\0') {
          uVar5 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar11) {
          if ((uVar8 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar8) {
          case 8:
            if (__this_00[1].nPhaseNext == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (__this_00[1].nPhaseCurrent == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            iVar7._0_1_ = __this_00[1].bIgnorePrevious;
            iVar7._1_1_ = __this_00[1].bChangePhase;
            iVar7._2_2_ = *(undefined2 *)&__this_00[1].field_0x22;
            if (iVar7 == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (__this_00[1].monitor == (void *)0x0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_80,7);
          (*(code *)*puStack_7c)(uStack_80);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar8 * 4) {
        case (undefined *)0x2652ea:
          iVar7 = 0xd;
          bVar4 = false;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(__this_00,iVar7,bVar4,false,false,(void *)0x0);
          return;
        case (undefined *)0x2652ee:
          iVar10._0_1_ = __this_00[1].bPhaseInit;
          iVar10._1_1_ = __this_00[1].bSkipPhase;
          iVar10._2_1_ = __this_00[1].bSkipInit;
          iVar10._3_1_ = __this_00[1].bSkipClose;
          if (iVar10 != 0) {
            func_0x00e97d5c(&uStack_80,7);
            (*(code *)*puStack_7c)(uStack_80);
            iVar7 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
            puVar3 = PTR_DAT_0127eed8;
            if (iVar7 != 0) {
              return;
            }
            cVar2 = *(char *)&__this_00[1].m_UIPopupManager;
            iVar7 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar3;
            }
            pcVar9 = *(char **)(iVar7 + 0x50);
            if (cVar2 == *pcVar9) {
              pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar6 != (Res2DManager *)0x0) {
                bVar4 = Res2DManager::LoadResPro(pRVar6,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                iVar7 = *(int *)puVar3;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar3;
                }
                *(undefined1 *)&__this_00[1].m_UIPopupManager =
                     *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar2 = *(char *)&__this_00[1].m_UIPopupManager;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar9 = *(char **)(*(int *)puVar3 + 0x50);
              }
              if (cVar2 != pcVar9[1]) {
                return;
              }
              if (*(LoadingUI **)&__this_00[1].bPhaseInit != (LoadingUI *)0x0) {
                bVar4 = LoadingUI::FadeOutComplete
                                  (*(LoadingUI **)&__this_00[1].bPhaseInit,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                iVar7 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
                bVar4 = true;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (__this_00[1].nPhasePrevious == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_64,6);
  (*(code *)*puStack_60)(uStack_64);
LAB_00265260:
  return;
}



// void SoloMenuScript__FrClose (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2611f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrClose(SoloMenuScript *__this,int phase,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  UIStateManager *__this_00;
  undefined4 uVar5;
  Res2DManager *__this_01;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  uVar9 = CONCAT44(phase,__this);
  if ((uint)phase < 6) {
LAB_0026521e:
    iVar4 = (int)uVar9;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)((ulonglong)uVar9 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar4 + 0x4c) != 0) goto code_r0x00265250;
      iVar4 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar4 + 0x40) == 0) {
      __this = (SoloMenuScript *)func_0x00e899f0();
code_r0x00265238:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        __this = (SoloMenuScript *)func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        uVar9 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (__this->extraUI == (ExtraUI *)0x0) {
        __this = (SoloMenuScript *)func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (__this->stageChoiseUI == (StageChoiseUI *)0x0) {
        uVar10 = func_0x00e899f0();
        uVar6 = (uint)(uVar10 >> 0x20);
        __this_00 = (UIStateManager *)uVar10;
        if (cRam0141ecd8 == '\0') {
          uVar5 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar6 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar6) {
          case 8:
            if (__this_00[1].nPhaseNext == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (__this_00[1].nPhaseCurrent == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            iVar4._0_1_ = __this_00[1].bIgnorePrevious;
            iVar4._1_1_ = __this_00[1].bChangePhase;
            iVar4._2_2_ = *(undefined2 *)&__this_00[1].field_0x22;
            if (iVar4 == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (__this_00[1].monitor == (void *)0x0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_2c,7);
          (*(code *)*puStack_28)(uStack_2c);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar6 * 4) {
        case (undefined *)0x2652ea:
          iVar4 = 0xd;
          bVar3 = false;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(__this_00,iVar4,bVar3,false,false,(void *)0x0);
          return;
        case (undefined *)0x2652ee:
          iVar8._0_1_ = __this_00[1].bPhaseInit;
          iVar8._1_1_ = __this_00[1].bSkipPhase;
          iVar8._2_1_ = __this_00[1].bSkipInit;
          iVar8._3_1_ = __this_00[1].bSkipClose;
          if (iVar8 != 0) {
            func_0x00e97d5c(&uStack_2c,7);
            (*(code *)*puStack_28)(uStack_2c);
            iVar4 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
            puVar2 = PTR_DAT_0127eed8;
            if (iVar4 != 0) {
              return;
            }
            cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
            iVar4 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            pcVar7 = *(char **)(iVar4 + 0x50);
            if (cVar1 == *pcVar7) {
              __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this_01 != (Res2DManager *)0x0) {
                bVar3 = Res2DManager::LoadResPro(__this_01,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar4 = *(int *)puVar2;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar2;
                }
                *(undefined1 *)&__this_00[1].m_UIPopupManager =
                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar7 = *(char **)(*(int *)puVar2 + 0x50);
              }
              if (cVar1 != pcVar7[1]) {
                return;
              }
              if (*(LoadingUI **)&__this_00[1].bPhaseInit != (LoadingUI *)0x0) {
                bVar3 = LoadingUI::FadeOutComplete
                                  (*(LoadingUI **)&__this_00[1].bPhaseInit,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar4 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
                bVar3 = true;
                goto code_r0x0026530e;
              }
            }
          }
          break;
        case (undefined *)0x2652f2:
          return;
        case (undefined *)0x2652f6:
          return;
        case (undefined *)0x2652fa:
          return;
        case (undefined *)0x2652fe:
          if (__this_00[1].nPhasePrevious == 0) {
            func_0x00e899f0();
            goto code_r0x002653a6;
          }
          goto code_r0x002653bc;
        }
code_r0x00265414:
        func_0x00e899f0();
code_r0x00265418:
        func_0x00e899f0();
        return;
      }
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10);
LAB_00265260:
  return;
}



// void SoloMenuScript__FrUpdate (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x261268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrUpdate(SoloMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  Res2DManager *__this_00;
  byte *pbVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ecd8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
    cRam0141ecd8 = '\x01';
  }
  if (5 < (uint)phase) {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_002652e0;
      }
      break;
    case 9:
      return;
    case 10:
code_r0x002653a6:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x002653ae;
      }
      break;
    case 0xb:
code_r0x002653ae:
      if (__this->extraUI == (ExtraUI *)0x0) goto code_r0x00265414;
      break;
    case 0xc:
      return;
    case 0xd:
      if (__this->stageChoiseUI == (StageChoiseUI *)0x0) goto code_r0x00265418;
      break;
    default:
      goto LAB_002653cc;
    }
code_r0x002653bc:
    func_0x00e97d5c(&uStack_1c,7);
    (*(code *)*puStack_18)(uStack_1c);
LAB_002653cc:
    return;
  }
LAB_002652e0:
  switch(&UNK_002652ea + phase * 4) {
  case (undefined *)0x2652ea:
    iVar5 = 0xd;
    bVar3 = false;
code_r0x0026530e:
    UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar5,bVar3,false,false,(void *)0x0);
    return;
  case (undefined *)0x2652ee:
    if (__this->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
      iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      puVar2 = PTR_DAT_0127eed8;
      if (iVar5 != 0) {
        return;
      }
      bVar1 = __this->LoadingState;
      iVar5 = *(int *)PTR_DAT_0127eed8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pbVar6 = *(byte **)(iVar5 + 0x50);
      if (bVar1 == *pbVar6) {
        __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          __this->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 1);
          return;
        }
      }
      else {
        bVar1 = __this->LoadingState;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          pbVar6 = *(byte **)(*(int *)puVar2 + 0x50);
        }
        if (bVar1 != pbVar6[1]) {
          return;
        }
        if (__this->loadingUI != (LoadingUI *)0x0) {
          bVar3 = LoadingUI::FadeOutComplete(__this->loadingUI,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
          bVar3 = true;
          goto code_r0x0026530e;
        }
      }
    }
    break;
  case (undefined *)0x2652f2:
    return;
  case (undefined *)0x2652f6:
    return;
  case (undefined *)0x2652fa:
    return;
  case (undefined *)0x2652fe:
    if (__this->makePackageUI == (MakePackageUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x002653a6;
    }
    goto code_r0x002653bc;
  }
code_r0x00265414:
  func_0x00e899f0();
code_r0x00265418:
  func_0x00e899f0();
  return;
}



// void SoloMenuScript__HandleEvent (SoloMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x26141c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::HandleEvent
               (SoloMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



// void SoloMenuScript__FrFree (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x261420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrFree(SoloMenuScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UIImage *__this_00;
  void *pvVar4;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar5;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pvVar4 = (void *)0x141ecdc;
  if (cRam0141ecdc == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ecdc = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar3,0xe,true,(void *)0x0);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar3,3,true,(void *)0x0);
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar3,8,true,(void *)0x0);
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar3,7,true,(void *)0x0);
          pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar3 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar3,0x15,true,(void *)0x0);
            pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar3 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar3,0x11,true,(void *)0x0);
              if (__this->m_UIManager != (UIManager *)0x0) {
                UIManager::Destory(__this->m_UIManager,(void *)0x0);
                if (__this->m_UIManager != (UIManager *)0x0) {
                  UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)__this->m_UIPopupManager,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_00265632;
                    UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                    if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_00265632;
                    UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                  }
                  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar3 != (Res2DManager *)0x0) {
                    pvVar4 = pRVar3->vUI;
                  }
                  if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
                    if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ui = *(UnitUI **)((int)pvVar4 + 0x68);
                    __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                    UIImage::_ctor(__this_00,(void *)0x0);
                    if (__this_00 != (UIImage *)0x0) {
                      UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                      value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                      UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                      color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                      UIImage::SetColor(__this_00,color,apvStack_44[0]);
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        color.r = (float)func_0x00e97f1c();
                        color.g = (float)extraout_var._0_4_;
                        color.b = (float)extraout_var._4_4_;
                        color.a = (float)extraout_var._8_4_;
                      }
                      uStack_48 = 0;
                      pvStack_4c = (void *)0x0;
                      UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                      UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                      if (__this->m_UIManager != (UIManager *)0x0) {
                        func_0x00e97d5c(&fStack_24,6);
                        (*(code *)*puStack_20)(fStack_24,__this_00);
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
LAB_00265632:
  uVar5 = func_0x00e899f0();
  pvVar4 = (void *)uVar5;
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(int *)((int)pvVar4 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)((int)pvVar4 + 0x2c) = 0;
  return;
}



