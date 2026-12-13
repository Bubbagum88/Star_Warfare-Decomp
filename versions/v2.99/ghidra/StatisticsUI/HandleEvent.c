// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__HandleEvent (StatisticsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x12bda4

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::HandleEvent
               (StatisticsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  ushort uVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar3;
  byte bVar4;
  bool bVar5;
  AudioManager *pAVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  Res2DManager *pRVar11;
  undefined4 uVar12;
  AudioManager *__this_00;
  UnityEngine_AudioClip *value;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *pUVar14;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_02;
  void *method_00;
  void *method_01;
  int iVar15;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_05;
  void *method_06;
  void *method_07;
  void *pvVar16;
  void *extraout_r2;
  void *extraout_r3;
  UserState *pUVar17;
  UIClickButton *__this_03;
  Player *pPVar18;
  UIStateManager *pUVar19;
  UIImage *pUVar20;
  MessageBoxUI *pMVar21;
  System_String *pSVar22;
  UIMarquee *pUVar23;
  UnitUI *ui;
  void *unaff_r10;
  uint uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 extraout_var;
  undefined1 auVar27 [12];
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  uVar26 = CONCAT44(lparam,wparam);
  if (cRam00e62f9f == '\0') {
    auVar27._0_4_ = func_0x00b9583c(0x27a5);
    auVar27._4_8_ = extraout_var;
    uVar26 = auVar27._0_8_;
    cRam00e62f9f = '\x01';
    method = extraout_r3;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)__this,control,command,(float)uVar26,
             (float)((ulonglong)uVar26 >> 0x20),method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if ((__this->subState & 0xfe) == 4) {
      return;
    }
    __this->subState = 3;
    SetExpVisible(__this,true,method_05);
    SetComboVisible(__this,true,method_06);
    SetPickupVisible(__this,true,method_07);
    pUVar17 = __this->userState;
    iVar15 = __this->totalCash;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetCash(pUVar17,iVar15,(void *)0x0);
    pUVar17 = __this->userState;
    iVar15 = __this->totalExp;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetExp(pUVar17,iVar15,(void *)0x0);
    CalcExp(__this,method_02);
    bVar5 = IsUnlockEquip(__this,method_03);
    __this->unlock = bVar5;
    pPVar18 = __this->player;
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar15 = Player::GetMonsterCash(pPVar18,(void *)0x0);
    pPVar18 = __this->player;
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Player::GetBossCash(pPVar18,(void *)0x0);
    pPVar18 = __this->player;
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = Player::GetBounsCash(pPVar18,(void *)0x0);
    pPVar18 = __this->player;
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = Player::GetPickupCash(pPVar18,(void *)0x0);
    __this->curMaxCash = iVar8 + iVar15 + iVar9 + iVar10;
    pSVar22 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar22 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar15 = System.String::get_Length(pSVar22,(void *)0x0);
    __this->curMarqueeIndex = iVar15;
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = pRVar11->vUI;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) < 0x10) {
      uVar12 = func_0x00bc04b4();
      func_0x00bbf534(uVar12,0);
    }
    iVar15 = __this->curMarqueeIndex;
    ui = *(UnitUI **)((int)pvVar16 + 0x4c);
    iVar8 = 4;
    puStack_28 = (undefined4 *)&DAT_00e69040;
    puStack_2c = (undefined4 *)&DAT_00e69040;
    do {
      uVar24 = iVar8 - 4;
      if ((int)uVar24 < 9 - iVar15) {
        pvVar16 = __this->marqueeNum;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          uVar12 = func_0x00bc04b4();
          func_0x00bbf534(uVar12,0);
        }
        iVar9 = *(int *)((int)pvVar16 + iVar8 * 4);
        if (iVar9 == 0) {
          func_0x00bbf674();
        }
        pvVar16 = *(void **)(iVar9 + 0x3c);
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar16,0,(void *)*puStack_28);
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = *(UIImage **)((int)pvVar16 + 0x3c);
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(pUVar20,ui,1,0,(void *)0x0);
      }
      else {
        iVar9 = GetValue((StatisticsUI *)__this->curMaxCash,__this->curMaxCash,
                         __this->curMarqueeIndex,(void *)__this->curMarqueeIndex);
        pvVar16 = __this->marqueeNum;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          uVar12 = func_0x00bc04b4();
          func_0x00bbf534(uVar12,0);
        }
        pUVar23 = *(UIMarquee **)((int)pvVar16 + iVar8 * 4);
        if (pUVar23 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::SetSelection(pUVar23,iVar9,(void *)0x0);
        pvVar16 = __this->marqueeNum;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          uVar12 = func_0x00bc04b4();
          func_0x00bbf534(uVar12,0);
        }
        pUVar23 = *(UIMarquee **)((int)pvVar16 + iVar8 * 4);
        if (pUVar23 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::Stop(pUVar23,(void *)0x0);
        pvVar16 = __this->marqueeNum;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          uVar12 = func_0x00bc04b4();
          func_0x00bbf534(uVar12,0);
        }
        iVar9 = *(int *)((int)pvVar16 + iVar8 * 4);
        if (iVar9 == 0) {
          func_0x00bbf674();
        }
        pvVar16 = *(void **)(iVar9 + 0x3c);
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar16,0,(void *)*puStack_2c);
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = *(UIImage **)((int)pvVar16 + 0x3c);
        if (pUVar20 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(pUVar20,ui,1,10,(void *)0x0);
        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0xd);
    __this_03 = __this->continueBtn;
    if (__this_03 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    goto LAB_0013c590;
  }
  if ((UIClickButton *)control != __this->continueBtn) {
    pMVar21 = __this->msgUI;
    if ((MessageBoxUI *)control == pMVar21) {
      if (pMVar21 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = MessageBoxUI::GetEventID(pMVar21,(void *)0x0);
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar15 = *(int *)(_DAT_00e650c4 + 0x50);
      if (bVar4 == *(byte *)(iVar15 + 9)) {
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar22 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar6 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar6,pSVar22,(void *)0x0);
        pMVar21 = __this->msgUI;
        if (pMVar21 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar21->klass + 0x11c))
                  (pMVar21,*(undefined4 *)((int)pMVar21->klass + 0x120));
        pUVar19 = __this->stateMgr;
        if (pUVar19 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pUVar19->klass + 0xec))
                  (pUVar19,*(undefined4 *)((int)pUVar19->klass + 0xf0));
        if (command == 10) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UIConstant::GotoShopAndCustomize((void *)0x0,1,4,(void *)0x0);
          pUVar17 = __this->userState;
          if (pUVar17 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pUVar17->bGotoIAP = true;
          puVar7 = (undefined4 *)&DAT_00e7126c;
        }
        else {
          puVar7 = (undefined4 *)&DAT_00e716c4;
        }
        UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
                  ((void *)0x0,(System_String *)*puVar7,-1,false,true,unaff_r10);
        return;
      }
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar15 = *(int *)(_DAT_00e650c4 + 0x50);
      }
      if (bVar4 == *(byte *)(iVar15 + 0x18)) {
        pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar22 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
        if (pAVar6 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(pAVar6,pSVar22,(void *)0x0);
        if (command == 9) {
          pMVar21 = __this->msgUI;
          if (pMVar21 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
                    /* WARNING: Could not recover jumptable at 0x0013c4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)pMVar21->klass + 0x11c))
                    (pMVar21,*(undefined4 *)((int)pMVar21->klass + 0x120));
          return;
        }
      }
    }
    return;
  }
  bVar4 = __this->subState;
  if (bVar4 == 5) {
LAB_0013c524:
    Exit(__this,method_01);
  }
  else if (bVar4 == 4) {
    if (__this->unlockStage == false) goto LAB_0013c524;
    __this->subState = 5;
    SetUnlockEquipPanel(__this,false,method_05);
    pvVar16 = extraout_r1;
LAB_0013c544:
    UnlockStage(__this,pvVar16);
  }
  else if (bVar4 == 3) {
    uVar2._0_1_ = __this->unlock;
    uVar2._1_1_ = __this->unlockStage;
    if ((uVar2 & 0xff) == 0) {
      if (0xff < uVar2) {
        __this->subState = 5;
        SetStatisticsPanel(__this,false,method_05);
        pvVar16 = extraout_r1_00;
        goto LAB_0013c544;
      }
      goto LAB_0013c524;
    }
    __this->subState = 4;
    SetStatisticsPanel(__this,false,method_05);
    UnlockEquip(__this,method_04);
  }
  pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
LAB_0013c590:
  pSVar22 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  if (pAVar6 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar16 = (void *)0x0;
  __this_00 = (AudioManager *)(uint)bRam00e72d27;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5dc);
    __this_00 = (AudioManager *)0xa699cf;
    bRam00e72d27 = 1;
    pvVar16 = extraout_r2;
  }
  value = AudioManager::LoadSound(__this_00,pSVar22,pvVar16);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar22 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar22,(void *)0x0);
  __this_01 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_01,pSVar22,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar6,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar13,pUVar14,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar6,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&puStack_2c,pUVar14);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar13,value_00,puStack_2c);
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
  pUVar3 = (UnityEngine_AudioSource *)0x0;
  if (((__this_02 == (UnityEngine_AudioSource *)0x0) || (__this_02->klass != _DAT_00e6509c)) ||
     (pUVar3 = __this_02, __this_02 == (UnityEngine_AudioSource *)0x0)) {
    __this_02 = pUVar3;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    pvVar16 = (void *)pAVar6->soundVolume;
    fVar25 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_02,fVar25,pvVar16);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
    func_0x00bbf674();
    bVar5 = true;
  }
  else {
    bVar5 = false;
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_02,value_00.x,(void *)pAVar6->soundVolume);
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_02,false,(void *)0x0);
  bVar1 = pAVar6->bMuteSound;
  if (bVar5) {
    func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_mute(__this_02,bVar1 != false,(void *)0x0);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  fVar25 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar25 = (float)func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_01,fVar25,method_00);
  return;
}
