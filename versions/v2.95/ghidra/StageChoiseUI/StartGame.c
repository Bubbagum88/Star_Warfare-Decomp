// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StageChoiseUI__StartGame (StageChoiseUI_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x205144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::StartGame(StageChoiseUI *__this,int mapId,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  void *pvVar6;
  System_String *name;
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
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  UIImage *pUVar14;
  undefined4 unaff_r5;
  StageChoiseUI *pSVar15;
  NavigationMenuUI *pNVar16;
  undefined4 unaff_r6;
  undefined *puVar17;
  UIImage *pUVar18;
  UIImage *pUVar19;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnitUI *ui;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    puVar17 = (undefined *)0x141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd);
      unaff_r4 = 1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
      uVar3 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar3;
    }
    pSVar15 = __this;
    if (__this->stateMgr != (UIStateManager *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x20),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                (*(undefined4 *)((int)register0x00000054 + -0x20));
      puVar17 = PTR_DAT_0127cb44;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      iVar12 = *(int *)(iVar4 + 0x50);
      if (mapId < *(int *)(iVar12 + 0x50)) {
        pSVar15 = (StageChoiseUI *)(uint)__this->subStageIdx;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)(*(int *)puVar17 + 0x50);
        }
        iVar4 = *(int *)PTR_DAT_0127cb14;
        if (pSVar15 == (StageChoiseUI *)(*(int *)(iVar12 + 0x54) + -1)) {
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar4 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar4,(void *)0x0);
            iVar4 = *(int *)puVar17;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar17;
            }
            uVar13 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
            if (uVar13 == mapId) {
              iVar4 = 3;
            }
            else {
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar17;
                uVar13 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
              }
              if (uVar13 + 1 == mapId) {
                iVar4 = 5;
              }
              else {
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar17;
                  uVar13 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                }
                if (uVar13 + 2 == mapId) {
                  iVar4 = 4;
                }
                else {
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar13 = *(uint *)(*(int *)(*(int *)puVar17 + 0x50) + 0x50);
                  }
                  iVar4 = mapId + 1;
                  if (uVar13 + 3 == mapId) {
                    iVar4 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)((int)register0x00000054 + -0x24) = iVar4;
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                             (undefined1 *)((int)register0x00000054 + -0x24));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar6,(void *)0x0);
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar4 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar4 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar21 = func_0x00e899f0();
    pNVar16 = (NavigationMenuUI *)((ulonglong)uVar21 >> 0x20);
    __this = (StageChoiseUI *)uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x209425;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x30) = puVar17;
    *(StageChoiseUI **)((int)register0x00000054 + -0x34) = pSVar15;
    *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x40) = mapId;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d8;
    pUVar18 = (UIImage *)0x141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar3 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar17 = PTR_DAT_0127cb44;
    if (pNVar16 == (NavigationMenuUI *)__this->navigationBar) {
      pUVar14 = (UIImage *)__this->stateMgr;
      iVar4 = func_0x001ce94c(pUVar14,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar16 = (NavigationMenuUI *)puVar1;
      if (iVar4 != 0) {
        uVar3 = func_0x001ce94c(pUVar14,*(undefined4 *)puVar1);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x50),7,uVar3);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x4c))
                  (*(undefined4 *)((int)register0x00000054 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar16 == __this->navigationMenu) {
      pUVar14 = extraout_r2;
      switch(extraout_r2) {
      case (UIImage *)0x0:
        pUVar11 = __this->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar2 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar11 = __this->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar2 = true;
code_r0x00209ab4:
          pUVar10->m_Enable = bVar2;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 4;
        break;
      case (UIImage *)0x3:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 3;
        break;
      case (UIImage *)0x4:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 8;
        break;
      case (UIImage *)0x5:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar11,iVar4,false,false,*(bool *)((int)register0x00000054 + -0x78),
                 *(void **)((int)register0x00000054 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar16 != (NavigationMenuUI *)__this->swapStage) {
      if (pNVar16 == (NavigationMenuUI *)__this->confirmBtn) {
        pUVar14 = (UIImage *)(uint)__this->stageIdx;
        iVar4 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar17;
        }
        if ((int)pUVar14 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar16 = (NavigationMenuUI *)puVar17;
          if (((pGVar5 == (GameApp *)0x0) ||
              (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
             (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
          goto LAB_00209bda;
          pUVar18 = (UIImage *)(uint)__this->subStageIdx;
          if (*(char *)((int)piVar8 +
                       (int)((int)&pUVar18->klass + *(int *)(piVar8[2] + 8) * (uint)__this->stageIdx
                            ) * *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar14 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar14,
                     (System_String *)**(undefined4 **)(*(int *)pNVar16 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
            UserState::SetStage(pUVar7,__this->stageIdx,(void *)0x0);
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar7,__this->subStageIdx,(void *)0x0);
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar5 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar6 = __this->subStageBtn;
      pUVar14 = (UIImage *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_00209bda;
      pUVar19 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar6 + 0xc) <= (int)pUVar19) {
          return;
        }
        if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar17 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar6 + (int)pUVar19 * 4 + 0x10) == pNVar16) break;
        pvVar6 = __this->subStageBtn;
        pUVar19 = (UIImage *)((int)&pUVar19->klass + 1);
        if (pvVar6 == (void *)0x0) {
          pUVar14 = (UIImage *)0x0;
          pUVar18 = pUVar19;
          goto LAB_00209bda;
        }
      }
      pUVar14 = (UIImage *)(uint)__this->stageIdx;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      pNVar16 = (NavigationMenuUI *)puVar17;
      pUVar18 = pUVar19;
      if ((int)pUVar14 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar5 == (GameApp *)0x0) ||
            (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
           (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar8 +
                     (int)pUVar19 * *(int *)(*piVar8 + 0x80) +
                     *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) * (uint)__this->stageIdx +
                     0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)__this->subStageIdx == pUVar19) {
        pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar14 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar14,
                     (System_String *)**(undefined4 **)(*(int *)pNVar16 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
            UserState::SetStage(pUVar7,__this->stageIdx,(void *)0x0);
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar7,__this->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        pUVar14 = pRVar9->vUI;
      }
      if (pRVar9 == (Res2DManager *)0x0 || pUVar14 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar14->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar14->m_Rect).m_Height;
      __this->subStageIdx = (byte)pUVar19;
      iVar4 = *(int *)puVar17;
      if (((*(byte *)(iVar4 + 0xad) & 1) == 0) || (*(int *)(iVar4 + 0x60) != 0)) {
        pUVar14 = pUVar19;
      }
      else {
        func_0x00e97f1c();
        pUVar14 = (UIImage *)(uint)__this->subStageIdx;
        iVar4 = *(int *)puVar17;
      }
      pUVar18 = (UIImage *)PTR_DAT_0127eedc;
      pNVar16 = (NavigationMenuUI *)__this->selectSubStageImg;
      if (((uint)pUVar19 & 0xff) == *(int *)(*(int *)(iVar4 + 0x50) + 0x54) - 1U) {
        pUVar18 = pUVar19;
        if (pNVar16 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar16,ui,((uint)pUVar14 & 0xff) + 1,0,
                            *(void **)((int)register0x00000054 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar16 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar6 = *(void **)(*(int *)(*(int *)pUVar18 + 0x50) + 0xc);
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar16,ui,((uint)pUVar14 & 0xff) + 1,pvVar6,
                            *(void **)((int)register0x00000054 + -0x78));
      }
      pNVar16 = __this->subStageBtn;
      if (pNVar16 != (NavigationMenuUI *)0x0) {
        pUVar14 = __this->selectSubStageImg;
        pUVar18 = (UIImage *)(uint)__this->subStageIdx;
        if ((UIImage *)pNVar16->m_Id <= pUVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar6 = (void *)(&(pNVar16->m_Rect).m_XMin)[(int)pUVar18];
        if (pvVar6 != (void *)0x0) {
          UVar20 = UIClickButton::get_Rect
                             ((UIClickButton *)((int)register0x00000054 + -0x70),pvVar6);
          pNVar16 = (NavigationMenuUI *)0x0;
          if (pUVar14 != (UIImage *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x78) =
                 *(undefined4 *)((int)register0x00000054 + -100);
            *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
            UIImage::set_Rect(pUVar14,UVar20,*(void **)((int)register0x00000054 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar21 = func_0x00e899f0();
      pvVar6 = (void *)uVar21;
      *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x209be3;
      *(undefined1 **)((int)register0x00000054 + -0x80) =
           (undefined1 *)((int)register0x00000054 + -0x2c);
      *(UIImage **)((int)register0x00000054 + -0x84) = pUVar18;
      *(NavigationMenuUI **)((int)register0x00000054 + -0x88) = pNVar16;
      *(UIImage **)((int)register0x00000054 + -0x8c) = pUVar14;
      if (cRam0141e5f4 == '\0') {
        uVar3 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar3;
        uVar3 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar3;
        uVar3 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar3;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar6 + 0x51) = 0x505;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,6);
      *(undefined4 *)((int)pvVar6 + 0x54) = uVar3;
      __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar6 + 0x84) = __this_01;
      *(undefined1 *)((int)pvVar6 + 0xa4) = 1;
      System.Object::_ctor(pvVar6,(void *)0x0);
      *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar21 >> 0x20);
      *(undefined1 *)((int)pvVar6 + 0x50) = 0;
      return;
    }
    if (extraout_r2 != (UIImage *)0x0) {
      if (extraout_r2 != (UIImage *)0x1) {
        return;
      }
      pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar14 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar14,
                   *(System_String **)(*(int *)(*(int *)pNVar16 + 0x50) + 0x14),(void *)0x0);
        uVar21 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        __this->stageIdx = (byte)uVar21;
        ResetUISubstage(__this,method_00);
        pNVar16 = __this->pageNavImg;
        if (pNVar16 != (NavigationMenuUI *)0x0) {
          pUVar14 = __this->selectStagePageImg;
          pUVar18 = (UIImage *)(uint)__this->stageIdx;
          if ((UIImage *)pNVar16->m_Id <= pUVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar6 = (void *)(&(pNVar16->m_Rect).m_XMin)[(int)pUVar18];
          if (pvVar6 != (void *)0x0) {
            UVar20 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x60),pvVar6);
            pNVar16 = (NavigationMenuUI *)0x0;
            if (pUVar14 != (UIImage *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x78) =
                   *(undefined4 *)((int)register0x00000054 + -0x54);
              *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
              UIImage::set_Rect(pUVar14,UVar20,*(void **)((int)register0x00000054 + -0x60));
              ResetBGStage(__this,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar14 = (UIImage *)(uint)__this->stageIdx;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar17;
    }
    if ((int)pUVar14 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar16 = (NavigationMenuUI *)puVar17;
      if (((pGVar5 == (GameApp *)0x0) ||
          (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
         (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
      goto LAB_00209bda;
      pUVar18 = (UIImage *)(uint)__this->subStageIdx;
      if (*(char *)((int)piVar8 +
                   (int)((int)&pUVar18->klass + *(int *)(piVar8[2] + 8) * (uint)__this->stageIdx) *
                   *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar14 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar14,(System_String *)**(undefined4 **)(*(int *)pNVar16 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar7,__this->stageIdx,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar7,__this->subStageIdx,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar5,(void *)0x0);
LAB_0020999a:
    mapId = (int)__this->stageIdx;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x48);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}
