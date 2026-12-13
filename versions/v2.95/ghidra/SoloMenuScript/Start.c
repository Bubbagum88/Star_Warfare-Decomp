// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
