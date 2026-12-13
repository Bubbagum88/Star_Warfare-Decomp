// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI__HandleEvent (PropsStoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x3244e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::HandleEvent
               (PropsStoreUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  bool bVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar3;
  byte bVar4;
  undefined4 uVar5;
  Item *__this_00;
  int iVar6;
  System_String *pSVar7;
  AudioManager *__this_01;
  AudioManager *__this_02;
  UnityEngine_AudioClip *value;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_04;
  void *method_00;
  bool bVar10;
  void *extraout_r2;
  void *method_01;
  code *UNRECOVERED_JUMPTABLE;
  void *extraout_r2_00;
  void *pvVar11;
  UIStateManager *pUVar12;
  UIManager *pUVar13;
  uint index;
  IAPUI *pIVar14;
  UserState *pUVar15;
  MessageBoxUI *pMVar16;
  int iVar17;
  UIImage *pUVar18;
  float fVar19;
  UnityEngine_Rect value_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  void *apvStack_40 [4];
  void *pvStack_30;
  UnityEngine_Transform UStack_2c;
  
  pvVar11 = (void *)command;
  if (cRam00e72a71 == '\0') {
    func_0x00b9583c(0x1ffb);
    cRam00e72a71 = '\x01';
    pvVar11 = extraout_r2;
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
LAB_0033473c:
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = 4;
    goto code_r0x00334764;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    if ((UISliderProps *)control == __this->swapProps) {
      if (command != 0) {
        if (command != 1) {
          return;
        }
        pvVar11 = __this->pageNavImg;
        pUVar18 = __this->selectPropsPageImg;
        bVar4 = __this->curType;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,(uint)bVar4,_DAT_00e68ab8);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,(int)(float)method,_DAT_00e68a54);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        value_02 = UIImage::get_Rect((UIImage *)&pvStack_30,pvVar11);
        if (pUVar18 == (UIImage *)0x0) {
          value_02.m_XMin = (float)func_0x00bbf674();
          value_02.m_YMin = (float)extraout_var_01._0_4_;
          value_02.m_Width = (float)extraout_var_01._4_4_;
          value_02.m_Height = (float)extraout_var_01._8_4_;
        }
        UIImage::set_Rect(pUVar18,value_02,pvStack_30);
        return;
      }
      __this_00 = GetItem((PropsStoreUI *)__this->swapProps,(int)(float)method,pvVar11);
      if (__this_00 == (Item *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = Item::get_Mithril(__this_00,(void *)0x0);
      pUVar15 = __this->userState;
      if (pUVar15 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      if (iVar17 == 0) {
        iVar17 = UserState::GetCash(pUVar15,(void *)0x0);
        if (__this_00 == (Item *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = Item::get_Price(__this_00,(void *)0x0);
        if (iVar17 < iVar6) {
          pMVar16 = __this->msgUI;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar7 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar17 = *(int *)(_DAT_00e650c4 + 0x50);
          bVar4 = *(byte *)(iVar17 + 1);
          goto LAB_00334c20;
        }
        pUVar15 = __this->userState;
        if (__this_00 == (Item *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = Item::get_ItemID(__this_00,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = UserState::GetNumFromStorage(pUVar15,iVar17 + 1,(void *)0x0);
        pUVar15 = __this->userState;
        if (__this_00 == (Item *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = Item::get_ItemID(__this_00,(void *)0x0);
        if (pUVar15 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UserState::GetPropsNumFromBag(pUVar15,iVar6,(void *)0x0);
        if (iVar6 + iVar17 < 99) {
          pUVar15 = __this->userState;
          if (__this_00 == (Item *)0x0) {
            func_0x00bbf674();
          }
          iVar17 = Item::get_Price(__this_00,(void *)0x0);
          if (pUVar15 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::Buy(pUVar15,iVar17,(void *)0x0);
          goto LAB_00334f88;
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar7 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
        if (pSVar7 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar7 = System.String::Replace(pSVar7,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
        pMVar16 = __this->msgUI;
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
LAB_00334eb0:
        bVar4 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x15);
        bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
        if (pMVar16 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        MessageBoxUI::CreateConfirm(pMVar16,pSVar7,bVar1,bVar4,(void *)0x0);
      }
      else {
        iVar17 = UserState::GetMithril(pUVar15,(void *)0x0);
        if (__this_00 == (Item *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = Item::get_Mithril(__this_00,(void *)0x0);
        if (iVar6 <= iVar17) {
          pUVar15 = __this->userState;
          if (__this_00 == (Item *)0x0) {
            func_0x00bbf674();
          }
          iVar17 = Item::get_ItemID(__this_00,(void *)0x0);
          if (pUVar15 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar17 = UserState::GetNumFromStorage(pUVar15,iVar17 + 1,(void *)0x0);
          pUVar15 = __this->userState;
          if (__this_00 == (Item *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = Item::get_ItemID(__this_00,(void *)0x0);
          if (pUVar15 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UserState::GetPropsNumFromBag(pUVar15,iVar6,(void *)0x0);
          if (iVar6 + iVar17 < 99) {
            pUVar15 = __this->userState;
            if (__this_00 == (Item *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = Item::get_Mithril(__this_00,(void *)0x0);
            if (pUVar15 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            UserState::BuyWithMithril(pUVar15,iVar17,(void *)0x0);
LAB_00334f88:
            pUVar15 = __this->userState;
            if (__this_00 == (Item *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = Item::get_ItemID(__this_00,(void *)0x0);
            if (pUVar15 == (UserState *)0x0) {
              func_0x00bbf674();
            }
            UserState::InsertPropsToStorage(pUVar15,iVar17 + 1,1,(void *)0x0);
            goto LAB_00334fc8;
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar7 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
          if (pSVar7 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = System.String::Replace(pSVar7,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
          pMVar16 = __this->msgUI;
          if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          goto LAB_00334eb0;
        }
        pMVar16 = __this->msgUI;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar7 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar17 = *(int *)(_DAT_00e650c4 + 0x50);
        bVar4 = *(byte *)(iVar17 + 2);
LAB_00334c20:
        bVar1 = *(byte *)(iVar17 + 0x2d);
        if (pMVar16 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        MessageBoxUI::CreateQuery(pMVar16,pSVar7,bVar1,bVar4,(void *)0x0);
      }
      pMVar16 = __this->msgUI;
      if (pMVar16 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar16->klass + 0x124))
                (pMVar16,*(undefined4 *)((int)pMVar16->klass + 0x128));
LAB_00334fc8:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar7 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = (void *)0x0;
      __this_02 = (AudioManager *)(uint)bRam00e72d27;
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00b9583c(0x5dc);
        __this_02 = (AudioManager *)0xa699cf;
        bRam00e72d27 = 1;
        pvVar11 = extraout_r2_00;
      }
      value = AudioManager::LoadSound(__this_02,pSVar7,pvVar11);
      if (value == (UnityEngine_AudioClip *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar7 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar7,(void *)0x0);
      __this_03 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
      UnityEngine.GameObject::_ctor(__this_03,pSVar7,(void *)0x0);
      if (__this_03 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
      if (__this_03 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar20._0_12_ = UnityEngine.Transform::get_position(&UStack_2c,pUVar9);
      auVar20._12_4_ = extraout_s3;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar20._0_4_ = func_0x00bbf674();
        auVar20._4_12_ = extraout_var_02;
      }
      pvStack_30 = (void *)0x0;
      UnityEngine.Transform::set_position(pUVar8,auVar20._0_12_,UStack_2c.klass);
      handle.value = _DAT_00e63358;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        auVar20._0_4_ = func_0x00ba83b8();
        auVar20._4_12_ = extraout_var_03;
      }
      componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_03 == (UnityEngine_GameObject *)0x0) {
        auVar20._0_4_ = func_0x00bbf674();
        auVar20._4_12_ = extraout_var_04;
      }
      __this_04 = (UnityEngine_AudioSource *)
                  UnityEngine.GameObject::AddComponent(__this_03,componentType,(void *)0x0);
      pUVar3 = (UnityEngine_AudioSource *)0x0;
      if (((__this_04 == (UnityEngine_AudioSource *)0x0) || (__this_04->klass != _DAT_00e6509c)) ||
         (pUVar3 = __this_04, __this_04 == (UnityEngine_AudioSource *)0x0)) {
        __this_04 = pUVar3;
        func_0x00bbf674();
        UnityEngine.AudioSource::set_clip(__this_04,value,(void *)0x0);
        pvVar11 = (void *)__this_01->soundVolume;
        fVar19 = (float)func_0x00bbf674();
        UnityEngine.AudioSource::set_volume(__this_04,fVar19,pvVar11);
        func_0x00bbf674();
        UnityEngine.AudioSource::Play(__this_04,(void *)0x0);
        func_0x00bbf674();
        bVar10 = true;
      }
      else {
        bVar10 = false;
        UnityEngine.AudioSource::set_clip(__this_04,value,(void *)0x0);
        UnityEngine.AudioSource::set_volume(__this_04,auVar20._0_4_,(void *)__this_01->soundVolume);
        UnityEngine.AudioSource::Play(__this_04,(void *)0x0);
      }
      UnityEngine.AudioSource::set_playOnAwake(__this_04,false,(void *)0x0);
      bVar2 = __this_01->bMuteSound;
      if (bVar10) {
        func_0x00bbf674();
      }
      UnityEngine.AudioSource::set_mute(__this_04,bVar2 != false,(void *)0x0);
      if (value == (UnityEngine_AudioClip *)0x0) {
        func_0x00bbf674();
      }
      fVar19 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        fVar19 = (float)func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_03,fVar19,method_00);
      return;
    }
    pMVar16 = __this->msgUI;
    if ((MessageBoxUI *)control != pMVar16) {
      iVar17 = 4;
      while( true ) {
        pvVar11 = __this->categoryTxtBtn;
        index = iVar17 - 4;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar11 + 0xc) <= (int)index) {
          return;
        }
        pvVar11 = __this->categoryTxtBtn;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) <= index) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        if (*(UIControl **)((int)pvVar11 + iVar17 * 4) == control) break;
        iVar17 = iVar17 + 1;
      }
      pvVar11 = __this->categoryTxtBtn;
      pUVar18 = __this->selectCategoryImg;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar11 + 0xc) <= index) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pvVar11 = *(void **)((int)pvVar11 + iVar17 * 4);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UITextButton::get_Rect((UITextButton *)&pvStack_30,pvVar11);
      if (pUVar18 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var._0_4_;
        value_00.m_Width = (float)extraout_var._4_4_;
        value_00.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar18,value_00,pvStack_30);
      pvVar11 = __this->pageNavImg;
      pUVar18 = __this->selectPropsPageImg;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,index,_DAT_00e68ab8);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,0,_DAT_00e68a54);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_01 = UIImage::get_Rect((UIImage *)apvStack_40,pvVar11);
      if (pUVar18 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_00._0_4_;
        value_01.m_Width = (float)extraout_var_00._4_4_;
        value_01.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar18,value_01,apvStack_40[0]);
      SetProps(__this,(byte)index,method_01);
      return;
    }
    if (pMVar16 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = MessageBoxUI::GetEventID(pMVar16,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar17 = *(int *)(_DAT_00e650c4 + 0x50);
    if (bVar4 == *(byte *)(iVar17 + 2)) {
LAB_003348d0:
      if (command != 9) {
        if (command != 10) {
          return;
        }
        pMVar16 = __this->msgUI;
        if (pMVar16 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar16->klass + 0x11c))
                  (pMVar16,*(undefined4 *)((int)pMVar16->klass + 0x120));
        pIVar14 = __this->iapUI;
        if (pIVar14 == (IAPUI *)0x0) {
          func_0x00bbf674();
        }
        IAPUI::Create(pIVar14,(void *)0x0);
        pIVar14 = __this->iapUI;
        if (pIVar14 == (IAPUI *)0x0) {
          func_0x00bbf674();
        }
        IAPUI::SetSelection(pIVar14,2,(void *)0x0);
        pIVar14 = __this->iapUI;
        if (pIVar14 == (IAPUI *)0x0) {
          func_0x00bbf674();
        }
        UNRECOVERED_JUMPTABLE = *(code **)((int)pIVar14->klass + 0x124);
        uVar5 = *(undefined4 *)((int)pIVar14->klass + 0x128);
        goto LAB_00334b6c;
      }
    }
    else {
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar17 = *(int *)(_DAT_00e650c4 + 0x50);
      }
      if (bVar4 == *(byte *)(iVar17 + 1)) goto LAB_003348d0;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar17 = *(int *)(_DAT_00e650c4 + 0x50);
      }
      if (command != 9) {
        return;
      }
      if (bVar4 != *(byte *)(iVar17 + 0x15)) {
        return;
      }
    }
    pIVar14 = (IAPUI *)__this->msgUI;
    if (pIVar14 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)pIVar14->klass + 0x11c);
    uVar5 = *(undefined4 *)((int)pIVar14->klass + 0x120);
LAB_00334b6c:
                    /* WARNING: Could not recover jumptable at 0x00334b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pIVar14,uVar5);
    return;
  }
  switch(command) {
  case 0:
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar10 = false;
    goto code_r0x00334a7c;
  case 1:
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->m_UIManager;
    if (pUVar13 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    bVar10 = true;
code_r0x00334a7c:
    pUVar13->m_Enable = bVar10;
    return;
  case 2:
    goto LAB_0033473c;
  case 3:
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = 3;
    break;
  case 4:
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = 8;
    break;
  case 5:
    pUVar12 = __this->stateMgr;
    if (pUVar12 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = 0xb;
    break;
  default:
    goto LAB_00334770;
  }
code_r0x00334764:
  UIStateManager::FrGoToPhase(pUVar12,iVar17,false,false,true,(void *)0x0);
LAB_00334770:
  return;
}
