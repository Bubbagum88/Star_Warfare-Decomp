// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__Start (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x227930

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Start(MultiMenuScript *__this,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  int iVar7;
  UnityEngine_Camera *__this_01;
  UnityEngine_Object *pUVar8;
  TimeManager *pTVar9;
  UIStateManager *pUVar10;
  Res2DManager *pRVar11;
  UnityEngine_GameObject *__this_02;
  UIManager *pUVar12;
  MultiMenuScript *pMVar13;
  void *pvVar14;
  NetworkManager *__this_03;
  FadeAnimationScript *__this_04;
  MessageBoxUI *__this_05;
  UIStateManager *__this_06;
  MultiPlayerUI *__this_07;
  void *method_00;
  uint uVar15;
  void *method_01;
  void *method_02;
  byte *method_03;
  void *method_04;
  void *method_05;
  byte phase;
  int extraout_r2;
  void *pvVar16;
  void *extraout_r2_00;
  UnitUI *pUVar17;
  void *pvVar18;
  UnityEngine_Transform *__this_08;
  UIImage *pUVar19;
  undefined *puVar20;
  MessageBoxUI *__this_09;
  int iVar21;
  UnitUI *unaff_r6;
  undefined *puVar22;
  undefined4 *******pppppppuVar23;
  undefined *unaff_r8;
  System_String *pSVar24;
  void *pvVar25;
  UnityEngine_Object *unaff_r10;
  void *unaff_r11;
  void **ppvVar26;
  code *pcVar27;
  void **ppvVar28;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion in_q0;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect UVar29;
  UnityEngine_Color UVar30;
  undefined1 auVar31 [16];
  undefined1 extraout_var_05 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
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
  MultiMenuScript *pMStack_74;
  UnityEngine_Transform *pUStack_70;
  UnitUI *pUStack_6c;
  undefined4 ******ppppppuStack_68;
  float fStack_64;
  undefined1 auStack_48 [8];
  UnitUI *pUStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  UnityEngine_Transform *pUStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  
  __this_08 = (UnityEngine_Transform *)0x141e848;
  if (cRam0141e848 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x502);
    in_q0.y = (float)extraout_var_02._0_4_;
    in_q0.z = (float)extraout_var_02._4_4_;
    in_q0.w = (float)extraout_var_02._8_4_;
    in_q0.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar4;
    cRam0141e848 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)extraout_var_03._0_4_;
    in_q0.z = (float)extraout_var_03._4_4_;
    in_q0.w = (float)extraout_var_03._8_4_;
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
    GameMode::set_TypeOfNetwork(pGVar6,1,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
      GameMode::set_ModePlay(pGVar6,4,(void *)0x0);
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        __this_08 = (UnityEngine_Transform *)0x0;
        GameApp::ClearGameWorld(pGVar5,(void *)0x0);
        InitUIManager(__this,method_00);
        unaff_r6 = (UnitUI *)PTR_DAT_0127ee58;
        iVar7 = *(int *)PTR_DAT_0127ee58;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          in_q0.x = (float)func_0x00e97f1c();
          in_q0.y = (float)extraout_var_04._0_4_;
          in_q0.z = (float)extraout_var_04._4_4_;
          in_q0.w = (float)extraout_var_04._8_4_;
          iVar7 = *(int *)unaff_r6;
        }
        __this->LoadingState = **(byte **)(iVar7 + 0x50);
        UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
        unaff_r8 = PTR_DAT_0127cf60;
        __this = (MultiMenuScript *)
                 UnityEngine.GameObject::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
        __this_01 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (__this_01 != (UnityEngine_Camera *)0x0) {
          unaff_r6 = (UnitUI *)0x0;
          __this_08 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_01,(void *)0x0);
          uStack_28 = 0;
          pvStack_2c = (void *)0x0;
          pppppuStack_24 = (undefined4 *****)0x0;
          UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0.w,y,z,&pvStack_2c);
          if (__this_08 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(__this_08,in_q0._0_12_,pvStack_2c);
            bVar1 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)__this,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar1) {
              unaff_r11 = (void *)0x0;
              pUVar8 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
              unaff_r10 = (UnityEngine_Object *)0x0;
              if (pUVar8 != (UnityEngine_Object *)0x0) {
                if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar8 = (UnityEngine_Object *)0x0;
                }
                unaff_r10 = pUVar8;
              }
              uStack_34 = 0;
              pvStack_38 = (void *)0x0;
              pUStack_30 = (UnityEngine_Transform *)0x0;
              UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0.w,y_00,z_00,&pvStack_38);
              in_q0 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
              __this_08 = pUStack_30;
              rotation.x = in_q0.w;
              rotation.y = (float)extraout_s4;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5;
              __this = (MultiMenuScript *)
                       UnityEngine.Object::Instantiate
                                 ((void *)0x0,unaff_r10,in_q0._0_12_,rotation,pvStack_38);
              unaff_r6 = pUStack_40;
              if (((__this == (MultiMenuScript *)0x0) ||
                  (__this->klass != *(void **)PTR_DAT_0127c750)) ||
                 (__this == (MultiMenuScript *)0x0)) goto LAB_0022bbd8;
              UnityEngine.Object::set_name
                        ((UnityEngine_Object *)__this,*(System_String **)unaff_r8,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
            }
            pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar9 != (TimeManager *)0x0) {
              TimeManager::Init(pTVar9,(void *)0x0);
              pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
              if (pTVar9 != (TimeManager *)0x0) {
                TimeManager::setMaxLoopTimes(pTVar9,-1,(void *)0x0);
                pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                if (pTVar9 != (TimeManager *)0x0) {
                  TimeManager::setPeriod(pTVar9,in_q0.x,(void *)0x3f800000);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022bbd8:
  pUVar10 = (UIStateManager *)func_0x00e899f0();
  fStack_64 = 3.1898e-39;
  pUVar19 = (UIImage *)0x141e84c;
  pUStack_7c = unaff_r10;
  pvStack_78 = unaff_r11;
  pMStack_74 = __this;
  pUStack_70 = __this_08;
  pUStack_6c = unaff_r6;
  ppppppuStack_68 = (undefined4 ******)(auStack_48 + 0x40);
  if (cRam0141e84c == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e84c = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 == (Res2DManager *)0x0) {
LAB_0022bdf4:
    func_0x00e899f0();
LAB_0022bdf8:
    pUVar10->m_UIManager = (UIManager *)pUVar19;
  }
  else {
    Res2DManager::Init(pRVar11,0x16,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 == (Res2DManager *)0x0) goto LAB_0022bdf4;
    Res2DManager::LoadImmediately(pRVar11,0x17,(void *)0x0);
    __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    if (__this_02 == (UnityEngine_GameObject *)0x0) goto LAB_0022bdf4;
    pUVar19 = (UIImage *)0x0;
    pUVar12 = (UIManager *)
              UnityEngine.GameObject::AddComponent
                        (__this_02,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar12 == (UIManager *)0x0) goto LAB_0022bdf8;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar12->klass + 0xa8);
    pUVar17 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar17) ||
       (*(int *)(*(int *)((int)pUVar12->klass + 0x58) + (int)pUVar17 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_0022bdf8;
    pUVar10->m_UIManager = pUVar12;
    if (pUVar12 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar12,0x18,1,false,(void *)0x0);
      if (pUVar10->m_UIManager != (UIManager *)0x0) {
        pUVar19 = (UIImage *)0x0;
        UIManager::SetUIHandler(pUVar10->m_UIManager,pUVar10,(void *)0x0);
        pUVar12 = UIStateManager::GetPopup(pUVar10,(void *)0x0);
        pUVar10->m_UIPopupManager = pUVar12;
        if (pUVar12 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar12,0x18,3,false,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            pUVar19 = pRVar11->vUI;
          }
          if (pRVar11 != (Res2DManager *)0x0 && pUVar19 != (UIImage *)0x0) {
            if ((void *)pUVar19->m_Id < (void *)0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)pUVar19[1].m_ClipRect.m_Width;
            pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            unaff_r11 = (void *)0x0;
            UIImage::_ctor(pUVar19,(void *)0x0);
            if (pUVar19 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar19,unaff_r6,0,0,(void *)0x0);
              UVar29 = UIImage::GetObjectRect((UIImage *)apvStack_94,pUVar19);
              UIImage::set_Rect(pUVar19,UVar29,apvStack_94[0]);
              UVar30 = UnityEngine.Color::get_black(apvStack_a4,(void *)0x0);
              UIImage::SetColor(pUVar19,UVar30,apvStack_a4[0]);
              unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar31._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20)
              ;
              uStack_a8 = 0;
              auVar31._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pvStack_ac = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar31._0_8_,(float)auVar31._8_8_,
                         (float)((ulonglong)auVar31._8_8_ >> 0x20),&pvStack_ac);
              UIImage::SetSize(pUVar19,auVar31._0_8_,pvStack_ac);
              unaff_r10 = pUStack_98;
              if (pUVar10->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_84,6);
                (*(code *)*puStack_80)(fStack_84,pUVar19);
                return;
              }
            }
          }
        }
      }
      goto LAB_0022bdf4;
    }
  }
  uVar32 = func_0x00e899f0();
  uVar15 = (uint)(uVar32 >> 0x20);
  pMVar13 = (MultiMenuScript *)uVar32;
  pcStackY_b8 = (code *)0x22bdff;
  ppvVar26 = (void **)&uStackY_d0;
  pUStackY_c8 = pUVar10;
  pUStackY_c4 = pUVar19;
  pUStackY_c0 = (UIImage *)unaff_r6;
  pppppppuStackY_bc = &ppppppuStack_68;
  if (cRam0141e850 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141e850 = '\x01';
  }
  if (uVar32 < 0x600000000) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[uVar15] * 2) {
    case (undefined *)0x22be80:
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(pRVar11,0xe,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x13,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,4,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,5,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,6,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,7,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,8,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x11,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x15,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x1b,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x17,(void *)0x0);
      uVar34 = CONCAT44(pUStackY_c4,pUStackY_c8);
      uVar33 = uVar32 & 0xffffffff;
      pvVar16 = (void *)0x64;
      ppvVar26 = apvStack_a4 + -4;
      pUVar19 = pUStackY_c0;
      pppppppuVar23 = pppppppuStackY_bc;
      pcVar27 = pcStackY_b8;
code_r0x0022c040:
      pUVar17 = (UnitUI *)(uVar33 >> 0x20);
      ppvVar26[-1] = pcVar27;
      ppvVar26[-2] = pppppppuVar23;
      ppvVar26[-3] = pUVar19;
      *(ulonglong *)(ppvVar26 + -5) = uVar34;
      ppvVar26[-6] = unaff_r8;
      pSVar24 = (System_String *)0x0;
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar11,(byte)(uVar33 >> 0x20),(int)pvVar16,(void *)0x0);
        ppvVar26[-8] = (void *)0x0;
        ppvVar26[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar33,1,false,true,*(bool *)(ppvVar26 + -8),ppvVar26[-7]);
        return;
      }
      pvVar14 = (void *)func_0x00e899f0();
      ppvVar26[-9] = FrFreeGotoShop + 1;
      ppvVar26[-10] = ppvVar26 + -2;
      ppvVar26[-0xb] = pUVar17;
      ppvVar26[-0xc] = pvVar16;
      ppvVar26[-0xd] = (UIStateManager *)uVar33;
      ppvVar26[-0xe] = unaff_r11;
      ppvVar26[-0xf] = unaff_r10;
      pUVar19 = (UIImage *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,4,true,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar11,5,true,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar11,3,true,(void *)0x0);
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar11,6,true,(void *)0x0);
              if (*(UIManager **)((int)pvVar14 + 0x24) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar14 + 0x24),(void *)0x0);
                if (*(UIManager **)((int)pvVar14 + 0x24) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar14 + 0x24),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (*(UIManager **)((int)pvVar14 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)((int)pvVar14 + 0x28),(void *)0x0);
                      if (*(UIManager **)((int)pvVar14 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)((int)pvVar14 + 0x28),(void *)0x0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar11 != (Res2DManager *)0x0) {
                      pUVar19 = pRVar11->vUI;
                    }
                    if (pRVar11 != (Res2DManager *)0x0 && pUVar19 != (UIImage *)0x0) {
                      if ((uint)pUVar19->m_Id < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar17 = (UnitUI *)pUVar19[1].m_ClipRect.m_Width;
                      pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = (void *)0x0;
                      UIImage::_ctor(pUVar19,(void *)0x0);
                      if (pUVar19 != (UIImage *)0x0) {
                        ppvVar26[-0x1d] = (void *)0x0;
                        UIImage::AddObject(pUVar19,pUVar17,0,0,ppvVar26[-0x1d]);
                        UVar29 = UIImage::GetObjectRect((UIImage *)(ppvVar26 + -0x15),pUVar19);
                        ppvVar26[-0x1d] = ppvVar26[-0x12];
                        ppvVar26[-0x1c] = (void *)0x0;
                        UIImage::set_Rect(pUVar19,UVar29,ppvVar26[-0x15]);
                        UVar30 = UnityEngine.Color::get_black(ppvVar26 + -0x19,(void *)0x0);
                        unaff_r10 = ppvVar26[-0x16];
                        ppvVar26[-0x1d] = unaff_r10;
                        ppvVar26[-0x1c] = (void *)0x0;
                        UIImage::SetColor(pUVar19,UVar30,ppvVar26[-0x19]);
                        pUVar17 = (UnitUI *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          UVar30.r = (float)func_0x00e97f1c();
                          UVar30.g = (float)extraout_var_05._0_4_;
                          UVar30.b = (float)extraout_var_05._4_4_;
                          UVar30.a = (float)extraout_var_05._8_4_;
                        }
                        ppvVar26[-0x1a] = (void *)0x0;
                        ppvVar26[-0x1b] = (void *)0x0;
                        UnityEngine.Vector2::_ctor(UVar30._0_8_,UVar30.b,UVar30.a,ppvVar26 + -0x1b);
                        UIImage::SetSize(pUVar19,UVar30._0_8_,ppvVar26[-0x1b]);
                        if (*(int *)((int)pvVar14 + 0x24) != 0) {
                          func_0x00e97d5c(ppvVar26 + -0x11,6);
                          (**(code **)ppvVar26[-0x10])(ppvVar26[-0x11],pUVar19);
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
      uVar32 = func_0x00e899f0();
      uVar15 = (uint)(uVar32 >> 0x20);
      iVar7 = (int)uVar32;
      ppvVar26[-0x1e] = (void *)0x22c26f;
      ppvVar26[-0x1f] = ppvVar26 + -10;
      if (uVar32 < 0x600000000) {
LAB_0022c29a:
        iVar7 = (int)uVar32;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar32 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(iVar7 + 0x50) != 0) goto code_r0x0022c2d4;
          iVar7 = func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(iVar7 + 0x48) == 0) {
          iVar7 = func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(iVar7 + 0x38) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar15 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar15) {
        case 8:
          if (*(int *)(iVar7 + 0x4c) == 0) {
            uVar32 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(iVar7 + 0x54) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(iVar7 + 0x58) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(iVar7 + 0x3c) == 0) {
            uVar32 = func_0x00e899f0();
            puVar20 = (undefined *)(uVar32 >> 0x20);
            pMVar13 = (MultiMenuScript *)uVar32;
            ppvVar26[-0x22] = FrUpdate + 1;
            ppvVar26[-0x23] = ppvVar26 + -0x1f;
            ppvVar26[-0x24] = pUVar17;
            ppvVar26[-0x25] = pUVar19;
            ppvVar26[-0x26] = pvVar14;
            puVar22 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            iVar7 = *(int *)PTR_DAT_0127e7d4;
            uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
               (uVar34 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
              uVar34 = func_0x00e97f1c();
            }
            iVar7 = IAPUI::get_IapProcessing((void *)uVar34,(void *)(uVar34 >> 0x20));
            if ((iVar7 == 9) && (bVar1 = UpdateNetwork(pMVar13,method_02), bVar1)) {
              return;
            }
            pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar9 != (TimeManager *)0x0) {
              TimeManager::Loop(pTVar9,(void *)0x0);
              if (uVar32 < 0x600000000) {
LAB_0022c3ac:
                switch(&UNK_0022c3b6 + (int)puVar20 * 4) {
                case (undefined *)0x22c3b6:
                  iVar7 = 9;
                  ppvVar26[-0x2a] = (void *)0x0;
                  bVar1 = false;
                  ppvVar26[-0x29] = (void *)0x0;
code_r0x0022c3da:
                  UIStateManager::FrGoToPhase
                            ((UIStateManager *)pMVar13,iVar7,bVar1,false,*(bool *)(ppvVar26 + -0x2a)
                             ,ppvVar26[-0x29]);
                  return;
                case (undefined *)0x22c3ba:
                  if (pMVar13->loadingUI != (LoadingUI *)0x0) {
                    func_0x00e97d5c(ppvVar26 + -0x28,7);
                    (**(code **)ppvVar26[-0x27])(ppvVar26[-0x28]);
                    iVar7 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)pMVar13,(void *)0x0);
                    puVar20 = PTR_DAT_0127ee58;
                    if (iVar7 != 0) {
                      return;
                    }
                    puVar22 = (undefined *)(uint)pMVar13->LoadingState;
                    iVar7 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar20;
                    }
                    method_03 = *(byte **)(iVar7 + 0x50);
                    if (puVar22 == (undefined *)(uint)*method_03) {
                      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar11 != (Res2DManager *)0x0) {
                        bVar1 = Res2DManager::LoadResPro(pRVar11,(void *)0x0);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = *(int *)puVar20;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar20;
                        }
                        pMVar13->LoadingState = *(byte *)(*(int *)(iVar7 + 0x50) + 1);
                        return;
                      }
                    }
                    else {
                      puVar22 = (undefined *)(uint)pMVar13->LoadingState;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        method_03 = *(byte **)(*(int *)puVar20 + 0x50);
                      }
                      if (puVar22 != (undefined *)(uint)method_03[1]) {
                        return;
                      }
                      if (pMVar13->loadingUI != (LoadingUI *)0x0) {
                        bVar1 = LoadingUI::FadeOutComplete(pMVar13->loadingUI,method_03);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = UIStateManager::FrGetPreviousPhase
                                          ((UIStateManager *)pMVar13,(void *)0x0);
                        ppvVar26[-0x2a] = (void *)0x0;
                        ppvVar26[-0x29] = (void *)0x0;
                        bVar1 = true;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return;
                case (undefined *)0x22c3c2:
                  return;
                case (undefined *)0x22c3c6:
                  return;
                case (undefined *)0x22c3ca:
                  if (pMVar13->makePackageUI == (MakePackageUI *)0x0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar20 & 0xfffffffe) == 6) {
                return;
              }
              switch(puVar20) {
              case (undefined *)0x8:
                if (pMVar13->optionsUI == (OptionsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (pMVar13->multiPlayerUI == (MultiPlayerUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (pMVar13->propsStoreUI == (PropsStoreUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (pMVar13->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (pMVar13->readyGameUI != (ReadyGameMasterUI *)0x0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c(ppvVar26 + -0x28,7);
              (**(code **)ppvVar26[-0x27])(ppvVar26[-0x28]);
LAB_0022c4a0:
              return;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            pUVar10 = (UIStateManager *)func_0x00e899f0();
            ppvVar26[-0x2b] = (void *)0x22c4ef;
            ppvVar26[-0x2c] = ppvVar26 + -0x23;
            ppvVar26[-0x2d] = puVar22;
            ppvVar26[-0x2e] = puVar20;
            ppvVar26[-0x2f] = pMVar13;
            ppvVar26[-0x30] = (void *)0x0;
            __this_09 = (MessageBoxUI *)0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar5 == (GameApp *)0x0) goto LAB_0022c6d0;
            __this_09 = (MessageBoxUI *)0x0;
            __this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
            pUVar10[1].monitor = __this_03;
            if (__this_03 == (NetworkManager *)0x0) {
              return;
            }
            bVar1 = NetworkManager::get_IsDisconnected(__this_03,(void *)0x0);
            if (bVar1) {
LAB_0022c5a6:
              if (pUVar10[2].monitor == (void *)0x0) {
                __this_04 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_04,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  __this_09 = (MessageBoxUI *)0x0;
                  if (__this_04 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(__this_04,(void *)0x0);
                }
                puVar22 = PTR_DAT_0127e7f0;
                __this_05 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                __this_05->stateMgr = pUVar10;
                pUVar10[2].monitor = __this_05;
                __this_09 = (MessageBoxUI *)0x0;
                if (__this_05 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::Create(__this_05,method_04);
                  __this_09 = pUVar10[2].monitor;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar24 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
                  iVar7 = *(int *)puVar22;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar22;
                  }
                  if ((__this_09 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (__this_09,pSVar24,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2e),
                                 *(byte *)(*(int *)(iVar7 + 0x50) + 8),ppvVar26[-0x33]),
                     pUVar10[2].monitor != (void *)0x0)) {
                    func_0x00e97d5c(ppvVar26 + -0x32,0xe);
                    (**(code **)ppvVar26[-0x31])(ppvVar26[-0x32]);
                    if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                      __this_09 = pUVar10[2].monitor;
                      func_0x00e97d5c(ppvVar26 + -0x32,6);
                      (**(code **)ppvVar26[-0x31])(ppvVar26[-0x32],__this_09);
                      if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::SetUIHandler(pUVar10->m_UIPopupManager,pUVar10,(void *)0x0);
                        return;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            else {
              if (pUVar10[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
              bVar1 = NetworkManager::IsConnected(pUVar10[1].monitor,(void *)0x0);
              if (!bVar1) goto LAB_0022c5a6;
            }
            if (pUVar10[1].monitor != (NetworkManager *)0x0) {
              bVar1 = NetworkManager::get_IsDisconnected(pUVar10[1].monitor,(void *)0x0);
              if (bVar1) {
                return;
              }
              if (pUVar10[1].monitor != (NetworkManager *)0x0) {
                bVar1 = NetworkManager::get_IsDisplayErrorBox(pUVar10[1].monitor,(void *)0x0);
                if (bVar1) {
                  return;
                }
                if (pUVar10[1].monitor != (NetworkManager *)0x0) {
                  NetworkManager::ProcessReceivedPackets(pUVar10[1].monitor,(void *)0x0);
                  return;
                }
              }
            }
LAB_0022c6d0:
            __this_06 = (UIStateManager *)func_0x00e899f0();
            ppvVar26[-0x34] = OnGUI + 1;
            ppvVar28 = ppvVar26 + -0x35;
            *ppvVar28 = ppvVar26 + -0x2c;
            ppvVar26[-0x36] = pUVar10;
            if ((__this_06[2].monitor != (UIControl *)0x0) &&
               (bVar1 = UIControl::get_Visible(__this_06[2].monitor,(void *)0x0), bVar1)) {
              return;
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if ((iVar7 == 9) &&
               (__this_07 = (MultiPlayerUI *)__this_06[1].m_UnityRuntimeReferenceData.instanceID,
               __this_07 != (MultiPlayerUI *)0x0)) {
              MultiPlayerUI::OnGUI(__this_07,method_05);
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if (iVar7 != 0xc) {
              return;
            }
            pvVar16 = __this_06[1].m_UnityRuntimeReferenceData.cachedPtr;
            if (pvVar16 == (void *)0x0) {
              return;
            }
            pvVar14 = ppvVar26[-0x36];
            ppvVar26[-0x34] = ppvVar26[-0x34];
            *ppvVar28 = *ppvVar28;
            ppvVar26[-0x36] = puVar22;
            ppvVar26[-0x37] = __this_09;
            ppvVar26[-0x38] = pvVar14;
            ppvVar26[-0x39] = unaff_r11;
            ppvVar26[-0x3a] = unaff_r10;
            ppvVar26[-0x3b] = pSVar24;
            pvVar14 = (void *)0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              pvVar14 = pRVar11->vUI;
            }
            if (pRVar11 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
              if (*(uint *)((int)pvVar14 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar1 = *(int *)((int)pvVar14 + 0x28) == 0;
              __this_00 = (UIControl *)0x0;
              if (!bVar1) {
                __this_00 = *(UIControl **)((int)pvVar16 + 0x28);
              }
              if (bVar1 || __this_00 == (UIControl *)0x0) {
                return;
              }
              bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(int *)((int)pvVar16 + 0x28) != 0) {
                if (*(int *)(*(int *)((int)pvVar16 + 0x28) + 0x50) == 0) {
                  return;
                }
                pUVar8 = (UnityEngine_Object *)
                         func_0x001ce94c(*(undefined4 *)((int)pvVar16 + 8),
                                         *(undefined4 *)PTR_DAT_0127ee58);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                iVar7 = *(int *)((int)pvVar16 + 0x28);
                if (iVar7 != 0) {
                  iVar21 = 0;
                  ppvVar26[-0x3e] = PTR_DAT_0127c380;
                  ppvVar26[-0x3f] = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar7 + 0x50) == 0) break;
                    func_0x00e97d5c(ppvVar26 + -0x3d,0x14);
                    iVar7 = (**(code **)ppvVar26[-0x3c])(ppvVar26[-0x3d]);
                    if (iVar7 <= iVar21) {
                      return;
                    }
                    iVar2 = *(int *)((int)pvVar16 + 0x28);
                    iVar7 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar7 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar7 == 0) break;
                    func_0x00e97d5c(ppvVar26 + -0x3d,0x1f);
                    iVar7 = (**(code **)ppvVar26[-0x3c])(ppvVar26[-0x3d],iVar21);
                    UVar29.m_YMin = (float)extraout_var._0_4_;
                    UVar29.m_Width = (float)extraout_var._4_4_;
                    UVar29.m_Height = (float)extraout_var._8_4_;
                    UVar29.m_XMin = extraout_s0;
                    if (iVar7 == 0) break;
                    pSVar24 = *(System_String **)(iVar7 + 0x44);
                    if (((*(byte *)(*(int *)ppvVar26[-0x3e] + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)ppvVar26[-0x3e] + 0x60) == 0)) {
                      UVar29.m_XMin = (float)func_0x00e97f1c();
                      UVar29.m_YMin = (float)extraout_var_00._0_4_;
                      UVar29.m_Width = (float)extraout_var_00._4_4_;
                      UVar29.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar24 == (System_String *)0x0) break;
                    bVar1 = System.String::Equals
                                      (pSVar24,(System_String *)
                                               **(undefined4 **)(*(int *)ppvVar26[-0x3e] + 0x50),
                                       (void *)0x0);
                    if (!bVar1) {
                      pUVar3 = (UnityEngine_GUIStyle *)0x0;
                      if (pUVar8 != (UnityEngine_Object *)0x0) {
                        pUVar3 = (UnityEngine_GUIStyle *)
                                 pUVar8[6].m_UnityRuntimeReferenceData.instanceID;
                      }
                      if (pUVar8 == (UnityEngine_Object *)0x0 ||
                          pUVar3 == (UnityEngine_GUIStyle *)0x0) break;
                      UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                      pvVar25 = *(void **)(iVar7 + 0x44);
                      pSVar24 = *(System_String **)(iVar7 + 0x48);
                      pUVar3 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
                      pvVar14 = *(void **)(iVar7 + 0x50);
                      uVar4 = *(undefined4 *)(iVar7 + 0x54);
                      pvVar18 = (void *)pUVar8[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*(int *)ppvVar26[-0x3f] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)ppvVar26[-0x3f] + 0x60) == 0)) {
                        ppvVar26[-0x43] = pvVar18;
                        ppvVar26[-0x40] = pSVar24;
                        ppvVar26[-0x41] = pUVar3;
                        ppvVar26[-0x42] = pvVar14;
                        UVar29.m_XMin = (float)func_0x00e97f1c();
                        UVar29.m_YMin = (float)extraout_var_01._0_4_;
                        UVar29.m_Width = (float)extraout_var_01._4_4_;
                        UVar29.m_Height = (float)extraout_var_01._8_4_;
                        pvVar18 = ppvVar26[-0x43];
                        pvVar14 = ppvVar26[-0x42];
                        pUVar3 = ppvVar26[-0x41];
                        pSVar24 = ppvVar26[-0x40];
                      }
                      ppvVar26[-0x47] = (void *)uVar4;
                      ppvVar26[-0x46] = pvVar25;
                      ppvVar26[-0x45] = pvVar18;
                      ppvVar26[-0x44] = (void *)0x0;
                      UnityEngine.GUI::Label((void *)0x0,UVar29,pSVar24,pUVar3,pvVar14);
                    }
                    iVar7 = *(int *)((int)pvVar16 + 0x28);
                    iVar21 = iVar21 + 1;
                  } while (iVar7 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c(ppvVar26 + -0x21,6);
      (**(code **)ppvVar26[-0x20])(ppvVar26[-0x21]);
LAB_0022c2e4:
      return;
    case (undefined *)0x22bf7c:
      if (pMVar13->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize((void *)0x0,2,phase,(void *)0x0);
      FrFreeGotoShop(pMVar13,method_01);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_c0 = pUStackY_c4;
      pUStackY_c4 = (UIImage *)pUStackY_c8;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar4,0xffffffff,0,1);
      return;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (pMVar13->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((uVar15 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar15) {
    case 8:
      if (pMVar13->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (pMVar13->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (pMVar13->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (pMVar13->extraUI == (ExtraUI *)0x0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (pMVar13->readyGameUI == (ReadyGameMasterUI *)0x0) {
        uVar33 = func_0x00e899f0();
        pvVar16 = extraout_r2_00;
        pUVar19 = (UIImage *)(UnitUI *)0x141e850;
        pppppppuVar23 = &pppppppuStackY_bc;
        pcVar27 = StartLoading + 1;
        uVar34 = uVar32;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStackY_d0,5);
  (*(code *)*puStackY_cc)(uStackY_d0);
LAB_0022c038:
  return;
}
