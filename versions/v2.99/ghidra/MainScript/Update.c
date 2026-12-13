// MainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainScript__Update (MainScript_o* __this, const MethodInfo* method);
// RVA 0x284388

/* WARNING: Removing unreachable block (ram,0x00161ec0) */
/* WARNING: Removing unreachable block (ram,0x00161ec8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::Update(MainScript *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 worldPosition_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 worldPosition_01;
  UnityEngine_Color value_02;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  Player *pPVar7;
  undefined4 uVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  uint uVar11;
  UISprite *__this_00;
  UnityEngine_Material *__this_01;
  CMIGift *pCVar12;
  int iVar13;
  RemotePlayer *pRVar14;
  GameApp *pGVar15;
  GameMode *pGVar16;
  TimeManager *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *extraout_r2_01;
  NetworkManager *__this_03;
  ushort uVar17;
  GameWorld *__this_04;
  System_Collections_Hashtable *pSVar18;
  ObjectPool *pOVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_Object *x;
  LocalPlayer *pLVar21;
  void *pvVar22;
  UnityEngine_GameObject *pUVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s0_05;
  float fVar24;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float fVar25;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float fVar26;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 uVar27;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float d_01;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  ulonglong uVar28;
  void *apvStack_9c [3];
  void *apvStack_90 [3];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [24];
  UnityEngine_GameObject *pUStack_60;
  float fStack_5c;
  UnityEngine_GameObject *pUStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  UnityEngine_GameObject *pUStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  UnityEngine_GameObject *pUStack_30;
  float fStack_2c;
  
  if (cRam00e7277d == '\0') {
    func_0x00b9583c(0x1a0e);
    cRam00e7277d = '\x01';
  }
  if (__this->bInit == false) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
  if (pGVar16 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
  if (bVar2) {
    __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (TimeManager *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = TimeManager::Loop(__this_02,(void *)0x0);
    __this_03 = __this->networkMgr;
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674(bVar2);
    }
    NetworkManager::ProcessReceivedPackets(__this_03,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = pGVar15->gameWorld;
  if (__this_04 == (GameWorld *)0x0) {
    func_0x00bbf674(pGVar15,method_00,0);
  }
  if (cRam00e63039 == '\0') {
    func_0x00b9583c(0x1313);
    cRam00e63039 = '\x01';
  }
  fStack_2c = 0.0;
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pvStack_34 = (void *)0x0;
  fStack_3c = 0.0;
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pvStack_44 = (void *)0x0;
  uStack_4c = 0;
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  pUStack_60 = (UnityEngine_GameObject *)0x0;
  auStack_78._20_4_ = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pUStack_58 = (UnityEngine_GameObject *)0x0;
  auStack_78._16_4_ = (void *)0x0;
  if (__this_04->vsClock != (VSClock *)0x0) {
    VSClock::Update(__this_04->vsClock,(void *)0x0);
  }
  if (__this_04->flagClock != (VSClock *)0x0) {
    VSClock::Update(__this_04->flagClock,(void *)0x0);
  }
  if (__this_04->vipClock != (VSClock *)0x0) {
    VSClock::Update(__this_04->vipClock,(void *)0x0);
  }
  pLVar21 = __this_04->player;
  if (__this_04-><State>k__BackingField == 1) {
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Player::TeleportAnimationEnds((Player *)pLVar21,(void *)0x0);
    if (bVar2) {
      GameWorld::CreateBossLevel(__this_04,__this_04->bossType,method_01);
    }
  }
  else {
    if (pLVar21 != (LocalPlayer *)0x0) {
      (**(code **)((int)pLVar21->klass + 0xec))
                (pLVar21,method_00,*(undefined4 *)((int)pLVar21->klass + 0xf0));
    }
    uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar28 = func_0x00ba83b8();
    }
    pGVar15 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar15 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar16 = pGVar15->gameMode;
    if (pGVar16 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar16-><TypeOfNetwork>k__BackingField != 0) {
      pvVar22 = __this_04->remotePlayerList;
      if (pvVar22 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_78,pvVar22);
      pvStack_38 = (void *)auStack_78._0_4_;
      pvStack_34 = (void *)auStack_78._4_4_;
      pUStack_30 = (UnityEngine_GameObject *)auStack_78._8_4_;
      fStack_2c = (float)auStack_78._12_4_;
      while (iVar6 = func_0x0097fc68(&pvStack_38,_DAT_00e68928), iVar6 != 0) {
        piVar3 = (int *)func_0x0097fd2c(&pvStack_38,_DAT_00e68924);
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*piVar3 + 0xec))(piVar3,method_00,*(undefined4 *)(*piVar3 + 0xf0));
      }
      func_0x0097fc48(&pvStack_38,_DAT_00e6892c);
    }
    pSVar18 = __this_04->enemyList;
    if (pSVar18 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = (**(code **)((int)pSVar18->klass + 0x154))
                      (pSVar18,*(undefined4 *)((int)pSVar18->klass + 0x158));
    uVar8 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    iVar6 = func_0x00bd28a4(uVar8,uVar4);
    pSVar18 = __this_04->enemyList;
    if (pSVar18 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = (int *)(**(code **)((int)pSVar18->klass + 0x16c))
                              (pSVar18,*(undefined4 *)((int)pSVar18->klass + 0x170));
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = *piVar3;
    if (*(ushort *)(iVar13 + 0xaa) != 0) {
      uVar17 = 0;
      do {
        if (*(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar17 * 8) == _DAT_00e637b0) {
          puVar5 = (undefined4 *)
                   (iVar13 + *(int *)(*(int *)(iVar13 + 0x4c) + (uint)uVar17 * 8 + 4) * 8 + 0xcc);
          goto LAB_001611b4;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ushort *)(iVar13 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e637b0,3);
LAB_001611b4:
    uVar11 = 0;
    (*(code *)*puVar5)(piVar3,iVar6,0,puVar5[1]);
    while( true ) {
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar11) goto LAB_00161288;
      pSVar18 = __this_04->enemyList;
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      uVar8 = *(undefined4 *)(iVar6 + 0x10 + uVar11 * 4);
      if (pSVar18 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      piVar3 = (int *)(**(code **)((int)pSVar18->klass + 0x17c))
                                (pSVar18,uVar8,*(undefined4 *)((int)pSVar18->klass + 0x180));
      if (piVar3 == (int *)0x0) break;
      if (((uint)*(byte *)(*piVar3 + 0xac) < (uint)*(byte *)(_DAT_00e64ff8 + 0xac)) ||
         (*(int *)(*(int *)(*piVar3 + 0x58) + (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 + -4) !=
          _DAT_00e64ff8)) break;
      (**(code **)(*piVar3 + 0x1d4))(piVar3,method_00,*(undefined4 *)(*piVar3 + 0x1d8));
      uVar11 = uVar11 + 1;
    }
    func_0x00bbf674();
  }
LAB_00161288:
  if (0.0 < __this_04->bossLeveStartFadeTime) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (1.0 < extraout_r0 - __this_04->bossLeveStartFadeTime) {
      pLVar21 = __this_04->player;
      if (pLVar21 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::ActivatePlayer((Player *)pLVar21,true,(void *)0x0);
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (2.0 < extraout_r0_00 - __this_04->bossLeveStartFadeTime) {
      pLVar21 = __this_04->player;
      if (pLVar21 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::EnableTeleportEffect((Player *)pLVar21,false,(void *)0x0);
      pvVar22 = __this_04->remotePlayerList;
      if (pvVar22 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_78,pvVar22);
      pvStack_48 = (void *)auStack_78._0_4_;
      pvStack_44 = (void *)auStack_78._4_4_;
      pUStack_40 = (UnityEngine_GameObject *)auStack_78._8_4_;
      fStack_3c = (float)auStack_78._12_4_;
      while (iVar6 = func_0x0097fc68(&pvStack_48,_DAT_00e68928), iVar6 != 0) {
        pPVar7 = (Player *)func_0x0097fd2c(&pvStack_48,_DAT_00e68924);
        if (pPVar7 != (Player *)0x0) {
          Player::EnableTeleportEffect(pPVar7,false,(void *)0x0);
        }
      }
      func_0x0097fc48(&pvStack_48,_DAT_00e6892c);
      __this_04->bossLeveStartFadeTime = -1.0;
    }
  }
  iVar6 = 4;
  do {
    pvVar22 = __this_04->enemyBodyPool;
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar22 + 0xc) <= iVar6 - 4U) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    if (*(int *)((int)pvVar22 + iVar6 * 4) != 0) {
      pvVar22 = __this_04->enemyBodyPool;
      if (pvVar22 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar22 + 0xc) <= iVar6 - 4U) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      pOVar19 = *(ObjectPool **)((int)pvVar22 + iVar6 * 4);
      if (pOVar19 == (ObjectPool *)0x0) {
        func_0x00bbf674();
      }
      ObjectPool::AutoDestruct(pOVar19,(void *)0x0);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0xc);
  pOVar19 = __this_04->hitBloodPool;
  if (pOVar19 == (ObjectPool *)0x0) {
    func_0x00bbf674();
  }
  ObjectPool::AutoDestruct(pOVar19,(void *)0x0);
  uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar28 = func_0x00ba83b8();
  }
  pGVar15 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
  if (pGVar15 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar16 = pGVar15->gameMode;
  if (pGVar16 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if ((pGVar16-><TypeOfNetwork>k__BackingField != 0) &&
     (pGVar16-><ModePlay>k__BackingField - 5U < 2)) {
    if (__this_04->player == (LocalPlayer *)0x0) {
      return;
    }
    pUVar20 = __this_04-><FlagDirObj>k__BackingField;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
    pLVar21 = __this_04->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
    }
    UVar1 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_90,UVar1,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar1 = UnityEngine.Vector3::op_Addition(apvStack_9c,UVar1,b,(void *)0x0);
    fVar24 = UVar1.x;
    fVar25 = UVar1.y;
    fVar26 = UVar1.z;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar24 = extraout_s0;
      fVar25 = extraout_s1;
      fVar26 = extraout_s2;
    }
    UVar1.y = fVar25;
    UVar1.x = fVar24;
    UVar1.z = fVar26;
    UnityEngine.Transform::set_localPosition(pUVar9,UVar1,apvStack_9c[0]);
    pUVar20 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70fec,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      pLVar21 = __this_04->player;
      iVar6 = __this_04-><FlagInPlayerID>k__BackingField;
      if (pLVar21 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = Player::GetUserID((Player *)pLVar21,(void *)0x0);
      if (iVar6 == iVar13) {
        pUVar20 = __this_04-><FlagDirObj>k__BackingField;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        pRVar14 = GameWorld::GetRemotePlayerByUserID
                            (__this_04,__this_04-><FlagInPlayerID>k__BackingField,method_03);
        pUVar20 = __this_04-><FlagDirObj>k__BackingField;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        if (pRVar14 != (RemotePlayer *)0x0) {
          UnityEngine.GameObject::SetActiveRecursively(pUVar20,true,(void *)0x0);
          pUVar20 = __this_04-><FlagDirObj>k__BackingField;
          if (pUVar20 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
          pUVar10 = Player::GetTransform((Player *)pRVar14,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::LookAt(pUVar9,pUVar10,(void *)0x0);
          return;
        }
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar20,false,(void *)0x0);
      return;
    }
    pUVar23 = __this_04-><FlagDirObj>k__BackingField;
    if (pUVar23 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar23,true,(void *)0x0);
    pUVar23 = __this_04-><FlagDirObj>k__BackingField;
    if (pUVar23 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
    }
    UVar1 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar1 = UnityEngine.Vector3::op_Addition(apvStack_90,UVar1,b_00,(void *)0x0);
    fVar24 = UVar1.x;
    fVar25 = UVar1.y;
    fVar26 = UVar1.z;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar24 = extraout_s0_00;
      fVar25 = extraout_s1_00;
      fVar26 = extraout_s2_00;
    }
    worldPosition_01.y = fVar25;
    worldPosition_01.x = fVar24;
    worldPosition_01.z = fVar26;
    UnityEngine.Transform::LookAt(pUVar9,worldPosition_01,apvStack_90[0]);
    return;
  }
  uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar28 = func_0x00ba83b8();
  }
  pGVar15 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
  if (pGVar15 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar16 = pGVar15->gameMode;
  if (pGVar16 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar16-><ModePlay>k__BackingField == 8) {
    if (__this_04->player == (LocalPlayer *)0x0) {
      return;
    }
    pUVar20 = __this_04-><VIPDirObj>k__BackingField;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
    pLVar21 = __this_04->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
    }
    UVar1 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_90,UVar1,d_00,(void *)0x0);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_01;
    UVar1 = UnityEngine.Vector3::op_Addition(apvStack_9c,UVar1,b_01,(void *)0x0);
    fVar24 = UVar1.x;
    fVar25 = UVar1.y;
    fVar26 = UVar1.z;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar24 = extraout_s0_01;
      fVar25 = extraout_s1_01;
      fVar26 = extraout_s2_01;
    }
    value_00.y = fVar25;
    value_00.x = fVar24;
    value_00.z = fVar26;
    UnityEngine.Transform::set_localPosition(pUVar9,value_00,apvStack_9c[0]);
    pRVar14 = GameWorld::GetRemotePlayerByUserID
                        (__this_04,__this_04-><VIPInPlayerID>k__BackingField,method_02);
    pUVar20 = __this_04-><VIPDirObj>k__BackingField;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (pRVar14 == (RemotePlayer *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar20,false,(void *)0x0);
      pvVar22 = extraout_r2_01;
    }
    else {
      UnityEngine.GameObject::SetActive(pUVar20,true,(void *)0x0);
      pUVar20 = __this_04-><VIPDirObj>k__BackingField;
      if (pUVar20 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
      pUVar10 = Player::GetTransform((Player *)pRVar14,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar10);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
      }
      UVar1 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
      b_02.y = (float)extraout_s4_02;
      b_02.x = (float)extraout_s3_02;
      b_02.z = extraout_s5_02;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_90,UVar1,b_02,(void *)0x0);
      fVar24 = UVar1.x;
      fVar25 = UVar1.y;
      fVar26 = UVar1.z;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        fVar24 = extraout_s0_02;
        fVar25 = extraout_s1_02;
        fVar26 = extraout_s2_02;
      }
      worldPosition_00.y = fVar25;
      worldPosition_00.x = fVar24;
      worldPosition_00.z = fVar26;
      UnityEngine.Transform::LookAt(pUVar9,worldPosition_00,apvStack_90[0]);
      iVar13 = __this_04->vipTeamDirObj;
      iVar6 = Player::get_Team((Player *)pRVar14,(void *)0x0);
      pvVar22 = extraout_r2;
      if (iVar13 != iVar6) {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
        uVar11 = Player::get_Team((Player *)pRVar14,(void *)0x0);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar11) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        iVar6 = iVar6 + uVar11 * 0x10;
        pUStack_58 = *(UnityEngine_GameObject **)(iVar6 + 0x10);
        fStack_54 = *(float *)(iVar6 + 0x14);
        fStack_50 = *(float *)(iVar6 + 0x18);
        uStack_4c = *(undefined4 *)(iVar6 + 0x1c);
        func_0x0091c4f0(&pUStack_58,(float)pUStack_58 * 0.5,fStack_54 * 0.5,fStack_50 * 0.5,
                        uStack_4c,0);
        pUVar20 = __this_04-><VIPDirObj>k__BackingField;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = UnityEngine.Component::GetComponent<UISprite>
                              ((UnityEngine_Component *)pUVar9,_DAT_00e68948);
        if (__this_00 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        __this_01 = UnityEngine.Renderer::get_material
                              ((UnityEngine_Renderer *)__this_00,(void *)0x0);
        pUVar20 = pUStack_58;
        uVar8 = extraout_s0_03;
        uVar4 = extraout_s1_03;
        uVar27 = extraout_s2_03;
        fVar24 = extraout_s3_03;
        if (__this_01 == (UnityEngine_Material *)0x0) {
          func_0x00bbf674();
          uVar8 = extraout_s0_04;
          uVar4 = extraout_s1_04;
          uVar27 = extraout_s2_04;
          fVar24 = extraout_s3_04;
        }
        value_02.g = (float)uVar4;
        value_02.r = (float)uVar8;
        value_02.b = (float)uVar27;
        value_02.a = fVar24;
        UnityEngine.Material::SetColor(__this_01,_DAT_00e70a9c,value_02,pUVar20);
        iVar6 = Player::get_Team((Player *)pRVar14,(void *)0x0);
        __this_04->vipTeamDirObj = iVar6;
        pvVar22 = extraout_r2_00;
      }
    }
    pPVar7 = GameWorld::GetPlayerByUserID
                       (__this_04,__this_04-><VIPInPlayerID>k__BackingField,pvVar22);
    pUVar20 = __this_04-><VIPEffect>k__BackingField;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (pPVar7 != (Player *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar20,true,(void *)0x0);
      pUVar20 = __this_04-><VIPEffect>k__BackingField;
      if (pUVar20 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
      pUVar10 = Player::GetTransform(pPVar7,(void *)0x0);
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar10);
      fVar24 = UVar1.x;
      fVar25 = UVar1.y;
      fVar26 = UVar1.z;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        fVar24 = extraout_s0_06;
        fVar25 = extraout_s1_05;
        fVar26 = extraout_s2_05;
      }
      value_01.y = fVar25;
      value_01.x = fVar24;
      value_01.z = fVar26;
      UnityEngine.Transform::set_position(pUVar9,value_01,(void *)auStack_78._0_4_);
      return;
    }
  }
  else {
    uVar28 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar28 = func_0x00ba83b8();
    }
    pGVar15 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar15 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar16 = pGVar15->gameMode;
    if (pGVar16 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar16-><ModePlay>k__BackingField != 9) {
      return;
    }
    pvVar22 = __this_04->cmiGifts;
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_78,pvVar22);
    auStack_78._16_4_ = auStack_78._0_4_;
    auStack_78._20_4_ = auStack_78._4_4_;
    pUStack_60 = (UnityEngine_GameObject *)auStack_78._8_4_;
    fStack_5c = (float)auStack_78._12_4_;
    while (iVar6 = func_0x0097fc68(auStack_78 + 0x10,_DAT_00e6893c), iVar6 != 0) {
      pCVar12 = (CMIGift *)func_0x0097fd2c(auStack_78 + 0x10,_DAT_00e68938);
      fVar24 = extraout_s0_05;
      if (pCVar12 == (CMIGift *)0x0) {
        fVar24 = (float)func_0x00bbf674();
      }
      CMIGift::Loop(pCVar12,fVar24,method_00);
    }
    fVar24 = (float)func_0x0097fc48(auStack_78 + 0x10,_DAT_00e68940);
    pCVar12 = __this_04->cmiSpecialGift;
    if (pCVar12 == (CMIGift *)0x0) {
      fVar24 = (float)func_0x00bbf674();
    }
    CMIGift::Loop(pCVar12,fVar24,method_00);
    x = (UnityEngine_Object *)__this_04-><CMIDirObj>k__BackingField;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar20 = __this_04-><CMIDirObj>k__BackingField;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
    pLVar21 = __this_04->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
    }
    UVar1 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_90,UVar1,d_01,(void *)0x0);
    b_03.y = (float)extraout_s4_03;
    b_03.x = (float)extraout_s3_05;
    b_03.z = extraout_s5_03;
    UVar1 = UnityEngine.Vector3::op_Addition(apvStack_9c,UVar1,b_03,(void *)0x0);
    fVar24 = UVar1.x;
    fVar25 = UVar1.y;
    fVar26 = UVar1.z;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar24 = extraout_s0_07;
      fVar25 = extraout_s1_06;
      fVar26 = extraout_s2_06;
    }
    value.y = fVar25;
    value.x = fVar24;
    value.z = fVar26;
    UnityEngine.Transform::set_localPosition(pUVar9,value,apvStack_9c[0]);
    pCVar12 = __this_04->cmiSpecialGift;
    if (pCVar12 == (CMIGift *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = CMIGift::GetActive(pCVar12,(void *)0x0);
    pUVar20 = __this_04-><CMIDirObj>k__BackingField;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (bVar2) {
      UnityEngine.GameObject::SetActive(pUVar20,true,(void *)0x0);
      pUVar20 = __this_04-><CMIDirObj>k__BackingField;
      if (pUVar20 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
      pCVar12 = __this_04->cmiSpecialGift;
      if (pCVar12 == (CMIGift *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = CMIGift::GetPosition((CMIGift *)auStack_78,pCVar12);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
      }
      UVar1 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
      b_04.y = (float)extraout_s4_04;
      b_04.x = (float)extraout_s3_06;
      b_04.z = extraout_s5_04;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_90,UVar1,b_04,(void *)0x0);
      fVar24 = UVar1.x;
      fVar25 = UVar1.y;
      fVar26 = UVar1.z;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        fVar24 = extraout_s0_08;
        fVar25 = extraout_s1_07;
        fVar26 = extraout_s2_07;
      }
      worldPosition.y = fVar25;
      worldPosition.x = fVar24;
      worldPosition.z = fVar26;
      UnityEngine.Transform::LookAt(pUVar9,worldPosition,apvStack_90[0]);
      return;
    }
  }
  UnityEngine.GameObject::SetActive(pUVar20,false,(void *)0x0);
  return;
}
