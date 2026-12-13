// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__HandleEvent (StageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x114f18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::HandleEvent
               (StageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  uint *puVar8;
  AudioManager *pAVar9;
  Res2DManager *pRVar10;
  int iVar11;
  void *method_00;
  void *method_01;
  UIManager *pUVar12;
  UIStateManager *pUVar13;
  void *pvVar14;
  uint uVar15;
  System_String *pSVar16;
  UIImage *pUVar17;
  uint uVar18;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  void *apvStack_40 [4];
  float fStack_30;
  void *pvStack_2c;
  
  if (cRam00e62f42 == '\0') {
    func_0x00b9583c(0x273b);
    cRam00e62f42 = '\x01';
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar13 = (UIStateManager *)0x0;
    }
    else {
      pvVar14 = pUVar13->klass;
      if (((uint)*(byte *)((int)pvVar14 + 0xac) < (uint)*(byte *)(_DAT_00e65af8 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar14 + 0x58) + (uint)*(byte *)(_DAT_00e65af8 + 0xac) * 4 + -4)
          != _DAT_00e65af8)) {
        func_0x00bec858(&fStack_30,*(undefined4 *)((int)pvVar14 + 0x18));
        uVar5 = func_0x00bc0478(fStack_30);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&fStack_30);
        func_0x00bbf674();
      }
      pvVar14 = pUVar13->klass;
      if (((uint)*(byte *)((int)pvVar14 + 0xac) < (uint)*(byte *)(_DAT_00e65af8 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar14 + 0x58) + (uint)*(byte *)(_DAT_00e65af8 + 0xac) * 4 + -4)
          != _DAT_00e65af8)) {
        func_0x00bec858(&pvStack_2c,*(undefined4 *)((int)pvVar14 + 0x18));
        uVar5 = func_0x00bc0478(pvStack_2c);
        pUVar13 = (UIStateManager *)0x0;
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&pvStack_2c);
      }
    }
    (**(code **)((int)pUVar13->klass + 0xec))(pUVar13,*(undefined4 *)((int)pUVar13->klass + 0xf0));
    UnityEngine.Application::LoadLevel((void *)0x0,_DAT_00e71100,(void *)0x0);
    return;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    if ((UISliderStage *)control == __this->swapStage) {
      if (command != 0) {
        if (command != 1) {
          return;
        }
        pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar16 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
        if (pAVar9 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar9,pSVar16,(void *)0x0);
        __this->stageIdx = (0.0 < (float)method) * (char)(int)(float)method;
        ResetUISubstage(__this,method_00);
        pvVar14 = __this->pageNavImg;
        pUVar17 = __this->selectStagePageImg;
        bVar1 = __this->stageIdx;
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar14 + 0xc) <= (uint)bVar1) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        pvVar14 = *(void **)((int)pvVar14 + (uint)bVar1 * 4 + 0x10);
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        value = UIImage::get_Rect((UIImage *)apvStack_40,pvVar14);
        if (pUVar17 == (UIImage *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var._0_4_;
          value.m_Width = (float)extraout_var._4_4_;
          value.m_Height = (float)extraout_var._8_4_;
        }
        UIImage::set_Rect(pUVar17,value,apvStack_40[0]);
        ResetBGStage(__this,method_01);
        return;
      }
      bVar1 = __this->stageIdx;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar14 = UserState::GetStageState(pUVar7,(void *)0x0);
        uVar3._0_1_ = __this->stageIdx;
        uVar3._1_1_ = __this->subStageIdx;
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        puVar8 = *(uint **)((int)pvVar14 + 8);
        if (*puVar8 <= (uVar3 & 0xff)) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
          puVar8 = *(uint **)((int)pvVar14 + 8);
        }
        uVar18 = puVar8[2];
        if (uVar18 <= uVar3 >> 8) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        if (*(char *)((int)pvVar14 + uVar18 * (uVar3 & 0xff) + (uint)(uVar3 >> 8) + 0x10) != '\x01')
        {
          return;
        }
      }
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar16 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar9 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar9,pSVar16,(void *)0x0);
    }
    else {
      if ((UIClickButton *)control != __this->confirmBtn) {
        uVar18 = 0;
        while( true ) {
          pvVar14 = __this->subStageBtn;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar14 + 0xc) <= (int)uVar18) {
            return;
          }
          pvVar14 = __this->subStageBtn;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar14 + 0xc) <= uVar18) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          if (*(UIControl **)((int)pvVar14 + uVar18 * 4 + 0x10) == control) break;
          uVar18 = uVar18 + 1;
        }
        bVar1 = __this->stageIdx;
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
          if (pUVar7 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar14 = UserState::GetStageState(pUVar7,(void *)0x0);
          bVar1 = __this->stageIdx;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar8 = *(uint **)((int)pvVar14 + 8);
          if (*puVar8 <= (uint)bVar1) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
            puVar8 = *(uint **)((int)pvVar14 + 8);
          }
          uVar15 = puVar8[2];
          if (uVar15 <= uVar18) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          if (*(char *)((int)pvVar14 + uVar18 + uVar15 * bVar1 + 0x10) != '\x01') {
            return;
          }
        }
        if (__this->subStageIdx != uVar18) {
          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar10 == (Res2DManager *)0x0) {
            func_0x00bbf674();
          }
          pvVar14 = pRVar10->vUI;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar14 + 0xc) < 4) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          ui = *(UnitUI **)((int)pvVar14 + 0x1c);
          __this->subStageIdx = (byte)uVar18;
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e6504c + 0x60) != 0))
          {
            uVar15 = uVar18;
          }
          else {
            func_0x00ba83b8();
            uVar15 = (uint)__this->subStageIdx;
          }
          pUVar17 = __this->selectSubStageImg;
          if ((uVar18 & 0xff) == *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) - 1U) {
            if (pUVar17 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UIImage::SetTexture(pUVar17,ui,(uVar15 & 0xff) + 1,0,(void *)0x0);
          }
          else {
            if (((*(byte *)(_DAT_00e65af4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65af4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar14 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 0xc);
            if (pUVar17 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UIImage::SetTexture(pUVar17,ui,(uVar15 & 0xff) + 1,pvVar14,(void *)0x0);
          }
          pvVar14 = __this->subStageBtn;
          pUVar17 = __this->selectSubStageImg;
          bVar1 = __this->subStageIdx;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar14 + 0xc) <= (uint)bVar1) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pvVar14 = *(void **)((int)pvVar14 + (uint)bVar1 * 4 + 0x10);
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          value_00 = UIClickButton::get_Rect((UIClickButton *)apvStack_40,pvVar14);
          if (pUVar17 == (UIImage *)0x0) {
            value_00.m_XMin = (float)func_0x00bbf674();
            value_00.m_YMin = (float)extraout_var_00._0_4_;
            value_00.m_Width = (float)extraout_var_00._4_4_;
            value_00.m_Height = (float)extraout_var_00._8_4_;
          }
          UIImage::set_Rect(pUVar17,value_00,apvStack_40[0]);
          return;
        }
        pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar16 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar9 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar9,pSVar16,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
        bVar1 = __this->stageIdx;
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SetStage(pUVar7,bVar1,(void *)0x0);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
        bVar1 = __this->subStageIdx;
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::SetSubStage(pUVar7,bVar1,(void *)0x0);
        goto StageChoiseUI_StartGame;
      }
      bVar1 = __this->stageIdx;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar14 = UserState::GetStageState(pUVar7,(void *)0x0);
        uVar2._0_1_ = __this->stageIdx;
        uVar2._1_1_ = __this->subStageIdx;
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        puVar8 = *(uint **)((int)pvVar14 + 8);
        if (*puVar8 <= (uVar2 & 0xff)) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
          puVar8 = *(uint **)((int)pvVar14 + 8);
        }
        uVar18 = puVar8[2];
        if (uVar18 <= uVar2 >> 8) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        if (*(char *)((int)pvVar14 + uVar18 * (uVar2 & 0xff) + (uint)(uVar2 >> 8) + 0x10) != '\x01')
        {
          return;
        }
      }
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar16 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar9 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar9,pSVar16,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    bVar1 = __this->stageIdx;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetStage(pUVar7,bVar1,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    bVar1 = __this->subStageIdx;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetSubStage(pUVar7,bVar1,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::Save(pGVar6,(void *)0x0);
StageChoiseUI_StartGame:
    uVar18 = (uint)__this->stageIdx;
    if (cRam00e62f41 == '\0') {
      func_0x00b9583c(0x273f);
      cRam00e62f41 = '\x01';
    }
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar13->klass + 0xec))(pUVar13,*(undefined4 *)((int)pUVar13->klass + 0xf0));
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar11 = *(int *)(_DAT_00e6504c + 0x50);
    if ((int)uVar18 < *(int *)(iVar11 + 0x50)) {
      bVar1 = __this->subStageIdx;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar11 = *(int *)(_DAT_00e6504c + 0x50);
      }
      if ((uint)bVar1 == *(int *)(iVar11 + 0x54) - 1U) {
        if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (__this_00 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = 1;
      }
      else {
        if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (__this_00 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = 0;
      }
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0);
      if (__this_00 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = 2;
    }
    GameMode::set_ModePlay(__this_00,iVar11,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar15 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
    if (uVar15 != uVar18) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar15 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
      }
      if (uVar15 + 1 != uVar18) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          uVar15 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
        }
        if (((uVar15 + 2 != uVar18) && ((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0)) &&
           (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
    }
    x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    }
    pvVar14 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_40 + 9);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar16 = System.String::Concat((void *)0x0,_DAT_00e71010,pvVar14,(void *)0x0);
    UnityEngine.Application::LoadLevel((void *)0x0,pSVar16,(void *)0x0);
    return;
  }
  switch(command) {
  case 0:
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pUVar13->m_UIManager;
    if (pUVar12 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    goto code_r0x001258f4;
  case 1:
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pUVar13->m_UIManager;
    if (pUVar12 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
code_r0x001258f4:
    pUVar12->m_Enable = bVar4;
    return;
  case 2:
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 4;
    break;
  case 3:
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 3;
    break;
  case 4:
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 8;
    break;
  case 5:
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 0xb;
    break;
  default:
    goto LAB_00125b70;
  }
  UIStateManager::FrGoToPhase(pUVar13,iVar11,false,false,false,(void *)0x0);
LAB_00125b70:
  return;
}
