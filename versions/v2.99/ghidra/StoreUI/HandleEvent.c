// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__HandleEvent (StoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x144d5c

/* WARNING: Removing unreachable block (ram,0x00155330) */
/* WARNING: Removing unreachable block (ram,0x00155338) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::HandleEvent
               (StoreUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  bool bVar2;
  AdsUI *pAVar3;
  UnityEngine_GameObject *pUVar4;
  Weapon *pWVar5;
  int iVar6;
  Rank *pRVar7;
  float extraout_r0;
  Armor *pAVar8;
  AchievementState *__this_00;
  Armor *dst;
  PlayerSkill *pPVar9;
  AudioManager *pAVar10;
  System_String *pSVar11;
  UnityEngine_WWW *__this_01;
  GameApp *pGVar12;
  float extraout_r0_00;
  Lobby *__this_02;
  void *pvVar13;
  int iVar14;
  undefined4 uVar15;
  void *extraout_r1;
  void *extraout_r1_00;
  byte bVar16;
  code *pcVar17;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  UISliderAvatar *pUVar18;
  void *pvVar19;
  System_String *pSVar20;
  int iVar21;
  UserState *pUVar22;
  IAPUI *pIVar23;
  UIImage *__this_03;
  UIAvatar3D *pUVar24;
  UIStateManager *pUVar25;
  UIManager *pUVar26;
  UI3DFrame *__this_04;
  RefuelUI *pRVar27;
  MessageBoxUI *pMVar28;
  uint uVar29;
  uint in_fpscr;
  float fVar30;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_50 [4];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e62fcc == '\0') {
    func_0x00b9583c(0x27c9);
    cRam00e62fcc = '\x01';
  }
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  if ((UIClickButton *)control == __this->freeGotMithrilImg) {
LAB_00154f70:
    pUVar25 = __this->stateMgr;
    pAVar3 = (AdsUI *)func_0x00bcd2dc(_DAT_00e65220);
    AdsUI::_ctor(pAVar3,pUVar25,(void *)0x0);
    __this->adsui = pAVar3;
    if (pAVar3 == (AdsUI *)0x0) {
      func_0x00bbf674();
    }
    AdsUI::Create(pAVar3,(void *)0x0);
    pUVar25 = __this->stateMgr;
    if (pUVar25 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pAVar3 = __this->adsui;
    pUVar26 = pUVar25->m_UIPopupManager;
    if (pUVar26 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar26,(UIControl *)pAVar3,(void *)0x0);
    pRVar27 = (RefuelUI *)__this->adsui;
LAB_00154fe0:
    if (pRVar27 == (RefuelUI *)0x0) {
      func_0x00bbf674();
    }
    pcVar17 = *(code **)((int)pRVar27->klass + 0x124);
    uVar15 = *(undefined4 *)((int)pRVar27->klass + 0x128);
LAB_00154ff8:
    (*pcVar17)(pRVar27,uVar15);
    return;
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pUVar24 = __this->avatarFrame;
    if (pUVar24 == (UIAvatar3D *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UI3DFrame::GetModel((UI3DFrame *)pUVar24,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    pUVar4 = __this->light;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    pUVar18 = __this->swapAvatar;
    if (pUVar18 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pUVar18->m_avatar3D;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&fStack_40,pvVar13);
    while (iVar14 = func_0x0097fc68(&fStack_40,_DAT_00e68ad8), iVar14 != 0) {
      iVar14 = func_0x0097fd2c(&fStack_40,_DAT_00e68ad4);
      if (iVar14 == 0) {
        func_0x00bbf674();
      }
      __this_04 = *(UI3DFrame **)(iVar14 + 0x40);
      if (__this_04 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UI3DFrame::GetModel(__this_04,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    }
    func_0x0097fc48(&fStack_40,_DAT_00e68adc);
    pUVar25 = __this->stateMgr;
    if (pUVar25 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar25->klass + 0xec))(pUVar25,*(undefined4 *)((int)pUVar25->klass + 0xf0));
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
    return;
  }
  if ((NavigationMenuUI *)control == __this->navigationMenu) {
    switch(command) {
    case 0:
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar26 = pUVar25->m_UIManager;
      if (pUVar26 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = false;
      goto code_r0x001563bc;
    case 1:
code_r0x00156394:
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar26 = pUVar25->m_UIManager;
      if (pUVar26 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = true;
code_r0x001563bc:
      UIManager::SetEnable(pUVar26,bVar2,(void *)0x0);
      return;
    default:
      goto LAB_00157254;
    case 3:
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = 3;
      break;
    case 4:
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = 8;
      break;
    case 5:
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = 0xb;
    }
code_r0x001556f4:
    UIStateManager::FrGoToPhase(pUVar25,iVar14,false,false,true,(void *)0x0);
LAB_00157254:
    return;
  }
  if ((UISliderTag *)control == __this->swapTag) {
    if (command != 1) {
      return;
    }
    fVar30 = (float)VectorUnsignedToFloat((uint)__this->curTag,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar30 == (float)method) {
      return;
    }
    pvVar13 = __this->tagNavImg;
    __this_03 = __this->selectTagNavImg;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar29 = (uint)(0.0 < (float)method) * (int)(float)method;
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar29) {
      uVar15 = func_0x00bc04b4();
      func_0x00bbf534(uVar15,0);
    }
    pvVar13 = *(void **)((int)pvVar13 + uVar29 * 4 + 0x10);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)apvStack_50,pvVar13);
    if (__this_03 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(__this_03,value,apvStack_50[0]);
    __this->nextTag = (byte)uVar29;
    pUVar18 = __this->swapAvatar;
    if (pUVar18 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    UISliderAvatar::SetState(pUVar18,2,(void *)0x0);
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
    goto LAB_00157238;
  }
  if ((UISliderAvatar *)control == __this->swapAvatar) {
    if (command != 2) {
      return;
    }
    bVar1 = __this->curTag;
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (bVar1 == 5) {
      if (((*(ushort *)(_DAT_00e650a4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x18);
    }
    else {
      if (((*(ushort *)(_DAT_00e650a4 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x1c);
    }
    if (pAVar10 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar10,pSVar11,(void *)0x0);
    bVar1 = __this->curTag;
    pUVar22 = __this->userState;
    if (bVar1 < 5) {
      if (pUVar22 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::GetArmor(pUVar22,(uint)bVar1,(int)(float)method,(void *)0x0);
    }
    else {
      if (pUVar22 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar13 = UserState::GetWeapons(pUVar22,(void *)0x0);
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<IEventSystemHandler>::get_Item
                (pvVar13,(int)(float)method,_DAT_00e689ec);
    }
    bVar1 = __this->curTag;
    pvVar13 = __this->m_equipSel;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= (uint)bVar1) {
      uVar15 = func_0x00bc04b4();
      func_0x00bbf534(uVar15,0);
    }
    *(int *)((int)pvVar13 + (uint)bVar1 * 4 + 0x10) = (int)(float)method;
    pUVar24 = __this->avatarFrame;
    pvVar13 = __this->m_equipSel;
    if (pUVar24 == (UIAvatar3D *)0x0) {
      func_0x00bbf674();
    }
    UIAvatar3D::ChangeAvatar(pUVar24,pvVar13,(void *)0x0);
    pPVar9 = InitSkills(__this,__this->m_equipSel,method_00);
    __this->playerSkill = pPVar9;
    __this->mNeedUpdateDescrition = true;
    return;
  }
  if ((UIDialog *)control != __this->mDescription) {
    if ((UITextButton *)control == __this->propsTxtBtn) {
      pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar10 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar10,pSVar11,(void *)0x0);
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = 10;
      goto code_r0x001556f4;
    }
    if ((UITextButton *)control == __this->refuelTxtBtn) {
      pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (pAVar10 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(pAVar10,pSVar11,(void *)0x0);
      pUVar25 = __this->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar26 = pUVar25->m_UIManager;
      if (pUVar26 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::SetEnable(pUVar26,false,(void *)0x0);
      pRVar27 = __this->refuel;
      if (pRVar27 == (RefuelUI *)0x0) {
        func_0x00bbf674();
      }
      RefuelUI::Init(pRVar27,(void *)0x0);
      pRVar27 = __this->refuel;
      goto LAB_00154fe0;
    }
    if ((UITextButton *)control != __this->iapTxtBtn) {
      pRVar27 = __this->refuel;
      if ((RefuelUI *)control == pRVar27) {
        if (command == 0) {
          pUVar22 = __this->userState;
          if (pRVar27 == (RefuelUI *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = pRVar27->cash;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::Buy(pUVar22,iVar14,(void *)0x0);
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = UserState::get_Enegy(pUVar22,(void *)0x0);
          pRVar27 = __this->refuel;
          if (pRVar27 == (RefuelUI *)0x0) {
            func_0x00bbf674();
          }
          iVar21 = pRVar27->energy;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::set_Enegy(pUVar22,iVar21 + iVar14,(void *)0x0);
          pRVar27 = __this->refuel;
          if (pRVar27 == (RefuelUI *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pRVar27->klass + 0x11c))
                    (pRVar27,*(undefined4 *)((int)pRVar27->klass + 0x120));
          pUVar25 = __this->stateMgr;
          if (pUVar25 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar26 = pUVar25->m_UIManager;
          if (pUVar26 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::SetEnable(pUVar26,true,(void *)0x0);
LAB_001568c0:
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar12 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          GameApp::Save(pGVar12,(void *)0x0);
          return;
        }
        if (pRVar27 == (RefuelUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pRVar27->klass + 0x11c))
                  (pRVar27,*(undefined4 *)((int)pRVar27->klass + 0x120));
        goto code_r0x00156394;
      }
      if ((UIClickButton *)control == __this->twitterImg) {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar20 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x48);
        pSVar11 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar11 = System.String::Concat((void *)0x0,pSVar20,pSVar11,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar12 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameApp::IsConnectedToInternet(pGVar12,(void *)0x0);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = TwitterAndroid::isLoggedIn((void *)0x0,(void *)0x0);
          if (!bVar2) {
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (__this_02 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            Lobby::set_IsPostingScoreToSocialNetwork(__this_02,false,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            TwitterAndroid::showLoginDialog((void *)0x0,(void *)0x0);
            return;
          }
          UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
          pSVar20 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,_DAT_00e71068,(void *)0x0);
          __this_01 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
          UnityEngine.WWW::_ctor(__this_01,pSVar20,(void *)0x0);
          if (__this_01 == (UnityEngine_WWW *)0x0) {
            func_0x00bbf674();
          }
          pvVar13 = UnityEngine.WWW::get_bytes(__this_01,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          TwitterAndroid::postUpdateWithImage((void *)0x0,pSVar11,pvVar13,(void *)0x0);
          return;
        }
        return;
      }
      if ((UIClickButton *)control == __this->facebookImg) goto LAB_00154f70;
      pMVar28 = __this->msgUI;
      if ((MessageBoxUI *)control != pMVar28) {
        return;
      }
      if (pMVar28 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = MessageBoxUI::GetEventID(pMVar28,(void *)0x0);
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
      if (bVar1 == *(byte *)((int)pvVar13 + 2)) {
LAB_00154efc:
        if (command != 9) {
          if (command != 10) {
            return;
          }
          pMVar28 = __this->msgUI;
          if (pMVar28 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pMVar28->klass + 0x11c))
                    (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x120));
          pIVar23 = __this->iapUI;
          if (pIVar23 == (IAPUI *)0x0) {
            func_0x00bbf674();
          }
          IAPUI::Create(pIVar23,(void *)0x0);
          pIVar23 = __this->iapUI;
          if (pIVar23 == (IAPUI *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = 2;
          goto LAB_00156358;
        }
      }
      else {
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
        }
        if (bVar1 == *(byte *)((int)pvVar13 + 1)) goto LAB_00154efc;
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
        }
        if (bVar1 == *(byte *)((int)pvVar13 + 3)) {
          if (command != 9) {
            if (command != 10) {
              return;
            }
            pMVar28 = __this->msgUI;
            if (pMVar28 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar28->klass + 0x11c))
                      (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x120));
            goto LAB_00156324;
          }
        }
        else {
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
          }
          if (bVar1 != *(byte *)((int)pvVar13 + 0x17)) {
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
              pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
            }
            if (bVar1 != *(byte *)((int)pvVar13 + 0x1a)) {
              if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
                pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
              }
              if (bVar1 != *(byte *)((int)pvVar13 + 0x1c)) {
                if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
                }
                if (bVar1 == *(byte *)((int)pvVar13 + 0x1d)) {
                  if (command != 9) {
                    return;
                  }
                  pMVar28 = __this->msgUI;
                  if (pMVar28 == (MessageBoxUI *)0x0) {
                    func_0x00bbf674();
                  }
                  (**(code **)((int)pMVar28->klass + 0x11c))
                            (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x120));
                  pUVar22 = __this->userState;
                  if (pUVar22 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  UserState::SetShowNotify(pUVar22,0,(void *)0x0);
                  goto LAB_001568c0;
                }
                if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
                }
                if (bVar1 == *(byte *)((int)pvVar13 + 0x1e)) {
                  if (command == 10) {
                    ShowMovie(__this,pvVar13);
                    pSVar11 = _DAT_00e7107c;
                    pMVar28 = __this->msgUI;
                    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1f);
                    bVar16 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x31);
                    if (pMVar28 == (MessageBoxUI *)0x0) {
                      func_0x00bbf674();
                    }
                    MessageBoxUI::CreateConfirmMovie(pMVar28,pSVar11,bVar16,bVar1,(void *)0x0);
                    pRVar27 = (RefuelUI *)__this->msgUI;
                    goto LAB_00154fe0;
                  }
                }
                else {
                  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                    func_0x00ba83b8();
                    pvVar13 = *(void **)(_DAT_00e650c4 + 0x50);
                  }
                  if (bVar1 != *(byte *)((int)pvVar13 + 0x1f)) {
                    return;
                  }
                  if (command == 10) {
                    pMVar28 = __this->msgUI;
                    if (pMVar28 == (MessageBoxUI *)0x0) {
                      func_0x00bbf674();
                    }
                    (**(code **)((int)pMVar28->klass + 0x11c))
                              (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x120));
                    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    UnityEngine.Application::OpenURL
                              ((void *)0x0,
                               *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x5c),
                               (void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          if (command != 9) {
            return;
          }
        }
      }
      pRVar27 = (RefuelUI *)__this->msgUI;
      if (pRVar27 == (RefuelUI *)0x0) {
        func_0x00bbf674();
      }
      pcVar17 = *(code **)((int)pRVar27->klass + 0x11c);
      uVar15 = *(undefined4 *)((int)pRVar27->klass + 0x120);
      goto LAB_00154ff8;
    }
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar10 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar10,pSVar11,(void *)0x0);
LAB_00156324:
    pIVar23 = __this->iapUI;
    if (pIVar23 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    IAPUI::Create(pIVar23,(void *)0x0);
    pIVar23 = __this->iapUI;
    if (pIVar23 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = 0;
LAB_00156358:
    IAPUI::SetSelection(pIVar23,iVar14,(void *)0x0);
    pRVar27 = (RefuelUI *)__this->iapUI;
    goto LAB_00154fe0;
  }
  if (command != 9) {
    return;
  }
  if (__this->curTag < 5) {
    iVar14 = 4;
    while( true ) {
      uVar29 = iVar14 - 4;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar29) break;
      if (uVar29 == __this->curTag) {
        pvVar13 = __this->m_equipSel;
        pUVar22 = __this->userState;
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar29) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        iVar21 = *(int *)((int)pvVar13 + iVar14 * 4);
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar8 = UserState::GetArmor(pUVar22,uVar29,iVar21,(void *)0x0);
        if (pAVar8 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Armor::get_Level(pAVar8,(void *)0x0);
        if (bVar1 == 0xf) {
          if (pAVar8 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          iVar21 = Armor::get_Mithril(pAVar8,(void *)0x0);
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          if (iVar21 == 0) {
            iVar21 = UserState::GetCash(pUVar22,(void *)0x0);
            if (pAVar8 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = Armor::get_Price(pAVar8,(void *)0x0);
            if (iVar6 <= iVar21) {
              pUVar22 = __this->userState;
              if (pAVar8 == (Armor *)0x0) {
                func_0x00bbf674();
              }
              iVar21 = Armor::get_Price(pAVar8,(void *)0x0);
              if (pUVar22 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::Buy(pUVar22,iVar21,(void *)0x0);
              goto LAB_00156048;
            }
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar11 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
            if (pSVar11 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar11 = System.String::Replace(pSVar11,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
              if (pAVar8 == (Armor *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = Armor::get_UnlockLevel(pAVar8,(void *)0x0);
              apvStack_50[0] = (void *)(bVar1 + 1);
              pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_50);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar20 = System.String::Concat
                                  ((void *)0x0,pvVar13,
                                   (void *)**(undefined4 **)(_DAT_00e6359c + 0x50),(void *)0x0);
              if (pSVar11 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              pSVar11 = System.String::Replace(pSVar11,_DAT_00e71c84,pSVar20,(void *)0x0);
            }
            pMVar28 = __this->msgUI;
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar21 = *(int *)(_DAT_00e650c4 + 0x50);
            bVar1 = *(byte *)(iVar21 + 1);
          }
          else {
            iVar21 = UserState::GetMithril(pUVar22,(void *)0x0);
            if (pAVar8 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = Armor::get_Mithril(pAVar8,(void *)0x0);
            if (iVar6 <= iVar21) {
              pUVar22 = __this->userState;
              if (pAVar8 == (Armor *)0x0) {
                func_0x00bbf674();
              }
              iVar21 = Armor::get_Mithril(pAVar8,(void *)0x0);
              if (pUVar22 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::BuyWithMithril(pUVar22,iVar21,(void *)0x0);
LAB_00156048:
              if (pAVar8 == (Armor *)0x0) {
                func_0x00bbf674();
              }
              Armor::set_Level(pAVar8,1,(void *)0x0);
              pvVar13 = __this->m_equipSel;
              if (pvVar13 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar29) {
                uVar15 = func_0x00bc04b4();
                func_0x00bbf534(uVar15,0);
              }
              iVar21 = *(int *)((int)pvVar13 + iVar14 * 4);
              if (pAVar8 == (Armor *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = Armor::get_Level(pAVar8,(void *)0x0);
              ResetAvatarState(__this,iVar21,bVar1,method_03);
              pUVar22 = __this->userState;
              if (pUVar22 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              __this_00 = UserState::get_Achievement(pUVar22,(void *)0x0);
              pUVar22 = __this->userState;
              if (pUVar22 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              iVar21 = UserState::OwnedSuitCount(pUVar22,(void *)0x0);
              if (__this_00 == (AchievementState *)0x0) {
                func_0x00bbf674();
              }
              AchievementState::GotNewAvatar(__this_00,iVar21,(void *)0x0);
              if (__this->curTag == 4) {
                pUVar22 = __this->userState;
                if (pUVar22 == (UserState *)0x0) {
                  func_0x00bbf674();
                }
                pvVar13 = UserState::GetAvatar(pUVar22,(void *)0x0);
                if (pvVar13 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar13 + 0xc) < 5) {
                  uVar15 = func_0x00bc04b4();
                  func_0x00bbf534(uVar15,0);
                }
                pvVar19 = __this->m_equipSel;
                iVar21 = *(int *)((int)pvVar13 + 0x20);
                if (pvVar19 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar19 + 0xc) < 5) {
                  uVar15 = func_0x00bc04b4();
                  func_0x00bbf534(uVar15,0);
                }
                if (iVar21 != *(int *)((int)pvVar19 + 0x20)) {
                  pUVar22 = __this->userState;
                  if (pUVar22 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  pAVar8 = UserState::GetArmor(pUVar22,4,iVar21,(void *)0x0);
                  pUVar22 = __this->userState;
                  pvVar13 = __this->m_equipSel;
                  if (pvVar13 == (void *)0x0) {
                    func_0x00bbf674();
                  }
                  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
                    uVar15 = func_0x00bc04b4();
                    func_0x00bbf534(uVar15,0);
                  }
                  iVar21 = *(int *)((int)pvVar13 + 0x20);
                  if (pUVar22 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  dst = UserState::GetArmor(pUVar22,4,iVar21,(void *)0x0);
                  ChangeBag(__this,pAVar8,dst,method_04);
                }
              }
              pUVar22 = __this->userState;
              pvVar13 = __this->m_equipSel;
              if (pvVar13 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar29) {
                uVar15 = func_0x00bc04b4();
                func_0x00bbf534(uVar15,0);
              }
              iVar21 = *(int *)((int)pvVar13 + iVar14 * 4);
              if (pUVar22 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::SetAvatar(pUVar22,uVar29,iVar21,(void *)0x0);
              goto LAB_00155a64;
            }
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar11 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
            if (pSVar11 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar11 = System.String::Replace(pSVar11,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
            pMVar28 = __this->msgUI;
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar21 = *(int *)(_DAT_00e650c4 + 0x50);
            bVar1 = *(byte *)(iVar21 + 2);
          }
        }
        else {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar11 = UIConstant::GetMessage((void *)0x0,0x11,(void *)0x0);
          if (pSVar11 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar11 = System.String::Replace(pSVar11,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
            if (pAVar8 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = Armor::get_UnlockLevel(pAVar8,(void *)0x0);
            apvStack_50[0] = (void *)(bVar1 + 1);
            pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_50);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar20 = System.String::Concat
                                ((void *)0x0,pvVar13,(void *)**(undefined4 **)(_DAT_00e6359c + 0x50)
                                 ,(void *)0x0);
            if (pSVar11 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar11 = System.String::Replace(pSVar11,_DAT_00e71c84,pSVar20,(void *)0x0);
          }
          pMVar28 = __this->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar21 = *(int *)(_DAT_00e650c4 + 0x50);
          bVar1 = *(byte *)(iVar21 + 3);
        }
        bVar16 = *(byte *)(iVar21 + 0x2d);
        if (pMVar28 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        MessageBoxUI::CreateQuery(pMVar28,pSVar11,bVar16,bVar1,(void *)0x0);
        pMVar28 = __this->msgUI;
        if (pMVar28 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar28->klass + 0x124))
                  (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x128));
      }
LAB_00155a64:
      iVar14 = iVar14 + 1;
    }
    pUVar22 = __this->userState;
    if (pUVar22 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = UserState::GetAvatar(pUVar22,(void *)0x0);
    pPVar9 = InitSkills(__this,pvVar13,method_01);
    __this->playerSkillPrev = pPVar9;
  }
  else if (__this->curTag == 5) {
    pUVar22 = __this->userState;
    if (pUVar22 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = UserState::GetWeapons(pUVar22,(void *)0x0);
    pvVar19 = __this->m_equipSel;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) < 6) {
      uVar15 = func_0x00bc04b4();
      func_0x00bbf534(uVar15,0);
    }
    iVar14 = *(int *)((int)pvVar19 + 0x24);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar13,iVar14,_DAT_00e689ec);
    if (pWVar5 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Weapon::get_Level(pWVar5,(void *)0x0);
    if (bVar1 == 0xf) {
      if (pWVar5 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = Weapon::get_Mithril(pWVar5,(void *)0x0);
      if (iVar14 == 0) {
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UserState::GetCash(pUVar22,(void *)0x0);
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_Price(pWVar5,(void *)0x0);
        if (iVar14 < iVar21) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar11 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
          if (pSVar11 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar11 = System.String::Replace(pSVar11,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
          pMVar28 = __this->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          goto LAB_00156ca8;
        }
        pUVar22 = __this->userState;
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = Weapon::get_Price(pWVar5,(void *)0x0);
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        UserState::Buy(pUVar22,iVar14,(void *)0x0);
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::set_Level(pWVar5,1,(void *)0x0);
        pvVar13 = __this->m_equipSel;
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar13 + 0xc) < 6) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        iVar14 = *(int *)((int)pvVar13 + 0x24);
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Weapon::get_Level(pWVar5,(void *)0x0);
        ResetAvatarState(__this,iVar14,bVar1,method_06);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar13 = UserState::GetBattleWeapons(pUVar22,(void *)0x0);
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar13,0,_DAT_00e689ec);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UserState::GetWeaponBagIndex(pUVar22,pWVar5,(void *)0x0);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar13 = UserState::GetWeapons(pUVar22,(void *)0x0);
        pvVar19 = __this->m_equipSel;
        if (pvVar19 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar19 + 0xc) < 6) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        iVar21 = *(int *)((int)pvVar19 + 0x24);
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = Weapon::get_Mithril(pWVar5,(void *)0x0);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = UserState::GetDiscountStatus(pUVar22,(void *)0x0);
        if (iVar21 == 2) {
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar21 = UserState::GetDiscountWeapon(pUVar22,(void *)0x0);
          if (pWVar5 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = Weapon::get_GunID(pWVar5,(void *)0x0);
          if (iVar21 != iVar6) goto LAB_0015697c;
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pRVar7 = UserState::GetRank(pUVar22,(void *)0x0);
          if (pRVar7 == (Rank *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = pRVar7->rankID;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UIConstant::GetRankDisCount((void *)0x0,(uint)bVar1,(void *)0x0);
          fVar30 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
          fVar30 = fVar30 * extraout_r0;
          apvStack_50[0] = (void *)(int)fVar30;
          pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_50);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar11 = System.String::Concat((void *)0x0,_DAT_00e71c88,pvVar13,(void *)0x0);
LAB_00156a38:
          iVar14 = (int)fVar30;
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar11,(void *)0x0);
        }
        else {
LAB_0015697c:
          if (pWVar5 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar21 = Weapon::get_GunID(pWVar5,(void *)0x0);
          GetPromotion(__this,iVar21,method_02);
          if (extraout_r0_00 != 1.0) {
            fVar30 = (float)VectorSignedToFloat(iVar14,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
            fVar30 = fVar30 * extraout_r0_00;
            apvStack_50[0] = (void *)(int)fVar30;
            pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_50);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar11 = System.String::Concat((void *)0x0,_DAT_00e71c8c,pvVar13,(void *)0x0);
            goto LAB_00156a38;
          }
        }
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = UserState::GetMithril(pUVar22,(void *)0x0);
        if (iVar21 < iVar14) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar11 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
          if (pSVar11 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar11 = System.String::Replace(pSVar11,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
          pMVar28 = __this->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
LAB_00156ca8:
          bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 1);
          bVar16 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
          if (pMVar28 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
          goto LAB_00156cd4;
        }
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = UserState::GetDiscountStatus(pUVar22,(void *)0x0);
        if (iVar21 == 2) {
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar21 = UserState::GetDiscountWeapon(pUVar22,(void *)0x0);
          if (pWVar5 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = Weapon::get_GunID(pWVar5,(void *)0x0);
          if (iVar21 != iVar6) goto LAB_00156d90;
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::BuyWithMithril(pUVar22,iVar14,(void *)0x0);
          pvVar13 = extraout_r1;
LAB_00156e34:
          ClearDisCount(__this,pvVar13);
        }
        else {
LAB_00156d90:
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::AddUseMithril(pUVar22,iVar14,(void *)0x0);
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::BuyWithMithril(pUVar22,iVar14,(void *)0x0);
          pUVar22 = __this->userState;
          if (pUVar22 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar14 = UserState::GetDiscountStatus(pUVar22,(void *)0x0);
          if (iVar14 == 1) {
            pUVar22 = __this->userState;
            if (pUVar22 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            iVar14 = UserState::GetDiscountWeapon(pUVar22,(void *)0x0);
            if (pWVar5 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar21 = Weapon::get_GunID(pWVar5,(void *)0x0);
            pvVar13 = extraout_r1_00;
            if (iVar14 == iVar21) goto LAB_00156e34;
          }
        }
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::set_Level(pWVar5,1,(void *)0x0);
        pvVar13 = __this->m_equipSel;
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar13 + 0xc) < 6) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        iVar14 = *(int *)((int)pvVar13 + 0x24);
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Weapon::get_Level(pWVar5,(void *)0x0);
        ResetAvatarState(__this,iVar14,bVar1,method_05);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar13 = UserState::GetBattleWeapons(pUVar22,(void *)0x0);
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar13,0,_DAT_00e689ec);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar14 = UserState::GetWeaponBagIndex(pUVar22,pWVar5,(void *)0x0);
        pUVar22 = __this->userState;
        if (pUVar22 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar13 = UserState::GetWeapons(pUVar22,(void *)0x0);
        pvVar19 = __this->m_equipSel;
        if (pvVar19 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar19 + 0xc) < 6) {
          uVar15 = func_0x00bc04b4();
          func_0x00bbf534(uVar15,0);
        }
        iVar21 = *(int *)((int)pvVar19 + 0x24);
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
      }
      System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,iVar21,_DAT_00e689ec);
      pUVar22 = __this->userState;
      if (pWVar5 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar21 = Weapon::get_GunID(pWVar5,(void *)0x0);
      if (pUVar22 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::InsertPropsToStorage(pUVar22,iVar21 + 1,1,(void *)0x0);
      pUVar22 = __this->userState;
      pvVar13 = __this->m_equipSel;
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar13 + 0xc) < 6) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      iVar21 = *(int *)((int)pvVar13 + 0x24);
      if (pUVar22 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetBagPosition(pUVar22,iVar14,iVar21 + 1,(void *)0x0);
    }
    else {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar11 = UIConstant::GetMessage((void *)0x0,0x11,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar11 = System.String::Replace(pSVar11,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
        if (pWVar5 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Weapon::get_UnlockLevel(pWVar5,(void *)0x0);
        apvStack_50[0] = (void *)(bVar1 + 1);
        pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_50);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar20 = System.String::Concat
                            ((void *)0x0,pvVar13,(void *)**(undefined4 **)(_DAT_00e6359c + 0x50),
                             (void *)0x0);
        if (pSVar11 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar11 = System.String::Replace(pSVar11,_DAT_00e71c84,pSVar20,(void *)0x0);
      }
      pMVar28 = __this->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 3);
      bVar16 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
      if (pMVar28 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
LAB_00156cd4:
      MessageBoxUI::CreateQuery(pMVar28,pSVar11,bVar16,bVar1,(void *)0x0);
      pMVar28 = __this->msgUI;
      if (pMVar28 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar28->klass + 0x124))
                (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x128));
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar12,(void *)0x0);
  __this->mNeedUpdateDescrition = true;
  pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
LAB_00157238:
  if (pAVar10 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(pAVar10,pSVar11,(void *)0x0);
  return;
}
