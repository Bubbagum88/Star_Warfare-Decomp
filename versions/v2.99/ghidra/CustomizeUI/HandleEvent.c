// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__HandleEvent (CustomizeUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x35189c

/* WARNING: Removing unreachable block (ram,0x00361fb4) */
/* WARNING: Removing unreachable block (ram,0x00361fbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::HandleEvent
               (CustomizeUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  AdsUI *pAVar4;
  UIDialog *pUVar5;
  void *pvVar6;
  undefined4 uVar7;
  Weapon *pWVar8;
  int iVar9;
  System_String *pSVar10;
  UnityEngine_GameObject *pUVar11;
  AudioManager *pAVar12;
  float fVar13;
  float fVar14;
  System_String *newValue;
  int iVar15;
  UnityEngine_WWW *pUVar16;
  Facebook *pFVar17;
  Armor *src;
  Armor *dst;
  PlayerSkill *pPVar18;
  Lobby *pLVar19;
  AchievementState *__this_00;
  GameApp *pGVar20;
  byte *method_00;
  void *method_01;
  code *pcVar21;
  void *method_02;
  void *method_03;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  UserState *pUVar24;
  void *pvVar25;
  UISliderAvatar *pUVar26;
  UIClickButton *__this_01;
  IAPUI *pIVar27;
  MessageBoxUI *pMVar28;
  UIImage *__this_02;
  UIAvatar3D *pUVar29;
  uint uVar30;
  int iVar31;
  UI3DFrame *__this_03;
  System_String *pSVar32;
  RefuelUI *pRVar33;
  uint in_fpscr;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_48 [4];
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72ad3 == '\0') {
    func_0x00b9583c(0xb21);
    cRam00e72ad3 = '\x01';
  }
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  if ((UIClickButton *)control == __this->freeGotMithrilImg) {
    pUVar22 = __this->stateMgr;
    pAVar4 = (AdsUI *)func_0x00bcd2dc(_DAT_00e65220);
    AdsUI::_ctor(pAVar4,pUVar22,(void *)0x0);
    __this->adsui = pAVar4;
    if (pAVar4 == (AdsUI *)0x0) {
      func_0x00bbf674();
    }
    AdsUI::Create(pAVar4,(void *)0x0);
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = pUVar22->m_UIPopupManager;
    pAVar4 = __this->adsui;
    if (pUVar23 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar23,(UIControl *)pAVar4,(void *)0x0);
    pAVar4 = __this->adsui;
    if (pAVar4 == (AdsUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar4->klass + 0x124))(pAVar4,*(undefined4 *)((int)pAVar4->klass + 0x128));
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pUVar29 = __this->avatarFrame;
    if (pUVar29 == (UIAvatar3D *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = UI3DFrame::GetModel((UI3DFrame *)pUVar29,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
    pUVar11 = __this->light;
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
    pUVar26 = __this->swapAvatar;
    if (pUVar26 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = pUVar26->m_avatar3D;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&fStack_38,pvVar6);
    while (iVar31 = func_0x0097fc68(&fStack_38,_DAT_00e68ad8), iVar31 != 0) {
      iVar31 = func_0x0097fd2c(&fStack_38,_DAT_00e68ad4);
      if (iVar31 == 0) {
        func_0x00bbf674();
      }
      __this_03 = *(UI3DFrame **)(iVar31 + 0x40);
      if (__this_03 == (UI3DFrame *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UI3DFrame::GetModel(__this_03,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
    }
    func_0x0097fc48(&fStack_38,_DAT_00e68adc);
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar22->klass + 0xec))(pUVar22,*(undefined4 *)((int)pUVar22->klass + 0xf0));
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
    return;
  }
  if ((NavigationMenuUI *)control == __this->navigationMenu) {
    switch(command) {
    case 0:
      pUVar22 = __this->stateMgr;
      if (pUVar22 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = pUVar22->m_UIManager;
      if (pUVar23 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = false;
      goto code_r0x003623b8;
    case 1:
code_r0x00362390:
      pUVar22 = __this->stateMgr;
      if (pUVar22 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = pUVar22->m_UIManager;
      if (pUVar23 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = true;
code_r0x003623b8:
      UIManager::SetEnable(pUVar23,bVar3,(void *)0x0);
      return;
    case 2:
code_r0x00363680:
      pUVar22 = __this->stateMgr;
      if (pUVar22 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar31 = 4;
      break;
    default:
      goto LAB_003636b4;
    case 4:
      pUVar22 = __this->stateMgr;
      if (pUVar22 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar31 = 8;
      break;
    case 5:
      pUVar22 = __this->stateMgr;
      if (pUVar22 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar31 = 0xb;
    }
  }
  else {
    if ((UISliderTag *)control == __this->swapTag) {
      if (command != 1) {
        return;
      }
      fVar13 = (float)VectorUnsignedToFloat((uint)__this->curTag,(byte)(in_fpscr >> 0x16) & 3);
      if (fVar13 == (float)method) {
        return;
      }
      pvVar6 = __this->tagNavImg;
      __this_02 = __this->selectTagNavImg;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar30 = (uint)(0.0 < (float)method) * (int)(float)method;
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar30) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pvVar6 = *(void **)((int)pvVar6 + uVar30 * 4 + 0x10);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::get_Rect((UIImage *)apvStack_48,pvVar6);
      if (__this_02 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(__this_02,value,apvStack_48[0]);
      __this->nextTag = (byte)uVar30;
      pUVar26 = __this->swapAvatar;
      if (pUVar26 == (UISliderAvatar *)0x0) {
        func_0x00bbf674();
      }
      UISliderAvatar::SetState(pUVar26,2,(void *)0x0);
      pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar10 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x14);
      goto LAB_003629b8;
    }
    if ((UITextButton *)control != __this->packTxtBtn) {
      if ((UISliderAvatar *)control == __this->swapAvatar) {
        if (command != 2) {
          return;
        }
        pvVar6 = __this->m_equipSel;
        bVar2 = __this->curTag;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= (uint)bVar2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        *(int *)((int)pvVar6 + (uint)bVar2 * 4 + 0x10) = (int)(float)method;
        pUVar29 = __this->avatarFrame;
        pvVar6 = __this->m_equipSel;
        if (pUVar29 == (UIAvatar3D *)0x0) {
          func_0x00bbf674();
        }
        UIAvatar3D::ChangeAvatar(pUVar29,pvVar6,(void *)0x0);
        pPVar18 = InitSkills(__this,__this->m_equipSel,method_01);
        __this->playerSkill = pPVar18;
        __this->mNeedUpdateDescrition = true;
        bVar2 = __this->curTag;
        pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (bVar2 == 5) {
          if (((*(ushort *)(_DAT_00e650a4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar10 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x18);
        }
        else {
          if (((*(ushort *)(_DAT_00e650a4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar10 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x1c);
        }
LAB_003629b8:
        if (pAVar12 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar12,pSVar10,(void *)0x0);
        return;
      }
      pUVar5 = __this->mDescription;
      if ((UIDialog *)control == pUVar5) {
        if (command == 9) {
          pUVar5 = (UIDialog *)(uint)__this->curTag;
        }
        if (command != 9 || pUVar5 != (UIDialog *)0x5) {
          return;
        }
        pUVar24 = __this->userState;
        if (pUVar24 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar6 = UserState::GetWeapons(pUVar24,(void *)0x0);
        pvVar25 = __this->m_equipSel;
        if (pvVar25 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar25 + 0xc) < 6) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        iVar31 = *(int *)((int)pvVar25 + 0x24);
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pWVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar6,iVar31,_DAT_00e689ec);
        if (pWVar8 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Weapon::get_Level(pWVar8,(void *)0x0);
        if (bVar2 != 0) {
          if (pWVar8 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Weapon::get_Level(pWVar8,(void *)0x0);
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if ((int)(uint)bVar2 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84)) {
            if (pWVar8 == (Weapon *)0x0) {
              func_0x00bbf674();
              bVar2 = Weapon::get_Level((Weapon *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              bVar2 = Weapon::get_Level(pWVar8,(void *)0x0);
            }
            fVar13 = (float)(**(code **)((int)pWVar8->klass + 300))
                                      (pWVar8,bVar2 + 1,*(undefined4 *)((int)pWVar8->klass + 0x130))
            ;
            if (pWVar8 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            fVar14 = (float)(**(code **)((int)pWVar8->klass + 0x124))
                                      (pWVar8,*(undefined4 *)((int)pWVar8->klass + 0x128));
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar10 = UIConstant::GetMessage((void *)0x0,0xf,(void *)0x0);
            if (pSVar10 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar10 = System.String::Replace(pSVar10,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
            pSVar32 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2ac);
            apvStack_48[0] = (void *)(int)(fVar13 - fVar14);
            pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_48);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            newValue = System.String::Concat((void *)0x0,_DAT_00e6c80c,pvVar6,(void *)0x0);
            if (pSVar10 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar10 = System.String::Replace(pSVar10,pSVar32,newValue,(void *)0x0);
            pMVar28 = __this->msgUI;
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = **(byte **)(_DAT_00e650c4 + 0x50);
            bVar1 = (*(byte **)(_DAT_00e650c4 + 0x50))[0x2d];
            if (pMVar28 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            MessageBoxUI::CreateQuery(pMVar28,pSVar10,bVar1,bVar2,(void *)0x0);
            pMVar28 = __this->msgUI;
            if (pMVar28 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pMVar28->klass + 0x124))
                      (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x128));
          }
        }
        pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar10 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        goto LAB_003629b8;
      }
      if ((UITextButton *)control == __this->refuelTxtBtn) {
        pUVar22 = __this->stateMgr;
        if (pUVar22 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar23 = pUVar22->m_UIManager;
        if (pUVar23 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::SetEnable(pUVar23,false,(void *)0x0);
        pRVar33 = __this->refuel;
        if (pRVar33 == (RefuelUI *)0x0) {
          func_0x00bbf674();
        }
        RefuelUI::Init(pRVar33,(void *)0x0);
        pRVar33 = __this->refuel;
      }
      else {
        if ((UITextButton *)control != __this->iapTxtBtn) {
          pRVar33 = __this->refuel;
          if ((RefuelUI *)control == pRVar33) {
            if (command == 0) {
              pUVar24 = __this->userState;
              if (pRVar33 == (RefuelUI *)0x0) {
                func_0x00bbf674();
              }
              iVar31 = pRVar33->cash;
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::Buy(pUVar24,iVar31,(void *)0x0);
              pUVar24 = __this->userState;
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              iVar31 = UserState::get_Enegy(pUVar24,(void *)0x0);
              pRVar33 = __this->refuel;
              if (pRVar33 == (RefuelUI *)0x0) {
                func_0x00bbf674();
              }
              iVar9 = pRVar33->energy;
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::set_Enegy(pUVar24,iVar9 + iVar31,(void *)0x0);
              pRVar33 = __this->refuel;
              if (pRVar33 == (RefuelUI *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)pRVar33->klass + 0x11c))
                        (pRVar33,*(undefined4 *)((int)pRVar33->klass + 0x120));
              pUVar22 = __this->stateMgr;
              if (pUVar22 == (UIStateManager *)0x0) {
                func_0x00bbf674();
              }
              pUVar23 = pUVar22->m_UIManager;
              if (pUVar23 == (UIManager *)0x0) {
                func_0x00bbf674();
              }
              UIManager::SetEnable(pUVar23,true,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar20 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              GameApp::Save(pGVar20,(void *)0x0);
              return;
            }
            if (pRVar33 == (RefuelUI *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pRVar33->klass + 0x11c))
                      (pRVar33,*(undefined4 *)((int)pRVar33->klass + 0x120));
            goto code_r0x00362390;
          }
          if ((UIClickButton *)control == __this->equipBtn) {
            bVar2 = __this->curTag;
            pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (bVar2 == 5) {
              if (((*(ushort *)(_DAT_00e650a4 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar10 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x18);
            }
            else {
              if (((*(ushort *)(_DAT_00e650a4 + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar10 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x1c);
            }
            if (pAVar12 == (AudioManager *)0x0) {
              func_0x00bbf674();
            }
            AudioManager::PlaySound(pAVar12,pSVar10,(void *)0x0);
            pUVar24 = __this->userState;
            if (pUVar24 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pvVar6 = UserState::GetBattleWeapons(pUVar24,(void *)0x0);
            if (pvVar6 == (void *)0x0) {
              func_0x00bbf674();
            }
            pWVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar6,0,_DAT_00e689ec);
            pUVar24 = __this->userState;
            if (pUVar24 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            iVar31 = UserState::GetWeaponBagIndex(pUVar24,pWVar8,(void *)0x0);
            pvVar6 = __this->m_equipSel;
            pUVar24 = __this->userState;
            if (pvVar6 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar6 + 0xc) < 6) {
              uVar7 = func_0x00bc04b4();
              func_0x00bbf534(uVar7,0);
            }
            iVar9 = *(int *)((int)pvVar6 + 0x24);
            if (pUVar24 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            iVar9 = UserState::GetIndexFromStorage(pUVar24,iVar9 + 1,(void *)0x0);
            pUVar24 = __this->userState;
            if (iVar9 == -1) {
              pvVar6 = __this->m_equipSel;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar6 + 0xc) < 6) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
              }
              iVar9 = *(int *)((int)pvVar6 + 0x24);
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              iVar9 = UserState::GetWeaponBagIndex(pUVar24,iVar9,(void *)0x0);
              pUVar24 = __this->userState;
              if (pWVar8 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              iVar15 = Weapon::get_GunID(pWVar8,(void *)0x0);
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::SetBagPosition(pUVar24,iVar9,iVar15 + 1,(void *)0x0);
            }
            else {
              if (pWVar8 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              iVar15 = Weapon::get_GunID(pWVar8,(void *)0x0);
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::SetPropsToStorage(pUVar24,iVar9,iVar15 + 1,1,(void *)0x0);
            }
            pvVar6 = __this->m_equipSel;
            pUVar24 = __this->userState;
            if (pvVar6 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar6 + 0xc) < 6) {
              uVar7 = func_0x00bc04b4();
              func_0x00bbf534(uVar7,0);
            }
            iVar9 = *(int *)((int)pvVar6 + 0x24);
            if (pUVar24 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            UserState::SetBagPosition(pUVar24,iVar31,iVar9 + 1,(void *)0x0);
            pUVar24 = __this->userState;
            if (pUVar24 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pvVar6 = UserState::GetAvatar(pUVar24,(void *)0x0);
            if (pvVar6 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar6 + 0xc) < 5) {
              uVar7 = func_0x00bc04b4();
              func_0x00bbf534(uVar7,0);
            }
            pvVar25 = __this->m_equipSel;
            iVar31 = *(int *)((int)pvVar6 + 0x20);
            if (pvVar25 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar25 + 0xc) < 5) {
              uVar7 = func_0x00bc04b4();
              func_0x00bbf534(uVar7,0);
            }
            uVar30 = 0;
            if (iVar31 != *(int *)((int)pvVar25 + 0x20)) {
              pUVar24 = __this->userState;
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              src = UserState::GetArmor(pUVar24,4,iVar31,(void *)0x0);
              pvVar6 = __this->m_equipSel;
              pUVar24 = __this->userState;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar6 + 0xc) < 5) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
              }
              iVar31 = *(int *)((int)pvVar6 + 0x20);
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              uVar30 = 0;
              dst = UserState::GetArmor(pUVar24,4,iVar31,(void *)0x0);
              ChangeBag(__this,src,dst,method_03);
            }
            while( true ) {
              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pUVar24 = __this->userState;
              if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar30) break;
              pvVar6 = __this->m_equipSel;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar30) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
              }
              iVar31 = *(int *)((int)pvVar6 + uVar30 * 4 + 0x10);
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              UserState::SetAvatar(pUVar24,uVar30,iVar31,(void *)0x0);
              uVar30 = uVar30 + 1;
            }
            if (pUVar24 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            pvVar6 = UserState::GetAvatar(pUVar24,(void *)0x0);
            pPVar18 = InitSkills(__this,pvVar6,method_02);
            __this->playerSkillPrev = pPVar18;
            __this->mNeedUpdateDescrition = true;
            __this_01 = __this->equipBtn;
            if (__this_01 == (UIClickButton *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
            return;
          }
          if ((UIClickButton *)control == __this->twitterImg) {
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar32 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x48);
            pSVar10 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar10 = System.String::Concat((void *)0x0,pSVar32,pSVar10,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar20 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            bVar3 = GameApp::IsConnectedToInternet(pGVar20,(void *)0x0);
            if (!bVar3) {
              return;
            }
            if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = TwitterAndroid::isLoggedIn((void *)0x0,(void *)0x0);
            if (bVar3) {
              UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
              pSVar32 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar32 = System.String::Concat((void *)0x0,pSVar32,_DAT_00e71068,(void *)0x0);
              pUVar16 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
              UnityEngine.WWW::_ctor(pUVar16,pSVar32,(void *)0x0);
              if (pUVar16 == (UnityEngine_WWW *)0x0) {
                func_0x00bbf674();
              }
              pvVar6 = UnityEngine.WWW::get_bytes(pUVar16,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              TwitterAndroid::postUpdateWithImage((void *)0x0,pSVar10,pvVar6,(void *)0x0);
              return;
            }
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar19 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            Lobby::set_IsPostingScoreToSocialNetwork(pLVar19,false,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            TwitterAndroid::showLoginDialog((void *)0x0,(void *)0x0);
            return;
          }
          if ((UIClickButton *)control == __this->facebookImg) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar20 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            bVar3 = GameApp::IsConnectedToInternet(pGVar20,(void *)0x0);
            if (!bVar3) {
              return;
            }
            UnityEngine.ScreenCapture::CaptureScreenshot((void *)0x0,_DAT_00e71064,(void *)0x0);
            if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = FacebookAndroid::isLoggedIn((void *)0x0,(void *)0x0);
            if (bVar3) {
              pSVar10 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar10 = System.String::Concat((void *)0x0,pSVar10,_DAT_00e71068,(void *)0x0);
              pUVar16 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
              UnityEngine.WWW::_ctor(pUVar16,pSVar10,(void *)0x0);
              if (((*(byte *)(_DAT_00e64f58 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64f58 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pFVar17 = Facebook::get_instance((void *)0x0,(void *)0x0);
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar32 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x40);
              pSVar10 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
              if (pFVar17 == (Facebook *)0x0) {
                func_0x00bbf674();
              }
              Facebook::postMessageWithLinkAndLinkToImage
                        (pFVar17,pSVar32,pSVar10,_DAT_00e7106c,_DAT_00e71070,_DAT_00e71074,
                         (void *)0x0,(void *)0x0);
              pFVar17 = Facebook::get_instance((void *)0x0,(void *)0x0);
              if (pUVar16 == (UnityEngine_WWW *)0x0) {
                func_0x00bbf674();
              }
              pvVar6 = UnityEngine.WWW::get_bytes(pUVar16,(void *)0x0);
              if (pFVar17 == (Facebook *)0x0) {
                func_0x00bbf674();
              }
              Facebook::postImage(pFVar17,pvVar6,_DAT_00e71078,(void *)0x0,(void *)0x0);
              return;
            }
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar19 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            Lobby::set_IsPostingScoreToSocialNetwork(pLVar19,false,(void *)0x0);
            if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            FacebookAndroid::login((void *)0x0,(void *)0x0);
            return;
          }
          pMVar28 = __this->msgUI;
          if ((MessageBoxUI *)control != pMVar28) {
            return;
          }
          if (pMVar28 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = MessageBoxUI::GetEventID(pMVar28,(void *)0x0);
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
          if (bVar2 == *method_00) {
            if (command != 9) {
              if (command != 10) {
                return;
              }
              pUVar24 = __this->userState;
              if (pUVar24 == (UserState *)0x0) {
                func_0x00bbf674();
              }
              pvVar6 = UserState::GetWeapons(pUVar24,(void *)0x0);
              pvVar25 = __this->m_equipSel;
              if (pvVar25 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar25 + 0xc) < 6) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
              }
              iVar31 = *(int *)((int)pvVar25 + 0x24);
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
              }
              pWVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                 (pvVar6,iVar31,_DAT_00e689ec);
              if (pWVar8 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = Weapon::get_Level(pWVar8,(void *)0x0);
              if (bVar2 != 0) {
                if (pWVar8 == (Weapon *)0x0) {
                  func_0x00bbf674();
                }
                bVar2 = Weapon::get_Level(pWVar8,(void *)0x0);
                if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                if ((int)(uint)bVar2 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84)) {
                  pUVar24 = __this->userState;
                  if (pUVar24 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar31 = UserState::GetCash(pUVar24,(void *)0x0);
                  if (pWVar8 == (Weapon *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar9 = Weapon::GetDamageUpgradePrice(pWVar8,(void *)0x0);
                  if (iVar31 < iVar9) {
                    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    pSVar10 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                    if (pSVar10 == (System_String *)0x0) {
                      func_0x00bbf674();
                    }
                    pSVar10 = System.String::Replace
                                        (pSVar10,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
                    pMVar28 = __this->msgUI;
                    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 1);
                    bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
                    if (pMVar28 == (MessageBoxUI *)0x0) {
                      func_0x00bbf674();
                    }
                    MessageBoxUI::CreateQuery(pMVar28,pSVar10,bVar1,bVar2,(void *)0x0);
LAB_003633e0:
                    pRVar33 = (RefuelUI *)__this->msgUI;
                    goto LAB_00362344;
                  }
                  pUVar24 = __this->userState;
                  if (pWVar8 == (Weapon *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar31 = Weapon::GetDamageUpgradePrice(pWVar8,(void *)0x0);
                  if (pUVar24 == (UserState *)0x0) {
                    func_0x00bbf674();
                  }
                  UserState::Buy(pUVar24,iVar31,(void *)0x0);
                  if (pWVar8 == (Weapon *)0x0) {
                    func_0x00bbf674();
                    Weapon::Upgrade((Weapon *)0x0,(void *)0x0);
                    __this->mNeedUpdateDescrition = true;
                    func_0x00bbf674();
                  }
                  else {
                    Weapon::Upgrade(pWVar8,(void *)0x0);
                    __this->mNeedUpdateDescrition = true;
                  }
                  bVar2 = Weapon::get_Level(pWVar8,(void *)0x0);
                  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  if ((uint)bVar2 == *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84)) {
                    pUVar24 = __this->userState;
                    if (pUVar24 == (UserState *)0x0) {
                      func_0x00bbf674();
                    }
                    __this_00 = UserState::get_Achievement(pUVar24,(void *)0x0);
                    if (__this_00 == (AchievementState *)0x0) {
                      func_0x00bbf674();
                    }
                    AchievementState::FullUpgrades(__this_00,(void *)0x0);
                  }
                  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar20 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  GameApp::Save(pGVar20,(void *)0x0);
                }
              }
            }
          }
          else {
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
              method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
            }
            if (bVar2 == method_00[1]) {
              pMVar28 = __this->msgUI;
              if (pMVar28 == (MessageBoxUI *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)pMVar28->klass + 0x11c))
                        (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x120));
              if (command != 10) {
                return;
              }
              pIVar27 = __this->iapUI;
              if (pIVar27 == (IAPUI *)0x0) {
                func_0x00bbf674();
              }
              IAPUI::Create(pIVar27,(void *)0x0);
              pIVar27 = __this->iapUI;
              if (pIVar27 == (IAPUI *)0x0) {
                func_0x00bbf674();
              }
              iVar31 = 2;
              goto LAB_00362338;
            }
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
              method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
            }
            if (bVar2 != method_00[0x17]) {
              if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                func_0x00ba83b8();
                method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
              }
              if (bVar2 != method_00[0x1a]) {
                if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
                }
                if (bVar2 != method_00[0x1c]) {
                  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                    func_0x00ba83b8();
                    method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
                  }
                  if (bVar2 == method_00[0x1e]) {
                    if (command == 10) {
                      ShowMovie(__this,method_00);
                      pSVar10 = _DAT_00e7107c;
                      pMVar28 = __this->msgUI;
                      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1f);
                      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x31);
                      if (pMVar28 == (MessageBoxUI *)0x0) {
                        func_0x00bbf674();
                      }
                      MessageBoxUI::CreateConfirmMovie(pMVar28,pSVar10,bVar1,bVar2,(void *)0x0);
                      goto LAB_003633e0;
                    }
                  }
                  else {
                    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                      func_0x00ba83b8();
                      method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
                    }
                    if (bVar2 != method_00[0x1f]) {
                      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
                        func_0x00ba83b8();
                        method_00 = *(byte **)(_DAT_00e650c4 + 0x50);
                      }
                      if (bVar2 != method_00[0x20]) {
                        return;
                      }
                      if (command != 9) {
                        if (command != 10) {
                          return;
                        }
                        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                           (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                          func_0x00ba83b8();
                        }
                        UnityEngine.Debug::Log((void *)0x0,_DAT_00e71080,(void *)0x0);
                        pMVar28 = __this->msgUI;
                        if (pMVar28 == (MessageBoxUI *)0x0) {
                          func_0x00bbf674();
                        }
                        (**(code **)((int)pMVar28->klass + 0x11c))
                                  (pMVar28,*(undefined4 *)((int)pMVar28->klass + 0x120));
                        goto code_r0x00363680;
                      }
                      goto LAB_003635b0;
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
LAB_003635b0:
          pRVar33 = (RefuelUI *)__this->msgUI;
          if (pRVar33 == (RefuelUI *)0x0) {
            func_0x00bbf674();
          }
          pcVar21 = *(code **)((int)pRVar33->klass + 0x11c);
          uVar7 = *(undefined4 *)((int)pRVar33->klass + 0x120);
          goto LAB_0036235c;
        }
        pIVar27 = __this->iapUI;
        if (pIVar27 == (IAPUI *)0x0) {
          func_0x00bbf674();
        }
        IAPUI::Create(pIVar27,(void *)0x0);
        pIVar27 = __this->iapUI;
        if (pIVar27 == (IAPUI *)0x0) {
          func_0x00bbf674();
        }
        iVar31 = 0;
LAB_00362338:
        IAPUI::SetSelection(pIVar27,iVar31,(void *)0x0);
        pRVar33 = (RefuelUI *)__this->iapUI;
      }
LAB_00362344:
      if (pRVar33 == (RefuelUI *)0x0) {
        func_0x00bbf674();
      }
      pcVar21 = *(code **)((int)pRVar33->klass + 0x124);
      uVar7 = *(undefined4 *)((int)pRVar33->klass + 0x128);
LAB_0036235c:
      (*pcVar21)(pRVar33,uVar7);
      return;
    }
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar31 = 5;
  }
  UIStateManager::FrGoToPhase(pUVar22,iVar31,false,false,true,(void *)0x0);
LAB_003636b4:
  return;
}
