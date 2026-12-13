// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__Init (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x14eba4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::Init(GameWorld *__this,void *method)

{
  bool bVar1;
  LocalPlayer *pLVar2;
  GameApp *pGVar3;
  Lobby *pLVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  DropTheFlagRequest *__this_00;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *pTVar9;
  VSClock *pVVar10;
  DeviceLogUI *pDVar11;
  DeviceLogUI *pDVar12;
  UnityEngine_Transform *pUVar13;
  NumberManager *pNVar14;
  AchievementState *__this_02;
  ObjectPool *pOVar15;
  int iVar16;
  System_String *pSVar17;
  UnityEngine_Object *pUVar18;
  VSBattleInformation *__this_03;
  PVPRewardInfo *__this_04;
  void *pvVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  GameMode *pGVar20;
  uint *puVar21;
  int *piVar22;
  UnityEngine_GameObject *pUVar23;
  UserState *__this_05;
  NetworkManager *__this_06;
  CMIGift *pCVar24;
  int iVar25;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar26;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  UnityEngine_Vector3 UVar27;
  float extraout_s0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined1 auVar28 [12];
  undefined8 extraout_var_36;
  undefined1 auVar29 [12];
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  ulonglong uVar30;
  void *pvStack_54;
  void *pvStack_50;
  uint auStack_48 [3];
  UnityEngine_Transform UStack_3c;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e6302c == '\0') {
    func_0x00b9583c(0x1311);
    method = (void *)0x1;
    cRam00e6302c = '\x01';
  }
  __this-><Exit>k__BackingField = false;
  PreCalculateWayPoints(__this,method);
  pLVar2 = (LocalPlayer *)func_0x00bcd2dc(_DAT_00e65418);
  LocalPlayer::_ctor(pLVar2,(void *)0x0);
  __this->player = pLVar2;
  if (pLVar2 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pLVar2->klass + 0xe4))(pLVar2,*(undefined4 *)((int)pLVar2->klass + 0xe8));
  uVar30 = (ulonglong)CONCAT14(*(byte *)((int)_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar30 = CONCAT44(*(int *)((int)_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)((int)_DAT_00e64fbc + 0x60) == 0)) {
    uVar30 = func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)uVar30,(void *)(uVar30 >> 0x20));
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar20 = pGVar3->gameMode;
  if (pGVar20 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if ((pGVar20-><TypeOfNetwork>k__BackingField != 0) &&
     (pGVar20-><ModePlay>k__BackingField - 5U < 2)) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Lobby::get_IsMasterPlayer(pLVar4,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar5 = UnityEngine.GameObject::FindGameObjectsWithTag
                         ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x18),
                          (void *)0x0);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
        puVar21 = (uint *)0xc;
        uVar6 = UnityEngine.Random::Range((void *)0x0,0,iRam0000000c,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        puVar21 = (uint *)((int)pvVar5 + 0xc);
        uVar6 = UnityEngine.Random::Range((void *)0x0,0,*puVar21,(void *)0x0);
      }
      if (*puVar21 <= uVar6) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar23 = *(UnityEngine_GameObject **)((int)pvVar5 + uVar6 * 4 + 0x10);
      if (pUVar23 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_30,pUVar8);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar27 = UnityEngine.Vector3::get_up(&UStack_3c,(void *)0x0);
      UVar27 = UnityEngine.Vector3::op_Multiply(auStack_48,UVar27,d,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(&pvStack_54,UVar27,b,(void *)0x0);
      __this_00 = (DropTheFlagRequest *)func_0x00bcd2dc(_DAT_00e65484);
      UVar27.y = (float)(int)extraout_var;
      UVar27.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      UVar27.x = extraout_s0;
      DropTheFlagRequest::_ctor(__this_00,-1,UVar27,SUB41(pvStack_54,0),pvStack_50);
      uVar30 = (ulonglong)CONCAT14(*(byte *)((int)_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar30 = CONCAT44(*(int *)((int)_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)((int)_DAT_00e64fbc + 0x60) == 0)) {
        uVar30 = func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)uVar30,(void *)(uVar30 >> 0x20));
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_06 = pGVar3->networkMgr;
      if (__this_06 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_06,__this_00,(void *)0x0);
    }
  }
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pTVar9 = (ThirdPersonStandardCameraScript *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  __this->tpcs = pTVar9;
  if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  value.x = (float)(**(code **)((int)pTVar9->klass + 0xd4))
                             (pTVar9,*(undefined4 *)((int)pTVar9->klass + 0xd8));
  value.y = (float)(int)extraout_var_00;
  value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  __this-><State>k__BackingField = 0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    value.x = (float)func_0x00ba83b8();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 == (Lobby *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_02;
    value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  pVVar10 = Lobby::GetVSClock(pLVar4,(void *)0x0);
  __this->vsClock = pVVar10;
  if (pVVar10 == (VSClock *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  VSClock::Restart(pVVar10,(void *)0x0);
  pvVar19 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
  pvVar5 = _DAT_00e64fbc;
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (pvVar19 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar19 == (void *)0x0)) {
    pvVar5 = (void *)func_0x00ba83b8();
    value.y = (float)(int)extraout_var_04;
    value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value.x = extraout_s0_00;
    pvVar19 = extraout_r1;
  }
  pGVar3 = GameApp::GetInstance(pvVar5,pvVar19);
  if (pGVar3 == (GameApp *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_05;
    value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  }
  pGVar20 = pGVar3->gameMode;
  if (pGVar20 == (GameMode *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_06;
    value.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  }
  if ((pGVar20-><TypeOfNetwork>k__BackingField == 0) ||
     (1 < pGVar20-><ModePlay>k__BackingField - 5U)) {
    pvVar19 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
    pvVar5 = _DAT_00e64fbc;
    if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (pvVar19 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar19 == (void *)0x0)) {
      pvVar5 = (void *)func_0x00ba83b8();
      value.y = (float)(int)extraout_var_08;
      value.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
      value.x = extraout_s0_01;
      pvVar19 = extraout_r1_00;
    }
    pGVar3 = GameApp::GetInstance(pvVar5,pvVar19);
    if (pGVar3 == (GameApp *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_09;
      value.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    }
    pGVar20 = pGVar3->gameMode;
    if (pGVar20 == (GameMode *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_10;
      value.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
    }
    if (pGVar20-><ModePlay>k__BackingField == 8) {
      pVVar10 = (VSClock *)func_0x00bcd2dc(_DAT_00e65488);
      VSClock::_ctor(pVVar10,(void *)0x0);
      __this->vipClock = pVVar10;
      if (pVVar10 == (VSClock *)0x0) {
        func_0x00bbf674();
      }
      VSClock::SetTotalGameSeconds(pVVar10,0x32,(void *)0x0);
      pVVar10 = __this->vipClock;
      if (pVVar10 == (VSClock *)0x0) {
        func_0x00bbf674();
      }
      VSClock::Restart(pVVar10,(void *)0x0);
      pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71404,(void *)0x0);
      pDVar12 = (DeviceLogUI *)0x0;
      if (pDVar11 != (DeviceLogUI *)0x0) {
        if (pDVar11->klass != _DAT_00e64608) {
          pDVar11 = (DeviceLogUI *)0x0;
        }
        pDVar12 = pDVar11;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
      __this-><VIPDirObj>k__BackingField = (UnityEngine_GameObject *)pDVar12;
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      pLVar2 = __this->player;
      if (pLVar2 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = Player::GetTransform((Player *)pLVar2,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UnityEngine.Transform::get_position(&UStack_30,pUVar13);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_11;
        value_00.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar8,value_00,UStack_30.klass);
      pUVar23 = __this-><VIPDirObj>k__BackingField;
      if (pUVar23 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar23,false,(void *)0x0);
      pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71408,(void *)0x0);
      pDVar12 = (DeviceLogUI *)0x0;
      if (pDVar11 != (DeviceLogUI *)0x0) {
        if (pDVar11->klass != _DAT_00e64608) {
          pDVar11 = (DeviceLogUI *)0x0;
        }
        pDVar12 = pDVar11;
      }
      pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
      __this-><VIPEffect>k__BackingField = (UnityEngine_GameObject *)pDVar12;
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      pLVar2 = __this->player;
      if (pLVar2 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = Player::GetTransform((Player *)pLVar2,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      value = UnityEngine.Transform::get_position(&UStack_3c,pUVar13);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_12;
        value.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar8,value,UStack_3c.klass);
      pUVar23 = __this-><VIPEffect>k__BackingField;
      if (pUVar23 == (UnityEngine_GameObject *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_13;
        value.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
      }
      UnityEngine.GameObject::SetActive(pUVar23,false,(void *)0x0);
      __this->vipTeamDirObj = 2;
    }
    else {
      pvVar19 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
      pvVar5 = _DAT_00e64fbc;
      if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (pvVar19 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar19 == (void *)0x0)) {
        pvVar5 = (void *)func_0x00ba83b8();
        value.y = (float)(int)extraout_var_14;
        value.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
        value.x = extraout_s0_02;
        pvVar19 = extraout_r1_01;
      }
      pGVar3 = GameApp::GetInstance(pvVar5,pvVar19);
      if (pGVar3 == (GameApp *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_15;
        value.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
      }
      pGVar20 = pGVar3->gameMode;
      if (pGVar20 == (GameMode *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_16;
        value.z = (float)(int)((ulonglong)extraout_var_16 >> 0x20);
      }
      if (pGVar20-><ModePlay>k__BackingField == 9) {
        pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71404,(void *)0x0);
        pDVar12 = (DeviceLogUI *)0x0;
        if (pDVar11 != (DeviceLogUI *)0x0) {
          if (pDVar11->klass != _DAT_00e64608) {
            pDVar11 = (DeviceLogUI *)0x0;
          }
          pDVar12 = pDVar11;
        }
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
        __this-><CMIDirObj>k__BackingField = (UnityEngine_GameObject *)pDVar12;
        if (pDVar12 == (DeviceLogUI *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)pDVar12,(void *)0x0);
        pLVar2 = __this->player;
        if (pLVar2 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = Player::GetTransform((Player *)pLVar2,(void *)0x0);
        if (pUVar13 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        value = UnityEngine.Transform::get_position(&UStack_30,pUVar13);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_17;
          value.z = (float)(int)((ulonglong)extraout_var_17 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar8,value,UStack_30.klass);
        pUVar23 = __this-><CMIDirObj>k__BackingField;
        if (pUVar23 == (UnityEngine_GameObject *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_18;
          value.z = (float)(int)((ulonglong)extraout_var_18 >> 0x20);
        }
        UnityEngine.GameObject::SetActive(pUVar23,false,(void *)0x0);
        if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
          value.x = (float)func_0x00ba83b8();
          value.y = (float)(int)extraout_var_19;
          value.z = (float)(int)((ulonglong)extraout_var_19 >> 0x20);
        }
        pvVar5 = UnityEngine.GameObject::FindGameObjectsWithTag
                           ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x34),
                            (void *)0x0);
        __this->cmiGiftSpawnPoint = pvVar5;
        pUVar18 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7140c,(void *)0x0);
        pUVar23 = (UnityEngine_GameObject *)0x0;
        if (pUVar18 != (UnityEngine_Object *)0x0) {
          if (pUVar18->klass != _DAT_00e64608) {
            pUVar18 = (UnityEngine_Object *)0x0;
          }
          pUVar23 = (UnityEngine_GameObject *)pUVar18;
        }
        pCVar24 = __this->cmiSpecialGift;
        if (pCVar24 == (CMIGift *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_20;
          value.z = (float)(int)((ulonglong)extraout_var_20 >> 0x20);
        }
        CMIGift::CreateObj(pCVar24,pUVar23,_DAT_00e71410,(void *)0x0);
        pCVar24 = __this->cmiSpecialGift;
        if (pCVar24 == (CMIGift *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_21;
          value.z = (float)(int)((ulonglong)extraout_var_21 >> 0x20);
        }
        CMIGift::SetActive(pCVar24,false,(void *)0x0);
        if (((*(byte *)(_DAT_00e6548c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6548c + 0x60) == 0)) {
          value.x = (float)func_0x00ba83b8();
          value.y = (float)(int)extraout_var_22;
          value.z = (float)(int)((ulonglong)extraout_var_22 >> 0x20);
        }
        pNVar14 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
        if (pNVar14 == (NumberManager *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_23;
          value.z = (float)(int)((ulonglong)extraout_var_23 >> 0x20);
        }
        NumberManager::Clear(pNVar14,(void *)0x0);
        pNVar14 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
        if (pNVar14 == (NumberManager *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_24;
          value.z = (float)(int)((ulonglong)extraout_var_24 >> 0x20);
        }
        NumberManager::Init(pNVar14,(void *)0x0);
      }
    }
  }
  else {
    pVVar10 = (VSClock *)func_0x00bcd2dc(_DAT_00e65488);
    VSClock::_ctor(pVVar10,(void *)0x0);
    __this->flagClock = pVVar10;
    if (pVVar10 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::SetTotalGameSeconds(pVVar10,0x28,(void *)0x0);
    pVVar10 = __this->flagClock;
    if (pVVar10 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    VSClock::Restart(pVVar10,(void *)0x0);
    pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71404,(void *)0x0);
    pDVar12 = (DeviceLogUI *)0x0;
    if (pDVar11 != (DeviceLogUI *)0x0) {
      if (pDVar11->klass != _DAT_00e64608) {
        pDVar11 = (DeviceLogUI *)0x0;
      }
      pDVar12 = pDVar11;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
    __this-><FlagDirObj>k__BackingField = (UnityEngine_GameObject *)pDVar12;
    if (pDVar12 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
    pLVar2 = __this->player;
    if (pLVar2 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = Player::GetTransform((Player *)pLVar2,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Transform::get_position(&UStack_30,pUVar13);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_07;
      value.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar8,value,UStack_30.klass);
  }
  pvVar19 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
  pvVar5 = _DAT_00e64fbc;
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (pvVar19 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar19 == (void *)0x0)) {
    pvVar5 = (void *)func_0x00ba83b8();
    value.y = (float)(int)extraout_var_25;
    value.z = (float)(int)((ulonglong)extraout_var_25 >> 0x20);
    value.x = extraout_s0_03;
    pvVar19 = extraout_r1_02;
  }
  pGVar3 = GameApp::GetInstance(pvVar5,pvVar19);
  if (pGVar3 == (GameApp *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_26;
    value.z = (float)(int)((ulonglong)extraout_var_26 >> 0x20);
  }
  pGVar20 = pGVar3->gameMode;
  if (pGVar20 == (GameMode *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_27;
    value.z = (float)(int)((ulonglong)extraout_var_27 >> 0x20);
  }
  if (pGVar20-><TypeOfNetwork>k__BackingField != 0) {
    pvVar19 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
    pvVar5 = _DAT_00e64fbc;
    if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (pvVar19 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar19 == (void *)0x0)) {
      pvVar5 = (void *)func_0x00ba83b8();
      value.y = (float)(int)extraout_var_28;
      value.z = (float)(int)((ulonglong)extraout_var_28 >> 0x20);
      value.x = extraout_s0_04;
      pvVar19 = extraout_r1_03;
    }
    pGVar3 = GameApp::GetInstance(pvVar5,pvVar19);
    if (pGVar3 == (GameApp *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_29;
      value.z = (float)(int)((ulonglong)extraout_var_29 >> 0x20);
    }
    __this_05 = pGVar3->userState;
    if (__this_05 == (UserState *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_30;
      value.z = (float)(int)((ulonglong)extraout_var_30 >> 0x20);
    }
    __this_02 = UserState::get_Achievement(__this_05,(void *)0x0);
    if (__this_02 == (AchievementState *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_31;
      value.z = (float)(int)((ulonglong)extraout_var_31 >> 0x20);
    }
    AchievementState::OnceCoop(__this_02,(void *)0x0);
  }
  pvVar19 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
  pvVar5 = _DAT_00e64fbc;
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (pvVar19 = *(void **)((int)_DAT_00e64fbc + 0x60), pvVar19 == (void *)0x0)) {
    pvVar5 = (void *)func_0x00ba83b8();
    value.y = (float)(int)extraout_var_32;
    value.z = (float)(int)((ulonglong)extraout_var_32 >> 0x20);
    value.x = extraout_s0_05;
    pvVar19 = extraout_r1_04;
  }
  pGVar3 = GameApp::GetInstance(pvVar5,pvVar19);
  if (pGVar3 == (GameApp *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_33;
    value.z = (float)(int)((ulonglong)extraout_var_33 >> 0x20);
  }
  pGVar20 = pGVar3->gameMode;
  if (pGVar20 == (GameMode *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_34;
    value.z = (float)(int)((ulonglong)extraout_var_34 >> 0x20);
  }
  if (((pGVar20-><TypeOfNetwork>k__BackingField == 0) ||
      (uVar6 = pGVar20-><ModePlay>k__BackingField - 3, 6 < uVar6)) ||
     ((0x6fU >> (uVar6 & 0x7f) & 1) == 0)) {
    iVar25 = 4;
    do {
      piVar22 = __this->enemyObjectPool;
      pOVar15 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
      ObjectPool::_ctor(pOVar15,(void *)0x0);
      if (piVar22 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pOVar15 != (ObjectPool *)0x0) &&
         (iVar16 = func_0x00bcd4d4(pOVar15,*(undefined4 *)(*piVar22 + 0x18)), iVar16 == 0)) {
        uVar7 = func_0x00bc061c();
        func_0x00bbf534(uVar7,0);
      }
      if ((uint)piVar22[3] <= iVar25 - 4U) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      piVar22[iVar25] = (int)pOVar15;
      pvVar19 = (void *)(iVar25 + -3);
      UStack_30.klass = pvVar19;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_30);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar17 = System.String::Concat((void *)0x0,_DAT_00e71414,pvVar5,(void *)0x0);
      pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
      pUVar23 = (UnityEngine_GameObject *)0x0;
      if (pUVar18 != (UnityEngine_Object *)0x0) {
        if (pUVar18->klass != _DAT_00e64608) {
          pUVar18 = (UnityEngine_Object *)0x0;
        }
        pUVar23 = (UnityEngine_GameObject *)pUVar18;
      }
      pvVar5 = __this->enemyObjectPool;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar25 - 4U) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pOVar15 = *(ObjectPool **)((int)pvVar5 + iVar25 * 4);
      UStack_3c.klass = pvVar19;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_3c);
      auVar28._4_8_ = extraout_var_35;
      auVar28._0_4_ = extraout_s0_06;
      pSVar17 = System.String::Concat((void *)0x0,_DAT_00e71418,pvVar5,(void *)0x0);
      fVar26 = auVar28._0_4_;
      if (pOVar15 == (ObjectPool *)0x0) {
        fVar26 = (float)func_0x00bbf674();
      }
      ObjectPool::Init(pOVar15,pSVar17,pUVar23,8,fVar26,(void *)0x3f4ccccd);
      piVar22 = __this->enemyBodyPool;
      pOVar15 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
      ObjectPool::_ctor(pOVar15,(void *)0x0);
      if (piVar22 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pOVar15 != (ObjectPool *)0x0) &&
         (iVar16 = func_0x00bcd4d4(pOVar15,*(undefined4 *)(*piVar22 + 0x18)), iVar16 == 0)) {
        uVar7 = func_0x00bc061c();
        func_0x00bbf534(uVar7,0);
      }
      uVar6 = iVar25 - 4;
      if ((uint)piVar22[3] <= uVar6) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      piVar22[iVar25] = (int)pOVar15;
      auStack_48[0] = uVar6;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_48);
      pSVar17 = System.String::Concat((void *)0x0,_DAT_00e7141c,pvVar5,(void *)0x0);
      pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
      pUVar23 = (UnityEngine_GameObject *)0x0;
      if (pUVar18 != (UnityEngine_Object *)0x0) {
        if (pUVar18->klass != _DAT_00e64608) {
          pUVar18 = (UnityEngine_Object *)0x0;
        }
        pUVar23 = (UnityEngine_GameObject *)pUVar18;
      }
      pvVar5 = __this->enemyBodyPool;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pOVar15 = *(ObjectPool **)((int)pvVar5 + iVar25 * 4);
      pvStack_54 = pvVar19;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_54);
      auVar29._4_8_ = extraout_var_36;
      auVar29._0_4_ = extraout_s0_07;
      pSVar17 = System.String::Concat((void *)0x0,_DAT_00e71420,pvVar5,(void *)0x0);
      fVar26 = auVar29._0_4_;
      if (pOVar15 == (ObjectPool *)0x0) {
        fVar26 = (float)func_0x00bbf674();
      }
      ObjectPool::Init(pOVar15,pSVar17,pUVar23,8,fVar26,(void *)0x40400000);
      iVar25 = iVar25 + 1;
    } while (pvVar19 != (void *)0x8);
    iVar25 = 4;
    do {
      piVar22 = __this->eliteEnemyObjectPool;
      pOVar15 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
      ObjectPool::_ctor(pOVar15,(void *)0x0);
      if (piVar22 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pOVar15 != (ObjectPool *)0x0) &&
         (iVar16 = func_0x00bcd4d4(pOVar15,*(undefined4 *)(*piVar22 + 0x18)), iVar16 == 0)) {
        uVar7 = func_0x00bc061c();
        func_0x00bbf534(uVar7,0);
      }
      if ((uint)piVar22[3] <= iVar25 - 4U) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      piVar22[iVar25] = (int)pOVar15;
      pvVar19 = (void *)(iVar25 + -3);
      UStack_30.klass = pvVar19;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_30);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar17 = System.String::Concat((void *)0x0,_DAT_00e71414,pvVar5,_DAT_00e71424,(void *)0x0);
      pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
      pUVar23 = (UnityEngine_GameObject *)0x0;
      if (pUVar18 != (UnityEngine_Object *)0x0) {
        if (pUVar18->klass != _DAT_00e64608) {
          pUVar18 = (UnityEngine_Object *)0x0;
        }
        pUVar23 = (UnityEngine_GameObject *)pUVar18;
      }
      pvVar5 = __this->eliteEnemyObjectPool;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar25 - 4U) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pOVar15 = *(ObjectPool **)((int)pvVar5 + iVar25 * 4);
      UStack_3c.klass = pvVar19;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_3c);
      value.y = (float)(int)extraout_var_37;
      value.z = (float)(int)((ulonglong)extraout_var_37 >> 0x20);
      value.x = extraout_s0_08;
      pSVar17 = System.String::Concat((void *)0x0,_DAT_00e71418,pvVar5,_DAT_00e71424,(void *)0x0);
      if (pOVar15 == (ObjectPool *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_38;
        value.z = (float)(int)((ulonglong)extraout_var_38 >> 0x20);
      }
      ObjectPool::Init(pOVar15,pSVar17,pUVar23,2,value.x,(void *)0x3f4ccccd);
      iVar25 = iVar25 + 1;
    } while (pvVar19 != (void *)0x6);
  }
  pUVar18 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71428,(void *)0x0);
  fVar26 = value.x;
  pUVar23 = (UnityEngine_GameObject *)0x0;
  if (pUVar18 != (UnityEngine_Object *)0x0) {
    if (pUVar18->klass != _DAT_00e64608) {
      pUVar18 = (UnityEngine_Object *)0x0;
    }
    pUVar23 = (UnityEngine_GameObject *)pUVar18;
  }
  pOVar15 = __this->hitBloodPool;
  if (pOVar15 == (ObjectPool *)0x0) {
    fVar26 = (float)func_0x00bbf674();
  }
  ObjectPool::Init(pOVar15,_DAT_00e7142c,pUVar23,0xc,fVar26,(void *)0x3f4ccccd);
  __this-><InBossBattle>k__BackingField = false;
  __this_03 = (VSBattleInformation *)func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor(__this_03,(void *)0x0);
  __this-><BattleInfo>k__BackingField = __this_03;
  __this_04 = (PVPRewardInfo *)func_0x00bcd2dc(_DAT_00e65494);
  PVPRewardInfo::_ctor(__this_04,(void *)0x0);
  __this-><PVPReward>k__BackingField = __this_04;
  __this-><FlagInPlayerID>k__BackingField = -1;
  __this-><LastFlagInPlayerID>k__BackingField = -1;
  return;
}
