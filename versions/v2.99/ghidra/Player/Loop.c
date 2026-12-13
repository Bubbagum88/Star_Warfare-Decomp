// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__Loop (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3005cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Loop(Player *__this,float deltaTime,void *method)

{
  UnityEngine_Color value;
  undefined8 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  WWWBehaviorScript *__this_00;
  UnityEngine_Material *__this_01;
  code *pcVar6;
  AssistItem *__this_02;
  WayPoint *item;
  GameApp *__this_03;
  GameMode *__this_04;
  void *pvVar7;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_04;
  void *pvVar8;
  uint uVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_GameObject *pUVar11;
  PlayerVSStatistics *__this_05;
  UserState *__this_06;
  Timer *pTVar12;
  float extraout_s0;
  float fVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 extraout_d1;
  undefined1 auVar14 [12];
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e729ca == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1f13);
    method = (void *)0x1;
    cRam00e729ca = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  pTVar12 = __this->lastUpdateNearestPointTimer;
  if (pTVar12 == (Timer *)0x0) {
    func_0x00bbf674(deltaTime,0,method);
  }
  uVar9 = 0;
  bVar2 = Timer::Ready(pTVar12,(void *)0x0);
  if (bVar2) {
    UpdateNearestPoint(__this,method_00);
    pTVar12 = __this->lastUpdateNearestPointTimer;
    if (pTVar12 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar12,(void *)0x0);
  }
  do {
    pvVar8 = __this->powerTimer;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pTVar12 = *(Timer **)((int)pvVar8 + uVar9 * 4 + 0x10);
    if (pTVar12 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Timer::Ready(pTVar12,(void *)0x0);
    if (bVar2) {
      (**(code **)((int)__this->klass + 0xf4))
                (__this,0,uVar9,*(undefined4 *)((int)__this->klass + 0xf8));
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 10);
  pTVar12 = __this->comboTimer;
  if (pTVar12 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Timer::Ready(pTVar12,(void *)0x0);
  if (bVar2) {
    __this->combo = 0;
    pTVar12 = __this->comboTimer;
    if (pTVar12 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar12,(void *)0x0);
  }
  if (__this->mAim != false) {
    pTVar12 = __this->mAimTimer;
    if (pTVar12 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Timer::Ready(pTVar12,(void *)0x0);
    if (bVar2) {
      __this->mAim = false;
      __this->isAiming = false;
      __this-><SlowEffect>k__BackingField = 1.0;
      pUVar10 = (UnityEngine_Object *)__this->mTrackEffectObj;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar11 = __this->mTrackEffectObj;
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
      }
    }
  }
  if (__this->mIsSlowDown != false) {
    pTVar12 = __this->mSlowDownTimer;
    if (pTVar12 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Timer::Ready(pTVar12,(void *)0x0);
    if (bVar2) {
      __this->mIsSlowDown = false;
      __this-><SlowEffect>k__BackingField = 1.0;
      pUVar10 = (UnityEngine_Object *)__this->mSlowDownEffectObj;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar11 = __this->mSlowDownEffectObj;
        if (pUVar11 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
      }
    }
  }
  pvVar8 = __this->assistItems;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e691c4);
  pUVar11 = __this->itemAssistEffectObj;
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (iVar4 < 1) {
    UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
  }
  else {
    bVar2 = UnityEngine.GameObject::get_active(pUVar11,(void *)0x0);
    if (bVar2) {
      pvVar8 = __this->assistItems;
      iVar4 = __this->lastAssistItemCount;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e691c4);
      if (iVar4 == iVar5) goto LAB_00310a4c;
    }
    pUVar11 = __this->itemAssistEffectObj;
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar11,true,(void *)0x0);
    func_0x0091c4f0(&pvStack_38,0,0,0,0x3f800000,0);
    auVar14._4_8_ = extraout_d1;
    auVar14._0_4_ = extraout_s1;
    GetSpeedItemAssist(__this,method_01);
    if (0.0 < extraout_r0) {
      uStack_30 = 0x3f800000;
    }
    GetAttackItemAssist(__this,method_02);
    if (0.0 < extraout_r0_00) {
      pvStack_38 = (void *)0x3f800000;
    }
    GetDamageReduceItemAssist(__this,method_03);
    if (extraout_r0_01 != 0.0) {
      uStack_34 = 0x3f800000;
    }
    pUVar11 = __this->itemAssistEffectObj;
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
      auVar14._4_8_ = extraout_d1_00;
      auVar14._0_4_ = extraout_s1_00;
    }
    __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e688f4);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      auVar14._4_8_ = extraout_d1_01;
      auVar14._0_4_ = extraout_s1_01;
    }
    __this_01 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
    pvVar8 = pvStack_38;
    fVar13 = extraout_s0;
    if (__this_01 == (UnityEngine_Material *)0x0) {
      uVar1 = func_0x00bbf674();
      fVar13 = (float)uVar1;
      auVar14._4_8_ = extraout_d1_02;
      auVar14._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    value.g = (float)auVar14._0_4_;
    value.b = (float)auVar14._4_4_;
    value.a = (float)auVar14._8_4_;
    value.r = fVar13;
    UnityEngine.Material::SetColor(__this_01,_DAT_00e70a9c,value,pvVar8);
    pvVar8 = __this->assistItems;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e691c4);
    __this->lastAssistItemCount = iVar4;
  }
LAB_00310a4c:
  pvVar8 = __this->assistItems;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e691c4);
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    pcVar6 = SocialNetworkingManager::remove_facebookUsernameRequestFailed;
    do {
      pvVar8 = __this->assistItems;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674(pcVar6);
      }
      __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar8,iVar4,_DAT_00e691c8);
      if (__this_02 == (AssistItem *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = AssistItem::TimeOut(__this_02,(void *)0x0);
      pcVar6 = (code *)0x0;
      if (bVar2) {
        pvVar8 = __this->assistItems;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
          pvVar8 = (void *)0x0;
          item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           ((void *)0x0,iVar4,_DAT_00e691c8);
          func_0x00bbf674();
        }
        else {
          item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,iVar4,_DAT_00e691c8);
        }
        bVar2 = System.Collections.Generic.List<WayPoint>::Remove(pvVar8,item,_DAT_00e691cc);
        pcVar6 = (code *)(uint)bVar2;
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = GameApp::GetGameMode(__this_03,(void *)0x0);
  if (__this_04 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(__this_04,(void *)0x0);
  if (bVar2) {
    __this_05 = __this-><VSStatistics>k__BackingField;
    if (__this_05 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    PlayerVSStatistics::UpdateCombo(__this_05,(void *)0x0);
  }
  __this_06 = __this->userState;
  if (__this_06 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = UserState::GetAvatar(__this_06,(void *)0x0);
  pvVar8 = extraout_r2;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    pvVar8 = extraout_r2_01;
  }
  if (*(int *)((int)pvVar7 + 0x20) == 0x14) {
    bVar2 = IsPowerUp(__this,4,pvVar8);
    PlayBagUVAnimation(__this,bVar2,method_04);
  }
  return;
}
