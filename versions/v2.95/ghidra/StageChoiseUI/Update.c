// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StageChoiseUI__Update (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204ed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StageChoiseUI::Update(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  bool bVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined4 uVar5;
  void *pvVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  UIControl *pUVar9;
  UIImage *__this_00;
  int iVar10;
  GameApp *pGVar11;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  System_String *name;
  StageChoiseUI *__this_02;
  NavigationMenuUI *pNVar12;
  NavigationMenuUI *extraout_r0_01;
  int iVar13;
  UserState *pUVar14;
  int *piVar15;
  NavigationMenuUI *extraout_r0_02;
  Res2DManager *pRVar16;
  NavigationMenuUI *extraout_r0_03;
  NavigationMenuUI *extraout_r0_04;
  void *__this_03;
  int iVar17;
  void *method_00;
  void *method_01;
  NavigationMenuUI *extraout_r2;
  undefined4 extraout_r3;
  uint uVar18;
  NavigationMenuUI *pNVar19;
  void *unaff_r5;
  uint uVar20;
  NavigationMenuUI *pNVar21;
  undefined *puVar22;
  NavigationMenuUI *pNVar23;
  NavigationMenuUI *pNVar24;
  undefined1 *puVar25;
  uint unaff_r8;
  undefined4 unaff_r10;
  UnitUI *ui;
  undefined4 *puVar26;
  undefined1 *puVar27;
  UnityEngine_Rect UVar28;
  undefined8 unaff_d8;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined1 auStackY_d0 [128];
  
  puVar25 = auStackY_d0 + 200;
  puVar27 = auStackY_d0 + 0x80;
  uVar18 = 0x141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e5e8 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      Create(__this,method);
      __this->state = 2;
      return false;
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar6 != (void *)0x0) {
    puVar26 = (undefined4 *)((int)pvVar6 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar6 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)((int)pvVar6 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar2 = *(undefined1 (*) [12])(puVar26 + -7);
      uVar5 = *puVar26;
      unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(puVar26 + -4);
      uVar18 = puVar26[-3];
      unaff_r5 = (void *)puVar26[-2];
      auVar1 = *(undefined1 (*) [16])(puVar26 + -4);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        pUVar7 = __this->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar5;
        touch._12_16_ = auVar1;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(pUVar8,touch,(void *)0x0);
      }
      puVar26 = puVar26 + 8;
    }
    if (__this->swapStage != (UISliderStage *)0x0) {
      bVar4 = UISliderStage::GetScrollerState(__this->swapStage,(void *)0x0);
      puVar22 = PTR_DAT_0127cb44;
      if (bVar4) {
        unaff_r5 = __this->subStageBtn;
        if (unaff_r5 != (void *)0x0) {
          uVar18 = 0;
          do {
            if ((int)*(uint *)((int)unaff_r5 + 0xc) <= (int)uVar18) {
              __this_00 = __this->selectSubStageImg;
              if (__this_00 != (UIImage *)0x0) {
LAB_002090c4:
                bVar4 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)__this_00,bVar4,(void *)0x0);
                return false;
              }
              break;
            }
            if (*(uint *)((int)unaff_r5 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = *(UIControl **)((int)unaff_r5 + uVar18 * 4 + 0x10);
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,false,(void *)0x0);
            unaff_r5 = __this->subStageBtn;
            uVar18 = uVar18 + 1;
          } while (unaff_r5 != (void *)0x0);
        }
      }
      else {
        uVar18 = (uint)__this->stageIdx;
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar22;
        }
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x50) <= (int)uVar18) {
          return false;
        }
        unaff_r5 = __this->subStageBtn;
        if (unaff_r5 != (void *)0x0) {
          uVar18 = 0;
          do {
            if ((int)*(uint *)((int)unaff_r5 + 0xc) <= (int)uVar18) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)
                 ) {
                piVar15 = UserState::GetStageState(pUVar14,(void *)0x0);
                __this_00 = (UIImage *)0x0;
                if (piVar15 != (int *)0x0) {
                  __this_00 = __this->selectSubStageImg;
                }
                if (piVar15 != (int *)0x0 && __this_00 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar15 +
                               ((uint)__this->stageIdx * *(int *)(piVar15[2] + 8) +
                               (uint)__this->subStageIdx) * *(int *)(*piVar15 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar4 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if (*(uint *)((int)unaff_r5 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = *(UIControl **)((int)unaff_r5 + uVar18 * 4 + 0x10);
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,true,(void *)0x0);
            unaff_r5 = __this->subStageBtn;
            uVar18 = uVar18 + 1;
          } while (unaff_r5 != (void *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar5 = 0x209145;
  uVar29 = func_0x00e899f0();
code_r0x00209144:
  iVar13 = (int)(uVar29 >> 0x20);
  uVar20 = (uint)uVar29;
  *(undefined4 *)(puVar27 + -4) = uVar5;
  *(undefined1 **)(puVar27 + -8) = puVar25;
  *(StageChoiseUI **)(puVar27 + -0xc) = __this;
  *(void **)(puVar27 + -0x10) = unaff_r5;
  *(uint *)(puVar27 + -0x14) = uVar18;
  *(uint *)(puVar27 + -0x18) = unaff_r8;
  puVar22 = (undefined *)0x141e5ec;
  if (cRam0141e5ec == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    uVar18 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    uVar5 = func_0x00e8f1d0(0x32c);
    cRam0141e5ec = '\x01';
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar5;
  }
  if (*(int *)(uVar20 + 8) != 0) {
    func_0x00e97d5c(puVar27 + -0x20,7);
    (*(code *)**(undefined4 **)(puVar27 + -0x1c))(*(undefined4 *)(puVar27 + -0x20));
    puVar22 = PTR_DAT_0127cb44;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar22;
    }
    iVar17 = *(int *)(iVar10 + 0x50);
    if (iVar13 < *(int *)(iVar17 + 0x50)) {
      uVar20 = (uint)*(byte *)(uVar20 + 0x39);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)(*(int *)puVar22 + 0x50);
      }
      iVar10 = *(int *)PTR_DAT_0127cb14;
      if (uVar20 == *(int *)(iVar17 + 0x54) - 1U) {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar10 = 1;
LAB_002092fa:
          GameMode::set_ModePlay(__this_01,iVar10,(void *)0x0);
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar22;
          }
          iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
          if (iVar17 == iVar13) {
            iVar10 = 3;
          }
          else {
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar22;
              iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
            }
            if (iVar17 + 1 == iVar13) {
              iVar10 = 5;
            }
            else {
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar22;
                iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
              }
              if (iVar17 + 2 == iVar13) {
                iVar10 = 4;
              }
              else {
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)(*(int *)(*(int *)puVar22 + 0x50) + 0x50);
                }
                iVar10 = iVar13 + 1;
                if (iVar17 + 3 == iVar13) {
                  iVar10 = 6;
                }
              }
            }
          }
          x = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
          }
          *(int *)(puVar27 + -0x24) = iVar10;
          pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar27 + -0x24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar6,(void *)0x0);
          UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
      else {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar10 = 0;
          goto LAB_002092fa;
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        iVar10 = 2;
        goto LAB_002092fa;
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pNVar21 = (NavigationMenuUI *)((ulonglong)uVar30 >> 0x20);
  __this_02 = (StageChoiseUI *)uVar30;
  *(undefined4 *)(puVar27 + -0x28) = 0x209425;
  *(undefined1 **)(puVar27 + -0x2c) = puVar27 + -8;
  *(undefined **)(puVar27 + -0x30) = puVar22;
  *(uint *)(puVar27 + -0x34) = uVar20;
  *(uint *)(puVar27 + -0x38) = uVar18;
  *(undefined4 *)(puVar27 + -0x3c) = unaff_r10;
  *(int *)(puVar27 + -0x40) = iVar13;
  *(undefined8 *)(puVar27 + -0x48) = unaff_d8;
  pNVar23 = (NavigationMenuUI *)0x141e5f0;
  if (cRam0141e5f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    cRam0141e5f0 = '\x01';
  }
  puVar3 = PTR_DAT_0127eed8;
  puVar22 = PTR_DAT_0127cb44;
  if (pNVar21 == (NavigationMenuUI *)__this_02->navigationBar) {
    pNVar19 = (NavigationMenuUI *)__this_02->stateMgr;
    iVar13 = func_0x001ce94c(pNVar19,*(undefined4 *)PTR_DAT_0127eed8);
    pNVar21 = (NavigationMenuUI *)puVar3;
    if (iVar13 != 0) {
      uVar5 = func_0x001ce94c(pNVar19,*(undefined4 *)puVar3);
      func_0x00e97d5c(puVar27 + -0x50,7,uVar5);
      (*(code *)**(undefined4 **)(puVar27 + -0x4c))(*(undefined4 *)(puVar27 + -0x50));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
      pNVar12 = extraout_r0_01;
      goto LAB_00209bce;
    }
    goto LAB_00209bda;
  }
  pNVar12 = __this_02->navigationMenu;
  if (pNVar21 == pNVar12) {
    pNVar19 = extraout_r2;
    switch(extraout_r2) {
    case (NavigationMenuUI *)0x0:
      pUVar7 = __this_02->stateMgr;
      pUVar8 = (UIManager *)0x0;
      if (pUVar7 != (UIStateManager *)0x0) {
        pUVar8 = pUVar7->m_UIManager;
      }
      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
        bVar4 = false;
        goto code_r0x00209ab4;
      }
      goto LAB_00209bda;
    case (NavigationMenuUI *)0x1:
      pUVar7 = __this_02->stateMgr;
      pUVar8 = (UIManager *)0x0;
      if (pUVar7 != (UIStateManager *)0x0) {
        pUVar8 = pUVar7->m_UIManager;
      }
      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
        bVar4 = true;
code_r0x00209ab4:
        pUVar8->m_Enable = bVar4;
        return SUB41(pUVar8,0);
      }
      goto LAB_00209bda;
    case (NavigationMenuUI *)0x2:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 4;
      break;
    case (NavigationMenuUI *)0x3:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 3;
      break;
    case (NavigationMenuUI *)0x4:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 8;
      break;
    case (NavigationMenuUI *)0x5:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 0xb;
      break;
    default:
      goto LAB_00209bce;
    }
    UIStateManager::FrGoToPhase
              (pUVar7,iVar13,false,false,(bool)puVar27[-0x78],*(void **)(puVar27 + -0x74));
    pNVar12 = extraout_r0_03;
  }
  else {
    pNVar12 = (NavigationMenuUI *)__this_02->swapStage;
    if (pNVar21 != pNVar12) {
      if (pNVar21 == (NavigationMenuUI *)__this_02->confirmBtn) {
        pNVar19 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar22;
        }
        if ((int)pNVar19 < *(int *)(*(int *)(iVar13 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar21 = (NavigationMenuUI *)puVar22;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0))
             || (piVar15 = UserState::GetStageState(pUVar14,(void *)0x0), piVar15 == (int *)0x0))
          goto LAB_00209bda;
          pNVar23 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
          pNVar12 = (NavigationMenuUI *)
                    (uint)*(byte *)((int)piVar15 +
                                   (int)((int)&pNVar23->klass +
                                        *(int *)(piVar15[2] + 8) * (uint)__this_02->stageIdx) *
                                   *(int *)(*piVar15 + 0x80) + 0x10);
          if (pNVar12 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
        }
        pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar19 != (NavigationMenuUI *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pNVar19,
                     (System_String *)**(undefined4 **)(*(int *)pNVar21 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)) {
            UserState::SetStage(pUVar14,__this_02->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar14,__this_02->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar6 = __this_02->subStageBtn;
      pNVar19 = (NavigationMenuUI *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_00209bda;
      pNVar24 = (NavigationMenuUI *)0x0;
      while( true ) {
        pNVar12 = *(NavigationMenuUI **)((int)pvVar6 + 0xc);
        if ((int)pNVar12 <= (int)pNVar24) goto LAB_00209bce;
        if (pNVar12 <= pNVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar22 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar6 + (int)pNVar24 * 4 + 0x10) == pNVar21) break;
        pvVar6 = __this_02->subStageBtn;
        pNVar24 = (NavigationMenuUI *)((int)&pNVar24->klass + 1);
        if (pvVar6 == (void *)0x0) {
          pNVar19 = (NavigationMenuUI *)0x0;
          pNVar23 = pNVar24;
          goto LAB_00209bda;
        }
      }
      pNVar19 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar22;
      }
      pNVar21 = (NavigationMenuUI *)puVar22;
      pNVar23 = pNVar24;
      if ((int)pNVar19 < *(int *)(*(int *)(iVar13 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
           (piVar15 = UserState::GetStageState(pUVar14,(void *)0x0), piVar15 == (int *)0x0))
        goto LAB_00209bda;
        pNVar12 = (NavigationMenuUI *)
                  (uint)*(byte *)((int)piVar15 +
                                 (int)pNVar24 * *(int *)(*piVar15 + 0x80) +
                                 *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8) *
                                 (uint)__this_02->stageIdx + 0x10);
        if (pNVar12 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
      }
      if ((NavigationMenuUI *)(uint)__this_02->subStageIdx != pNVar24) {
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          pNVar19 = pRVar16->vUI;
        }
        if (pRVar16 == (Res2DManager *)0x0 || pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        if ((uint)pNVar19->m_Id < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui = (UnitUI *)(pNVar19->m_Rect).m_Height;
        __this_02->subStageIdx = (byte)pNVar24;
        iVar13 = *(int *)puVar22;
        if (((*(byte *)(iVar13 + 0xad) & 1) == 0) || (*(int *)(iVar13 + 0x60) != 0)) {
          pNVar19 = pNVar24;
        }
        else {
          func_0x00e97f1c();
          pNVar19 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
          iVar13 = *(int *)puVar22;
        }
        pNVar23 = (NavigationMenuUI *)PTR_DAT_0127eedc;
        pNVar21 = (NavigationMenuUI *)__this_02->selectSubStageImg;
        if (((uint)pNVar24 & 0xff) == *(int *)(*(int *)(iVar13 + 0x50) + 0x54) - 1U) {
          pNVar23 = pNVar24;
          if (pNVar21 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
          *(undefined4 *)(puVar27 + -0x78) = 0;
          UIImage::SetTexture((UIImage *)pNVar21,ui,((uint)pNVar19 & 0xff) + 1,0,
                              *(void **)(puVar27 + -0x78));
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pNVar21 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
          pvVar6 = *(void **)(*(int *)(*(int *)pNVar23 + 0x50) + 0xc);
          *(undefined4 *)(puVar27 + -0x78) = 0;
          UIImage::SetTexture((UIImage *)pNVar21,ui,((uint)pNVar19 & 0xff) + 1,pvVar6,
                              *(void **)(puVar27 + -0x78));
        }
        pNVar21 = __this_02->subStageBtn;
        if (pNVar21 != (NavigationMenuUI *)0x0) {
          pNVar19 = (NavigationMenuUI *)__this_02->selectSubStageImg;
          pNVar23 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
          if ((NavigationMenuUI *)pNVar21->m_Id <= pNVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar6 = (void *)(&(pNVar21->m_Rect).m_XMin)[(int)pNVar23];
          if (pvVar6 != (void *)0x0) {
            UVar28 = UIClickButton::get_Rect((UIClickButton *)(puVar27 + -0x70),pvVar6);
            pNVar21 = (NavigationMenuUI *)0x0;
            if (pNVar19 != (NavigationMenuUI *)0x0) {
              *(undefined4 *)(puVar27 + -0x78) = *(undefined4 *)(puVar27 + -100);
              *(undefined4 *)(puVar27 + -0x74) = 0;
              UIImage::set_Rect((UIImage *)pNVar19,UVar28,*(void **)(puVar27 + -0x70));
              pNVar12 = extraout_r0_04;
              goto LAB_00209bce;
            }
          }
        }
LAB_00209bda:
        func_0x00e899f0();
LAB_00209bde:
        uVar30 = func_0x00e899f0();
        pvVar6 = (void *)uVar30;
        *(undefined4 *)(puVar27 + -0x7c) = 0x209be3;
        *(undefined1 **)(puVar27 + -0x80) = puVar27 + -0x2c;
        *(NavigationMenuUI **)(puVar27 + -0x84) = pNVar23;
        *(NavigationMenuUI **)(puVar27 + -0x88) = pNVar21;
        *(NavigationMenuUI **)(puVar27 + -0x8c) = pNVar19;
        if (cRam0141e5f4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x83);
          *(undefined4 *)PTR_DAT_0127c75c = uVar5;
          uVar5 = func_0x00e8e7f8(0x388);
          *(undefined4 *)PTR_DAT_0127ee28 = uVar5;
          uVar5 = func_0x00e8e864(0x800001d9);
          *(undefined4 *)PTR_DAT_0127ee08 = uVar5;
          cRam0141e5f4 = '\x01';
        }
        *(undefined2 *)((int)pvVar6 + 0x51) = 0x505;
        uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
        func_0x00e87108(uVar5);
        uVar5 = func_0x00e860a0(uVar5,6);
        *(undefined4 *)((int)pvVar6 + 0x54) = uVar5;
        __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
        System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127ee08);
        *(void **)((int)pvVar6 + 0x84) = __this_03;
        *(undefined1 *)((int)pvVar6 + 0xa4) = 1;
        System.Object::_ctor(pvVar6,(void *)0x0);
        *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar30 >> 0x20);
        *(undefined1 *)((int)pvVar6 + 0x50) = 0;
        return (bool)extraout_r0_00;
      }
      pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
      AudioManager::PlaySound
                ((AudioManager *)pNVar19,(System_String *)**(undefined4 **)(*(int *)pNVar21 + 0x50),
                 (void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0))
      goto LAB_00209bda;
      UserState::SetStage(pUVar14,__this_02->stageIdx,(void *)0x0);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0))
      goto LAB_00209bda;
      UserState::SetSubStage(pUVar14,__this_02->subStageIdx,(void *)0x0);
LAB_0020999a:
      uVar29 = (ulonglong)CONCAT14(__this_02->stageIdx,__this_02);
      unaff_d8 = *(undefined8 *)(puVar27 + -0x48);
      unaff_r8 = *(uint *)(puVar27 + -0x40);
      unaff_r10 = *(undefined4 *)(puVar27 + -0x3c);
      uVar18 = *(uint *)(puVar27 + -0x38);
      unaff_r5 = *(void **)(puVar27 + -0x34);
      __this = *(StageChoiseUI **)(puVar27 + -0x30);
      puVar25 = *(undefined1 **)(puVar27 + -0x2c);
      uVar5 = *(undefined4 *)(puVar27 + -0x28);
      puVar27 = puVar27 + -0x24;
      goto code_r0x00209144;
    }
    if (extraout_r2 == (NavigationMenuUI *)0x0) {
      pNVar19 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar22;
      }
      if ((int)pNVar19 < *(int *)(*(int *)(iVar13 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar21 = (NavigationMenuUI *)puVar22;
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
           (piVar15 = UserState::GetStageState(pUVar14,(void *)0x0), piVar15 == (int *)0x0))
        goto LAB_00209bda;
        pNVar23 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
        pNVar12 = (NavigationMenuUI *)
                  (uint)*(byte *)((int)piVar15 +
                                 (int)((int)&pNVar23->klass +
                                      *(int *)(piVar15[2] + 8) * (uint)__this_02->stageIdx) *
                                 *(int *)(*piVar15 + 0x80) + 0x10);
        if (pNVar12 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
      }
      pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pNVar19 != (NavigationMenuUI *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pNVar19,
                   (System_String *)**(undefined4 **)(*(int *)pNVar21 + 0x50),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)) {
          UserState::SetStage(pUVar14,__this_02->stageIdx,(void *)0x0);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)) {
            UserState::SetSubStage(pUVar14,__this_02->subStageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 != (GameApp *)0x0) {
LAB_00209848:
              GameApp::Save(pGVar11,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    if (extraout_r2 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
    pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pNVar19,*(System_String **)(*(int *)(*(int *)pNVar21 + 0x50) + 0x14),
               (void *)0x0);
    uVar30 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
    __this_02->stageIdx = (byte)uVar30;
    ResetUISubstage(__this_02,method_00);
    pNVar21 = __this_02->pageNavImg;
    if (pNVar21 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
    pNVar19 = (NavigationMenuUI *)__this_02->selectStagePageImg;
    pNVar23 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
    if ((NavigationMenuUI *)pNVar21->m_Id <= pNVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(&(pNVar21->m_Rect).m_XMin)[(int)pNVar23];
    if (pvVar6 == (void *)0x0) goto LAB_00209bda;
    UVar28 = UIImage::get_Rect((UIImage *)(puVar27 + -0x60),pvVar6);
    pNVar21 = (NavigationMenuUI *)0x0;
    if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
    *(undefined4 *)(puVar27 + -0x78) = *(undefined4 *)(puVar27 + -0x54);
    *(undefined4 *)(puVar27 + -0x74) = 0;
    UIImage::set_Rect((UIImage *)pNVar19,UVar28,*(void **)(puVar27 + -0x60));
    ResetBGStage(__this_02,method_01);
    pNVar12 = extraout_r0_02;
  }
LAB_00209bce:
  return SUB41(pNVar12,0);
}
