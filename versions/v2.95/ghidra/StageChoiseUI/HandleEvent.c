// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StageChoiseUI__HandleEvent (StageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x205424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::HandleEvent
               (StageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int *piVar8;
  Res2DManager *pRVar9;
  UIManager *pUVar10;
  UIStateManager *pUVar11;
  void *__this_01;
  int iVar12;
  uint uVar13;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  void *extraout_r3;
  undefined4 unaff_r4;
  void *pvVar14;
  StageChoiseUI *__this_02;
  StageChoiseUI *unaff_r5;
  NavigationMenuUI *pNVar15;
  undefined *unaff_r6;
  UIImage *pUVar16;
  UIImage *pUVar17;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r10;
  UnitUI *ui;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  
  uVar19 = CONCAT44(control,__this);
  do {
    pNVar15 = (NavigationMenuUI *)((ulonglong)uVar19 >> 0x20);
    __this_02 = (StageChoiseUI *)uVar19;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(StageChoiseUI **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d8;
    pUVar16 = (UIImage *)0x141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar4 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar4;
      uVar4 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar4;
      cRam0141e5f0 = '\x01';
    }
    puVar2 = PTR_DAT_0127eed8;
    puVar1 = PTR_DAT_0127cb44;
    if (pNVar15 == (NavigationMenuUI *)__this_02->navigationBar) {
      command = (int)__this_02->stateMgr;
      iVar5 = func_0x001ce94c(command,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar15 = (NavigationMenuUI *)puVar2;
      if (iVar5 != 0) {
        uVar4 = func_0x001ce94c(command,*(undefined4 *)puVar2);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),7,uVar4);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                  (*(undefined4 *)((int)register0x00000054 + -0x2c));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar19 = func_0x00e899f0();
      pvVar14 = (void *)uVar19;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0x209be3;
      *(undefined1 **)((int)register0x00000054 + -0x5c) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(UIImage **)((int)register0x00000054 + -0x60) = pUVar16;
      *(NavigationMenuUI **)((int)register0x00000054 + -100) = pNVar15;
      *(int *)((int)register0x00000054 + -0x68) = command;
      if (cRam0141e5f4 == '\0') {
        uVar4 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar4;
        uVar4 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar4;
        uVar4 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar4;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar14 + 0x51) = 0x505;
      uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar4);
      uVar4 = func_0x00e860a0(uVar4,6);
      *(undefined4 *)((int)pvVar14 + 0x54) = uVar4;
      __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar14 + 0x84) = __this_01;
      *(undefined1 *)((int)pvVar14 + 0xa4) = 1;
      System.Object::_ctor(pvVar14,(void *)0x0);
      *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar19 >> 0x20);
      *(undefined1 *)((int)pvVar14 + 0x50) = 0;
      return;
    }
    if (pNVar15 == __this_02->navigationMenu) {
      switch(command) {
      case 0:
        pUVar11 = __this_02->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x00209ab4:
          pUVar10->m_Enable = bVar3;
          return;
        }
        break;
      case 1:
        pUVar11 = __this_02->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x00209ab4;
        }
        break;
      case 2:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 4;
code_r0x00209b14:
          UIStateManager::FrGoToPhase
                    (pUVar11,iVar5,false,false,*(bool *)((int)register0x00000054 + -0x54),
                     *(void **)((int)register0x00000054 + -0x50));
