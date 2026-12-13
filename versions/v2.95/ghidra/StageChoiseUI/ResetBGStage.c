// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StageChoiseUI__ResetBGStage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetBGStage(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  void *pvVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  UIControl *pUVar9;
  int iVar10;
  GameApp *pGVar11;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  UserState *pUVar12;
  int *piVar13;
  void *__this_01;
  int iVar14;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  undefined4 extraout_r3;
  uint uVar15;
  UIImage *pUVar16;
  UIImage *pUVar17;
  uint uVar18;
  NavigationMenuUI *pNVar19;
  undefined *puVar20;
  UIImage *pUVar21;
  StageChoiseUI *pSVar22;
  void ***pppvVar23;
  uint unaff_r8;
  void *unaff_r10;
  UnitUI *ui;
  undefined4 *puVar24;
  undefined1 *puVar25;
  UnityEngine_Rect UVar26;
  undefined1 auVar29 [12];
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Color __this_02;
  float r;
  float g;
  float b;
  float a;
  undefined8 unaff_d8;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined1 auStackY_11c [128];
  void **ppvStack_54;
  undefined4 uStack_50;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [3];
  void *pvStack_20;
  
  pUVar16 = (UIImage *)0x141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e5dc = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pUVar16 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
    if ((uint)pUVar16->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->bgStageImg != (UIImage *)0x0) {
      UIImage::SetTexture(__this->bgStageImg,(UnitUI *)(pUVar16->m_Rect).m_Height,9,
                          (uint)__this->stageIdx,(void *)0x0);
      pUVar17 = __this->bgStageImg;
      pUVar16 = (UIImage *)0x0;
      if (pUVar17 != (UIImage *)0x0) {
        UVar26 = UIImage::GetObjectRect((UIImage *)apvStack_2c,pUVar17);
        UIImage::set_Rect(pUVar17,UVar26,apvStack_2c[0]);
        puVar20 = PTR_DAT_0127ccd8;
        auVar29 = UVar26._4_12_;
        pUVar16 = __this->bgStageImg;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar20;
          auVar29 = extraout_var;
        }
        auVar27._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
        auVar27._4_12_ = auVar29;
        auVar28._12_4_ = auVar29._8_4_;
        auVar28._0_8_ = auVar27._0_8_;
        auVar28._8_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        __this_02._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar28._0_8_,0x3fc000003fc00000,2,0x20);
        uStack_30 = 0;
        __this_02._8_8_ = FloatVectorMult(auVar28._8_8_,0x3fc000003fc00000,2,0x20);
        pvStack_34 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_02._0_8_,(float)__this_02._8_8_,
                   (float)((ulonglong)__this_02._8_8_ >> 0x20),&pvStack_34);
        unaff_r10 = pvStack_20;
        if (pUVar16 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar16,__this_02._0_8_,pvStack_34);
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          unaff_r10 = (void *)0x3e99999a;
          pUVar17 = __this->bgStageImg;
          pvStack_44 = (void *)0x0;
          UnityEngine.Color::_ctor(__this_02,r,g,b,a,&pvStack_44);
          if (pUVar17 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar17,__this_02,pvStack_44);
            return;
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  puVar20 = (undefined *)((ulonglong)uVar30 >> 0x20);
  pSVar22 = (StageChoiseUI *)uVar30;
  uStack_50 = 0x208ed9;
  pppvVar23 = &ppvStack_54;
  puVar25 = auStackY_11c + 0x80;
  uVar15 = 0x141e5e8;
  ppvStack_54 = apvStack_2c + 9;
  if (cRam0141e5e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    puVar20 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar22->state != 2) {
    if (pSVar22->state == 0) {
      Create(pSVar22,puVar20);
      pSVar22->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar6 != (void *)0x0) {
    puVar24 = (undefined4 *)((int)pvVar6 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar6 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)((int)pvVar6 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar22->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar29 = *(undefined1 (*) [12])(puVar24 + -7);
      uVar3 = *puVar24;
      unaff_r10 = *(void **)*(undefined1 (*) [16])(puVar24 + -4);
      uVar15 = puVar24[-3];
      pUVar16 = (UIImage *)puVar24[-2];
      auVar27 = *(undefined1 (*) [16])(puVar24 + -4);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar22->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar7 = pSVar22->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar3;
        touch._12_16_ = auVar27;
        touch._0_12_ = auVar29;
        UIManager::HandleInput(pUVar8,touch,(void *)0x0);
      }
      puVar24 = puVar24 + 8;
    }
    if (pSVar22->swapStage != (UISliderStage *)0x0) {
      bVar2 = UISliderStage::GetScrollerState(pSVar22->swapStage,(void *)0x0);
      puVar20 = PTR_DAT_0127cb44;
      if (bVar2) {
        pUVar16 = pSVar22->subStageBtn;
        if (pUVar16 != (UIImage *)0x0) {
          uVar15 = 0;
          do {
            if (pUVar16->m_Id <= (int)uVar15) {
              pUVar17 = pSVar22->selectSubStageImg;
              if (pUVar17 != (UIImage *)0x0) {
LAB_002090c4:
                bVar2 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar17,bVar2,(void *)0x0);
                return;
              }
              break;
            }
            if ((uint)pUVar16->m_Id <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = (UIControl *)(&(pUVar16->m_Rect).m_XMin)[uVar15];
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,false,(void *)0x0);
            pUVar16 = pSVar22->subStageBtn;
            uVar15 = uVar15 + 1;
          } while (pUVar16 != (UIImage *)0x0);
        }
      }
      else {
        uVar15 = (uint)pSVar22->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar20;
        }
        if (*(int *)(*(int *)(iVar5 + 0x50) + 0x50) <= (int)uVar15) {
          return;
        }
        pUVar16 = pSVar22->subStageBtn;
        if (pUVar16 != (UIImage *)0x0) {
          uVar15 = 0;
          do {
            if (pUVar16->m_Id <= (int)uVar15) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                piVar13 = UserState::GetStageState(pUVar12,(void *)0x0);
                pUVar17 = (UIImage *)0x0;
                if (piVar13 != (int *)0x0) {
                  pUVar17 = pSVar22->selectSubStageImg;
                }
                if (piVar13 != (int *)0x0 && pUVar17 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar13 +
                               ((uint)pSVar22->stageIdx * *(int *)(piVar13[2] + 8) +
                               (uint)pSVar22->subStageIdx) * *(int *)(*piVar13 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar2 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((uint)pUVar16->m_Id <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = (UIControl *)(&(pUVar16->m_Rect).m_XMin)[uVar15];
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,true,(void *)0x0);
            pUVar16 = pSVar22->subStageBtn;
            uVar15 = uVar15 + 1;
          } while (pUVar16 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar3 = 0x209145;
  uVar31 = func_0x00e899f0();
  do {
    iVar5 = (int)(uVar31 >> 0x20);
    uVar18 = (uint)uVar31;
    *(undefined4 *)(puVar25 + -4) = uVar3;
    *(void ****)(puVar25 + -8) = pppvVar23;
    *(StageChoiseUI **)(puVar25 + -0xc) = pSVar22;
    *(UIImage **)(puVar25 + -0x10) = pUVar16;
    *(uint *)(puVar25 + -0x14) = uVar15;
    *(uint *)(puVar25 + -0x18) = unaff_r8;
    puVar20 = (undefined *)0x141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd);
      uVar15 = 1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
      uVar3 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar3;
    }
    if (*(int *)(uVar18 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar25 + -0x1c))(*(undefined4 *)(puVar25 + -0x20));
      puVar20 = PTR_DAT_0127cb44;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar20;
      }
      iVar14 = *(int *)(iVar10 + 0x50);
      if (iVar5 < *(int *)(iVar14 + 0x50)) {
        uVar18 = (uint)*(byte *)(uVar18 + 0x39);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*(int *)puVar20 + 0x50);
        }
        iVar10 = *(int *)PTR_DAT_0127cb14;
        if (uVar18 == *(int *)(iVar14 + 0x54) - 1U) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar10 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar10,(void *)0x0);
            iVar10 = *(int *)puVar20;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar20;
            }
            iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
            if (iVar14 == iVar5) {
              iVar10 = 3;
            }
            else {
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar20;
                iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
              }
              if (iVar14 + 1 == iVar5) {
                iVar10 = 5;
              }
              else {
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar20;
                  iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
                }
                if (iVar14 + 2 == iVar5) {
                  iVar10 = 4;
                }
                else {
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x50);
                  }
                  iVar10 = iVar5 + 1;
                  if (iVar14 + 3 == iVar5) {
                    iVar10 = 6;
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
            *(int *)(puVar25 + -0x24) = iVar10;
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar25 + -0x24);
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
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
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
           (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar10 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    pNVar19 = (NavigationMenuUI *)((ulonglong)uVar30 >> 0x20);
    pSVar22 = (StageChoiseUI *)uVar30;
    *(undefined4 *)(puVar25 + -0x28) = 0x209425;
    *(undefined1 **)(puVar25 + -0x2c) = puVar25 + -8;
    *(undefined **)(puVar25 + -0x30) = puVar20;
    *(uint *)(puVar25 + -0x34) = uVar18;
    *(uint *)(puVar25 + -0x38) = uVar15;
    *(void **)(puVar25 + -0x3c) = unaff_r10;
    *(int *)(puVar25 + -0x40) = iVar5;
    *(undefined8 *)(puVar25 + -0x48) = unaff_d8;
    pUVar16 = (UIImage *)0x141e5f0;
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
    puVar20 = PTR_DAT_0127cb44;
    if (pNVar19 == (NavigationMenuUI *)pSVar22->navigationBar) {
      pUVar17 = (UIImage *)pSVar22->stateMgr;
      iVar5 = func_0x001ce94c(pUVar17,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar19 = (NavigationMenuUI *)puVar1;
      if (iVar5 != 0) {
        uVar3 = func_0x001ce94c(pUVar17,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar25 + -0x50,7,uVar3);
        (*(code *)**(undefined4 **)(puVar25 + -0x4c))(*(undefined4 *)(puVar25 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar19 == pSVar22->navigationMenu) {
      pUVar17 = extraout_r2;
      switch(extraout_r2) {
      case (UIImage *)0x0:
        pUVar7 = pSVar22->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
          bVar2 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar7 = pSVar22->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
          bVar2 = true;
code_r0x00209ab4:
          pUVar8->m_Enable = bVar2;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 4;
        break;
      case (UIImage *)0x3:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 3;
        break;
      case (UIImage *)0x4:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 8;
        break;
      case (UIImage *)0x5:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar7,iVar5,false,false,(bool)puVar25[-0x78],*(void **)(puVar25 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar19 != (NavigationMenuUI *)pSVar22->swapStage) {
      if (pNVar19 == (NavigationMenuUI *)pSVar22->confirmBtn) {
        pUVar17 = (UIImage *)(uint)pSVar22->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar20;
        }
        if ((int)pUVar17 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar19 = (NavigationMenuUI *)puVar20;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
          goto LAB_00209bda;
          pUVar16 = (UIImage *)(uint)pSVar22->subStageIdx;
          if (*(char *)((int)piVar13 +
                       (int)((int)&pUVar16->klass +
                            *(int *)(piVar13[2] + 8) * (uint)pSVar22->stageIdx) *
                       *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar17 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar17,
                     (System_String *)**(undefined4 **)(*(int *)pNVar19 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar22->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar22->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar6 = pSVar22->subStageBtn;
      pUVar17 = (UIImage *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_00209bda;
      pUVar21 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar6 + 0xc) <= (int)pUVar21) {
          return;
        }
        if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar20 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar6 + (int)pUVar21 * 4 + 0x10) == pNVar19) break;
        pvVar6 = pSVar22->subStageBtn;
        pUVar21 = (UIImage *)((int)&pUVar21->klass + 1);
        if (pvVar6 == (void *)0x0) {
          pUVar17 = (UIImage *)0x0;
          pUVar16 = pUVar21;
          goto LAB_00209bda;
        }
      }
      pUVar17 = (UIImage *)(uint)pSVar22->stageIdx;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar20;
      }
      pNVar19 = (NavigationMenuUI *)puVar20;
      pUVar16 = pUVar21;
      if ((int)pUVar17 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
           (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar13 +
                     (int)pUVar21 * *(int *)(*piVar13 + 0x80) +
                     *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) * (uint)pSVar22->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar22->subStageIdx == pUVar21) {
        pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar17 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar17,
                     (System_String *)**(undefined4 **)(*(int *)pNVar19 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar22->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar22->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        pUVar17 = pRVar4->vUI;
      }
      if (pRVar4 == (Res2DManager *)0x0 || pUVar17 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar17->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar17->m_Rect).m_Height;
      pSVar22->subStageIdx = (byte)pUVar21;
      iVar5 = *(int *)puVar20;
      if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
        pUVar17 = pUVar21;
      }
      else {
        func_0x00e97f1c();
        pUVar17 = (UIImage *)(uint)pSVar22->subStageIdx;
        iVar5 = *(int *)puVar20;
      }
      pUVar16 = (UIImage *)PTR_DAT_0127eedc;
      pNVar19 = (NavigationMenuUI *)pSVar22->selectSubStageImg;
      if (((uint)pUVar21 & 0xff) == *(int *)(*(int *)(iVar5 + 0x50) + 0x54) - 1U) {
        pUVar16 = pUVar21;
        if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar19,ui,((uint)pUVar17 & 0xff) + 1,0,
                            *(void **)(puVar25 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar6 = *(void **)(*(int *)(*(int *)pUVar16 + 0x50) + 0xc);
        *(undefined4 *)(puVar25 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar19,ui,((uint)pUVar17 & 0xff) + 1,pvVar6,
                            *(void **)(puVar25 + -0x78));
      }
      pNVar19 = pSVar22->subStageBtn;
      if (pNVar19 != (NavigationMenuUI *)0x0) {
        pUVar17 = pSVar22->selectSubStageImg;
        pUVar16 = (UIImage *)(uint)pSVar22->subStageIdx;
        if ((UIImage *)pNVar19->m_Id <= pUVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar6 = (void *)(&(pNVar19->m_Rect).m_XMin)[(int)pUVar16];
        if (pvVar6 != (void *)0x0) {
          UVar26 = UIClickButton::get_Rect((UIClickButton *)(puVar25 + -0x70),pvVar6);
          pNVar19 = (NavigationMenuUI *)0x0;
          if (pUVar17 != (UIImage *)0x0) {
            *(undefined4 *)(puVar25 + -0x78) = *(undefined4 *)(puVar25 + -100);
            *(undefined4 *)(puVar25 + -0x74) = 0;
            UIImage::set_Rect(pUVar17,UVar26,*(void **)(puVar25 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar30 = func_0x00e899f0();
      pvVar6 = (void *)uVar30;
      *(undefined4 *)(puVar25 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar25 + -0x80) = puVar25 + -0x2c;
      *(UIImage **)(puVar25 + -0x84) = pUVar16;
      *(NavigationMenuUI **)(puVar25 + -0x88) = pNVar19;
      *(UIImage **)(puVar25 + -0x8c) = pUVar17;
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
      *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar30 >> 0x20);
      *(undefined1 *)((int)pvVar6 + 0x50) = 0;
      return;
    }
    if (extraout_r2 != (UIImage *)0x0) {
      if (extraout_r2 != (UIImage *)0x1) {
        return;
      }
      pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar17 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar17,
                   *(System_String **)(*(int *)(*(int *)pNVar19 + 0x50) + 0x14),(void *)0x0);
        uVar30 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pSVar22->stageIdx = (byte)uVar30;
        ResetUISubstage(pSVar22,method_00);
        pNVar19 = pSVar22->pageNavImg;
        if (pNVar19 != (NavigationMenuUI *)0x0) {
          pUVar17 = pSVar22->selectStagePageImg;
          pUVar16 = (UIImage *)(uint)pSVar22->stageIdx;
          if ((UIImage *)pNVar19->m_Id <= pUVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar6 = (void *)(&(pNVar19->m_Rect).m_XMin)[(int)pUVar16];
          if (pvVar6 != (void *)0x0) {
            UVar26 = UIImage::get_Rect((UIImage *)(puVar25 + -0x60),pvVar6);
            pNVar19 = (NavigationMenuUI *)0x0;
            if (pUVar17 != (UIImage *)0x0) {
              *(undefined4 *)(puVar25 + -0x78) = *(undefined4 *)(puVar25 + -0x54);
              *(undefined4 *)(puVar25 + -0x74) = 0;
              UIImage::set_Rect(pUVar17,UVar26,*(void **)(puVar25 + -0x60));
              ResetBGStage(pSVar22,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar17 = (UIImage *)(uint)pSVar22->stageIdx;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar20;
    }
    if ((int)pUVar17 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar19 = (NavigationMenuUI *)puVar20;
      if (((pGVar11 == (GameApp *)0x0) ||
          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
         (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
      goto LAB_00209bda;
      pUVar16 = (UIImage *)(uint)pSVar22->subStageIdx;
      if (*(char *)((int)piVar13 +
                   (int)((int)&pUVar16->klass + *(int *)(piVar13[2] + 8) * (uint)pSVar22->stageIdx)
                   * *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar17 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar17,(System_String *)**(undefined4 **)(*(int *)pNVar19 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar12,pSVar22->stageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar12,pSVar22->subStageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar11,(void *)0x0);
LAB_0020999a:
    uVar31 = (ulonglong)CONCAT14(pSVar22->stageIdx,pSVar22);
    unaff_d8 = *(undefined8 *)(puVar25 + -0x48);
    unaff_r8 = *(uint *)(puVar25 + -0x40);
    unaff_r10 = *(void **)(puVar25 + -0x3c);
    uVar15 = *(uint *)(puVar25 + -0x38);
    pUVar16 = *(UIImage **)(puVar25 + -0x34);
    pSVar22 = *(StageChoiseUI **)(puVar25 + -0x30);
    pppvVar23 = *(void ****)(puVar25 + -0x2c);
    uVar3 = *(undefined4 *)(puVar25 + -0x28);
    puVar25 = puVar25 + -0x24;
  } while( true );
}
