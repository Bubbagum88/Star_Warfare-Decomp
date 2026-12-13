// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__HandleEvent (StatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x131e14

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::HandleEvent
               (StatisticsUIForBoss *__this,UIControl *control,int command,float wparam,float lparam
               ,void *method)

{
  bool bVar1;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar2;
  byte bVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  Res2DManager *pRVar10;
  undefined4 uVar11;
  AudioManager *__this_00;
  UnityEngine_AudioClip *value;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Transform *pUVar13;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_02;
  void *method_00;
  void *method_01;
  int iVar14;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *pvVar15;
  void *extraout_r2;
  void *extraout_r3;
  UserState *pUVar16;
  UIClickButton *__this_03;
  Player *pPVar17;
  UIStateManager *pUVar18;
  UIImage *pUVar19;
  MessageBoxUI *pMVar20;
  System_String *pSVar21;
  UIMarquee *pUVar22;
  UnitUI *ui;
  void *unaff_r10;
  uint uVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 extraout_var;
  undefined1 auVar26 [12];
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  uVar25 = CONCAT44(lparam,wparam);
  if (cRam00e62faf == '\0') {
    auVar26._0_4_ = func_0x00b9583c(0x27b5);
    auVar26._4_8_ = extraout_var;
    uVar25 = auVar26._0_8_;
    cRam00e62faf = '\x01';
    method = extraout_r3;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)__this,control,command,(float)uVar25,
             (float)((ulonglong)uVar25 >> 0x20),method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if ((__this->subState & 0xfe) == 4) {
      return;
    }
    __this->subState = 3;
    SetExpVisible(__this,true,method_05);
    SetComboVisible(__this,true,method_06);
    SetPickupVisible(__this,true,method_07);
    pUVar16 = __this->userState;
    iVar14 = __this->totalCash;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetCash(pUVar16,iVar14,(void *)0x0);
    pUVar16 = __this->userState;
    iVar14 = __this->totalExp;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetExp(pUVar16,iVar14,(void *)0x0);
    CalcExp(__this,method_02);
    bVar4 = IsUnlockEquip(__this,method_03);
    __this->unlock = bVar4;
    pPVar17 = __this->player;
    if (pPVar17 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = Player::GetMonsterCash(pPVar17,(void *)0x0);
    pPVar17 = __this->player;
    if (pPVar17 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = Player::GetBossCash(pPVar17,(void *)0x0);
    pPVar17 = __this->player;
    if (pPVar17 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Player::GetBounsCash(pPVar17,(void *)0x0);
    pPVar17 = __this->player;
    if (pPVar17 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = Player::GetPickupCash(pPVar17,(void *)0x0);
    __this->curMaxCash = iVar7 + iVar14 + iVar8 + iVar9;
    pSVar21 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar21 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = System.String::get_Length(pSVar21,(void *)0x0);
    __this->curMarqueeIndex = iVar14;
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar15 = pRVar10->vUI;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar15 + 0xc) < 0x10) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    iVar14 = __this->curMarqueeIndex;
    ui = *(UnitUI **)((int)pvVar15 + 0x4c);
    iVar7 = 4;
    puStack_28 = (undefined4 *)&DAT_00e69040;
    puStack_2c = (undefined4 *)&DAT_00e69040;
    do {
      uVar23 = iVar7 - 4;
      if ((int)uVar23 < 9 - iVar14) {
        pvVar15 = __this->marqueeNum;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar23) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        iVar8 = *(int *)((int)pvVar15 + iVar7 * 4);
        if (iVar8 == 0) {
          func_0x00bbf674();
        }
        pvVar15 = *(void **)(iVar8 + 0x3c);
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar15,0,(void *)*puStack_28);
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = *(UIImage **)((int)pvVar15 + 0x3c);
        if (pUVar19 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(pUVar19,ui,1,0,(void *)0x0);
      }
      else {
        iVar8 = GetValue((StatisticsUIForBoss *)__this->curMaxCash,__this->curMaxCash,
                         __this->curMarqueeIndex,(void *)__this->curMarqueeIndex);
        pvVar15 = __this->marqueeNum;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar23) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pUVar22 = *(UIMarquee **)((int)pvVar15 + iVar7 * 4);
        if (pUVar22 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::SetSelection(pUVar22,iVar8,(void *)0x0);
        pvVar15 = __this->marqueeNum;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar23) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pUVar22 = *(UIMarquee **)((int)pvVar15 + iVar7 * 4);
        if (pUVar22 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::Stop(pUVar22,(void *)0x0);
        pvVar15 = __this->marqueeNum;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar23) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        iVar8 = *(int *)((int)pvVar15 + iVar7 * 4);
        if (iVar8 == 0) {
          func_0x00bbf674();
        }
        pvVar15 = *(void **)(iVar8 + 0x3c);
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar15,0,(void *)*puStack_2c);
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar19 = *(UIImage **)((int)pvVar15 + 0x3c);
        if (pUVar19 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(pUVar19,ui,1,10,(void *)0x0);
        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0xd);
    __this_03 = __this->continueBtn;
    if (__this_03 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    goto LAB_001424b0;
  }
  if ((UIClickButton *)control != __this->continueBtn) {
    pMVar20 = __this->msgUI;
    if ((MessageBoxUI *)control == pMVar20) {
      if (pMVar20 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = MessageBoxUI::GetEventID(pMVar20,(void *)0x0);
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar14 = *(int *)(_DAT_00e650c4 + 0x50);
      if (bVar3 == *(byte *)(iVar14 + 9)) {
        pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar21 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar5 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar5,pSVar21,(void *)0x0);
        pMVar20 = __this->msgUI;
        if (pMVar20 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar20->klass + 0x11c))
                  (pMVar20,*(undefined4 *)((int)pMVar20->klass + 0x120));
        pUVar18 = __this->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pUVar18->klass + 0xec))
                  (pUVar18,*(undefined4 *)((int)pUVar18->klass + 0xf0));
        if (command == 10) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UIConstant::GotoShopAndCustomize((void *)0x0,1,4,(void *)0x0);
          pUVar16 = __this->userState;
          if (pUVar16 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pUVar16->bGotoIAP = true;
          puVar6 = (undefined4 *)&DAT_00e7126c;
        }
        else {
          puVar6 = (undefined4 *)&DAT_00e716c4;
        }
        UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                  ((void *)0x0,(System_String *)*puVar6,-1,false,true,unaff_r10);
        return;
      }
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar14 = *(int *)(_DAT_00e650c4 + 0x50);
      }
      if (bVar3 == *(byte *)(iVar14 + 0x18)) {
        pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar21 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar5 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar5,pSVar21,(void *)0x0);
        if (command == 9) {
          pMVar20 = __this->msgUI;
          if (pMVar20 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
                    /* WARNING: Could not recover jumptable at 0x001425ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)pMVar20->klass + 0x11c))
                    (pMVar20,*(undefined4 *)((int)pMVar20->klass + 0x120));
          return;
        }
      }
    }
    return;
  }
  if (__this->subState == 4) {
LAB_00142464:
    Exit(__this,method_01);
  }
  else if (__this->subState == 3) {
    if (__this->unlock == false) goto LAB_00142464;
    __this->subState = 4;
    SetStatisticsPanel(__this,false,method_05);
    UnlockEquip(__this,method_04);
  }
  pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
LAB_001424b0:
  pSVar21 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  if (pAVar5 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = (void *)0x0;
  __this_00 = (AudioManager *)(uint)bRam00e72d27;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5dc);
    __this_00 = (AudioManager *)0xa699cf;
    bRam00e72d27 = 1;
    pvVar15 = extraout_r2;
  }
  value = AudioManager::LoadSound(__this_00,pSVar21,pvVar15);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar21 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar21,(void *)0x0);
  __this_01 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_01,pSVar21,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar5,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar12,pUVar13,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar5,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&puStack_2c,pUVar13);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar12,value_00,puStack_2c);
  handle.value = _DAT_00e63358;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    value_00.x = (float)func_0x00ba83b8();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  __this_02 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
  pUVar2 = (UnityEngine_AudioSource *)0x0;
  if (((__this_02 == (UnityEngine_AudioSource *)0x0) || (__this_02->klass != _DAT_00e6509c)) ||
     (pUVar2 = __this_02, __this_02 == (UnityEngine_AudioSource *)0x0)) {
    __this_02 = pUVar2;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    pvVar15 = (void *)pAVar5->soundVolume;
    fVar24 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_02,fVar24,pvVar15);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
    func_0x00bbf674();
    bVar4 = true;
  }
  else {
    bVar4 = false;
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_02,value_00.x,(void *)pAVar5->soundVolume);
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_02,false,(void *)0x0);
  bVar1 = pAVar5->bMuteSound;
  if (bVar4) {
    func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_mute(__this_02,bVar1 != false,(void *)0x0);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  fVar24 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar24 = (float)func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_01,fVar24,method_00);
  return;
}