LAB_00209bce:
          return;
        }
        break;
      case 3:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 3;
          goto code_r0x00209b14;
        }
        break;
      case 4:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 8;
          goto code_r0x00209b14;
        }
        break;
      case 5:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 0xb;
          goto code_r0x00209b14;
        }
        break;
      default:
        goto LAB_00209bce;
      }
      goto LAB_00209bda;
    }
    if (pNVar15 == (NavigationMenuUI *)__this_02->swapStage) {
      if ((UIImage *)command == (UIImage *)0x0) {
        command = (int)__this_02->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (command < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar15 = (NavigationMenuUI *)puVar1;
          if (((pGVar6 == (GameApp *)0x0) ||
              (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
             (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
          goto LAB_00209bda;
          pUVar16 = (UIImage *)(uint)__this_02->subStageIdx;
          if (*(char *)((int)piVar8 +
                       (int)((int)&pUVar16->klass +
                            *(int *)(piVar8[2] + 8) * (uint)__this_02->stageIdx) *
                       *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((UIImage *)command != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)command,
                     (System_String *)**(undefined4 **)(*(int *)pNVar15 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
            UserState::SetStage(pUVar7,__this_02->stageIdx,(void *)0x0);
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar7,__this_02->subStageIdx,(void *)0x0);
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 != (GameApp *)0x0) goto LAB_00209848;
            }
          }
        }
      }
      else {
        if ((UIImage *)command != (UIImage *)0x1) {
          return;
        }
        command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((UIImage *)command != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)command,
                     *(System_String **)(*(int *)(*(int *)pNVar15 + 0x50) + 0x14),(void *)0x0);
          uVar19 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
          __this_02->stageIdx = (byte)uVar19;
          ResetUISubstage(__this_02,method_00);
          pNVar15 = __this_02->pageNavImg;
          if (pNVar15 != (NavigationMenuUI *)0x0) {
            command = (int)__this_02->selectStagePageImg;
            pUVar16 = (UIImage *)(uint)__this_02->stageIdx;
            if ((UIImage *)pNVar15->m_Id <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar14 = (void *)(&(pNVar15->m_Rect).m_XMin)[(int)pUVar16];
            if (pvVar14 != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x3c),pvVar14);
              pNVar15 = (NavigationMenuUI *)0x0;
              if ((UIImage *)command != (UIImage *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x54) =
                     *(undefined4 *)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
                UIImage::set_Rect((UIImage *)command,UVar18,
                                  *(void **)((int)register0x00000054 + -0x3c));
                ResetBGStage(__this_02,method_01);
                return;
              }
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    if (pNVar15 != (NavigationMenuUI *)__this_02->confirmBtn) {
      pvVar14 = __this_02->subStageBtn;
      command = 0;
      if (pvVar14 != (void *)0x0) {
        pUVar17 = (UIImage *)0x0;
        while( true ) {
          if ((int)*(UIImage **)((int)pvVar14 + 0xc) <= (int)pUVar17) {
            return;
          }
          if (*(UIImage **)((int)pvVar14 + 0xc) <= pUVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127cb44;
          if (*(NavigationMenuUI **)((int)pvVar14 + (int)pUVar17 * 4 + 0x10) == pNVar15) break;
          pvVar14 = __this_02->subStageBtn;
          pUVar17 = (UIImage *)((int)&pUVar17->klass + 1);
          if (pvVar14 == (void *)0x0) {
            command = 0;
            pUVar16 = pUVar17;
            goto LAB_00209bda;
          }
        }
        command = (int)__this_02->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        pNVar15 = (NavigationMenuUI *)puVar1;
        pUVar16 = pUVar17;
        if (command < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar6 == (GameApp *)0x0) ||
              (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
             (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
          goto LAB_00209bda;
          if (*(char *)((int)piVar8 +
                       (int)pUVar17 * *(int *)(*piVar8 + 0x80) +
                       *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) *
                       (uint)__this_02->stageIdx + 0x10) != '\x01') {
            return;
          }
        }
        if ((UIImage *)(uint)__this_02->subStageIdx == pUVar17) {
          command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if ((UIImage *)command != (UIImage *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)command,
                       (System_String *)**(undefined4 **)(*(int *)pNVar15 + 0x50),(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetStage(pUVar7,__this_02->stageIdx,(void *)0x0);
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar6 != (GameApp *)0x0) &&
                 (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
                UserState::SetSubStage(pUVar7,__this_02->subStageIdx,(void *)0x0);
                goto StageChoiseUI_StartGame;
              }
            }
          }
        }
        else {
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            command = (int)pRVar9->vUI;
          }
          if (pRVar9 != (Res2DManager *)0x0 && (UIImage *)command != (UIImage *)0x0) {
            if ((void *)((UIImage *)command)->m_Id < (void *)0x4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui = (UnitUI *)(((UIImage *)command)->m_Rect).m_Height;
            __this_02->subStageIdx = (byte)pUVar17;
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
              command = (int)pUVar17;
            }
            else {
              func_0x00e97f1c();
              command = (int)__this_02->subStageIdx;
              iVar5 = *(int *)puVar1;
            }
            pUVar16 = (UIImage *)PTR_DAT_0127eedc;
            pNVar15 = (NavigationMenuUI *)__this_02->selectSubStageImg;
            if (((uint)pUVar17 & 0xff) == *(int *)(*(int *)(iVar5 + 0x50) + 0x54) - 1U) {
              pUVar16 = pUVar17;
              if (pNVar15 != (NavigationMenuUI *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                UIImage::SetTexture((UIImage *)pNVar15,ui,(command & 0xffU) + 1,0,
                                    *(void **)((int)register0x00000054 + -0x54));
LAB_00209b8e:
                pNVar15 = __this_02->subStageBtn;
                if (pNVar15 != (NavigationMenuUI *)0x0) {
                  command = (int)__this_02->selectSubStageImg;
                  pUVar16 = (UIImage *)(uint)__this_02->subStageIdx;
                  if ((UIImage *)pNVar15->m_Id <= pUVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pvVar14 = (void *)(&(pNVar15->m_Rect).m_XMin)[(int)pUVar16];
                  if (pvVar14 != (void *)0x0) {
                    UVar18 = UIClickButton::get_Rect
                                       ((UIClickButton *)((int)register0x00000054 + -0x4c),pvVar14);
                    pNVar15 = (NavigationMenuUI *)0x0;
                    if ((UIImage *)command != (UIImage *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x54) =
                           *(undefined4 *)((int)register0x00000054 + -0x40);
                      *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
                      UIImage::set_Rect((UIImage *)command,UVar18,
                                        *(void **)((int)register0x00000054 + -0x4c));
                      return;
                    }
                  }
                }
              }
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pNVar15 != (NavigationMenuUI *)0x0) {
                pvVar14 = *(void **)(*(int *)(*(int *)pUVar16 + 0x50) + 0xc);
                *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                UIImage::SetTexture((UIImage *)pNVar15,ui,(command & 0xffU) + 1,pvVar14,
                                    *(void **)((int)register0x00000054 + -0x54));
                goto LAB_00209b8e;
              }
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    command = (int)__this_02->stageIdx;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (command < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar15 = (NavigationMenuUI *)puVar1;
      if (((pGVar6 == (GameApp *)0x0) ||
          (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
         (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
      goto LAB_00209bda;
      pUVar16 = (UIImage *)(uint)__this_02->subStageIdx;
      if (*(char *)((int)piVar8 +
                   (int)((int)&pUVar16->klass + *(int *)(piVar8[2] + 8) * (uint)__this_02->stageIdx)
                   * *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((UIImage *)command == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)command,(System_String *)**(undefined4 **)(*(int *)pNVar15 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar7,__this_02->stageIdx,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar7,__this_02->subStageIdx,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_00209bde;
LAB_00209848:
    GameApp::Save(pGVar6,(void *)0x0);
StageChoiseUI_StartGame:
    unaff_r8 = (uint)__this_02->stageIdx;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x24);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r6 = (undefined *)0x141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0xd);
      unaff_r4 = 1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
      uVar4 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar4;
    }
    if (__this_02->stateMgr != (UIStateManager *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x20),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                (*(undefined4 *)((int)register0x00000054 + -0x20));
      unaff_r6 = PTR_DAT_0127cb44;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)unaff_r6;
      }
      iVar12 = *(int *)(iVar5 + 0x50);
      if ((int)unaff_r8 < *(int *)(iVar12 + 0x50)) {
        __this_02 = (StageChoiseUI *)(uint)__this_02->subStageIdx;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)(*(int *)unaff_r6 + 0x50);
        }
        iVar5 = *(int *)PTR_DAT_0127cb14;
        if (__this_02 == (StageChoiseUI *)(*(int *)(iVar12 + 0x54) + -1)) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar5 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar5,(void *)0x0);
            iVar5 = *(int *)unaff_r6;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)unaff_r6;
            }
            uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x50);
            if (uVar13 == unaff_r8) {
              iVar5 = 3;
            }
            else {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)unaff_r6;
                uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x50);
              }
              if (uVar13 + 1 == unaff_r8) {
                iVar5 = 5;
              }
              else {
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)unaff_r6;
                  uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x50);
                }
                if (uVar13 + 2 == unaff_r8) {
                  iVar5 = 4;
                }
                else {
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar13 = *(uint *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x50);
                  }
                  iVar5 = unaff_r8 + 1;
                  if (uVar13 + 3 == unaff_r8) {
                    iVar5 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar3) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)((int)register0x00000054 + -0x24) = iVar5;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (undefined1 *)((int)register0x00000054 + -0x24));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar14,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar5 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar5 = 2;
          goto LAB_002092fa;
        }
      }
    }
    unaff_lr = 0x209425;
    uVar19 = func_0x00e899f0();
    command = (int)extraout_r2;
    method = extraout_r3;
    unaff_r5 = __this_02;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}
