// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_Collections_Generic_List_RemotePlayer__o* GameWorld__GetRemotePlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x144698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetRemotePlayers(GameWorld *__this,void *method)

{
  return __this->remotePlayerList;
}



// ObjectPool_o* GameWorld__GetHitBloodPool (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x146bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetHitBloodPool(GameWorld *__this,void *method)

{
  return __this->hitBloodPool;
}



// Enemy_o* GameWorld__GetEnemyByID (GameWorld_o* __this, System_String_o* enemyID, const MethodInfo* method);
// RVA 0x1476e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetEnemyByID(GameWorld *__this,System_String *enemyID,void *method)

{
  undefined4 uVar1;
  Enemy *pEVar2;
  UnityEngine_MonoBehaviour *__this_00;
  Enemy *extraout_r0;
  UnityEngine_ReferenceData UStack_34;
  void *pvStack_2c;
  System_String *pSStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d818 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    cRam0141d818 = '\x01';
  }
  if (__this->enemyList == (System_Collections_Hashtable *)0x0) {
    __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    uStack_20 = 0x14b741;
    __this_00[1].klass = (void *)0x5;
    __this_00[1].monitor = (void *)0x40a00000;
    __this_00[1].m_UnityRuntimeReferenceData.instanceID = 0x40a00000;
    __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
    pSStack_28 = enemyID;
    iStack_24 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_zero(&UStack_34,(void *)0x0);
    __this_00[4].klass = pvStack_2c;
    __this_00[3].m_UnityRuntimeReferenceData = UStack_34;
    __this_00[4].monitor = (void *)0x40e00000;
    UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
    return extraout_r0;
  }
  func_0x00e97d5c(&uStack_1c,0x1e);
  uVar1 = (*(code *)*uStack_18)(uStack_1c,enemyID);
  pEVar2 = (Enemy *)func_0x00151728(uVar1,*(undefined4 *)PTR_DAT_0127cac4);
  return pEVar2;
}



// void GameWorld___ctor (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15219c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::_ctor(GameWorld *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_Collections_Hashtable *__this_00;
  Timer *__this_01;
  ObjectPool *__this_02;
  CMIGift *__this_03;
  
  if (cRam0141d7cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x26e);
    *(undefined4 *)PTR_DAT_0127df18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x26f);
    *(undefined4 *)PTR_DAT_0127dec4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x270);
    *(undefined4 *)PTR_DAT_0127df30 = uVar2;
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar2;
    uVar2 = func_0x00e8e864(0x80000173);
    *(undefined4 *)PTR_DAT_0127defc = uVar2;
    uVar2 = func_0x00e8e864(0x80000174);
    *(undefined4 *)PTR_DAT_0127dec0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000175);
    method = PTR_DAT_0127df00;
    *(undefined4 *)PTR_DAT_0127df00 = uVar2;
    cRam0141d7cc = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df18,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127defc);
  __this->remotePlayerList = pvVar3;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->enemyList = __this_00;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dec4);
  System.Collections.Generic.HashSet<int>::_ctor(pvVar3,*(void **)PTR_DAT_0127dec0);
  __this->lostEnemyList = pvVar3;
  __this_01 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_01,(void *)0x0);
  __this->switchBossLevelTimer = __this_01;
  puVar1 = PTR_DAT_0127df30;
  __this->bossLeveStartFadeTime = -1.0;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,8);
  __this->enemyObjectPool = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,8);
  __this->eliteEnemyObjectPool = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,8);
  __this->enemyBodyPool = pvVar3;
  __this_02 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(__this_02,(void *)0x0);
  __this->hitBloodPool = __this_02;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127d7d0);
  __this->wayPointList = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127df00);
  __this->cmiGifts = pvVar3;
  __this_03 = (CMIGift *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de00);
  CMIGift::_ctor(__this_03,(void *)0x0);
  __this->cmiSpecialGift = __this_03;
  __this->vipTeamDirObj = 2;
  return;
}



// void GameWorld__Init (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x152478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::Init(GameWorld *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  undefined4 uVar10;
  LocalPlayer *__this_00;
  int iVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Lobby *pLVar14;
  void *pvVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Transform *pUVar17;
  DropTheFlagRequest *__this_01;
  NetworkManager *__this_02;
  UnityEngine_Camera *__this_03;
  ThirdPersonStandardCameraScript *pTVar18;
  VSClock *pVVar19;
  void *pvVar20;
  UnityEngine_Object *pUVar21;
  UnityEngine_Object *pUVar22;
  UnityEngine_Transform *pUVar23;
  NumberManager *pNVar24;
  UserState *__this_04;
  AchievementState *__this_05;
  uint uVar25;
  ObjectPool *pOVar26;
  int iVar27;
  System_String *pSVar28;
  PVPRewardInfo *__this_06;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  GameWorld *pGVar29;
  GameWorld *pGVar30;
  UnityEngine_GameObject *unaff_r6;
  undefined *puVar31;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  UnityEngine_Vector3 UVar32;
  float extraout_s0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined1 auVar33 [12];
  undefined8 extraout_var_11;
  undefined1 auVar34 [12];
  undefined8 extraout_var_12;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  ulonglong uVar35;
  undefined8 uVar36;
  GameWorld *pGStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  GameWorld *pGStack_98;
  GameWorld *pGStack_94;
  GameWorld *pGStack_90;
  GameWorld *pGStack_8c;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  bool abStack_58 [4];
  void *pvStack_54;
  undefined1 auStack_4c [4];
  UnityEngine_GameObject *pUStack_48;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  pGVar29 = (GameWorld *)0x141d7f4;
  if (cRam0141d7f4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    uVar10 = func_0x00e8e7f8(0x12a);
    *(undefined4 *)PTR_DAT_0127cabc = uVar10;
    uVar10 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x276);
    *(undefined4 *)PTR_DAT_0127df2c = uVar10;
    uVar10 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x278);
    *(undefined4 *)PTR_DAT_0127df34 = uVar10;
    uVar10 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2dc);
    *(undefined4 *)PTR_DAT_0127e144 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2dd);
    *(undefined4 *)PTR_DAT_0127e148 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2de);
    *(undefined4 *)PTR_DAT_0127e14c = uVar10;
    uVar10 = func_0x00e8f1d0(0x2df);
    *(undefined4 *)PTR_DAT_0127e150 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e0);
    *(undefined4 *)PTR_DAT_0127e154 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e1);
    *(undefined4 *)PTR_DAT_0127e158 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e2);
    *(undefined4 *)PTR_DAT_0127e15c = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e3);
    *(undefined4 *)PTR_DAT_0127e160 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e5);
    *(undefined4 *)PTR_DAT_0127e168 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2e6);
    method = PTR_DAT_0127e16c;
    cRam0141d7f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e16c = uVar10;
  }
  __this-><Exit>k__BackingField = false;
  PreCalculateWayPoints(__this,method);
  __this_00 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe8);
  LocalPlayer::_ctor(__this_00,(void *)0x0);
  __this->player = __this_00;
  if (__this_00 == (LocalPlayer *)0x0) {
LAB_0015725c:
    func_0x00e899f0();
LAB_00157260:
    __this-><VIPDirObj>k__BackingField = unaff_r6;
    pGVar30 = pGVar29;
LAB_00157264:
    func_0x00e899f0();
LAB_00157268:
    __this-><VIPEffect>k__BackingField = unaff_r6;
LAB_0015726c:
    func_0x00e899f0();
LAB_00157270:
    __this-><FlagDirObj>k__BackingField = (UnityEngine_GameObject *)pGVar30;
LAB_00157274:
    func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,__this_00);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar1 = PTR_DAT_0127cb14;
    iVar11 = *(int *)PTR_DAT_0127cb14;
    uVar35 = (ulonglong)CONCAT14(*(byte *)(iVar11 + 0xad),iVar11);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
       (uVar35 = CONCAT44(*(int *)(iVar11 + 0x60),iVar11), *(int *)(iVar11 + 0x60) == 0)) {
      uVar35 = func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)uVar35,(void *)(uVar35 >> 0x20));
    pGVar13 = (GameMode *)0x0;
    if (pGVar12 != (GameApp *)0x0) {
      pGVar13 = pGVar12->gameMode;
    }
    if (pGVar12 == (GameApp *)0x0 || pGVar13 == (GameMode *)0x0) goto LAB_0015725c;
    if ((pGVar13-><TypeOfNetwork>k__BackingField != 0) &&
       (pGVar13-><ModePlay>k__BackingField - 5U < 2)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        bVar9 = Lobby::get_IsMasterPlayer(pLVar14,(void *)0x0);
        puVar2 = PTR_DAT_0127ccac;
        if (!bVar9) goto LAB_00156888;
        iVar11 = *(int *)PTR_DAT_0127ccac;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        pvVar15 = UnityEngine.GameObject::FindGameObjectsWithTag
                            ((void *)0x0,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x18),
                             (void *)0x0);
        pGVar29 = (GameWorld *)puVar2;
        if (pvVar15 != (void *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)
                     UnityEngine.Random::Range
                               ((void *)0x0,0,*(int *)((int)pvVar15 + 0xc),(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)pvVar15 + 0xc) <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar16 = *(UnityEngine_GameObject **)((int)pvVar15 + (int)unaff_r6 * 4 + 0x10);
          if (pUVar16 != (UnityEngine_GameObject *)0x0) {
            pGVar29 = (GameWorld *)0x0;
            pUVar17 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
            if (pUVar17 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_34,pUVar17);
              UVar32 = UnityEngine.Vector3::get_up(auStack_40,(void *)0x0);
              UVar32 = UnityEngine.Vector3::op_Multiply(auStack_4c,UVar32,d,(void *)0x0);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::op_Addition(abStack_58,UVar32,b,(void *)0x0);
              __this_01 = (DropTheFlagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cabc);
              UVar32.y = (float)(int)extraout_var;
              UVar32.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              UVar32.x = extraout_s0;
              DropTheFlagRequest::_ctor(__this_01,-1,UVar32,abStack_58[0],pvStack_54);
              iVar11 = *(int *)puVar1;
              uVar35 = (ulonglong)CONCAT14(*(byte *)(iVar11 + 0xad),iVar11);
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                 (uVar35 = CONCAT44(*(int *)(iVar11 + 0x60),iVar11), *(int *)(iVar11 + 0x60) == 0))
              {
                uVar35 = func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)uVar35,(void *)(uVar35 >> 0x20));
              __this_02 = (NetworkManager *)0x0;
              if (pGVar12 != (GameApp *)0x0) {
                __this_02 = pGVar12->networkMgr;
              }
              unaff_r6 = pUStack_48;
              if (pGVar12 != (GameApp *)0x0 && __this_02 != (NetworkManager *)0x0) {
                NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                goto LAB_00156888;
              }
            }
          }
        }
      }
      goto LAB_0015725c;
    }
LAB_00156888:
    __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_03 == (UnityEngine_Camera *)0x0) goto LAB_0015725c;
    pTVar18 = (ThirdPersonStandardCameraScript *)
              UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_03,*(void **)PTR_DAT_0127ca88);
    __this->tpcs = pTVar18;
    if (pTVar18 == (ThirdPersonStandardCameraScript *)0x0) goto LAB_0015725c;
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4);
    value.x = (float)(*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    __this-><State>k__BackingField = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      value.x = (float)func_0x00e97f1c();
      value.y = (float)(int)extraout_var_01;
      value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar14 == (Lobby *)0x0) goto LAB_0015725c;
    pVVar19 = Lobby::GetVSClock(pLVar14,(void *)0x0);
    __this->vsClock = pVVar19;
    if (pVVar19 == (VSClock *)0x0) goto LAB_0015725c;
    VSClock::Restart(pVVar19,(void *)0x0);
    pvVar20 = *(void **)puVar1;
    pvVar15 = (void *)(uint)*(byte *)((int)pvVar20 + 0xad);
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
       (pvVar15 = *(void **)((int)pvVar20 + 0x60), pvVar15 == (void *)0x0)) {
      pvVar20 = (void *)func_0x00e97f1c();
      value.y = (float)(int)extraout_var_02;
      value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      value.x = extraout_s0_00;
      pvVar15 = extraout_r1;
    }
    pGVar12 = GameApp::GetInstance(pvVar20,pvVar15);
    pGVar13 = (GameMode *)0x0;
    if (pGVar12 != (GameApp *)0x0) {
      pGVar13 = pGVar12->gameMode;
    }
    if (pGVar12 == (GameApp *)0x0 || pGVar13 == (GameMode *)0x0) goto LAB_0015725c;
    if ((pGVar13-><TypeOfNetwork>k__BackingField != 0) &&
       (pGVar13-><ModePlay>k__BackingField - 5U < 2)) {
      pVVar19 = (VSClock *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
      VSClock::_ctor(pVVar19,(void *)0x0);
      __this->flagClock = pVVar19;
      if (pVVar19 == (VSClock *)0x0) goto LAB_0015725c;
      VSClock::SetTotalGameSeconds(pVVar19,0x28,(void *)0x0);
      if (__this->flagClock == (VSClock *)0x0) goto LAB_0015725c;
      VSClock::Restart(__this->flagClock,(void *)0x0);
      pUVar21 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e144,(void *)0x0);
      pUVar22 = (UnityEngine_Object *)0x0;
      if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar22 = pUVar21;
      }
      pGVar30 = (GameWorld *)0x0;
      pUVar22 = UnityEngine.Object::Instantiate((void *)0x0,pUVar22,(void *)0x0);
      if ((pUVar22 == (UnityEngine_Object *)0x0) || (pUVar22->klass != *(void **)PTR_DAT_0127c750))
      goto LAB_00157270;
      __this-><FlagDirObj>k__BackingField = (UnityEngine_GameObject *)pUVar22;
      if (pUVar22 != (UnityEngine_Object *)0x0) {
        pUVar17 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar22,(void *)0x0);
        pGVar29 = pGVar30;
        if ((__this->player != (LocalPlayer *)0x0) &&
           (pUVar23 = Player::GetTransform((Player *)__this->player,(void *)0x0),
           pUVar23 != (UnityEngine_Transform *)0x0)) {
          pGVar29 = (GameWorld *)0x0;
          value = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar23);
          if (pUVar17 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar17,value,(void *)auStack_70._12_4_);
            goto LAB_00156d94;
          }
        }
        goto LAB_0015725c;
      }
      goto LAB_00157274;
    }
    pvVar20 = *(void **)puVar1;
    pvVar15 = (void *)(uint)*(byte *)((int)pvVar20 + 0xad);
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
       (pvVar15 = *(void **)((int)pvVar20 + 0x60), pvVar15 == (void *)0x0)) {
      pvVar20 = (void *)func_0x00e97f1c();
      value.y = (float)(int)extraout_var_03;
      value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      value.x = extraout_s0_01;
      pvVar15 = extraout_r1_00;
    }
    pGVar12 = GameApp::GetInstance(pvVar20,pvVar15);
    pGVar13 = (GameMode *)0x0;
    if (pGVar12 != (GameApp *)0x0) {
      pGVar13 = pGVar12->gameMode;
    }
    if (pGVar12 == (GameApp *)0x0 || pGVar13 == (GameMode *)0x0) goto LAB_0015725c;
    if (pGVar13-><ModePlay>k__BackingField == 8) {
      pVVar19 = (VSClock *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
      VSClock::_ctor(pVVar19,(void *)0x0);
      __this->vipClock = pVVar19;
      if (pVVar19 == (VSClock *)0x0) goto LAB_0015725c;
      VSClock::SetTotalGameSeconds(pVVar19,0x32,(void *)0x0);
      if (__this->vipClock == (VSClock *)0x0) goto LAB_0015725c;
      VSClock::Restart(__this->vipClock,(void *)0x0);
      pUVar21 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e144,(void *)0x0);
      pUVar22 = (UnityEngine_Object *)0x0;
      if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar22 = pUVar21;
      }
      unaff_r6 = (UnityEngine_GameObject *)0x0;
      pUVar22 = UnityEngine.Object::Instantiate((void *)0x0,pUVar22,(void *)0x0);
      pGVar30 = (GameWorld *)PTR_DAT_0127c750;
      if ((pUVar22 == (UnityEngine_Object *)0x0) ||
         (pGVar29 = (GameWorld *)PTR_DAT_0127c750, pUVar22->klass != *(void **)PTR_DAT_0127c750))
      goto LAB_00157260;
      __this-><VIPDirObj>k__BackingField = (UnityEngine_GameObject *)pUVar22;
      if (pUVar22 == (UnityEngine_Object *)0x0) goto LAB_00157264;
      pUVar17 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar22,(void *)0x0)
      ;
      pGVar29 = pGVar30;
      if ((__this->player == (LocalPlayer *)0x0) ||
         (pUVar23 = Player::GetTransform((Player *)__this->player,(void *)0x0),
         pUVar23 == (UnityEngine_Transform *)0x0)) goto LAB_0015725c;
      unaff_r6 = (UnityEngine_GameObject *)0x0;
      UVar32 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,pUVar23);
      if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_0015725c;
      UnityEngine.Transform::set_localPosition(pUVar17,UVar32,(void *)auStack_70._0_4_);
      if (__this-><VIPDirObj>k__BackingField == (UnityEngine_GameObject *)0x0) goto LAB_0015725c;
      UnityEngine.GameObject::SetActive(__this-><VIPDirObj>k__BackingField,false,(void *)0x0);
      pUVar21 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e148,(void *)0x0);
      pUVar22 = (UnityEngine_Object *)0x0;
      if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == pGVar30->klass)) {
        pUVar22 = pUVar21;
      }
      unaff_r6 = (UnityEngine_GameObject *)0x0;
      pUVar22 = UnityEngine.Object::Instantiate((void *)0x0,pUVar22,(void *)0x0);
      if ((pUVar22 == (UnityEngine_Object *)0x0) || (pUVar22->klass != pGVar30->klass))
      goto LAB_00157268;
      __this-><VIPEffect>k__BackingField = (UnityEngine_GameObject *)pUVar22;
      if (pUVar22 != (UnityEngine_Object *)0x0) {
        pUVar17 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar22,(void *)0x0);
        if ((__this->player != (LocalPlayer *)0x0) &&
           (pUVar23 = Player::GetTransform((Player *)__this->player,(void *)0x0),
           pUVar23 != (UnityEngine_Transform *)0x0)) {
          pGVar29 = (GameWorld *)0x0;
          value = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_88 + 0xc),pUVar23);
          if (pUVar17 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar17,value,(void *)auStack_88._12_4_);
            if (__this-><VIPEffect>k__BackingField != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive
                        (__this-><VIPEffect>k__BackingField,false,(void *)0x0);
              __this->vipTeamDirObj = 2;
              goto LAB_00156d94;
            }
          }
        }
        goto LAB_0015725c;
      }
      goto LAB_0015726c;
    }
    pvVar20 = *(void **)puVar1;
    pvVar15 = (void *)(uint)*(byte *)((int)pvVar20 + 0xad);
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
       (pvVar15 = *(void **)((int)pvVar20 + 0x60), pvVar15 == (void *)0x0)) {
      pvVar20 = (void *)func_0x00e97f1c();
      value.y = (float)(int)extraout_var_04;
      value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      value.x = extraout_s0_02;
      pvVar15 = extraout_r1_01;
    }
    pGVar12 = GameApp::GetInstance(pvVar20,pvVar15);
    pGVar13 = (GameMode *)0x0;
    if (pGVar12 != (GameApp *)0x0) {
      pGVar13 = pGVar12->gameMode;
    }
    if (pGVar12 == (GameApp *)0x0 || pGVar13 == (GameMode *)0x0) goto LAB_0015725c;
    if (pGVar13-><ModePlay>k__BackingField != 9) {
LAB_00156d94:
      pvVar20 = *(void **)puVar1;
      pvVar15 = (void *)(uint)*(byte *)((int)pvVar20 + 0xad);
      if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
         (pvVar15 = *(void **)((int)pvVar20 + 0x60), pvVar15 == (void *)0x0)) {
        pvVar20 = (void *)func_0x00e97f1c();
        value.y = (float)(int)extraout_var_07;
        value.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        value.x = extraout_s0_03;
        pvVar15 = extraout_r1_02;
      }
      pGVar12 = GameApp::GetInstance(pvVar20,pvVar15);
      pGVar13 = (GameMode *)0x0;
      if (pGVar12 != (GameApp *)0x0) {
        pGVar13 = pGVar12->gameMode;
      }
      if (pGVar12 != (GameApp *)0x0 && pGVar13 != (GameMode *)0x0) {
        if (pGVar13-><TypeOfNetwork>k__BackingField != 0) {
          pvVar20 = *(void **)puVar1;
          pvVar15 = (void *)(uint)*(byte *)((int)pvVar20 + 0xad);
          if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
             (pvVar15 = *(void **)((int)pvVar20 + 0x60), pvVar15 == (void *)0x0)) {
            pvVar20 = (void *)func_0x00e97f1c();
            value.y = (float)(int)extraout_var_08;
            value.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
            value.x = extraout_s0_04;
            pvVar15 = extraout_r1_03;
          }
          pGVar12 = GameApp::GetInstance(pvVar20,pvVar15);
          __this_04 = (UserState *)0x0;
          if (pGVar12 != (GameApp *)0x0) {
            __this_04 = pGVar12->userState;
          }
          if ((pGVar12 == (GameApp *)0x0 || __this_04 == (UserState *)0x0) ||
             (__this_05 = UserState::get_Achievement(__this_04,(void *)0x0),
             __this_05 == (AchievementState *)0x0)) goto LAB_0015725c;
          __this_05->coop = 1;
          AchievementState::CheckAchievement_OnceCoop(__this_05,(void *)0x1);
        }
        pvVar20 = *(void **)puVar1;
        pvVar15 = (void *)(uint)*(byte *)((int)pvVar20 + 0xad);
        if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
           (pvVar15 = *(void **)((int)pvVar20 + 0x60), pvVar15 == (void *)0x0)) {
          pvVar20 = (void *)func_0x00e97f1c();
          value.y = (float)(int)extraout_var_09;
          value.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          value.x = extraout_s0_05;
          pvVar15 = extraout_r1_04;
        }
        pGVar12 = GameApp::GetInstance(pvVar20,pvVar15);
        puVar7 = PTR_DAT_0127e160;
        puVar31 = PTR_DAT_0127e15c;
        puVar6 = PTR_DAT_0127e158;
        puVar5 = PTR_DAT_0127e154;
        puVar4 = PTR_DAT_0127d364;
        puVar3 = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c380;
        puVar1 = PTR_DAT_0127c318;
        pGVar13 = (GameMode *)0x0;
        if (pGVar12 != (GameApp *)0x0) {
          pGVar13 = pGVar12->gameMode;
          pGStack_a4 = __this;
        }
        if (pGVar12 != (GameApp *)0x0 && pGVar13 != (GameMode *)0x0) {
          if (((pGVar13-><TypeOfNetwork>k__BackingField == 0) ||
              (uVar25 = pGVar13-><ModePlay>k__BackingField - 3, 6 < uVar25)) ||
             ((0x6fU >> (uVar25 & 0x7f) & 1) == 0)) {
            iVar11 = 4;
            do {
              pGVar29 = pGStack_a4->enemyObjectPool;
              pOVar26 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar4);
              ObjectPool::_ctor(pOVar26,(void *)0x0);
              if (pGVar29 == (GameWorld *)0x0) goto LAB_00157250;
              unaff_r6 = (UnityEngine_GameObject *)(iVar11 + -4);
              if (pGVar29->remotePlayerList <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pOVar26 != (ObjectPool *)0x0) &&
                 (iVar27 = func_0x00e87760(*(undefined4 *)((int)pGVar29->klass + 0x18),
                                           pOVar26->klass), iVar27 == 0)) goto LAB_00157254;
              (&pGVar29->klass)[iVar11] = pOVar26;
              pGVar30 = (GameWorld *)(iVar11 + -3);
              pGStack_8c = pGVar30;
              pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pGStack_8c);
              iVar27 = *(int *)puVar2;
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar28 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar15,(void *)0x0);
              pUVar22 = UnityEngine.Resources::Load((void *)0x0,pSVar28,(void *)0x0);
              pUVar16 = (UnityEngine_GameObject *)0x0;
              if (pUVar22 != (UnityEngine_Object *)0x0) {
                if (pUVar22->klass != *(void **)puVar3) {
                  pUVar22 = (UnityEngine_Object *)0x0;
                }
                pUVar16 = (UnityEngine_GameObject *)pUVar22;
              }
              unaff_r6 = pGStack_a4->enemyObjectPool;
              pGVar29 = pGVar30;
              __this = (GameWorld *)puVar1;
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00157250;
              __this = (GameWorld *)0x0;
              if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= (void *)(iVar11 + -4)) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pGStack_90 = pGVar30;
              pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pGStack_90);
              auVar33._4_8_ = extraout_var_10;
              auVar33._0_4_ = extraout_s0_06;
              pSVar28 = System.String::Concat((void *)0x0,*(void **)puVar6,pvVar15,(void *)0x0);
              if ((&unaff_r6->klass)[iVar11] == (ObjectPool *)0x0) goto LAB_00157250;
              ObjectPool::Init((&unaff_r6->klass)[iVar11],pSVar28,pUVar16,8,auVar33._0_4_,
                               (void *)0x3f4ccccd);
              unaff_r6 = pGStack_a4->enemyBodyPool;
              pOVar26 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar4);
              ObjectPool::_ctor(pOVar26,(void *)0x0);
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00157250;
              pGVar29 = (GameWorld *)(iVar11 + -4);
              if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pGVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pOVar26 != (ObjectPool *)0x0) &&
                 (iVar27 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                                           pOVar26->klass), iVar27 == 0)) goto LAB_00157254;
              (&unaff_r6->klass)[iVar11] = pOVar26;
              pGStack_94 = pGVar29;
              pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pGStack_94);
              pSVar28 = System.String::Concat((void *)0x0,*(void **)puVar31,pvVar15,(void *)0x0);
              pUVar22 = UnityEngine.Resources::Load((void *)0x0,pSVar28,(void *)0x0);
              pUVar16 = (UnityEngine_GameObject *)0x0;
              if (pUVar22 != (UnityEngine_Object *)0x0) {
                if (pUVar22->klass != *(void **)puVar3) {
                  pUVar22 = (UnityEngine_Object *)0x0;
                }
                pUVar16 = (UnityEngine_GameObject *)pUVar22;
              }
              unaff_r6 = pGStack_a4->enemyBodyPool;
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00157250;
              if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <= pGVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pGStack_98 = pGVar30;
              pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pGStack_98);
              auVar34._4_8_ = extraout_var_11;
              auVar34._0_4_ = extraout_s0_07;
              pSVar28 = System.String::Concat((void *)0x0,*(void **)puVar7,pvVar15,(void *)0x0);
              pGVar29 = pGVar30;
              if ((&unaff_r6->klass)[iVar11] == (ObjectPool *)0x0) goto LAB_00157250;
              ObjectPool::Init((&unaff_r6->klass)[iVar11],pSVar28,pUVar16,8,auVar34._0_4_,
                               (void *)0x40400000);
              puVar8 = PTR_DAT_0127e164;
              iVar11 = iVar11 + 1;
            } while ((int)pGVar30 < 8);
            __this = (GameWorld *)0x4;
            do {
              unaff_r6 = pGStack_a4->eliteEnemyObjectPool;
              pOVar26 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar4);
              ObjectPool::_ctor(pOVar26,(void *)0x0);
              pGVar29 = pGVar30;
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00157250;
              if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <=
                  &__this[-1].<VIPEffect>k__BackingField) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pGVar29 = (GameWorld *)puVar1;
              if ((pOVar26 != (ObjectPool *)0x0) &&
                 (iVar11 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                                           pOVar26->klass), iVar11 == 0)) goto LAB_00157254;
              (&unaff_r6->klass)[(int)__this] = pOVar26;
              puVar31 = (undefined *)((int)&__this[-1].<VIPEffect>k__BackingField + 1);
              puStack_9c = puVar31;
              pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&puStack_9c);
              iVar11 = *(int *)puVar2;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar28 = System.String::Concat
                                  ((void *)0x0,*(void **)puVar5,pvVar15,*(void **)puVar8,(void *)0x0
                                  );
              pUVar22 = UnityEngine.Resources::Load((void *)0x0,pSVar28,(void *)0x0);
              pUVar16 = (UnityEngine_GameObject *)0x0;
              if (pUVar22 != (UnityEngine_Object *)0x0) {
                if (pUVar22->klass != *(void **)puVar3) {
                  pUVar22 = (UnityEngine_Object *)0x0;
                }
                pUVar16 = (UnityEngine_GameObject *)pUVar22;
              }
              unaff_r6 = pGStack_a4->eliteEnemyObjectPool;
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00157250;
              if ((unaff_r6->m_UnityRuntimeReferenceData).cachedPtr <=
                  &__this[-1].<VIPEffect>k__BackingField) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puStack_a0 = puVar31;
              pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&puStack_a0);
              value.y = (float)(int)extraout_var_12;
              value.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
              value.x = extraout_s0_08;
              pGVar30 = (GameWorld *)0x0;
              pSVar28 = System.String::Concat
                                  ((void *)0x0,*(void **)puVar6,pvVar15,*(void **)puVar8,(void *)0x0
                                  );
              pGVar29 = pGVar30;
              if ((&unaff_r6->klass)[(int)__this] == (ObjectPool *)0x0) goto LAB_00157250;
              ObjectPool::Init((&unaff_r6->klass)[(int)__this],pSVar28,pUVar16,2,value.x,
                               (void *)0x3f4ccccd);
              __this = (GameWorld *)((int)&__this->klass + 1);
            } while ((int)puVar31 < 6);
          }
          pUVar22 = UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127e168,(void *)0x0);
          pUVar16 = (UnityEngine_GameObject *)0x0;
          if ((pUVar22 != (UnityEngine_Object *)0x0) &&
             (pUVar22->klass == *(void **)PTR_DAT_0127c750)) {
            pUVar16 = (UnityEngine_GameObject *)pUVar22;
          }
          pGVar29 = pGStack_a4;
          if (pGStack_a4->hitBloodPool != (ObjectPool *)0x0) {
            ObjectPool::Init(pGStack_a4->hitBloodPool,*(System_String **)PTR_DAT_0127e16c,pUVar16,
                             0xc,value.x,(void *)0x3f4ccccd);
            pGStack_a4-><InBossBattle>k__BackingField = false;
            uVar36 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df98);
            VSBattleInformation::_ctor
                      ((VSBattleInformation *)uVar36,(void *)((ulonglong)uVar36 >> 0x20));
            pGStack_a4-><BattleInfo>k__BackingField = (VSBattleInformation *)uVar36;
            __this_06 = (PVPRewardInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df34);
            System.Object::_ctor(__this_06,(void *)0x0);
            pGStack_a4-><PVPReward>k__BackingField = __this_06;
            pGStack_a4-><FlagInPlayerID>k__BackingField = -1;
            pGStack_a4-><LastFlagInPlayerID>k__BackingField = -1;
            return;
          }
LAB_00157250:
          func_0x00e899f0();
LAB_00157254:
          func_0x00e89c8c();
          func_0x0014db34();
        }
      }
      goto LAB_0015725c;
    }
    pUVar21 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e144,(void *)0x0);
    pUVar22 = (UnityEngine_Object *)0x0;
    if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar22 = pUVar21;
    }
    unaff_r6 = (UnityEngine_GameObject *)0x0;
    pUVar22 = UnityEngine.Object::Instantiate((void *)0x0,pUVar22,(void *)0x0);
    pGVar29 = (GameWorld *)PTR_DAT_0127c750;
    if ((pUVar22 != (UnityEngine_Object *)0x0) && (pUVar22->klass == *(void **)PTR_DAT_0127c750)) {
      __this-><CMIDirObj>k__BackingField = (UnityEngine_GameObject *)pUVar22;
      if (pUVar22 == (UnityEngine_Object *)0x0) goto LAB_0015727c;
      pUVar17 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar22,(void *)0x0)
      ;
      if ((__this->player != (LocalPlayer *)0x0) &&
         (pUVar23 = Player::GetTransform((Player *)__this->player,(void *)0x0),
         pUVar23 != (UnityEngine_Transform *)0x0)) {
        unaff_r6 = (UnityEngine_GameObject *)0x0;
        value = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_88,pUVar23);
        if (pUVar17 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_localPosition(pUVar17,value,(void *)auStack_88._0_4_);
          if (__this-><CMIDirObj>k__BackingField != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActive(__this-><CMIDirObj>k__BackingField,false,(void *)0x0);
            puVar2 = PTR_DAT_0127ccac;
            iVar11 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              value.x = (float)func_0x00e97f1c();
              value.y = (float)(int)extraout_var_05;
              value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
              iVar11 = *(int *)puVar2;
            }
            pvVar15 = UnityEngine.GameObject::FindGameObjectsWithTag
                                ((void *)0x0,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x34),
                                 (void *)0x0);
            __this->cmiGiftSpawnPoint = pvVar15;
            pUVar22 = UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127e14c,(void *)0x0);
            pUVar16 = (UnityEngine_GameObject *)0x0;
            if ((pUVar22 != (UnityEngine_Object *)0x0) && (pUVar22->klass == pGVar29->klass)) {
              pUVar16 = (UnityEngine_GameObject *)pUVar22;
            }
            if (__this->cmiSpecialGift != (CMIGift *)0x0) {
              CMIGift::CreateObj(__this->cmiSpecialGift,pUVar16,*(System_String **)PTR_DAT_0127e150,
                                 (void *)0x0);
              if (__this->cmiSpecialGift != (CMIGift *)0x0) {
                CMIGift::SetActive(__this->cmiSpecialGift,false,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127df2c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127df2c + 0x60) == 0)) {
                  value.x = (float)func_0x00e97f1c();
                  value.y = (float)(int)extraout_var_06;
                  value.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
                }
                pNVar24 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
                if (pNVar24 != (NumberManager *)0x0) {
                  NumberManager::Clear(pNVar24,(void *)0x0);
                  pNVar24 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pNVar24 != (NumberManager *)0x0) {
                    NumberManager::Init(pNVar24,(void *)0x0);
                    goto LAB_00156d94;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0015725c;
    }
  }
  __this-><CMIDirObj>k__BackingField = unaff_r6;
LAB_0015727c:
  func_0x00e899f0();
  return;
}



// LocalPlayer_o* GameWorld__GetPlayer (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x153280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LocalPlayer * GameWorld::GetPlayer(GameWorld *__this,void *method)

{
  return __this->player;
}



// void GameWorld__Loop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x153d28

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::Loop(GameWorld *__this,float deltaTime,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *pPVar11;
  int iVar12;
  GameApp *pGVar13;
  GameMode *pGVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Renderer *__this_01;
  UnityEngine_Material *__this_02;
  UnityEngine_GUILayoutEntry *pUVar16;
  System_Collections_Hashtable *pSVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_Transform *pUVar19;
  void *pvVar20;
  LocalPlayer *__this_03;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  RemotePlayer *pRVar21;
  RemotePlayer *pRVar22;
  System_Collections_Hashtable *__this_04;
  System_Collections_Hashtable *unaff_r6;
  uint uVar23;
  UnityEngine_Transform *unaff_r8;
  RemotePlayer *unaff_r10;
  undefined4 extraout_s0;
  float fVar24;
  float extraout_s0_00;
  float deltaTime_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar25;
  float extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar27;
  undefined8 uVar26;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  ulonglong uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined1 auStack_350 [8];
  void *pvStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  undefined *puStack_2f8;
  undefined1 **ppuStack_2f4;
  undefined *puStack_2f0;
  undefined1 *puStack_2ec;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  System_Collections_Hashtable *pSStack_280;
  System_Collections_Hashtable *pSStack_27c;
  System_Collections_Hashtable *pSStack_278;
  RemotePlayer *pRStack_274;
  undefined4 uStack_270;
  System_Collections_Hashtable *pSStack_268;
  undefined4 *puStack_264;
  UnityEngine_CharacterController **ppUStack_260;
  void *apvStack_25c [3];
  System_Collections_Hashtable *pSStack_250;
  System_Collections_Hashtable *pSStack_24c;
  RemotePlayer *pRStack_248;
  undefined1 auStack_244 [24];
  System_Collections_Hashtable *pSStack_22c;
  System_Collections_Hashtable *pSStack_228;
  RemotePlayer *pRStack_224;
  undefined1 auStack_220 [8];
  System_Collections_Hashtable *pSStack_218;
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  System_Collections_Hashtable *pSStack_1d0;
  System_Collections_Hashtable *pSStack_1cc;
  RemotePlayer *pRStack_1c8;
  UnityEngine_Transform UStack_1c4;
  System_Collections_Hashtable *pSStack_1ac;
  System_Collections_Hashtable *pSStack_1a8;
  RemotePlayer *pRStack_1a4;
  undefined1 auStack_1a0 [8];
  System_Collections_Hashtable *pSStack_198;
  UnityEngine_Transform UStack_194;
  System_Collections_Hashtable *pSStack_17c;
  System_Collections_Hashtable *pSStack_178;
  RemotePlayer *pRStack_174;
  UnityEngine_Transform UStack_170;
  System_Collections_Hashtable *pSStack_158;
  System_Collections_Hashtable *pSStack_154;
  RemotePlayer *pRStack_150;
  undefined1 auStack_14c [8];
  System_Collections_Hashtable *pSStack_144;
  undefined1 auStack_140 [20];
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  void *pvStack_104;
  void *pvStack_100;
  int iStack_fc;
  int iStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  System_Collections_Hashtable *pSStack_dc;
  System_Collections_Hashtable *pSStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  System_Collections_Hashtable SStack_c4;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar7 = cRam0141d81c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pSStack_280;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2c4;
  puStack_70 = &UNK_00158a33;
  SStack_c4.hashKeys = (Hashtable_HashKeys *)__this;
  SStack_c4.hashValues = method;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(&SStack_c4.serializationInfo);
  if (cVar7 == '\0') {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
    cRam0141d81c = '\x01';
  }
  __this_04 = &SStack_c4;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_e4 = 0;
  pSStack_dc = (System_Collections_Hashtable *)0x0;
  pSStack_d8 = (System_Collections_Hashtable *)0x0;
  SStack_c4.klass = (void *)0x0;
  SStack_c4.monitor = (void *)0x0;
  SStack_c4.inUse = 0;
  SStack_c4.modificationCount = 0;
  pvStack_f4 = (void *)0x0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x4c) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x4c),(void *)0x0);
  }
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x50) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x50),(void *)0x0);
  }
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x60) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x60),(void *)0x0);
  }
  __this_03 = (LocalPlayer *)(SStack_c4.hashKeys)->host;
  if (*(int *)((int)SStack_c4.hashKeys + 0x80) == 1) {
    pRVar22 = (RemotePlayer *)0x141d81c;
    if (__this_03 == (LocalPlayer *)0x0) goto LAB_00158dc8;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    bVar8 = Player::TeleportAnimationEnds((Player *)__this_03,(void *)0x0);
    if (bVar8) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      CreateBossLevel((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x24),
                      method_00);
    }
    puStack_264 = (undefined4 *)0x0;
    __this_04 = (System_Collections_Hashtable *)0x0;
LAB_00158296:
    SStack_c4.hcpRef = __this_04;
    if (0.0 < *(float *)((int)SStack_c4.hashKeys + 0x2c)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_s1,*(float *)((int)SStack_c4.hashKeys + 0x2c)),2,
                              0x20);
      pRVar22 = (RemotePlayer *)0xffffffff;
      if (1.0 < (float)uVar29) {
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        Player::ActivatePlayer((Player *)(SStack_c4.hashKeys)->host,true,(void *)0x0);
      }
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                              CONCAT44(extraout_s1_00,*(float *)((int)SStack_c4.hashKeys + 0x2c)),2,
                              0x20);
      __this_04 = SStack_c4.hcpRef;
      if (0.0 < (float)uVar29) {
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dc8;
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        Player::EnableTeleportEffect((Player *)(SStack_c4.hashKeys)->host,false,(void *)0x0);
        if (*(void **)((int)SStack_c4.hashKeys + 0xc) == (void *)0x0) goto LAB_00158dd8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_124,*(void **)((int)SStack_c4.hashKeys + 0xc));
        uStack_d4 = uStack_124;
        uStack_d0 = uStack_120;
        uStack_cc = uStack_11c;
        uStack_c8 = uStack_118;
        ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127cacc;
        pSStack_268 = (System_Collections_Hashtable *)PTR_DAT_0127cae0;
        while( true ) {
          SStack_c4.equalityComparer = (void *)0x7;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d4,*ppUStack_260);
          if (!bVar8) break;
          SStack_c4.equalityComparer = (void *)0x8;
          pPVar11 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d4,pSStack_268->klass);
          if (pPVar11 != (Player *)0x0) {
            SStack_c4.equalityComparer = (void *)0x6;
            Player::EnableTeleportEffect(pPVar11,false,(void *)0x0);
          }
        }
        auStack_140._12_8_ = CONCAT44(uStack_d0,uStack_d4);
        auVar4._8_4_ = uStack_cc;
        auVar4._0_8_ = auStack_140._12_8_;
        auVar4._12_4_ = uStack_c8;
        unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
        uStack_12c = auVar4._8_8_;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar12 == 0) goto LAB_00158dde;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        __this_04 = (System_Collections_Hashtable *)0x0;
        *(float *)((int)SStack_c4.hashKeys + 0x2c) = -1.0;
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0xffffffff;
    pSVar17 = (System_Collections_Hashtable *)0x4;
    SStack_c4.comparerRef = __this_04;
    do {
      __this_04 = pSVar17;
      pRVar22 = *(void **)((int)SStack_c4.hashKeys + 0x3c);
      if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158dc8;
      unaff_r6 = (System_Collections_Hashtable *)&__this_04[-1].equalityComparer;
      if (pRVar22->playerTransform <= unaff_r6) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89b48();
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89944();
      }
      if ((&pRVar22->klass)[(int)__this_04] != (void *)0x0) {
        pRVar22 = *(void **)((int)SStack_c4.hashKeys + 0x3c);
        if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158dc8;
        if (pRVar22->playerTransform <= unaff_r6) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e89b48();
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e89944();
        }
        if ((&pRVar22->klass)[(int)__this_04] == (ObjectPool *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        ObjectPool::AutoDestruct((&pRVar22->klass)[(int)__this_04],(void *)0x0);
      }
      pSVar17 = (System_Collections_Hashtable *)((int)&__this_04->klass + 1);
    } while ((int)((int)&__this_04[-1].equalityComparer + 1) < 8);
    if (*(ObjectPool **)((int)SStack_c4.hashKeys + 0x40) == (ObjectPool *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    ObjectPool::AutoDestruct(*(ObjectPool **)((int)SStack_c4.hashKeys + 0x40),(void *)0x0);
    pRVar22 = (RemotePlayer *)PTR_DAT_0127cb14;
    iVar12 = *(int *)PTR_DAT_0127cb14;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    pGVar14 = (GameMode *)0x0;
    if (pGVar13 != (GameApp *)0x0) {
      pGVar14 = pGVar13->gameMode;
    }
    if (pGVar13 == (GameApp *)0x0 || pGVar14 == (GameMode *)0x0) goto LAB_00158dc8;
    pRVar21 = pRVar22;
    if ((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
       (pGVar14-><ModePlay>k__BackingField - 5U < 2)) {
      if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158da6;
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) !=
          (UnityEngine_GameObject *)0x0) {
        __this_04 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        unaff_r10 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                               (void *)0x0);
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        unaff_r8 = (UnityEngine_Transform *)0x0;
        pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_140,pUVar15);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          UVar2 = UnityEngine.Vector3::get_up(auStack_14c,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = pSStack_144;
          pSStack_27c = (System_Collections_Hashtable *)0x40266666;
          pSStack_278 = (System_Collections_Hashtable *)0x0;
          UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_158,UVar2,d,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = (System_Collections_Hashtable *)auStack_140._8_4_;
          pSStack_27c = pSStack_158;
          pSStack_278 = pSStack_154;
          pRStack_274 = pRStack_150;
          uStack_270 = 0;
          b.y = (undefined4)extraout_d2;
          b.x = (float)extraout_s3;
          b.z = (float)((ulonglong)extraout_d2 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition
                            (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
          if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dde;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = (System_Collections_Hashtable *)0x0;
          UnityEngine.Transform::set_localPosition
                    ((UnityEngine_Transform *)unaff_r10,UVar2,
                     UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          __this_04 = (System_Collections_Hashtable *)
                      UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          pRVar22 = pRStack_150;
          if (bVar8) {
            if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) !=
                (UnityEngine_GameObject *)0x0) {
              pRVar21 = (RemotePlayer *)0xffffffff;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively
                        (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),true,
                         (void *)0x0);
              if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) ==
                  (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              unaff_r10 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                                     (void *)0x0);
              pRVar22 = pRVar21;
              if (__this_04 != (System_Collections_Hashtable *)0x0) {
                unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                unaff_r8 = (UnityEngine_Transform *)0x0;
                pUVar15 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_04,(void *)0x0);
                if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_170,pUVar15);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UVar2 = UnityEngine.Vector3::get_up(&pSStack_17c,(void *)0x0);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pSStack_280 = (System_Collections_Hashtable *)
                              UStack_170.m_UnityRuntimeReferenceData.instanceID;
                pSStack_27c = pSStack_17c;
                pSStack_278 = pSStack_178;
                pRStack_274 = pRStack_174;
                uStack_270 = 0;
                b_00.y = (undefined4)extraout_d2_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
                UVar2 = UnityEngine.Vector3::op_Addition
                                  (&UStack_194.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_00,
                                   (void *)0x0);
                pRVar22 = pRStack_174;
                __this_04 = pSStack_178;
                if (unaff_r10 != (RemotePlayer *)0x0) {
                  SStack_c4.equalityComparer = (void *)0xffffffff;
                  pSStack_280 = (System_Collections_Hashtable *)0x0;
                  UnityEngine.Transform::LookAt
                            ((UnityEngine_Transform *)unaff_r10,UVar2,
                             UStack_194.m_UnityRuntimeReferenceData.cachedPtr);
                  goto LAB_00158da6;
                }
              }
            }
          }
          else if ((LocalPlayer *)(SStack_c4.hashKeys)->host != (LocalPlayer *)0x0) {
            pRVar22 = (RemotePlayer *)0xffffffff;
            __this_04 = *(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x98);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSVar17 = (System_Collections_Hashtable *)
                      Player::GetUserID((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
            if (__this_04 == pSVar17) {
              pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
LAB_00158d98:
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(pUVar18,false,(void *)0x0);
LAB_00158da6:
                __Unwind_SjLj_Unregister(&SStack_c4.serializationInfo);
                return;
              }
            }
            else {
              SStack_c4.equalityComparer = (void *)0xffffffff;
              pRVar22 = GetRemotePlayerByUserID
                                  ((GameWorld *)SStack_c4.hashKeys,
                                   *(int *)((int)SStack_c4.hashKeys + 0x98),method_02);
              pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
                if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158d98;
                unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(pUVar18,true,(void *)0x0);
                if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) ==
                    (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pUVar15 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                                     (void *)0x0);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pUVar19 = Player::GetTransform((Player *)pRVar22,(void *)0x0);
                __this_04 = (System_Collections_Hashtable *)0x0;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  SStack_c4.equalityComparer = (void *)0xffffffff;
                  UnityEngine.Transform::LookAt(pUVar15,pUVar19,(void *)0x0);
                  goto LAB_00158da6;
                }
              }
            }
          }
        }
      }
      goto LAB_00158dc8;
    }
    iVar12 = *(int *)pRVar22;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd2;
    if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
    if (pGVar13->gameMode-><ModePlay>k__BackingField != 8) {
      iVar12 = *(int *)pRVar22;
      uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        uVar28 = func_0x00e97f1c();
      }
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pGVar13 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
      if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
      pRVar22 = pRVar21;
      if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
      if (pGVar13->gameMode-><ModePlay>k__BackingField != 9) goto LAB_00158da6;
      if (*(void **)((int)SStack_c4.hashKeys + 0x54) == (void *)0x0) goto LAB_00158dc8;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_1f8,*(void **)((int)SStack_c4.hashKeys + 0x54));
      pvStack_f4 = pvStack_1f8;
      uStack_f0 = uStack_1f4;
      uStack_ec = uStack_1f0;
      uStack_e8 = uStack_1ec;
      ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127d130;
      pSStack_268 = (System_Collections_Hashtable *)PTR_DAT_0127d17c;
      while( true ) {
        SStack_c4.equalityComparer = (void *)0xb;
        bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_f4,*ppUStack_260);
        if (!bVar8) break;
        SStack_c4.equalityComparer = (void *)0xc;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_f4,pSStack_268->klass);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          SStack_c4.equalityComparer = (void *)0x9;
          pUVar16 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        SStack_c4.equalityComparer = (void *)0xa;
        CMIGift::Loop((CMIGift *)pUVar16,(float)SStack_c4.hashValues,SStack_c4.hashValues);
      }
      pRVar21 = (RemotePlayer *)0x511;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      UStack_214.m_UnityRuntimeReferenceData.cachedPtr = pvStack_f4;
      uStack_204 = uStack_f0;
      uStack_200 = uStack_ec;
      uStack_1fc = uStack_e8;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar12 == 0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
      pRVar22 = pRVar21;
      if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      CMIGift::Loop(*(CMIGift **)((int)SStack_c4.hashKeys + 0x58),(float)SStack_c4.hashValues,
                    SStack_c4.hashValues);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      bVar8 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)((int)SStack_c4.hashKeys + 0xac),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar8) goto LAB_00158da6;
      pRVar22 = pRVar21;
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac) ==
          (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      unaff_r10 = (RemotePlayer *)
                  UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac),
                             (void *)0x0);
      if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      unaff_r8 = (UnityEngine_Transform *)0x0;
      pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_214,pUVar15);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UVar2 = UnityEngine.Vector3::get_up(auStack_220,(void *)0x0);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = pSStack_218;
      pSStack_27c = (System_Collections_Hashtable *)0x40266666;
      pSStack_278 = (System_Collections_Hashtable *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_22c,UVar2,d_01,(void *)0x0);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = (System_Collections_Hashtable *)
                    UStack_214.m_UnityRuntimeReferenceData.instanceID;
      pSStack_27c = pSStack_22c;
      pSStack_278 = pSStack_228;
      pRStack_274 = pRStack_224;
      uStack_270 = 0;
      b_03.y = (undefined4)extraout_d2_03;
      b_03.x = (float)extraout_s3_06;
      b_03.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Addition(auStack_244 + 0xc,UVar2,b_03,(void *)0x0);
      pRVar21 = pRStack_224;
      unaff_r6 = pSStack_228;
      if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = (System_Collections_Hashtable *)0x0;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)unaff_r10,UVar2,(void *)auStack_244._12_4_);
      pRVar22 = pRStack_224;
      if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      bVar8 = CMIGift::GetActive(*(CMIGift **)((int)SStack_c4.hashKeys + 0x58),(void *)0x0);
      pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac);
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        if (!bVar8) goto LAB_00158d2e;
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
        if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac) !=
            (UnityEngine_GameObject *)0x0) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          pRVar22 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac),
                               (void *)0x0);
          if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) != (CMIGift *)0x0) {
            unaff_r10 = (RemotePlayer *)0xffffffff;
            SStack_c4.equalityComparer = (void *)0xffffffff;
            CMIGift::GetPosition
                      ((CMIGift *)auStack_244,*(CMIGift **)((int)SStack_c4.hashKeys + 0x58));
            SStack_c4.equalityComparer = (void *)0xffffffff;
            UVar2 = UnityEngine.Vector3::get_up(&pSStack_250,(void *)0x0);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = (System_Collections_Hashtable *)auStack_244._8_4_;
            pSStack_27c = pSStack_250;
            pSStack_278 = pSStack_24c;
            pRStack_274 = pRStack_248;
            uStack_270 = 0;
            b_04.y = (undefined4)extraout_d2_04;
            b_04.x = (float)extraout_s3_07;
            b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_25c,UVar2,b_04,(void *)0x0);
            if (pRVar22 != (RemotePlayer *)0x0) {
              SStack_c4.equalityComparer = (void *)0xffffffff;
              pSStack_280 = (System_Collections_Hashtable *)0x0;
              UnityEngine.Transform::LookAt((UnityEngine_Transform *)pRVar22,UVar2,apvStack_25c[0]);
              goto LAB_00158da6;
            }
            goto LAB_00158e02;
          }
          goto LAB_00158dc8;
        }
      }
      goto LAB_00158dd8;
    }
    if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158da6;
    if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) ==
        (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),(void *)0x0)
    ;
    if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.Transform::get_position(&UStack_194,pUVar15);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UVar2 = UnityEngine.Vector3::get_up(auStack_1a0,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = pSStack_198;
    pSStack_27c = (System_Collections_Hashtable *)0x40266666;
    pSStack_278 = (System_Collections_Hashtable *)0x0;
    UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_1ac,UVar2,d_00,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)UStack_194.m_UnityRuntimeReferenceData.instanceID;
    pSStack_27c = pSStack_1ac;
    pSStack_278 = pSStack_1a8;
    pRStack_274 = pRStack_1a4;
    uStack_270 = 0;
    b_01.y = (undefined4)extraout_d2_01;
    b_01.x = (float)extraout_s3_01;
    b_01.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_01,(void *)0x0);
    pRVar21 = pRStack_1a4;
    unaff_r6 = pSStack_1a8;
    if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)0x0;
    UnityEngine.Transform::set_localPosition
              ((UnityEngine_Transform *)unaff_r10,UVar2,
               UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r10 = GetRemotePlayerByUserID
                          ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x9c),
                           method_01);
    pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8);
    pRVar22 = pRStack_1a4;
    if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
    if (unaff_r10 == (RemotePlayer *)0x0) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.GameObject::SetActive(pUVar18,false,(void *)0x0);
      pvVar20 = extraout_r2_01;
LAB_00158cb4:
      unaff_r8 = (UnityEngine_Transform *)0x0;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pRVar21 = (RemotePlayer *)
                GetPlayerByUserID((GameWorld *)SStack_c4.hashKeys,
                                  *(int *)((int)SStack_c4.hashKeys + 0x9c),pvVar20);
      pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0);
      if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd2;
      if (pRVar21 == (RemotePlayer *)0x0) {
LAB_00158d2e:
        SStack_c4.equalityComparer = (void *)0xffffffff;
        UnityEngine.GameObject::SetActive(pUVar18,false,(void *)0x0);
        goto LAB_00158da6;
      }
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0) !=
          (UnityEngine_GameObject *)0x0) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        __this_04 = (System_Collections_Hashtable *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0),
                               (void *)0x0);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = Player::GetTransform((Player *)pRVar21,(void *)0x0);
        pRVar22 = pRVar21;
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          pRVar21 = (RemotePlayer *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r6 = (System_Collections_Hashtable *)0x0;
          UVar2 = UnityEngine.Transform::get_position(&UStack_1e8,pUVar15);
          if (__this_04 != (System_Collections_Hashtable *)0x0) {
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = (System_Collections_Hashtable *)0x0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)__this_04,UVar2,UStack_1e8.klass);
            goto LAB_00158da6;
          }
          goto LAB_00158dd8;
        }
        goto LAB_00158dc8;
      }
      goto LAB_00158dde;
    }
    unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
    if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) ==
        (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pUVar15 = UnityEngine.GameObject::get_transform
                        (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pUVar19 = Player::GetTransform((Player *)unaff_r10,(void *)0x0);
    pRVar22 = pRStack_1a4;
    if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
    unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.Transform::get_position(&UStack_1c4,pUVar19);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UVar2 = UnityEngine.Vector3::get_up(&pSStack_1d0,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)UStack_1c4.m_UnityRuntimeReferenceData.instanceID;
    pSStack_27c = pSStack_1d0;
    pSStack_278 = pSStack_1cc;
    pRStack_274 = pRStack_1c8;
    uStack_270 = 0;
    b_02.y = (undefined4)extraout_d2_02;
    b_02.x = (float)extraout_s3_02;
    b_02.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)0x0;
    UnityEngine.Transform::LookAt(pUVar15,UVar2,UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr);
    pRVar21 = *(RemotePlayer **)((int)SStack_c4.hashKeys + 100);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pRVar22 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
    puVar6 = PTR_DAT_0127ccd8;
    pvVar20 = extraout_r2;
    if (pRVar21 == pRVar22) goto LAB_00158cb4;
    iVar12 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97f1c();
      iVar12 = *(int *)puVar6;
    }
    unaff_r8 = (UnityEngine_Transform *)0xffffffff;
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar23 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
    if (iVar12 != 0) {
      uVar9 = extraout_s1_01;
      uVar25 = extraout_s3_03;
      fVar24 = extraout_s6;
      a = extraout_s7;
      uVar27 = extraout_s5;
      if (*(uint *)(iVar12 + 0xc) <= uVar23) {
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89b48();
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89944();
        uVar9 = extraout_s1_02;
        uVar25 = extraout_s3_04;
        fVar24 = extraout_s6_00;
        a = extraout_s7_00;
        uVar27 = extraout_s5_00;
      }
      iVar12 = iVar12 + uVar23 * 0x10;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      unaff_r6 = (System_Collections_Hashtable *)0x0;
      uStack_e4 = *(undefined8 *)(iVar12 + 0x10);
      pSStack_dc = *(System_Collections_Hashtable **)(iVar12 + 0x18);
      pSStack_280 = *(System_Collections_Hashtable **)(iVar12 + 0x1c);
      uVar29 = FloatVectorMult(CONCAT44(uVar9,*(undefined4 *)(iVar12 + 0x10)),0x3f0000003f000000,2,
                               0x20);
      uVar3 = FloatVectorMult(CONCAT44(uVar25,*(undefined4 *)(iVar12 + 0x14)),0x3f0000003f000000,2,
                              0x20);
      uVar26 = FloatVectorMult(CONCAT44(uVar27,pSStack_dc),0x3f0000003f000000,2,0x20);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_27c = (System_Collections_Hashtable *)0x0;
      __this_00.b = (float)(int)uVar3;
      __this_00.r = (float)(int)uVar29;
      __this_00.g = (float)(int)((ulonglong)uVar29 >> 0x20);
      __this_00.a = (float)((ulonglong)uVar3 >> 0x20);
      pSStack_d8 = pSStack_280;
      UnityEngine.Color::_ctor
                (__this_00,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),fVar24,a,&uStack_e4);
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) !=
          (UnityEngine_GameObject *)0x0) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),
                             (void *)0x0);
        pRVar22 = pRVar21;
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
        __this_04 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = UnityEngine.Transform::GetChild(pUVar15,0,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          __this_01 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar15,(void *)0x0);
          if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00158dc8;
          __this_04 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          __this_02 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0);
          pSVar17 = pSStack_d8;
          if (__this_02 != (UnityEngine_Material *)0x0) {
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = pSStack_dc;
            pSStack_27c = pSStack_d8;
            pSStack_278 = (System_Collections_Hashtable *)0x0;
            color.g = (float)extraout_s1_03;
            color.r = (float)extraout_s0;
            color.b = (float)extraout_s2;
            color.a = extraout_s3_05;
            UnityEngine.Material::SetColor
                      (__this_02,*(System_String **)PTR_DAT_0127c8a4,color,(void *)uStack_e4);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            iVar12 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
            *(int *)((int)SStack_c4.hashKeys + 100) = iVar12;
            pvVar20 = extraout_r2_00;
            unaff_r6 = pSVar17;
            goto LAB_00158cb4;
          }
        }
      }
      goto LAB_00158dd2;
    }
  }
  else {
    if (__this_03 != (LocalPlayer *)0x0) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97d5c(&SStack_c4.hashes,7);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      (**(code **)SStack_c4.threshold)(SStack_c4.hashes,SStack_c4.hashValues);
    }
    iVar12 = *(int *)PTR_DAT_0127cb14;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    pRVar21 = (RemotePlayer *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
    pRVar22 = pRVar21;
    if (pGVar13->gameMode != (GameMode *)0x0) {
      if (pGVar13->gameMode-><TypeOfNetwork>k__BackingField != 0) {
        if (*(void **)((int)SStack_c4.hashKeys + 0xc) == (void *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&pvStack_104,*(void **)((int)SStack_c4.hashKeys + 0xc));
        SStack_c4.klass = pvStack_104;
        SStack_c4.monitor = pvStack_100;
        SStack_c4.inUse = iStack_fc;
        SStack_c4.modificationCount = iStack_f8;
        puStack_264 = (undefined4 *)PTR_DAT_0127cacc;
        ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127cae0;
        while( true ) {
          SStack_c4.equalityComparer = (void *)0x4;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&SStack_c4,(void *)*puStack_264);
          if (!bVar8) break;
          SStack_c4.equalityComparer = (void *)0x5;
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&SStack_c4,*ppUStack_260);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            SStack_c4.equalityComparer = (void *)0x1;
            func_0x00e899f0();
          }
          SStack_c4.equalityComparer = (void *)0x2;
          func_0x00e97d5c(&SStack_c4.loadFactor,7);
          unaff_r6 = (System_Collections_Hashtable *)0x3;
          SStack_c4.equalityComparer = (void *)0x3;
          (**(code **)SStack_c4.table)(SStack_c4.loadFactor,SStack_c4.hashValues);
        }
        unaff_r8 = (UnityEngine_Transform *)0xd8;
        uStack_114 = CONCAT44(SStack_c4.monitor,SStack_c4.klass);
        auVar5._8_4_ = SStack_c4.inUse;
        auVar5._0_8_ = uStack_114;
        auVar5._12_4_ = SStack_c4.modificationCount;
        pRVar21 = (RemotePlayer *)0xffffffff;
        uStack_10c = auVar5._8_8_;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar12 == 0) goto LAB_00158dd8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
      }
      unaff_r8 = (UnityEngine_Transform *)0x0;
      __this_04 = (System_Collections_Hashtable *)0x0;
      puStack_264 = (undefined4 *)0x0;
      pRVar22 = (RemotePlayer *)0xffffffff;
      if (*(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10) !=
          (System_Collections_Hashtable *)0x0) {
        unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d5c(&SStack_c4.hashes,0x17);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        uVar9 = (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        __this_04 = *(System_Collections_Hashtable **)PTR_DAT_0127c370;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e87108(__this_04);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pRVar21 = (RemotePlayer *)func_0x00e860a0(__this_04,uVar9);
        if (*(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10) ==
            (System_Collections_Hashtable *)0x0) goto LAB_00158dde;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d5c(&SStack_c4.hashes,0x1c);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        pRVar22 = pRVar21;
        if (iVar12 != 0) {
          pSStack_268 = (System_Collections_Hashtable *)0x0;
          __this_04 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e97d9c(&SStack_c4.hashes,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r6 = *(System_Collections_Hashtable **)SStack_c4.threshold;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          (*(code *)unaff_r6)(SStack_c4.hashes,pRVar21,0);
          puVar6 = PTR_DAT_0127cac4;
          if (pRVar21 != (RemotePlayer *)0x0) {
            ppUStack_260 = &pRVar21->cc;
            unaff_r8 = (UnityEngine_Transform *)0x0;
            while( true ) {
              unaff_r10 = (RemotePlayer *)puVar6;
              if ((int)pRVar21->playerTransform <= (int)unaff_r8) break;
              unaff_r6 = *(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10);
              if (pRVar21->playerTransform <= unaff_r8) {
                SStack_c4.equalityComparer = (void *)0xffffffff;
                func_0x00e89b48();
                SStack_c4.equalityComparer = (void *)0xffffffff;
                func_0x00e89944();
              }
              pRVar22 = pRVar21;
              if (unaff_r6 == (System_Collections_Hashtable *)0x0) goto LAB_00158dc8;
              pRVar22 = (RemotePlayer *)ppUStack_260[(int)unaff_r8];
              SStack_c4.equalityComparer = (void *)0xffffffff;
              func_0x00e97d5c(&SStack_c4.hashes,0x1e,unaff_r6);
              SStack_c4.equalityComparer = (void *)0xffffffff;
              piVar10 = (int *)(**(code **)SStack_c4.threshold)(SStack_c4.hashes,pRVar22);
              if (piVar10 == (int *)0x0) goto LAB_00158dc8;
              pSVar17 = (System_Collections_Hashtable *)(uint)*(byte *)(*(int *)puVar6 + 0xa8);
              unaff_r6 = (System_Collections_Hashtable *)(uint)*(byte *)(*piVar10 + 0xa8);
              if (((unaff_r6 < pSVar17) ||
                  (*(int *)(*(int *)(*piVar10 + 0x58) + (int)pSVar17 * 4 + -4) != *(int *)puVar6))
                 || (piVar10 == (int *)0x0)) goto LAB_00158dc8;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              func_0x00e97d5c(&SStack_c4.hashes,0x24);
              SStack_c4.equalityComparer = (void *)0xffffffff;
              (**(code **)SStack_c4.threshold)(SStack_c4.hashes,SStack_c4.hashValues);
              unaff_r8 = (UnityEngine_Transform *)((int)&unaff_r8->klass + 1);
            }
            __this_04 = pSStack_268;
            goto LAB_00158296;
          }
          goto LAB_00158dd2;
        }
      }
    }
LAB_00158dc8:
    SStack_c4.equalityComparer = (void *)0xffffffff;
    func_0x00e899f0();
    pRVar21 = pRVar22;
LAB_00158dd2:
    SStack_c4.equalityComparer = __this_04;
    func_0x00e899f0();
LAB_00158dd8:
    SStack_c4.equalityComparer = pRVar21;
    func_0x00e899f0();
LAB_00158dde:
    SStack_c4.equalityComparer = unaff_r6;
    func_0x00e899f0();
    SStack_c4.equalityComparer = (void *)0xffffffff;
    __Unwind_SjLj_Resume();
    SStack_c4.equalityComparer = (void *)0xffffffff;
    func_0x0014db34(puStack_264);
  }
  SStack_c4.equalityComparer = unaff_r8;
  func_0x00e899f0();
LAB_00158e02:
  SStack_c4.equalityComparer = unaff_r10;
  uVar29 = func_0x00e899f0();
  uStack_284 = 0x158e0b;
  iVar12 = *(int *)((int)uVar29 + 8);
  uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),iVar12);
  puStack_288 = puVar1;
  if (iVar12 == 0) {
    uVar29 = func_0x00e899f0();
  }
  pvStack_348 = (void *)((ulonglong)uVar29 >> 0x20);
  ppuStack_2f4 = &puStack_288;
  puStack_2ec = auStack_350;
  uVar23 = (uint)bRam0141d824;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  puStack_2f8 = &UNK_0125a2e8;
  puStack_2f0 = &UNK_00158f93;
  fVar24 = (float)__Unwind_SjLj_Register(auStack_314);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141d824 = 1;
    fVar24 = extraout_s0_00;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  pPVar11 = *(Player **)((int)uVar29 + 8);
  if (pPVar11 != (Player *)0x0) {
    uStack_310 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar11,fVar24,pvStack_348);
  }
  pvVar20 = *(void **)((int)uVar29 + 0xc);
  if (pvVar20 == (void *)0x0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_32c,pvVar20);
    puStack_340 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_344 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_310 = 2;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_32c,(void *)*puStack_340);
      if (!bVar8) break;
      uStack_310 = 3;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_32c,(void *)*puStack_344);
      if (pPVar11 != (Player *)0x0) {
        uStack_310 = 1;
        Player::AdjustAnimationInLateUpdate(pPVar11,deltaTime_00,pvStack_348);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uVar23 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      __Unwind_SjLj_Unregister(auStack_314);
      return;
    }
  }
  uStack_310 = uVar23;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_310 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void GameWorld__LateLoop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x154e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::LateLoop(GameWorld *__this,float deltaTime,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Player *__this_00;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r8;
  float deltaTime_00;
  float extraout_s0;
  float deltaTime_01;
  undefined1 auStack_d0 [8];
  void *pvStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar4 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2e8;
  puStack_70 = &UNK_00158f93;
  pvStack_c8 = method;
  deltaTime_00 = (float)__Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d824 = 1;
    deltaTime_00 = extraout_s0;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->player != (LocalPlayer *)0x0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate((Player *)__this->player,deltaTime_00,pvStack_c8);
  }
  if (__this->remotePlayerList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->remotePlayerList);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar1) break;
      uStack_90 = 3;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 != (Player *)0x0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(__this_00,deltaTime_01,pvStack_c8);
      }
    }
    unaff_r8 = 0;
    uVar4 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar4;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// int32_t GameWorld__get_BaseDifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_BaseDifficultyLevel(GameWorld *__this,void *method)

{
  return __this-><BaseDifficultyLevel>k__BackingField;
}



// void GameWorld__set_BaseDifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_BaseDifficultyLevel(GameWorld *__this,int value,void *method)

{
  __this-><BaseDifficultyLevel>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_DifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_DifficultyLevel(GameWorld *__this,void *method)

{
  return __this-><DifficultyLevel>k__BackingField;
}



// void GameWorld__set_DifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_DifficultyLevel(GameWorld *__this,int value,void *method)

{
  __this-><DifficultyLevel>k__BackingField = value;
  return;
}



// TeamSkill_o* GameWorld__get_TeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TeamSkill * GameWorld::get_TeamSkills(GameWorld *__this,void *method)

{
  return __this-><TeamSkills>k__BackingField;
}



// void GameWorld__set_TeamSkills (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x157e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TeamSkills(GameWorld *__this,TeamSkill *value,void *method)

{
  __this-><TeamSkills>k__BackingField = value;
  return;
}



// TeamSkill_o* GameWorld__get_OtherTeamSkill (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TeamSkill * GameWorld::get_OtherTeamSkill(GameWorld *__this,void *method)

{
  return __this-><OtherTeamSkill>k__BackingField;
}



// void GameWorld__set_OtherTeamSkill (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x157e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_OtherTeamSkill(GameWorld *__this,TeamSkill *value,void *method)

{
  __this-><OtherTeamSkill>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_TotalEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_TotalEnemyCount(GameWorld *__this,void *method)

{
  return __this-><TotalEnemyCount>k__BackingField;
}



// void GameWorld__set_TotalEnemyCount (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TotalEnemyCount(GameWorld *__this,int value,void *method)

{
  __this-><TotalEnemyCount>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_TotalWaves (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_TotalWaves(GameWorld *__this,void *method)

{
  return __this-><TotalWaves>k__BackingField;
}



// void GameWorld__set_TotalWaves (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TotalWaves(GameWorld *__this,int value,void *method)

{
  __this-><TotalWaves>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_State (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_State(GameWorld *__this,void *method)

{
  return __this-><State>k__BackingField;
}



// void GameWorld__set_State (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_State(GameWorld *__this,int value,void *method)

{
  __this-><State>k__BackingField = value;
  return;
}



// bool GameWorld__get_InBossBattle (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::get_InBossBattle(GameWorld *__this,void *method)

{
  return __this-><InBossBattle>k__BackingField;
}



// void GameWorld__set_InBossBattle (GameWorld_o* __this, bool value, const MethodInfo* method);
// RVA 0x157e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_InBossBattle(GameWorld *__this,bool value,void *method)

{
  __this-><InBossBattle>k__BackingField = value;
  return;
}



// MithrilDropInfo_o* GameWorld__get_MithrilDrops (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MithrilDropInfo * GameWorld::get_MithrilDrops(GameWorld *__this,void *method)

{
  return __this-><MithrilDrops>k__BackingField;
}



// void GameWorld__set_MithrilDrops (GameWorld_o* __this, MithrilDropInfo_o* value, const MethodInfo* method);
// RVA 0x157e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_MithrilDrops(GameWorld *__this,MithrilDropInfo *value,void *method)

{
  __this-><MithrilDrops>k__BackingField = value;
  return;
}



// VSBattleInformation_o* GameWorld__get_BattleInfo (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSBattleInformation * GameWorld::get_BattleInfo(GameWorld *__this,void *method)

{
  return __this-><BattleInfo>k__BackingField;
}



// void GameWorld__set_BattleInfo (GameWorld_o* __this, VSBattleInformation_o* value, const MethodInfo* method);
// RVA 0x157e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_BattleInfo(GameWorld *__this,VSBattleInformation *value,void *method)

{
  __this-><BattleInfo>k__BackingField = value;
  return;
}



// PVPRewardInfo_o* GameWorld__get_PVPReward (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PVPRewardInfo * GameWorld::get_PVPReward(GameWorld *__this,void *method)

{
  return __this-><PVPReward>k__BackingField;
}



// void GameWorld__set_PVPReward (GameWorld_o* __this, PVPRewardInfo_o* value, const MethodInfo* method);
// RVA 0x157e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_PVPReward(GameWorld *__this,PVPRewardInfo *value,void *method)

{
  __this-><PVPReward>k__BackingField = value;
  return;
}



// VSClock_o* GameWorld__get_FlagClock (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSClock * GameWorld::get_FlagClock(GameWorld *__this,void *method)

{
  return __this->flagClock;
}



// VSClock_o* GameWorld__get_VIPClock (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSClock * GameWorld::get_VIPClock(GameWorld *__this,void *method)

{
  return __this->vipClock;
}



// bool GameWorld__get_Exit (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::get_Exit(GameWorld *__this,void *method)

{
  return __this-><Exit>k__BackingField;
}



// void GameWorld__set_Exit (GameWorld_o* __this, bool value, const MethodInfo* method);
// RVA 0x157e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_Exit(GameWorld *__this,bool value,void *method)

{
  __this-><Exit>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_FlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_FlagInPlayerID(GameWorld *__this,void *method)

{
  return __this-><FlagInPlayerID>k__BackingField;
}



// void GameWorld__set_FlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157ea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_FlagInPlayerID(GameWorld *__this,int value,void *method)

{
  __this-><FlagInPlayerID>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_VIPInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_VIPInPlayerID(GameWorld *__this,void *method)

{
  return __this-><VIPInPlayerID>k__BackingField;
}



// void GameWorld__set_VIPInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157eb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_VIPInPlayerID(GameWorld *__this,int value,void *method)

{
  __this-><VIPInPlayerID>k__BackingField = value;
  return;
}



// int32_t GameWorld__get_LastFlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_LastFlagInPlayerID(GameWorld *__this,void *method)

{
  return __this-><LastFlagInPlayerID>k__BackingField;
}



// void GameWorld__set_LastFlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157ec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_LastFlagInPlayerID(GameWorld *__this,int value,void *method)

{
  __this-><LastFlagInPlayerID>k__BackingField = value;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_FlagDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_FlagDirObj(GameWorld *__this,void *method)

{
  return __this-><FlagDirObj>k__BackingField;
}



// void GameWorld__set_FlagDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157ed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_FlagDirObj(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
  __this-><FlagDirObj>k__BackingField = value;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_VIPDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_VIPDirObj(GameWorld *__this,void *method)

{
  return __this-><VIPDirObj>k__BackingField;
}



// void GameWorld__set_VIPDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157ee8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_VIPDirObj(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
  __this-><VIPDirObj>k__BackingField = value;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_CMIDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_CMIDirObj(GameWorld *__this,void *method)

{
  return __this-><CMIDirObj>k__BackingField;
}



// void GameWorld__set_CMIDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_CMIDirObj(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
  __this-><CMIDirObj>k__BackingField = value;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_VIPEffect (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_VIPEffect(GameWorld *__this,void *method)

{
  return __this-><VIPEffect>k__BackingField;
}



// void GameWorld__set_VIPEffect (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_VIPEffect(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
  __this-><VIPEffect>k__BackingField = value;
  return;
}



// Enemy_o* GameWorld__GetBoss (GameWorld_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x157f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetBoss(GameWorld *__this,int index,void *method)

{
  void *pvVar1;
  
  pvVar1 = __this->bossArray;
  if ((pvVar1 == (void *)0x0) || ((int)*(uint *)((int)pvVar1 + 0xc) <= index)) {
    return (Enemy *)0x0;
  }
  if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(Enemy **)((int)pvVar1 + index * 4 + 0x10);
}



// System_Collections_Generic_List_WayPoint__o* GameWorld__GetWayPointList (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetWayPointList(GameWorld *__this,void *method)

{
  return __this->wayPointList;
}



// System_Collections_Generic_List_CMIGift__o* GameWorld__GetCMIGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetCMIGifts(GameWorld *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  System_String *pSVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  CMIGift *pCVar10;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined4 *puStack_e0;
  void *pvStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_GUILayoutEntry *pUStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  uVar9 = (uint)bRam0141d7d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3a4;
  puStack_70 = &UNK_0015c125;
  pGStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar6;
    bRam0141d7d0 = 1;
  }
  puStack_b8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_90 = 0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df00);
  if (pGStack_9c->cmiGifts == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,pGStack_9c->cmiGifts);
    puStack_d8 = (undefined4 *)PTR_DAT_0127d130;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_d8);
      if (!bVar3) break;
      uStack_90 = 5;
      pUStack_d0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_bc,(void *)*puStack_d4);
      if (pvStack_98 == (void *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_ac,0x16,pvStack_98);
      uStack_90 = 3;
      (*(code *)*puStack_a8)(uStack_ac,pUStack_d0);
    }
    unaff_r8 = 0;
    uVar9 = 1;
    unaff_r6 = 0xffffffff;
    uStack_cc = uStack_bc;
    puStack_c8 = puStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      pvVar4 = pvStack_98;
      if (pvStack_98 != (void *)0x0) {
        pCVar10 = pGStack_9c->cmiSpecialGift;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x16,pvStack_98);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,pCVar10);
        __Unwind_SjLj_Unregister(auStack_94);
        return pvVar4;
      }
      goto LAB_0015ba88;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
LAB_0015ba88:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  puVar8 = (undefined4 *)__Unwind_SjLj_Resume();
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)*puVar8);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (uVar9 != 0) {
    func_0x00e97d5c(&uStack_cc,10,uVar9);
    iVar7 = (*(code *)*puStack_c8)(uStack_cc);
    puVar2 = PTR_DAT_0127e0b4;
    puVar1 = PTR_DAT_0127c380;
    if (iVar7 == 1) {
      pUStack_d0 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127e0b8;
      puStack_d4 = (undefined4 *)PTR_DAT_0127e0bc;
      puStack_d8 = (undefined4 *)PTR_DAT_0127e0c0;
      puStack_e0 = (undefined4 *)PTR_DAT_0127e0c4;
      while( true ) {
        func_0x00e97d5c(&uStack_cc,0x24,uVar9);
        iVar7 = (*(code *)*puStack_c8)(uStack_cc);
        if (iVar7 != 1) break;
        func_0x00e97d5c(&uStack_cc,0x10,uVar9);
        pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
        if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
          if (!bVar3) goto LAB_0015bb54;
LAB_0015bb30:
          func_0x00e97d5c(&uStack_cc,0x18,uVar9);
          pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
          iVar7 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
          if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
          *(int *)((int)pvVar4 + 8) = iVar7;
        }
        else {
          if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
          if (bVar3) goto LAB_0015bb30;
LAB_0015bb54:
          func_0x00e97d5c(&uStack_cc,0x10,uVar9);
          pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality((void *)0x0,pSVar5,pUStack_d0->klass,(void *)0x0);
          if (bVar3) {
            func_0x00e97d5c(&uStack_cc,0x18,uVar9);
            pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
            iVar7 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
            if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
            *(int *)((int)pvVar4 + 0xc) = iVar7;
          }
          else {
            func_0x00e97d5c(&uStack_cc,0x10,uVar9);
            pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar5,(System_String *)*puStack_d4,(void *)0x0);
            if (bVar3) {
              func_0x00e97d5c(&uStack_cc,0x18,uVar9);
              pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
              iVar7 = System.Int32::Parse((void *)0x0,pSVar5,(void *)0x0);
              if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
              *(int *)((int)pvVar4 + 0x10) = iVar7;
            }
            else {
              func_0x00e97d5c(&uStack_cc,0x10,uVar9);
              pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar5,(System_String *)*puStack_d8,(void *)0x0);
              if (bVar3) {
                func_0x00e97d5c(&uStack_cc,0x18,uVar9);
                pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
                System.Single::Parse((void *)0x0,pSVar5,(void *)0x0);
                if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
                *(undefined4 *)((int)pvVar4 + 0x14) = extraout_r0;
              }
              else {
                func_0x00e97d5c(&uStack_cc,0x10,uVar9);
                pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar5,(System_String *)*puStack_e0,(void *)0x0);
                if (bVar3) {
                  func_0x00e97d5c(&uStack_cc,0x18,uVar9);
                  pSVar5 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
                  System.Single::Parse((void *)0x0,pSVar5,(void *)0x0);
                  if (pvVar4 == (void *)0x0) goto LAB_0015bd60;
                  *(undefined4 *)((int)pvVar4 + 0x18) = extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
    if (pvStack_dc != (void *)0x0) {
      *(void **)((int)pvStack_dc + 0x3c) = pvVar4;
      return pvStack_dc;
    }
  }
LAB_0015bd60:
  uVar11 = func_0x00e899f0();
  *(int *)((int)(void *)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  return (void *)uVar11;
}



// void GameWorld__SetCMISpecialGift (GameWorld_o* __this, int32_t type, int16_t id, bool isActive, uint8_t pointId, const MethodInfo* method);
// RVA 0x158230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMISpecialGift
               (GameWorld *__this,int type,short id,bool isActive,byte pointId,void *method)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *method_01;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_02;
  CMIGift *pCVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  UnityEngine_Vector3 pos;
  undefined8 uVar12;
  undefined3 in_stack_00000001;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  GameWorld *pGStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  GameWorld *pGStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  GameWorld *pGStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  
  uVar11 = (uint)isActive;
  if (cRam0141d7d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar3;
    cRam0141d7d4 = '\x01';
  }
  if (__this->cmiSpecialGift != (CMIGift *)0x0) {
    CMIGift::SetType(__this->cmiSpecialGift,type,(void *)0x0);
    if (__this->cmiSpecialGift != (CMIGift *)0x0) {
      CMIGift::SetId(__this->cmiSpecialGift,(int)id,(void *)0x0);
      if (__this->cmiSpecialGift != (CMIGift *)0x0) {
        CMIGift::SetActive(__this->cmiSpecialGift,isActive,(void *)0x0);
        if (__this->cmiSpecialGift != (CMIGift *)0x0) {
          CMIGift::SetPointId(__this->cmiSpecialGift,pointId,(void *)0x0);
          pvVar9 = __this->cmiGiftSpawnPoint;
          uVar11 = _pointId;
          if (pvVar9 != (void *)0x0) {
            pCVar8 = __this->cmiSpecialGift;
            if (*(uint *)((int)pvVar9 + 0xc) <= _pointId) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_00 = *(UnityEngine_GameObject **)((int)pvVar9 + _pointId * 4 + 0x10);
            if (((__this_00 != (UnityEngine_GameObject *)0x0) &&
                (method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
                method_00 != (UnityEngine_Transform *)0x0)) &&
               (pos = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)apvStack_28,method_00),
               pCVar8 != (CMIGift *)0x0)) {
              uStack_2c = 0;
              CMIGift::SetPosition(pCVar8,pos,apvStack_28[0]);
              puVar7 = PTR_DAT_0127ddfc;
              pCVar8 = __this->cmiSpecialGift;
              if (((*(byte *)(*(int *)PTR_DAT_0127ddfc + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ddfc + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pCVar8 != (CMIGift *)0x0) {
                CMIGift::SetHp(pCVar8,*(int *)(*(int *)(*(int *)puVar7 + 0x50) + 0xc),(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  method_01 = (undefined1 *)((ulonglong)uVar12 >> 0x20);
  pGStack_f0 = (GameWorld *)uVar12;
  uStack_30 = 0x15c327;
  pppvStack_a4 = &ppvStack_34;
  puStack_9c = auStack_100;
  uVar10 = (uint)bRam0141d7d8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125a3bc;
  puStack_a0 = &UNK_0015c48b;
  ppvStack_34 = apvStack_28 + 8;
  __Unwind_SjLj_Register(auStack_c4);
  puVar7 = extraout_r1;
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    puVar7 = PTR_DAT_0127d130;
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7d8 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStack_d0 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_dc = 0;
  uStack_c0 = 0xffffffff;
  DestroyGifts(pGStack_f0,puVar7);
  if (method_01 == (undefined1 *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,method_01);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_c0 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f4);
      if (!bVar2) break;
      uStack_c0 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_f8);
      uStack_c0 = 1;
      CreateCMIGift(pGStack_f0,(CMIGift *)pUVar4,method_02);
    }
    uVar11 = 0;
    uVar3 = 1;
    uVar10 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    pGStack_e0 = pGStack_d0;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&puStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(puStack_cc);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  uStack_c0 = uVar10;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x0014db34(uVar11);
  uStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar6 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar6;
  uStack_c0 = uVar3;
  uVar3 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar3;
  *method_01 = 1;
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGStack_e0 = (GameWorld *)0x0;
  if ((void *)puStack_c8[0x15] != (void *)0x0) {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pGStack_e0,(void *)puStack_c8[0x15]);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_c0 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pGStack_e0,(void *)*puStack_f4);
      if (!bVar2) break;
      uStack_c0 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pGStack_e0,(void *)*puStack_f8);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      CMIGift::DestroyObj((CMIGift *)pUVar4,(void *)0x0);
    }
    uVar11 = 0;
    uVar10 = 0xffffffff;
    pGStack_f0 = pGStack_e0;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 == 0) goto LAB_0015c79e;
    uStack_c0 = 0xffffffff;
    func_0x00e97d9c(&pGStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_c0 = 0xffffffff;
    (*(code *)*puStack_cc)(pGStack_d0);
    if (puStack_c8[0x15] != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&pGStack_d0,0x17);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(pGStack_d0);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_c0 = uVar10;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x0014db34(uVar11);
  uStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GameWorld__SetCMIGifts (GameWorld_o* __this, System_Collections_Generic_List_CMIGift__o* gifts, const MethodInfo* method);
// RVA 0x158328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMIGifts(GameWorld *__this,void *gifts,void *method)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  uint uVar7;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  GameWorld *pGStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  GameWorld *pGStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  GameWorld *pGStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar7 = (uint)bRam0141d7d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3bc;
  puStack_70 = &UNK_0015c48b;
  pGStack_c0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  method_00 = extraout_r1;
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    method_00 = PTR_DAT_0127d130;
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7d8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStack_a0 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  DestroyGifts(pGStack_c0,method_00);
  if (gifts == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,gifts);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c4);
      if (!bVar2) break;
      uStack_90 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c8);
      uStack_90 = 1;
      CreateCMIGift(pGStack_c0,(CMIGift *)pUVar4,method_01);
    }
    unaff_r8 = 0;
    uVar3 = 1;
    uVar7 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    pGStack_b0 = pGStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&puStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(puStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar6 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar6;
  uStack_90 = uVar3;
  uVar3 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar3;
  *(undefined1 *)gifts = 1;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGStack_b0 = (GameWorld *)0x0;
  if ((void *)puStack_98[0x15] != (void *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pGStack_b0,(void *)puStack_98[0x15]);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pGStack_b0,(void *)*puStack_c4);
      if (!bVar2) break;
      uStack_90 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pGStack_b0,(void *)*puStack_c8);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      CMIGift::DestroyObj((CMIGift *)pUVar4,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar7 = 0xffffffff;
    pGStack_c0 = pGStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 == 0) goto LAB_0015c79e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&pGStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(pGStack_a0);
    if (puStack_98[0x15] != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&pGStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(pGStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GameWorld__DestroyGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGifts(GameWorld *__this,void *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  GameWorld *pGStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d7e0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3d0;
  puStack_70 = &UNK_0015c6c9;
  pGStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    cRam0141d7e0 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (pGStack_98->cmiGifts != (void *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,pGStack_98->cmiGifts);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar3) break;
      uStack_90 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b0,(void *)*puStack_c8);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      CMIGift::DestroyObj((CMIGift *)__this_00,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 == 0) goto LAB_0015c79e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pGStack_98->cmiGifts != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GameWorld__CreateCMIGift (GameWorld_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x1587c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateCMIGift(GameWorld *__this,CMIGift *gift,void *method)

{
  undefined *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  CMIGift *pCVar9;
  UnityEngine_GameObject *pUVar10;
  void *pvVar11;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  int iStack_34;
  UnityEngine_Transform UStack_30;
  undefined4 *puStack_20;
  
  if (cRam0141d7dc == '\0') {
    uVar4 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d5);
    *(undefined4 *)PTR_DAT_0127e128 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d6);
    *(undefined4 *)PTR_DAT_0127e12c = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d7);
    *(undefined4 *)PTR_DAT_0127e130 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2d8);
    cRam0141d7dc = '\x01';
    *(undefined4 *)PTR_DAT_0127e134 = uVar4;
  }
  if (gift != (CMIGift *)0x0) {
    iVar5 = CMIGift::GetType(gift,(void *)0x0);
    puVar1 = PTR_DAT_0127ddfc;
    if (iVar5 == 2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ddfc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ddfc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CMIGift::SetHp(gift,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0);
      ppuVar6 = &PTR_DAT_0127e128;
    }
    else {
      iVar5 = CMIGift::GetType(gift,(void *)0x0);
      puVar1 = PTR_DAT_0127ddfc;
      iVar7 = *(int *)PTR_DAT_0127ddfc;
      if (iVar5 == 1) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        CMIGift::SetHp(gift,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
        ppuVar6 = &PTR_DAT_0127e12c;
      }
      else {
        if ((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) {
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar7 = *(int *)puVar1;
        }
        CMIGift::SetHp(gift,**(int **)(iVar7 + 0x50),(void *)0x0);
        ppuVar6 = &PTR_DAT_0127e130;
      }
    }
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar10 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar11 = __this->cmiGiftSpawnPoint;
    bVar2 = CMIGift::GetPointId(gift,(void *)0x0);
    if (pvVar11 != (void *)0x0) {
      if (*(uint *)((int)pvVar11 + 0xc) <= (uint)bVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_GameObject **)((int)pvVar11 + (uint)bVar2 * 4 + 0x10);
      if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
         (method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position(&UStack_30,method_00);
        iStack_34 = CMIGift::GetId(gift,(void *)0x0);
        pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_34);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pos.x = (float)func_0x00e97f1c();
          pos.y = (float)(int)extraout_var_00;
          pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        }
        System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e134,pvVar11,(void *)0x0);
        CMIGift::CreateObj(gift,pUVar10,pos,UStack_30.klass,UStack_30.monitor);
        CMIGift::SetActive(gift,true,(void *)0x0);
        if (__this->cmiGifts != (void *)0x0) {
          func_0x00e97d5c(&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,0x16);
          (*(code *)*puStack_20)(UStack_30.m_UnityRuntimeReferenceData.cachedPtr,gift);
          return;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  DestroyGifts((GameWorld *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  pCVar9 = ((GameWorld *)uVar12)->cmiSpecialGift;
  if (pCVar9 == (CMIGift *)0x0) {
    pCVar9 = (CMIGift *)func_0x00e899f0();
  }
  pCVar9->m_active = false;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pCVar9->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar10 = pCVar9->m_giftObject;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    iVar5 = func_0x00e899f0();
    UnityEngine.Object::op_Equality
              ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 8),(UnityEngine_Object *)0x0,(void *)0x0
              );
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar10,0);
  return;
}



// void GameWorld__EndVSCMI (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::EndVSCMI(GameWorld *__this,void *method)

{
  bool bVar1;
  CMIGift *pCVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  
  DestroyGifts(__this,method);
  pCVar2 = __this->cmiSpecialGift;
  if (pCVar2 == (CMIGift *)0x0) {
    pCVar2 = (CMIGift *)func_0x00e899f0();
  }
  pCVar2->m_active = false;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pCVar2->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = pCVar2->m_giftObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    iVar4 = func_0x00e899f0();
    UnityEngine.Object::op_Equality
              ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 8),(UnityEngine_Object *)0x0,(void *)0x0
              );
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar3,0);
  return;
}



// void GameWorld__DestroyGift (GameWorld_o* __this, CMIGift_o* g, const MethodInfo* method);
// RVA 0x158a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGift(GameWorld *__this,CMIGift *g,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *in_stack_ffffffec;
  
  if (g == (CMIGift *)0x0) {
    func_0x00e899f0();
  }
  else {
    bVar1 = CMIGift::IsSpecialGift(g,(void *)0x0);
    if (bVar1) {
      g->m_active = false;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)g->m_giftObject,(UnityEngine_Object *)0x0
                         ,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar2 = g->m_giftObject;
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        iVar3 = func_0x00e899f0();
        UnityEngine.Object::op_Equality
                  ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,
                   (void *)0x0);
        return;
      }
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar2,0);
      return;
    }
    CMIGift::DestroyObj(g,(void *)0x0);
    if (__this->cmiGifts != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x18);
      iVar3 = (*(code *)*in_stack_ffffffec)(uStack_18,g);
      if (iVar3 == 1) {
        if (__this->cmiGifts == (void *)0x0) goto LAB_0015caec;
        func_0x00e97d5c(&uStack_18,0x1a);
        (*(code *)*in_stack_ffffffec)(uStack_18,g);
      }
      return;
    }
  }
LAB_0015caec:
  func_0x00e899f0();
  return;
}



// void GameWorld__GetPositionCMI (GameWorld_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x158af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::GetPositionCMI(GameWorld *__this,byte pointId,void *method)

{
  return;
}



// CMIGift_o* GameWorld__GetGiftWithId (GameWorld_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x158af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * GameWorld::GetGiftWithId(GameWorld *__this,int id,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  undefined **ppuVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  CMIGift *extraout_r0;
  CMIGift *pCVar8;
  void *method_00;
  System_String *name;
  UnityEngine_GUILayoutEntry *pUVar9;
  UnityEngine_Object *original;
  uint uVar10;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined1 uVar11;
  undefined1 uVar12;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  UnityEngine_GUILayoutEntry *pUStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  pUVar9 = (UnityEngine_GUILayoutEntry *)0x141d7e4;
  uVar10 = (uint)bRam0141d7e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3e4;
  puStack_70 = &UNK_0015cc6f;
  pGStack_9c = __this;
  iStack_98 = id;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7e4 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uVar11 = true;
  uVar12 = true;
  if (pGStack_9c->cmiGifts == (void *)0x0) goto LAB_0015cd48;
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,pGStack_9c->cmiGifts);
  puStack_d0 = (undefined4 *)PTR_DAT_0127d130;
  puStack_cc = (undefined4 *)PTR_DAT_0127d17c;
  do {
    uStack_90 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b4,(void *)*puStack_d0);
    if (!bVar2) {
      uVar10 = 0x49;
      pUVar9 = (UnityEngine_GUILayoutEntry *)0x0;
      goto LAB_0015cca0;
    }
    uStack_90 = 4;
    pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b4,(void *)*puStack_cc);
    if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
    }
    uStack_90 = 2;
    pUStack_c8 = pUVar9;
    iVar4 = CMIGift::GetId((CMIGift *)pUVar9,(void *)0x0);
  } while (iVar4 != iStack_98);
  uVar10 = 99;
  pUVar9 = pUStack_c8;
LAB_0015cca0:
  unaff_r8 = 0;
  unaff_r6 = 0xffffffff;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_b8 = uStack_a8;
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
  uVar11 = 1;
  uVar12 = 1;
  if (iVar4 == 0) goto LAB_0015cd52;
  uStack_90 = 0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  do {
    uStack_90 = unaff_r6;
    (*(code *)*puStack_a0)(uStack_a4);
    uVar11 = 0x48 < uVar10;
    uVar12 = true;
    if (uVar10 == 0x49) {
LAB_0015ccf8:
      if (pGStack_9c->cmiSpecialGift != (CMIGift *)0x0) {
        pUVar9 = (UnityEngine_GUILayoutEntry *)0x0;
        uStack_90 = 0xffffffff;
        iVar4 = CMIGift::GetId(pGStack_9c->cmiSpecialGift,(void *)0x0);
        if (iVar4 == iStack_98) {
          pUVar9 = (UnityEngine_GUILayoutEntry *)pGStack_9c->cmiSpecialGift;
        }
LAB_0015cd16:
        __Unwind_SjLj_Unregister(auStack_94);
        return (CMIGift *)pUVar9;
      }
LAB_0015cd48:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
LAB_0015cd52:
      uStack_90 = unaff_r6;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume();
    }
    else {
      if (uVar10 == 99) goto LAB_0015cd16;
      uVar12 = unaff_r8 == 0;
      uVar11 = true;
      if ((bool)uVar12) goto LAB_0015ccf8;
    }
    uStack_90 = 0xffffffff;
    value.x = (float)func_0x0014db34(unaff_r8);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  } while ((bool)uVar11 && !(bool)uVar12);
  if (cRam0141d7e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2da);
    *(undefined4 *)PTR_DAT_0127e13c = uVar3;
    uVar3 = func_0x00e8f1d0(0x2db);
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    value.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127e140 = uVar3;
    cRam0141d7e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e138;
  pUVar5 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0)
  ;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    iVar4 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    if (iVar4 == 0xd) {
      ppuVar6 = &PTR_DAT_0127e13c;
    }
    else {
      ppuVar6 = &PTR_DAT_0127e140;
    }
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar7;
    }
    pUVar5 = (UnityEngine_GameObject *)
             UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
    if (((pUVar5 == (UnityEngine_GameObject *)0x0) ||
        (((UnityEngine_Object *)pUVar5)->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_0015ceb0;
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar5,*(System_String **)puVar1,(void *)0x0)
    ;
  }
  if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
     (__this_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
     __this_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_position(__this_00,value,method_00);
    return extraout_r0;
  }
LAB_0015ceb0:
  func_0x00e899f0();
  if (cRam0141d7ec == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7ec = '\x01';
  }
  pUVar5 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((CMIGift *)(uint)bVar2 != (CMIGift *)0x1) {
    return (CMIGift *)(uint)bVar2;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar8 = (CMIGift *)(*pcRam01424a64)(pUVar5,0);
  return pCVar8;
}



// void GameWorld__DropTheFlag (GameWorld_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x158d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DropTheFlag(GameWorld *__this,UnityEngine_Vector3 pos,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  undefined **ppuVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  System_String *name;
  UnityEngine_Object *original;
  float extraout_s0;
  undefined8 extraout_var;
  
  if (cRam0141d7e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2da);
    *(undefined4 *)PTR_DAT_0127e13c = uVar3;
    uVar3 = func_0x00e8f1d0(0x2db);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127e140 = uVar3;
    cRam0141d7e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e138;
  pUVar4 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0)
  ;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    iVar5 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    if (iVar5 == 0xd) {
      ppuVar6 = &PTR_DAT_0127e13c;
    }
    else {
      ppuVar6 = &PTR_DAT_0127e140;
    }
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar7;
    }
    pUVar4 = (UnityEngine_GameObject *)
             UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
    if (((pUVar4 == (UnityEngine_GameObject *)0x0) ||
        (((UnityEngine_Object *)pUVar4)->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar4 == (UnityEngine_GameObject *)0x0)) goto LAB_0015ceb0;
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar4,*(System_String **)puVar1,(void *)0x0)
    ;
  }
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    __this_00 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_position(__this_00,pos,method);
      return;
    }
  }
LAB_0015ceb0:
  func_0x00e899f0();
  if (cRam0141d7ec == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7ec = '\x01';
  }
  pUVar4 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar4,0);
  return;
}



// void GameWorld__HideTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158eb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::HideTheFlag(GameWorld *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  System_String *name;
  
  if (cRam0141d7ec == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7ec = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(x,0);
  return;
}



// void GameWorld__CatchTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CatchTheFlag(GameWorld *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  System_String *name;
  
  if (cRam0141d7f0 == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7f0 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(x,0);
  return;
}



// void GameWorld__PreCalculateWayPoints (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::PreCalculateWayPoints(GameWorld *__this,void *method)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  UnityEngine_SpriteRenderer *y;
  UnityEngine_GUILayoutEntry *pUVar8;
  UnityEngine_Object *pUVar9;
  undefined4 *puVar10;
  Player *pPVar11;
  PlayerState *pPVar12;
  Zergling *__this_00;
  System_String *pSVar13;
  undefined1 *puVar14;
  ObjectPool *__this_01;
  UnityEngine_Transform *pUVar15;
  UnityEngine_GUILayoutEntry *extraout_r1;
  WayPoint *extraout_r1_00;
  WayPoint *pWVar16;
  void *extraout_r1_01;
  WayPoint *extraout_r1_02;
  Timer *value;
  int extraout_r1_03;
  undefined4 *extraout_r2;
  WayPoint *pWVar17;
  undefined *puVar18;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_GUILayoutEntry *unaff_r6;
  uint uVar20;
  Timer *pTVar21;
  WayPoint *unaff_r8;
  Player *pPVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Quaternion UVar24;
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar26;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar27;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar28;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar29;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_610 [4];
  undefined4 *puStack_60c;
  int iStack_608;
  undefined4 *puStack_604;
  Player *pPStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined1 auStack_5d4 [4];
  uint uStack_5d0;
  undefined *puStack_5bc;
  undefined *puStack_5b8;
  int **ppiStack_5b4;
  undefined *puStack_5b0;
  undefined1 *puStack_5ac;
  int *piStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 *puStack_530;
  undefined *puStack_52c;
  int iStack_528;
  undefined *puStack_524;
  UnityEngine_Transform *pUStack_520;
  undefined4 uStack_51c;
  Player *pPStack_518;
  Player *pPStack_514;
  undefined4 uStack_504;
  Player *pPStack_4f0;
  Player *pPStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  short asStack_4e0 [2];
  void *apvStack_4dc [3];
  UnityEngine_Transform UStack_4d0;
  Player *apPStack_4b8 [4];
  UnityEngine_Transform *pUStack_4a8;
  undefined4 uStack_4a4;
  Player *pPStack_4a0;
  Player *apPStack_49c [3];
  Player *apPStack_490 [4];
  UnityEngine_Transform *pUStack_480;
  undefined4 uStack_47c;
  Player *pPStack_478;
  Player *apPStack_474 [3];
  short asStack_468 [2];
  AStarPathFinding *pAStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  float fStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  float fStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  void *pvStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  float fStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  AStarPathFinding *pAStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  float fStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  float fStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  float fStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  float fStack_3a4;
  undefined4 *puStack_3a0;
  int iStack_39c;
  short sStack_398;
  undefined1 auStack_394 [4];
  Timer *pTStack_390;
  undefined *puStack_37c;
  undefined *puStack_378;
  Timer **ppTStack_374;
  undefined *puStack_370;
  undefined1 *puStack_36c;
  Timer *pTStack_308;
  undefined4 uStack_304;
  Timer *pTStack_300;
  Timer **ppTStack_2fc;
  Player *pPStack_2f8;
  undefined4 *puStack_2f4;
  void *pvStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  void *pvStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  uint uStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int *piStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  int aiStack_238 [2];
  PlayerState *pPStack_230;
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int *piStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  undefined1 auStack_170 [8];
  void *pvStack_168;
  int iStack_164;
  UnityEngine_GUILayoutEntry *pUStack_160;
  UnityEngine_Object *pUStack_15c;
  WayPoint *pWStack_158;
  undefined *puStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  UnityEngine_GUILayoutEntry *pUStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  GameWorld *pGStack_a4;
  WayPoint *pWStack_a0;
  WayPoint *pWStack_9c;
  WayPoint *pWStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d7f8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_170;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3f8;
  uStack_70 = 0x15d555;
  pGStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x12e);
    *(undefined4 *)PTR_DAT_0127dfa4 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000012b);
    *(undefined4 *)PTR_DAT_0127d79c = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar5;
    cRam0141d7f8 = '\x01';
  }
  puVar18 = PTR_DAT_0127ccac;
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_e4 = 0;
  iVar6 = *(int *)PTR_DAT_0127ccac;
  uStack_d0 = uStack_e0;
  uStack_cc = uStack_dc;
  uStack_c8 = uStack_d8;
  uStack_c0 = uStack_e0;
  uStack_bc = uStack_dc;
  uStack_b8 = uStack_d8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
    iVar6 = *(int *)puVar18;
  }
  pWVar17 = (WayPoint *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  pvVar7 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,(System_String *)**(undefined4 **)(iVar6 + 0x50),(void *)0x0);
  puVar18 = PTR_DAT_0127dfa4;
  if (pvVar7 == (void *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    goto code_r0x0015d348;
  }
  puStack_14c = (undefined4 *)((int)pvVar7 + 0x10);
  pUStack_148 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127d79c;
  for (unaff_r8 = (WayPoint *)0x0; (int)unaff_r8 < (int)*(WayPoint **)((int)pvVar7 + 0xc);
      unaff_r8 = (WayPoint *)((int)&unaff_r8->klass + 1)) {
    if (*(WayPoint **)((int)pvVar7 + 0xc) <= unaff_r8) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    pUVar19 = (UnityEngine_GameObject *)puStack_14c[(int)unaff_r8];
    puStack_90 = (undefined4 *)0xffffffff;
    unaff_r6 = (UnityEngine_GUILayoutEntry *)func_0x00e919f4(*(undefined4 *)puVar18);
    puStack_90 = (undefined4 *)0xffffffff;
    WayPoint::_ctor((WayPoint *)unaff_r6,pUVar19,(void *)0x0);
    if (unaff_r6 == (UnityEngine_GUILayoutEntry *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    pUVar19 = WayPoint::get_WayPointObject((WayPoint *)unaff_r6,(void *)0x0);
    if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    y = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar19,pUStack_148->klass);
    puStack_90 = (undefined4 *)0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
    if (bVar4) {
      if (y == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0015d49a;
      y[1].m_UnityRuntimeReferenceData.instanceID = (int)unaff_r6;
    }
    if (pGStack_a4->wayPointList == (void *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_ac,0x16);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac,unaff_r6);
  }
  if (pGStack_a4->wayPointList != (void *)0x0) {
    puStack_154 = PTR_DAT_0127cb80;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f4,pGStack_a4->wayPointList);
    uStack_c4 = uStack_f4;
    uStack_c0 = uStack_f0;
    uStack_bc = uStack_ec;
    uStack_b8 = uStack_e8;
    puStack_14c = (undefined4 *)PTR_DAT_0127cad8;
    puStack_150 = (undefined4 *)PTR_DAT_0127caec;
    while( true ) {
      puStack_90 = (undefined4 *)0xf;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_14c);
      if (!bVar4) break;
      puStack_90 = (undefined4 *)0x10;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_150);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar8 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x2;
      pUStack_160 = pUVar8;
      pUVar19 = WayPoint::get_WayPointObject((WayPoint *)pUVar8,(void *)0x0);
      if (pUVar19 == (UnityEngine_GameObject *)0x0) {
        puStack_90 = (undefined4 *)0x3;
        pUVar19 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      pWStack_158 = (WayPoint *)
                    UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar19,pUStack_148->klass)
      ;
      puStack_90 = (undefined4 *)0x5;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWStack_158,
                         (void *)0x0);
      if (bVar4) {
        pWVar17 = pWStack_158;
        if (pWStack_158 == (WayPoint *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          pWVar17 = extraout_r1_00;
        }
        pvStack_168 = pWVar17->adjacentWayPoints;
        if (pvStack_168 == (void *)0x0) {
          puStack_90 = (undefined4 *)0xe;
          uVar31 = func_0x00e899f0();
        }
        else {
          iStack_164 = (int)pvStack_168 + 0x10;
          uVar31 = ZEXT48(pvStack_168);
        }
        while( true ) {
          pWVar16 = (WayPoint *)(uVar31 >> 0x20);
          pWVar17 = *(WayPoint **)((int)uVar31 + 0xc);
          if ((int)pWVar17 <= (int)pWVar16) break;
          pWStack_158 = pWVar16;
          if (pWVar17 <= pWVar16) {
            puStack_90 = (undefined4 *)0x7;
            func_0x00e89b48();
            puStack_90 = (undefined4 *)0x8;
            func_0x00e89944();
          }
          pUStack_15c = *(UnityEngine_Object **)(iStack_164 + (int)pWStack_158 * 4);
          puStack_90 = (undefined4 *)0x9;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,pUStack_15c,(void *)0x0);
          if (bVar4) {
            pUVar9 = pUStack_15c;
            if (pUStack_15c == (UnityEngine_Object *)0x0) {
              puStack_90 = (undefined4 *)0xa;
              pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
            }
            pWVar17 = (WayPoint *)pUVar9[1].m_UnityRuntimeReferenceData.instanceID;
            if (pWVar17 != (WayPoint *)0x0) {
              puStack_90 = (undefined4 *)0xb;
              WayPoint::AddAdjacentWayPoint((WayPoint *)pUStack_160,pWVar17,(void *)0x0);
              pWVar17 = (WayPoint *)pUStack_15c[1].m_UnityRuntimeReferenceData.instanceID;
              if (pWVar17 == (WayPoint *)0x0) {
                puStack_90 = (undefined4 *)0xc;
                pWVar17 = (WayPoint *)func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0xd;
              WayPoint::AddAdjacentWayPoint(pWVar17,(WayPoint *)pUStack_160,(void *)0x0);
            }
          }
          uVar31 = CONCAT44((undefined *)((int)&pWStack_158->klass + 1),pvStack_168);
        }
      }
    }
    unaff_r8 = (WayPoint *)0x0;
    pWVar17 = (WayPoint *)0x110;
    goto LAB_0015d366;
  }
LAB_0015d49a:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0015d4a4:
  puStack_90 = (undefined4 *)0xffffffff;
  uVar32 = func_0x0014db34(unaff_r8);
code_r0x0015d4b0:
  if ((int)((ulonglong)uVar32 >> 0x20) != 1) goto LAB_0015d53e;
  puVar10 = (undefined4 *)___cxa_begin_catch((int)uVar32);
  unaff_r6 = (UnityEngine_GUILayoutEntry *)*puVar10;
  puStack_90 = (undefined4 *)0xffffffff;
  ___cxa_end_catch();
LAB_0015d4c6:
  uStack_144 = uStack_d4;
  uStack_140 = uStack_d0;
  uStack_13c = uStack_cc;
  uStack_138 = uStack_c8;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
  if (iVar6 == 0) goto LAB_0015d538;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a8)(uStack_ac);
  if (pWVar17 == (WayPoint *)0x18b || unaff_r6 == (UnityEngine_GUILayoutEntry *)0x0) {
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
LAB_0015d548:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r6);
  puVar10 = puStack_90;
  uVar32 = CONCAT44(iStack_88,uStack_8c);
  switch(puStack_90) {
  case (undefined4 *)0x0:
  case (undefined4 *)0x2:
  case (undefined4 *)0x5:
  case (undefined4 *)0x9:
  case (undefined4 *)0xb:
  case (undefined4 *)0xd:
    goto code_r0x0015d348;
  case (undefined4 *)0x1:
  case (undefined4 *)0x3:
  case (undefined4 *)0x4:
  case (undefined4 *)0xe:
  case (undefined4 *)0xf:
    goto code_r0x0015d348;
  case (undefined4 *)0x6:
  case (undefined4 *)0x7:
  case (undefined4 *)0x8:
  case (undefined4 *)0xa:
  case (undefined4 *)0xc:
code_r0x0015d348:
    if (iStack_88 != 1) goto LAB_0015d53e;
    puVar10 = (undefined4 *)___cxa_begin_catch(uStack_8c);
    unaff_r8 = (WayPoint *)*puVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    ___cxa_end_catch();
    pWVar17 = (WayPoint *)0x0;
LAB_0015d366:
    uStack_104 = uStack_c4;
    uStack_100 = uStack_c0;
    uStack_fc = uStack_bc;
    uStack_f8 = uStack_b8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar6 != 0) break;
LAB_0015d538:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0015d53e:
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_0015d548;
  case (undefined4 *)0x10:
  case (undefined4 *)0x18:
  case (undefined4 *)0x1b:
    pWVar17 = pWStack_9c;
    uVar32 = CONCAT44(iStack_88,uStack_8c);
    goto code_r0x0015d4b0;
  case (undefined4 *)0x11:
  case (undefined4 *)0x16:
  case (undefined4 *)0x17:
  case (undefined4 *)0x19:
  case (undefined4 *)0x1a:
  case (undefined4 *)0x1c:
  case (undefined4 *)0x1d:
    pWVar17 = pWStack_98;
    uVar32 = CONCAT44(iStack_88,uStack_8c);
    goto code_r0x0015d4b0;
  case (undefined4 *)0x12:
  case (undefined4 *)0x13:
  case (undefined4 *)0x14:
  case (undefined4 *)0x15:
    pWVar17 = pWStack_a0;
    if (iStack_88 == 1) {
      puVar10 = (undefined4 *)___cxa_begin_catch(uStack_8c);
      pWStack_158 = (WayPoint *)*puVar10;
      pWStack_98 = pWStack_a0;
      pUStack_148 = (UnityEngine_GUILayoutEntry *)pWStack_a0;
      puStack_90 = (undefined4 *)0x17;
      ___cxa_end_catch();
      goto LAB_0015d5cc;
    }
    goto code_r0x0015d4b0;
  case (undefined4 *)0x1e:
    goto code_r0x0015d75e;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x15d636);
    (*pcVar1)();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a8)(uStack_ac);
  unaff_r6 = (UnityEngine_GUILayoutEntry *)(WayPoint *)0x0;
  if ((pWVar17 != (WayPoint *)0x110) &&
     (unaff_r6 = (UnityEngine_GUILayoutEntry *)pWVar17, unaff_r8 != (WayPoint *)0x0))
  goto LAB_0015d4a4;
  pWStack_158 = unaff_r8;
  if (pGStack_a4->wayPointList == (void *)0x0) goto LAB_0015d49a;
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pGStack_a4->wayPointList);
  uStack_d4 = uStack_114;
  uStack_d0 = uStack_110;
  uStack_cc = uStack_10c;
  uStack_c8 = uStack_108;
  while( true ) {
    puStack_90 = (undefined4 *)0x1d;
    pWStack_a0 = (WayPoint *)unaff_r6;
    pWStack_98 = (WayPoint *)unaff_r6;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d4,(void *)*puStack_14c);
    if (!bVar4) break;
    pWStack_98 = pWStack_a0;
    puStack_90 = (undefined4 *)0x1e;
    pUStack_148 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d4,(void *)*puStack_150);
    pvVar7 = pGStack_a4->wayPointList;
    if (pvVar7 == (void *)0x0) {
      pWStack_9c = pWStack_a0;
      puStack_90 = (undefined4 *)0x11;
      func_0x00e899f0();
      pvVar7 = extraout_r1_01;
    }
    pWStack_98 = pWStack_a0;
    puStack_90 = (undefined4 *)0x12;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_124,pvVar7);
    uStack_e4 = uStack_124;
    uStack_e0 = uStack_120;
    uStack_dc = uStack_11c;
    uStack_d8 = uStack_118;
    while( true ) {
      puStack_90 = (undefined4 *)0x15;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,(void *)*puStack_14c);
      if (!bVar4) break;
      puStack_90 = (undefined4 *)0x16;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e4,(void *)*puStack_150);
      uVar32 = CONCAT44(pUVar8,pUStack_148);
      if (pUStack_148 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x13;
        uVar32 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x14;
      WayPoint::AddWayPointDistance
                ((WayPoint *)uVar32,(WayPoint *)((ulonglong)uVar32 >> 0x20),(void *)0x0);
    }
    pUStack_148 = (UnityEngine_GUILayoutEntry *)0x16d;
LAB_0015d5cc:
    pWStack_98 = (WayPoint *)pUStack_148;
    uStack_134 = uStack_e4;
    uStack_130 = uStack_e0;
    uStack_12c = uStack_dc;
    uStack_128 = uStack_d8;
    puStack_90 = (undefined4 *)0x18;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    pUVar8 = pUStack_148;
    if (iVar6 == 0) {
      pWStack_9c = (WayPoint *)pUStack_148;
      puStack_90 = (undefined4 *)0x19;
      func_0x00e899f0();
      pUVar8 = (UnityEngine_GUILayoutEntry *)extraout_r1_02;
    }
    puStack_90 = (undefined4 *)0x1a;
    pWStack_98 = (WayPoint *)pUVar8;
    func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
    pWStack_98 = (WayPoint *)pUStack_148;
    puStack_90 = (undefined4 *)0x1b;
    (*(code *)*puStack_b0)(uStack_b4);
    unaff_r6 = pUStack_148;
    if (pUStack_148 == (UnityEngine_GUILayoutEntry *)0x16d) {
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
    }
    else if (pWStack_158 == (WayPoint *)0x0) {
      pWStack_158 = (WayPoint *)0x0;
    }
    else {
      pWStack_9c = (WayPoint *)pUStack_148;
      puStack_90 = (undefined4 *)0x1c;
      func_0x0014db34();
    }
  }
  pWVar17 = (WayPoint *)0x18b;
  unaff_r6 = (UnityEngine_GUILayoutEntry *)pWStack_158;
  goto LAB_0015d4c6;
code_r0x0015d75e:
  piStack_1d4 = &iStack_164;
  puStack_1cc = (undefined1 *)&pPStack_230;
  uVar20 = (uint)bRam0141d800;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_0125a440;
  puStack_1d0 = &UNK_0015d913;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d800 = 1;
  }
  uStack_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_210 = 0;
  if ((void *)puVar10[3] == (void *)0x0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_210,(void *)puVar10[3]);
    puStack_224 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_228 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_22c = (int *)PTR_DAT_0127cc68;
    iStack_1f8 = 1;
    while( true ) {
      uStack_1f0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_210,(void *)*puStack_224);
      if (!bVar4) break;
      uStack_1f0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_210,(void *)*puStack_228);
      if (pPVar11 != (Player *)0x0) {
        uStack_1f0 = 1;
        pPVar12 = Player::get_State(pPVar11,(void *)0x0);
        iVar6 = *piStack_22c;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          pPStack_230 = pPVar12;
          if (*(int *)(iVar6 + 0x60) == 0) {
            uStack_1f0 = 2;
            func_0x00e97f1c();
            iVar6 = *piStack_22c;
            pPVar12 = pPStack_230;
          }
          else {
          }
        }
        if (pPVar12 != *(PlayerState **)(*(int *)(iVar6 + 0x50) + 0x20)) {
          iStack_1f8 = iStack_1f8 + 1;
        }
      }
    }
    unaff_r8 = (WayPoint *)0x0;
    uVar20 = 0xffffffff;
    uStack_220 = uStack_210;
    uStack_21c = uStack_20c;
    uStack_218 = uStack_208;
    uStack_214 = uStack_204;
    uStack_1f0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_200,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_1fc)(uStack_200);
      __Unwind_SjLj_Unregister(auStack_1f4);
      return;
    }
  }
  uStack_1f0 = uVar20;
  func_0x00e899f0();
  uStack_1f0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1f0 = 0xffffffff;
  uVar32 = __Unwind_SjLj_Resume();
  cVar3 = cRam0141d804;
  aiStack_238[0] = (int)((ulonglong)uVar32 >> 0x20) << 4;
  aiStack_238[1] = 0x15d9e9;
  piStack_2a4 = aiStack_238;
  puStack_29c = (undefined1 *)&pTStack_300;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_0125a454;
  puStack_2a0 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_2c4,&UNK_0015db79,*puVar10,puVar10[1]);
  if (cVar3 == '\0') {
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d804 = '\x01';
  }
  uStack_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2e0 = (void *)0x0;
  pPVar11 = *(Player **)((int)uVar32 + 8);
  if (pPVar11 != (Player *)0x0) {
    uStack_2c0 = 0xffffffff;
    bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
    pvVar7 = *(void **)((int)uVar32 + 0xc);
    if (pvVar7 != (void *)0x0) {
      uStack_2c0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_2e0,pvVar7);
      pPStack_2f8 = (Player *)PTR_DAT_0127cacc;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_2c8 = (uint)bVar4;
      while( true ) {
        uStack_2c0 = 3;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_2e0,pPStack_2f8->klass);
        if (!bVar4) break;
        uStack_2c0 = 4;
        pPVar11 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_2e0,(void *)*puStack_2f4);
        if (pPVar11 == (Player *)0x0) {
          uStack_2c0 = 1;
          pPVar11 = (Player *)func_0x00e899f0();
        }
        uStack_2c0 = 2;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          uStack_2c8 = uStack_2c8 + 1;
        }
      }
      unaff_r8 = (WayPoint *)0x0;
      pvStack_2f0 = pvStack_2e0;
      uStack_2ec = uStack_2dc;
      uStack_2e8 = uStack_2d8;
      uStack_2e4 = uStack_2d4;
      uStack_2c0 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_2c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2d0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_2c0 = 0xffffffff;
        (*(code *)*puStack_2cc)(uStack_2d0);
        __Unwind_SjLj_Unregister(auStack_2c4);
        return;
      }
    }
    uStack_2c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_2c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar3 = cRam0141d808;
  pPVar11 = (Player *)extraout_r2[1];
  pTStack_308 = (Timer *)((int)value << 4);
  iStack_39c = (int)value << 8;
  uStack_304 = 0x15dc4f;
  puStack_36c = (undefined1 *)&pUStack_520;
  puVar18 = (undefined *)0x141d808;
  sStack_398 = (short)*extraout_r2;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  puStack_378 = &UNK_0125a468;
  puStack_370 = &UNK_0015e4fd;
  ppTStack_374 = &pTStack_308;
  __Unwind_SjLj_Register(auStack_394);
  if (cVar3 == '\0') {
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  puVar2 = PTR_DAT_0127c380;
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3b4 = 0.0;
  fStack_3d4 = 0.0;
  pvStack_3c4 = (void *)0x0;
  uStack_3e4 = 0;
  pAStack_404 = (AStarPathFinding *)0x0;
  fStack_3f4 = 0.0;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  uStack_3e8 = uStack_3f8;
  uStack_3e0 = uStack_400;
  uStack_3dc = uStack_3fc;
  uStack_3d8 = uStack_3f8;
  uStack_3d0 = uStack_400;
  uStack_3cc = uStack_3fc;
  uStack_3c8 = uStack_3f8;
  uStack_3c0 = uStack_400;
  uStack_3bc = uStack_3fc;
  uStack_3b8 = uStack_3f8;
  uStack_3b0 = uStack_400;
  uStack_3ac = uStack_3fc;
  uStack_3a8 = uStack_3f8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  pTVar21 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_390 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_390 = (Timer *)0xffffffff;
    uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_00 = (Zergling *)uVar32;
    pTStack_390 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_00,(void *)((ulonglong)uVar32 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_390 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_390 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_390 = (Timer *)0xffffffff;
    uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_00 = (Zergling *)uVar32;
    pTStack_390 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_00,(void *)((ulonglong)uVar32 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_390 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_390 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_390 = (Timer *)0xffffffff;
    uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_00 = (Zergling *)uVar32;
    pTStack_390 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_00,(void *)((ulonglong)uVar32 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) != (void *)0x0) {
      pTStack_390 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_3c4,*(void **)(iStack_39c + 0xc));
      puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_390 = (Timer *)0x7;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_3c4,(void *)*puStack_4e4);
        if (!bVar4) break;
        pTStack_390 = (Timer *)0x8;
        pPVar11 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_3c4,(void *)*puStack_4e8);
        if (pPVar11 != (Player *)0x0) {
          pTStack_390 = (Timer *)0x5;
          pPStack_4ec = pPVar11;
          bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
          if (bVar4) {
            pTStack_390 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
          }
        }
      }
      pPVar11 = (Player *)0x0;
      pTVar21 = (Timer *)0xffffffff;
      pvStack_424 = pvStack_3c4;
      uStack_420 = uStack_3c0;
      uStack_41c = uStack_3bc;
      uStack_418 = uStack_3b8;
      pTStack_390 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        pTStack_390 = (Timer *)0xffffffff;
        func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
        pTStack_390 = (Timer *)0xffffffff;
        (*(code *)*puStack_3a0)(fStack_3a4);
        uVar5 = 8;
code_r0x0015eb74:
        *(undefined4 *)(iStack_39c + 0x24) = uVar5;
        *(short *)(iStack_39c + 0x28) = sStack_398;
        goto LAB_0015eb80;
      }
      goto code_r0x0015ebae;
    }
    goto code_r0x0015eba8;
  case (Timer *)0x9:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_3d4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0xb;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&fStack_3d4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0xc;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&fStack_3d4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x9;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0xa;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    fStack_434 = fStack_3d4;
    uStack_430 = uStack_3d0;
    uStack_42c = uStack_3cc;
    uStack_428 = uStack_3c8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case (Timer *)0xa:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_3b4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0x3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&fStack_3b4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&fStack_3b4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x1;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0x2;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    fStack_414 = fStack_3b4;
    uStack_410 = uStack_3b0;
    uStack_40c = uStack_3ac;
    uStack_408 = uStack_3a8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case (Timer *)0xb:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3e4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0xf;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3e4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x10;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3e4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0xd;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0xe;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    uStack_444 = uStack_3e4;
    uStack_440 = uStack_3e0;
    uStack_43c = uStack_3dc;
    uStack_438 = uStack_3d8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_3f4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0x13;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&fStack_3f4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x14;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&fStack_3f4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x11;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0x12;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    fStack_454 = fStack_3f4;
    uStack_450 = uStack_3f0;
    uStack_44c = uStack_3ec;
    uStack_448 = uStack_3e8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case (Timer *)0xe:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&pAStack_404,*(void **)(iStack_39c + 0xc));
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0x17;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pAStack_404,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x18;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pAStack_404,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x15;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0x16;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    pAStack_464 = pAStack_404;
    uStack_460 = uStack_400;
    uStack_45c = uStack_3fc;
    uStack_458 = uStack_3f8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  }
  if ((__this_00 == (Zergling *)0x0) || (*(int *)(iStack_39c + 0x80) == 1)) goto LAB_0015eb80;
  pTStack_390 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_00,(int)value,(void *)0x0);
  puStack_4e4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_468[0] = sStack_398;
  pTStack_390 = (Timer *)0xffffffff;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_468);
  iVar6 = *(int *)puVar2;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_4e8 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_390 = (Timer *)0xffffffff;
  pSVar13 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar7,(void *)0x0);
  pTStack_390 = (Timer *)0xffffffff;
  pUVar19 = UnityEngine.GameObject::Find((void *)0x0,pSVar13,(void *)0x0);
  pTStack_390 = (Timer *)0xffffffff;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) goto LAB_0015eb80;
  if (pPStack_2f8 == (Player *)0x0) {
    puVar14 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar18 = *(undefined **)(iStack_39c + 0x34);
    if (puVar14 < (undefined1 *)0x7) {
      uVar20 = *(uint *)(&UNK_01199580 + (int)puVar14 * 4);
    }
    else {
      uVar20 = 0;
    }
    if (puVar18 != (undefined *)0x0) {
      if (*(uint *)(puVar18 + 0xc) <= uVar20) {
        pTStack_390 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_390 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar21 = (Timer *)0xffffffff;
      pTStack_390 = (Timer *)0xffffffff;
      pPStack_4ec = pPVar11;
      UnityEngine.Vector3::get_zero(apPStack_474,(void *)0x0);
      pTStack_390 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_480,(void *)0x0);
      pTStack_390 = (Timer *)0xffffffff;
      UVar24 = UnityEngine.Quaternion::get_identity(apPStack_490,(void *)0x0);
      __this_01 = *(ObjectPool **)(puVar18 + uVar20 * 4 + 0x10);
      if (__this_01 != (ObjectPool *)0x0) {
        pPStack_4f0 = apPStack_474[0];
        pUStack_520 = pUStack_480;
        uStack_51c = uStack_47c;
        pPStack_518 = pPStack_478;
        pPStack_514 = apPStack_490[0];
        pPVar11 = pPStack_478;
        uVar5 = extraout_s4_00;
        fVar26 = extraout_s5_00;
        uVar27 = extraout_s6_00;
        uVar28 = extraout_s7_00;
        uVar29 = extraout_s8_00;
        uVar30 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e899f0();
code_r0x0015eba8:
    pTStack_390 = (Timer *)puVar18;
    func_0x00e899f0();
  }
  else {
    puVar14 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar18 = *(undefined **)(iStack_39c + 0x38);
    if (puVar14 < (undefined1 *)0x7) {
      uVar20 = *(uint *)(&UNK_01199580 + (int)puVar14 * 4);
    }
    else {
      uVar20 = 0;
    }
    if (puVar18 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar22 = pPVar11;
    pPStack_4ec = pPVar11;
    if (*(uint *)(puVar18 + 0xc) <= uVar20) {
      pPVar22 = (Player *)0xffffffff;
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar21 = (Timer *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_49c,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_4a8,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    UVar24 = UnityEngine.Quaternion::get_identity(apPStack_4b8,(void *)0x0);
    __this_01 = *(ObjectPool **)(puVar18 + uVar20 * 4 + 0x10);
    pPVar11 = pPVar22;
    if (__this_01 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_4f0 = apPStack_49c[0];
    pUStack_520 = pUStack_4a8;
    uStack_51c = uStack_4a4;
    pPStack_518 = pPStack_4a0;
    pPStack_514 = apPStack_4b8[0];
    pPVar11 = apPStack_4b8[0];
    uVar5 = extraout_s4;
    fVar26 = extraout_s5;
    uVar27 = extraout_s6;
    uVar28 = extraout_s7;
    uVar29 = extraout_s8;
    uVar30 = extraout_s9;
code_r0x0015e686:
    pTStack_390 = (Timer *)0xffffffff;
    pTVar21 = (Timer *)0x0;
    uStack_504 = 0;
    UVar23.x = UVar24.w;
    UVar23.y = (float)uVar5;
    UVar23.z = fVar26;
    rotation.y = (float)uVar28;
    rotation.x = (float)uVar27;
    rotation.w = (float)uVar30;
    rotation.z = (float)uVar29;
    pUVar19 = ObjectPool::CreateObject(__this_01,UVar24._0_12_,UVar23,rotation,pPStack_4f0);
    puVar18 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar19 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar21 = (Timer *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar19,*(int *)(*(int *)(*(int *)puVar18 + 0x50) + 0xc),(void *)0x0);
    pPVar11 = pPStack_2f8;
    pTStack_390 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_00,SUB41(pPStack_2f8,0),(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_3a4,0xc,__this_00);
    pTStack_390 = (Timer *)0xffffffff;
    (*(code *)*puStack_3a0)(fStack_3a4,pUVar19);
    pTStack_390 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_00,sStack_398,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    pUVar15 = Enemy::GetTransform((Enemy *)__this_00,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    auVar25._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_4d0.m_UnityRuntimeReferenceData.cachedPtr,__this_00);
    auVar25._12_4_ = extraout_s3;
    puVar18 = (undefined *)0x0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      pTStack_390 = (Timer *)0xffffffff;
      pUStack_520 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale
                (pUVar15,auVar25._0_12_,UStack_4d0.m_UnityRuntimeReferenceData.cachedPtr);
      if (pPVar11 == (Player *)0x1) {
        pTVar21 = (Timer *)0xffffffff;
        pTStack_390 = (Timer *)0xffffffff;
        pPVar11 = (Player *)0x0;
        pUVar15 = Enemy::GetTransform((Enemy *)__this_00,(void *)0x0);
        puVar18 = (undefined *)0x0;
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
        pTStack_390 = (Timer *)0xffffffff;
        UVar23 = UnityEngine.Transform::get_localScale(&UStack_4d0,pUVar15);
        pTStack_390 = (Timer *)0xffffffff;
        pUStack_520 = (UnityEngine_Transform *)UStack_4d0.m_UnityRuntimeReferenceData.instanceID;
        uStack_51c = 0x3fa66666;
        pPStack_518 = (Player *)0x0;
        auVar25._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_4dc,UVar23,d,(void *)0x0);
        auVar25._12_4_ = extraout_s3_00;
        pTStack_390 = (Timer *)0xffffffff;
        pUStack_520 = (UnityEngine_Transform *)0x0;
        UnityEngine.Transform::set_localScale(pUVar15,auVar25._0_12_,apvStack_4dc[0]);
      }
      puVar18 = (undefined *)0xffffffff;
      pTStack_390 = (Timer *)0xffffffff;
      pTVar21 = (Timer *)0x0;
      pUVar15 = UnityEngine.GameObject::get_transform(pUVar19,(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        pTStack_390 = (Timer *)0xffffffff;
        pUStack_520 = (UnityEngine_Transform *)0x0;
        UnityEngine.Transform::set_position(pUVar15,auVar25._0_12_,pPStack_4ec);
        asStack_4e0[0] = sStack_398;
        pTStack_390 = (Timer *)0xffffffff;
        pvVar7 = (void *)func_0x00e91990(*puStack_4e4,asStack_4e0);
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          pTStack_390 = (Timer *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar18 = (undefined *)0xffffffff;
        pTStack_390 = (Timer *)0xffffffff;
        pSVar13 = System.String::Concat((void *)0x0,(void *)*puStack_4e8,pvVar7,(void *)0x0);
        pTStack_390 = (Timer *)0xffffffff;
        UnityEngine.Object::set_name((UnityEngine_Object *)pUVar19,pSVar13,(void *)0x0);
        pTStack_390 = (Timer *)0xffffffff;
        pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar19,(void *)0x0);
        pTStack_390 = (Timer *)0xffffffff;
        Enemy::set_EnemyName((Enemy *)__this_00,pSVar13,(void *)0x0);
        iVar6 = *(int *)(iStack_39c + 0x10);
        pTStack_390 = (Timer *)0xffffffff;
        pPVar11 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar19,(void *)0x0);
        pTVar21 = (Timer *)0x0;
        if (iVar6 != 0) {
          pTStack_390 = (Timer *)0xffffffff;
          func_0x00e97d5c(&fStack_3a4,0x21,iVar6);
          pTStack_390 = (Timer *)0xffffffff;
          (*(code *)*puStack_3a0)(fStack_3a4,pPVar11,__this_00);
LAB_0015eb80:
          __Unwind_SjLj_Unregister(auStack_394);
          return;
        }
      }
      goto code_r0x0015eba8;
    }
  }
code_r0x0015ebae:
  pTStack_390 = pTVar21;
  func_0x00e899f0();
  pTStack_390 = (Timer *)0xffffffff;
  pTStack_300 = pTVar21;
  ppTStack_2fc = &pTStack_308;
  func_0x0014db34(pPVar11);
  pTStack_390 = (Timer *)0xffffffff;
  uVar32 = __Unwind_SjLj_Resume();
  puStack_524 = &UNK_0015ebd3;
  puStack_52c = puVar18;
  iStack_528 = extraout_r1_03 << 4;
  if (*(int *)((int)uVar32 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_534,0x16);
    (*(code *)*puStack_530)(uStack_534,(int)((ulonglong)uVar32 >> 0x20));
    return;
  }
  uVar32 = func_0x00e899f0();
  iStack_608 = (int)((ulonglong)uVar32 >> 0x20);
  uStack_538 = 0x15ebfb;
  ppiStack_5b4 = &piStack_53c;
  puStack_5ac = auStack_610;
  uVar20 = (uint)bRam0141d80c;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  puStack_5b8 = &UNK_0125a4a4;
  puStack_5b0 = &UNK_0015ed73;
  piStack_53c = &iStack_528;
  __Unwind_SjLj_Register(auStack_5d4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d80c = 1;
  }
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ec = 0;
  pvVar7 = *(void **)((int)uVar32 + 0xc);
  if (pvVar7 == (void *)0x0) {
    uStack_5d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_5d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5ec,pvVar7);
    puStack_60c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_604 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_5d0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5ec,(void *)*puStack_60c);
      if (!bVar4) break;
      uStack_5d0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5ec,(void *)*puStack_604);
      if (pPVar11 == (Player *)0x0) {
        uStack_5d0 = 1;
        pPVar11 = (Player *)func_0x00e899f0();
      }
      uStack_5d0 = 2;
      pPStack_600 = pPVar11;
      iVar6 = Player::GetUserID(pPVar11,(void *)0x0);
    } while (iVar6 != iStack_608);
    pPVar11 = (Player *)0x0;
    uVar20 = 0xffffffff;
    uStack_5fc = uStack_5ec;
    uStack_5f8 = uStack_5e8;
    uStack_5f4 = uStack_5e4;
    uStack_5f0 = uStack_5e0;
    uStack_5d0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_5d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_5d0 = 0xffffffff;
      (*(code *)*puStack_5d8)(uStack_5dc);
      __Unwind_SjLj_Unregister(auStack_5d4);
      return;
    }
  }
  uStack_5d0 = uVar20;
  func_0x00e899f0();
  uStack_5d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_5d0 = 0xffffffff;
  func_0x0014db34(pPVar11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ObjectPool_o* GameWorld__GetDeadBodyPool (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x159664

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetDeadBodyPool(GameWorld *__this,int eType,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  ObjectPool *pOVar5;
  System_NotImplementedException *pSVar6;
  undefined4 *puVar7;
  System_Array *pSVar8;
  code *pcVar9;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar10;
  int extraout_r2_01;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  code *pcVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  code *unaff_r6;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  code *unaff_r8;
  code *pcVar22;
  undefined4 uVar23;
  code *unaff_r11;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  undefined4 uStackY_9c;
  code *pcStackY_98;
  code *pcStackY_94;
  int iStackY_90;
  int iStackY_8c;
  int ****ppppiStackY_84;
  undefined4 uStackY_80;
  undefined4 uStackY_7c;
  code *pcStackY_78;
  code *pcStackY_74;
  code *pcStackY_70;
  int iStackY_6c;
  code *pcStackY_68;
  code *pcStackY_64;
  int ***pppiStackY_60;
  undefined4 uStackY_5c;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int *piStack_18;
  int iStack_14;
  
  pvVar13 = __this->enemyBodyPool;
  if (pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) <= (uint)eType) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(ObjectPool **)((int)pvVar13 + eType * 4 + 0x10);
  }
  uVar24 = func_0x00e899f0();
  pcVar14 = (code *)((ulonglong)uVar24 >> 0x20);
  iStack_14 = 0x15d689;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7fc == '\0') {
    uVar1 = func_0x00e8e864(0x80000179);
    *(undefined4 *)PTR_DAT_0127debc = uVar1;
    cRam0141d7fc = '\x01';
  }
  pcVar2 = *(code **)((int)uVar24 + 0x14);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)func_0x00e899f0();
  }
  pcVar9 = *(code **)PTR_DAT_0127debc;
  pcVar22 = pcVar14;
  if (pcVar2 != (code *)0x0) {
    uVar18 = *(uint *)(pcVar9 + 0xc);
    func_0x00e87108(uVar18);
    unaff_r6 = *(code **)(pcVar9 + 0xc);
    pcVar22 = (code *)**(undefined4 **)(*(int *)(uVar18 + 0x54) + 0x40);
    func_0x00e87108(unaff_r6);
    unaff_r11 = (code *)(*pcVar22)(pcVar2,pcVar14,*(undefined4 *)(*(uint *)(unaff_r6 + 0x54) + 0x40)
                                  );
    pcVar22 = pcVar2;
    unaff_r8 = pcVar14;
    if (*(int *)(pcVar2 + 8) != 0) {
      uVar18 = *(uint *)(pcVar9 + 0xc);
      uVar1 = *(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc);
      func_0x00e87108(uVar18);
      uVar11 = *(uint *)(pcVar9 + 0xc);
      pcStack_34 = (code *)**(undefined4 **)(*(int *)(uVar18 + 0x54) + 0x44);
      func_0x00e87108(uVar11);
      uStack_40 = (uint)unaff_r11 & 0x7fffffff;
      pcVar3 = (code *)___modsi3(uStack_40,uVar1);
      uStack_44 = *(undefined4 *)(*(int *)(uVar11 + 0x54) + 0x44);
      pcStack_3c = pcVar14;
      pcStack_38 = unaff_r11;
      iVar4 = (*pcStack_34)(pcVar2,pcVar3,unaff_r11,pcVar14);
      if (iVar4 != 0) {
        return (ObjectPool *)0x0;
      }
      iVar4 = *(int *)(pcVar2 + 0x1c);
      *(int *)(pcVar2 + 0x1c) = iVar4 + 1;
      unaff_r11 = pcVar2;
      if (*(int *)(pcVar2 + 0x20) <= iVar4) {
        uVar18 = *(uint *)(pcVar9 + 0xc);
        func_0x00e87108(uVar18);
        uVar11 = *(uint *)(pcVar9 + 0xc);
        pcVar22 = (code *)**(undefined4 **)(*(int *)(uVar18 + 0x54) + 0x48);
        func_0x00e87108(uVar11);
        (*pcVar22)(pcVar2,*(undefined4 *)(*(int *)(uVar11 + 0x54) + 0x48));
        unaff_r6 = pcVar3;
        if (*(int *)(pcVar2 + 8) == 0) goto LAB_002c523e;
        pcVar3 = (code *)___modsi3(uStack_40,*(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc));
      }
      uVar18 = *(uint *)(pcVar2 + 0x18);
      if (uVar18 == 0xffffffff) {
        uVar18 = *(uint *)(pcVar2 + 0x14);
        *(uint *)(pcVar2 + 0x14) = uVar18 + 1;
      }
      else {
        unaff_r8 = pcVar2 + 0xc;
        uVar11 = *(uint *)unaff_r8;
        pcVar22 = (code *)0x0;
        unaff_r6 = pcVar3;
        if (uVar11 == 0) goto LAB_002c523e;
        if (*(uint *)(uVar11 + 0xc) <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)((uVar18 << 3 | 4) + uVar11 + 0x10);
      }
      unaff_r6 = pcStack_38;
      unaff_r8 = pcVar2 + 0xc;
      pcVar14 = *(code **)unaff_r8;
      pcVar22 = pcVar14;
      pcVar9 = pcVar3;
      if (pcVar14 != (code *)0x0) {
        if (uVar18 < *(uint *)(pcVar14 + 0xc)) {
          *(code **)(pcVar14 + uVar18 * 8 + 0x10) = pcStack_38;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar22 = *(code **)unaff_r8;
          *(code **)(pcVar14 + uVar18 * 8 + 0x10) = unaff_r6;
          if (pcVar22 == (code *)0x0) goto LAB_002c523e;
        }
        pcStack_34 = (code *)(uVar18 << 3);
        if (*(uint *)(pcVar22 + 0xc) <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(pcVar2 + 8);
        if (unaff_r6 != (code *)0x0) {
          unaff_r8 = unaff_r6;
          if (*(code **)(unaff_r6 + 0xc) <= pcVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r8 = *(code **)(pcVar2 + 8);
          }
          *(int *)(pcVar22 + ((uint)pcStack_34 | 4) + 0x10) =
               *(int *)(unaff_r6 + (int)pcVar3 * 4 + 0x10) + -1;
          if (unaff_r8 != (code *)0x0) {
            if (*(code **)(unaff_r8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar14 = pcStack_3c;
            *(uint *)(unaff_r8 + (int)pcVar3 * 4 + 0x10) = uVar18 + 1;
            iVar4 = *(int *)(pcVar2 + 0x10);
            pcVar22 = (code *)0x0;
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= uVar18) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(code **)(iVar4 + uVar18 * 4 + 0x10) = pcVar14;
              *(int *)(pcVar2 + 0x2c) = *(int *)(pcVar2 + 0x2c) + 1;
              return (ObjectPool *)0x1;
            }
          }
        }
      }
    }
  }
LAB_002c523e:
  iVar4 = func_0x00e899f0();
  uStack_48 = 0x2c5243;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  pSVar8 = *(System_Array **)(iVar4 + 8);
  ppiStack_4c = &piStack_18;
  if (pSVar8 != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
    pSVar8 = *(System_Array **)(iVar4 + 0x10);
    if (pSVar8 != (System_Array *)0x0) {
      pcVar22 = (code *)0x0;
      System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
      pSVar8 = *(System_Array **)(iVar4 + 0xc);
      if (pSVar8 != (System_Array *)0x0) {
        System.Array::Clear((void *)0x0,pSVar8,0,(int)pSVar8[1].monitor,(void *)0x0);
        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        pOVar5 = (ObjectPool *)(*(int *)(iVar4 + 0x2c) + 1);
        *(ObjectPool **)(iVar4 + 0x2c) = pOVar5;
        return pOVar5;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iVar19 = (int)uVar24;
  uStackY_5c = 0x2c5299;
  pcStackY_78 = unaff_r8;
  pcStackY_74 = pcVar9;
  pcStackY_70 = unaff_r11;
  iStackY_6c = iVar4;
  pcStackY_68 = pcVar22;
  pcStackY_64 = unaff_r6;
  pppiStackY_60 = &ppiStack_4c;
  if (iVar19 != 0) {
    iVar12 = *(int *)(extraout_r2 + 0xc);
    func_0x00e87108(iVar12);
    iVar4 = *(int *)(extraout_r2 + 0xc);
    pcVar9 = (code *)**(undefined4 **)(*(int *)(iVar12 + 0x54) + 0x40);
    func_0x00e87108(iVar4);
    unaff_r11 = (code *)(*pcVar9)(iVar19,uVar1,*(undefined4 *)(*(int *)(iVar4 + 0x54) + 0x40));
    if (*(int *)(iVar19 + 8) != 0) {
      iVar4 = *(int *)(extraout_r2 + 0xc);
      uVar23 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0xc);
      func_0x00e87108(iVar4);
      iVar12 = *(int *)(extraout_r2 + 0xc);
      pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0x44);
      func_0x00e87108(iVar12);
      uVar23 = ___modsi3((uint)unaff_r11 & 0x7fffffff,uVar23);
      uStackY_7c = *(undefined4 *)(*(int *)(iVar12 + 0x54) + 0x44);
      pOVar5 = (ObjectPool *)(*pcVar14)(iVar19,uVar23,unaff_r11,uVar1);
      return pOVar5;
    }
  }
  uVar25 = func_0x00e899f0();
  uVar23 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar12 = (int)uVar25;
  uStackY_80 = 0x2c5313;
  pcStackY_98 = pcVar9;
  pcStackY_94 = unaff_r11;
  iStackY_90 = iVar4;
  ppppiStackY_84 = &pppiStackY_60;
  if (cRam0141f6bc == '\0') {
    uStackY_9c = uVar1;
    iStackY_8c = iVar19;
    uVar1 = func_0x00e8e7f8(0xd);
    uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141f6bc = '\x01';
  }
  uStackY_9c = (undefined4)((ulonglong)uVar24 >> 0x20);
  iStackY_8c = (int)uVar24;
  uStackY_a8 = 0;
  if (iVar12 != 0) {
    iVar4 = *(int *)(extraout_r2_00 + 0xc);
    func_0x00e87108(iVar4);
    iVar19 = *(int *)(extraout_r2_00 + 0xc);
    pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0x40);
    func_0x00e87108(iVar19);
    uVar18 = (*pcVar14)(iVar12,uVar23,*(undefined4 *)(*(int *)(iVar19 + 0x54) + 0x40));
    iVar4 = *(int *)(iVar12 + 8);
    uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
    if (iVar4 != 0) {
      uVar20 = *(uint *)(iVar4 + 0xc);
      uVar11 = ___modsi3(uVar18 & 0x7fffffff,uVar20);
      if (uVar20 <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar11 * 4 + 0x10);
      if (iVar4 != 0) {
        uVar20 = 0xffffffff;
        uVar21 = iVar4 - 1;
        do {
          iVar4 = *(int *)(iVar12 + 0xc);
          uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
          if (iVar4 == 0) goto LAB_002c55d4;
          if (*(uint *)(iVar4 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = uVar21 << 3 | 4;
          uVar15 = *(uint *)(iVar4 + 0x10 + uVar10);
          if (*(uint *)(iVar4 + 0x10 + uVar21 * 8) == uVar18) {
            if (uVar18 == 0x80000000) {
              uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
              if (*(int *)(iVar12 + 0x10) == 0) goto LAB_002c55d4;
              if (*(uint *)(*(int *)(iVar12 + 0x10) + 0xc) <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
            }
            iVar4 = *(int *)(iVar12 + 0x10);
            uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
            if (iVar4 == 0) goto LAB_002c55d4;
            iVar19 = *(int *)(iVar12 + 0x24);
            if (*(uint *)(iVar4 + 0xc) <= uVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
            if (iVar19 == 0) goto LAB_002c55d4;
            iVar16 = *(int *)(extraout_r2_00 + 0xc);
            func_0x00e87108(iVar16);
            uVar17 = *(undefined4 *)(*(int *)(iVar16 + 0x54) + 0x2c);
            func_0x00e87108(uVar17);
            uVar1 = *(undefined4 *)(iVar4 + uVar21 * 4 + 0x10);
            func_0x00e97d9c(&uStackY_a4,0,uVar17,iVar19);
            iVar4 = (*(code *)*puStackY_a0)(uStackY_a4,uVar1,uVar23);
            uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
            if (iVar4 != 0) {
              if (uVar21 == 0xffffffff) {
                return (ObjectPool *)0x0;
              }
              *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + -1;
              if (uVar20 == 0xffffffff) {
                iVar4 = *(int *)(iVar12 + 0xc);
                if (iVar4 == 0) goto LAB_002c55d4;
                iVar19 = *(int *)(iVar12 + 8);
                if (*(uint *)(iVar4 + 0xc) <= uVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                if (iVar19 == 0) goto LAB_002c55d4;
                iVar4 = *(int *)(iVar4 + uVar10 + 0x10);
                if (*(uint *)(iVar19 + 0xc) <= uVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(int *)(iVar19 + uVar11 * 4 + 0x10) = iVar4 + 1;
              }
              else {
                iVar4 = *(int *)(iVar12 + 0xc);
                uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                if (iVar4 == 0) goto LAB_002c55d4;
                iVar19 = iVar4;
                if (*(uint *)(iVar4 + 0xc) <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                  iVar19 = *(int *)(iVar12 + 0xc);
                  if (iVar19 == 0) goto LAB_002c55d4;
                }
                if (*(uint *)(iVar19 + 0xc) <= uVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((uVar20 << 3 | 4) + iVar4 + 0x10) =
                     *(undefined4 *)(iVar19 + uVar10 + 0x10);
              }
              uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
              iVar4 = *(int *)(iVar12 + 0xc);
              if (iVar4 != 0) {
                iVar19 = iVar4;
                if (*(uint *)(iVar4 + 0xc) <= uVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar19 = *(int *)(iVar12 + 0xc);
                }
                uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                *(undefined4 *)(iVar4 + uVar10 + 0x10) = *(undefined4 *)(iVar12 + 0x18);
                *(uint *)(iVar12 + 0x18) = uVar21;
                if (iVar19 != 0) {
                  if (*(uint *)(iVar19 + 0xc) <= uVar21) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar19 + uVar21 * 8 + 0x10) = 0;
                  iVar4 = *(int *)(iVar12 + 0x10);
                  if ((*(byte *)(*(int *)PTR_DAT_0127c318 + 0xac) & 1) == 0) {
                    uStackY_a8 = 0;
                  }
                  else {
                    _memset(&uStackY_a8,0,*(int *)(*(int *)PTR_DAT_0127c318 + 0x78) + -8);
                  }
                  uVar1 = uStackY_a8;
                  uVar24 = CONCAT44(uStackY_9c,iStackY_8c);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar4 + uVar21 * 4 + 0x10) = uVar1;
                    *(int *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + 1;
                    return (ObjectPool *)0x1;
                  }
                }
              }
              goto LAB_002c55d4;
            }
          }
          uVar20 = uVar21;
          uVar21 = uVar15;
        } while (uVar15 != 0xffffffff);
      }
      return (ObjectPool *)0x0;
    }
  }
LAB_002c55d4:
  uStackY_9c = (undefined4)((ulonglong)uVar24 >> 0x20);
  iStackY_8c = (int)uVar24;
  func_0x00e899f0();
  if (cRam0141f6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f9a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c0 = '\x01';
  }
  pSVar6 = (System_NotImplementedException *)func_0x00e919f4(uVar1);
  System.NotImplementedException::_ctor(pSVar6,(void *)0x0);
  iVar4 = func_0x002b2430(pSVar6);
  if (cRam0141f6c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c4 = '\x01';
  }
  if (*(int *)(iVar4 + 0x28) == 0) {
    return (ObjectPool *)0x0;
  }
  pSVar6 = (System_NotImplementedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f9a0);
  System.NotImplementedException::_ctor(pSVar6,(void *)0x0);
  uVar24 = func_0x002b2430(pSVar6);
  puVar7 = (undefined4 *)uVar24;
  *puVar7 = 0;
  puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar19 = *(int *)(extraout_r2_01 + 0xc);
  func_0x00e87108(iVar19);
  iVar4 = *(int *)(extraout_r2_01 + 0xc);
  pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar19 + 0x54) + 8);
  func_0x00e87108(iVar4);
  pOVar5 = (ObjectPool *)
           (*pcVar14)(puVar7,(int)((ulonglong)uVar24 >> 0x20),
                      *(undefined4 *)(*(int *)(iVar4 + 0x54) + 8));
  return pOVar5;
}



// void GameWorld__AddLostEnemy (GameWorld_o* __this, int32_t enemyID, const MethodInfo* method);
// RVA 0x159688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddLostEnemy(GameWorld *__this,int enemyID,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  System_NotImplementedException *pSVar5;
  undefined4 *puVar6;
  System_Array *pSVar7;
  code *pcVar8;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  int extraout_r2_01;
  int iVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  code *unaff_r6;
  int iVar17;
  uint uVar18;
  uint uVar19;
  code *unaff_r8;
  code *pcVar20;
  undefined4 uVar21;
  code *unaff_r11;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStackY_98;
  undefined4 uStackY_94;
  undefined4 *puStackY_90;
  undefined4 uStackY_8c;
  code *pcStackY_88;
  code *pcStackY_84;
  int iStackY_80;
  int iStackY_7c;
  int ***pppiStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  code *pcStackY_68;
  code *pcStackY_64;
  code *pcStackY_60;
  int iStackY_5c;
  code *pcStackY_58;
  code *pcStackY_54;
  int **ppiStackY_50;
  undefined4 uStackY_4c;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  
  if (cRam0141d7fc == '\0') {
    uVar1 = func_0x00e8e864(0x80000179);
    *(undefined4 *)PTR_DAT_0127debc = uVar1;
    cRam0141d7fc = '\x01';
  }
  pcVar2 = __this->lostEnemyList;
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)func_0x00e899f0();
  }
  pcVar8 = *(code **)PTR_DAT_0127debc;
  pcVar20 = (code *)enemyID;
  if (pcVar2 != (code *)0x0) {
    iVar17 = *(int *)(pcVar8 + 0xc);
    func_0x00e87108(iVar17);
    unaff_r6 = *(code **)(pcVar8 + 0xc);
    pcVar20 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x40);
    func_0x00e87108(unaff_r6);
    unaff_r11 = (code *)(*pcVar20)(pcVar2,enemyID,*(undefined4 *)(*(int *)(unaff_r6 + 0x54) + 0x40))
    ;
    pcVar20 = pcVar2;
    unaff_r8 = (code *)enemyID;
    if (*(int *)(pcVar2 + 8) != 0) {
      iVar17 = *(int *)(pcVar8 + 0xc);
      uVar1 = *(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc);
      func_0x00e87108(iVar17);
      iVar10 = *(int *)(pcVar8 + 0xc);
      pcStack_24 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x44);
      func_0x00e87108(iVar10);
      uStack_30 = (uint)unaff_r11 & 0x7fffffff;
      pcVar3 = (code *)___modsi3(uStack_30,uVar1);
      uStack_34 = *(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x44);
      iStack_2c = enemyID;
      pcStack_28 = unaff_r11;
      iVar17 = (*pcStack_24)(pcVar2,pcVar3,unaff_r11,enemyID);
      if (iVar17 != 0) {
        return;
      }
      iVar17 = *(int *)(pcVar2 + 0x1c);
      *(int *)(pcVar2 + 0x1c) = iVar17 + 1;
      unaff_r11 = pcVar2;
      if (*(int *)(pcVar2 + 0x20) <= iVar17) {
        iVar17 = *(int *)(pcVar8 + 0xc);
        func_0x00e87108(iVar17);
        iVar10 = *(int *)(pcVar8 + 0xc);
        pcVar20 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x48);
        func_0x00e87108(iVar10);
        (*pcVar20)(pcVar2,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x48));
        unaff_r6 = pcVar3;
        if (*(int *)(pcVar2 + 8) == 0) goto LAB_002c523e;
        pcVar3 = (code *)___modsi3(uStack_30,*(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc));
      }
      uVar11 = *(uint *)(pcVar2 + 0x18);
      if (uVar11 == 0xffffffff) {
        uVar11 = *(uint *)(pcVar2 + 0x14);
        *(uint *)(pcVar2 + 0x14) = uVar11 + 1;
      }
      else {
        unaff_r8 = pcVar2 + 0xc;
        iVar17 = *(int *)unaff_r8;
        pcVar20 = (code *)0x0;
        unaff_r6 = pcVar3;
        if (iVar17 == 0) goto LAB_002c523e;
        if (*(uint *)(iVar17 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)((uVar11 << 3 | 4) + iVar17 + 0x10);
      }
      unaff_r6 = pcStack_28;
      unaff_r8 = pcVar2 + 0xc;
      pcVar13 = *(code **)unaff_r8;
      pcVar20 = pcVar13;
      pcVar8 = pcVar3;
      if (pcVar13 != (code *)0x0) {
        if (uVar11 < *(uint *)(pcVar13 + 0xc)) {
          *(code **)(pcVar13 + uVar11 * 8 + 0x10) = pcStack_28;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar20 = *(code **)unaff_r8;
          *(code **)(pcVar13 + uVar11 * 8 + 0x10) = unaff_r6;
          if (pcVar20 == (code *)0x0) goto LAB_002c523e;
        }
        pcStack_24 = (code *)(uVar11 << 3);
        if (*(uint *)(pcVar20 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(pcVar2 + 8);
        if (unaff_r6 != (code *)0x0) {
          unaff_r8 = unaff_r6;
          if (*(code **)(unaff_r6 + 0xc) <= pcVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r8 = *(code **)(pcVar2 + 8);
          }
          *(int *)(pcVar20 + ((uint)pcStack_24 | 4) + 0x10) =
               *(int *)(unaff_r6 + (int)pcVar3 * 4 + 0x10) + -1;
          if (unaff_r8 != (code *)0x0) {
            if (*(code **)(unaff_r8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar17 = iStack_2c;
            *(uint *)(unaff_r8 + (int)pcVar3 * 4 + 0x10) = uVar11 + 1;
            iVar10 = *(int *)(pcVar2 + 0x10);
            pcVar20 = (code *)0x0;
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(int *)(iVar10 + uVar11 * 4 + 0x10) = iVar17;
              *(int *)(pcVar2 + 0x2c) = *(int *)(pcVar2 + 0x2c) + 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_002c523e:
  iVar17 = func_0x00e899f0();
  uStack_38 = 0x2c5243;
  *(undefined4 *)(iVar17 + 0x1c) = 0;
  pSVar7 = *(System_Array **)(iVar17 + 8);
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (pSVar7 != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,pSVar7,0,(int)pSVar7[1].monitor,(void *)0x0);
    pSVar7 = *(System_Array **)(iVar17 + 0x10);
    if (pSVar7 != (System_Array *)0x0) {
      pcVar20 = (code *)0x0;
      System.Array::Clear((void *)0x0,pSVar7,0,(int)pSVar7[1].monitor,(void *)0x0);
      pSVar7 = *(System_Array **)(iVar17 + 0xc);
      if (pSVar7 != (System_Array *)0x0) {
        System.Array::Clear((void *)0x0,pSVar7,0,(int)pSVar7[1].monitor,(void *)0x0);
        *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar17 + 0x14) = 0;
        *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
        return;
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar10 = (int)uVar22;
  uStackY_4c = 0x2c5299;
  pcStackY_68 = unaff_r8;
  pcStackY_64 = pcVar8;
  pcStackY_60 = unaff_r11;
  iStackY_5c = iVar17;
  pcStackY_58 = pcVar20;
  pcStackY_54 = unaff_r6;
  ppiStackY_50 = &piStack_3c;
  if (iVar10 != 0) {
    iVar12 = *(int *)(extraout_r2 + 0xc);
    func_0x00e87108(iVar12);
    iVar17 = *(int *)(extraout_r2 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar12 + 0x54) + 0x40);
    func_0x00e87108(iVar17);
    unaff_r11 = (code *)(*pcVar8)(iVar10,uVar1,*(undefined4 *)(*(int *)(iVar17 + 0x54) + 0x40));
    if (*(int *)(iVar10 + 8) != 0) {
      iVar17 = *(int *)(extraout_r2 + 0xc);
      uVar21 = *(undefined4 *)(*(int *)(iVar10 + 8) + 0xc);
      func_0x00e87108(iVar17);
      iVar12 = *(int *)(extraout_r2 + 0xc);
      pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x44);
      func_0x00e87108(iVar12);
      uVar21 = ___modsi3((uint)unaff_r11 & 0x7fffffff,uVar21);
      uStackY_6c = *(undefined4 *)(*(int *)(iVar12 + 0x54) + 0x44);
      (*pcVar2)(iVar10,uVar21,unaff_r11,uVar1);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  uVar21 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar12 = (int)uVar23;
  uStackY_70 = 0x2c5313;
  pcStackY_88 = pcVar8;
  pcStackY_84 = unaff_r11;
  iStackY_80 = iVar17;
  pppiStackY_74 = &ppiStackY_50;
  if (cRam0141f6bc == '\0') {
    uStackY_8c = uVar1;
    iStackY_7c = iVar10;
    uVar1 = func_0x00e8e7f8(0xd);
    uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141f6bc = '\x01';
  }
  uStackY_8c = (undefined4)((ulonglong)uVar22 >> 0x20);
  iStackY_7c = (int)uVar22;
  uStackY_98 = 0;
  if (iVar12 != 0) {
    iVar17 = *(int *)(extraout_r2_00 + 0xc);
    func_0x00e87108(iVar17);
    iVar10 = *(int *)(extraout_r2_00 + 0xc);
    pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar17 + 0x54) + 0x40);
    func_0x00e87108(iVar10);
    uVar11 = (*pcVar2)(iVar12,uVar21,*(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x40));
    iVar17 = *(int *)(iVar12 + 8);
    uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
    if (iVar17 != 0) {
      uVar18 = *(uint *)(iVar17 + 0xc);
      uVar4 = ___modsi3(uVar11 & 0x7fffffff,uVar18);
      if (uVar18 <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)(iVar17 + uVar4 * 4 + 0x10);
      if (iVar17 != 0) {
        uVar18 = 0xffffffff;
        uVar19 = iVar17 - 1;
        do {
          iVar17 = *(int *)(iVar12 + 0xc);
          uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
          if (iVar17 == 0) goto LAB_002c55d4;
          if (*(uint *)(iVar17 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = uVar19 << 3 | 4;
          uVar14 = *(uint *)(iVar17 + 0x10 + uVar9);
          if (*(uint *)(iVar17 + 0x10 + uVar19 * 8) == uVar11) {
            if (uVar11 == 0x80000000) {
              uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
              if (*(int *)(iVar12 + 0x10) == 0) goto LAB_002c55d4;
              if (*(uint *)(*(int *)(iVar12 + 0x10) + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
            }
            iVar17 = *(int *)(iVar12 + 0x10);
            uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
            if (iVar17 == 0) goto LAB_002c55d4;
            iVar10 = *(int *)(iVar12 + 0x24);
            if (*(uint *)(iVar17 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
            if (iVar10 == 0) goto LAB_002c55d4;
            iVar15 = *(int *)(extraout_r2_00 + 0xc);
            func_0x00e87108(iVar15);
            uVar16 = *(undefined4 *)(*(int *)(iVar15 + 0x54) + 0x2c);
            func_0x00e87108(uVar16);
            uVar1 = *(undefined4 *)(iVar17 + uVar19 * 4 + 0x10);
            func_0x00e97d9c(&uStackY_94,0,uVar16,iVar10);
            iVar17 = (*(code *)*puStackY_90)(uStackY_94,uVar1,uVar21);
            uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
            if (iVar17 != 0) {
              if (uVar19 == 0xffffffff) {
                return;
              }
              *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + -1;
              if (uVar18 == 0xffffffff) {
                iVar17 = *(int *)(iVar12 + 0xc);
                if (iVar17 == 0) goto LAB_002c55d4;
                iVar10 = *(int *)(iVar12 + 8);
                if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                if (iVar10 == 0) goto LAB_002c55d4;
                iVar17 = *(int *)(iVar17 + uVar9 + 0x10);
                if (*(uint *)(iVar10 + 0xc) <= uVar4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(int *)(iVar10 + uVar4 * 4 + 0x10) = iVar17 + 1;
              }
              else {
                iVar17 = *(int *)(iVar12 + 0xc);
                uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                if (iVar17 == 0) goto LAB_002c55d4;
                iVar10 = iVar17;
                if (*(uint *)(iVar17 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                  iVar10 = *(int *)(iVar12 + 0xc);
                  if (iVar10 == 0) goto LAB_002c55d4;
                }
                if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((uVar18 << 3 | 4) + iVar17 + 0x10) =
                     *(undefined4 *)(iVar10 + uVar9 + 0x10);
              }
              uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
              iVar17 = *(int *)(iVar12 + 0xc);
              if (iVar17 != 0) {
                iVar10 = iVar17;
                if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar10 = *(int *)(iVar12 + 0xc);
                }
                uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                *(undefined4 *)(iVar17 + uVar9 + 0x10) = *(undefined4 *)(iVar12 + 0x18);
                *(uint *)(iVar12 + 0x18) = uVar19;
                if (iVar10 != 0) {
                  if (*(uint *)(iVar10 + 0xc) <= uVar19) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar10 + uVar19 * 8 + 0x10) = 0;
                  iVar17 = *(int *)(iVar12 + 0x10);
                  if ((*(byte *)(*(int *)PTR_DAT_0127c318 + 0xac) & 1) == 0) {
                    uStackY_98 = 0;
                  }
                  else {
                    _memset(&uStackY_98,0,*(int *)(*(int *)PTR_DAT_0127c318 + 0x78) + -8);
                  }
                  uVar1 = uStackY_98;
                  uVar22 = CONCAT44(uStackY_8c,iStackY_7c);
                  if (iVar17 != 0) {
                    if (*(uint *)(iVar17 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar17 + uVar19 * 4 + 0x10) = uVar1;
                    *(int *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + 1;
                    return;
                  }
                }
              }
              goto LAB_002c55d4;
            }
          }
          uVar18 = uVar19;
          uVar19 = uVar14;
        } while (uVar14 != 0xffffffff);
      }
      return;
    }
  }
LAB_002c55d4:
  uStackY_8c = (undefined4)((ulonglong)uVar22 >> 0x20);
  iStackY_7c = (int)uVar22;
  func_0x00e899f0();
  if (cRam0141f6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f9a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c0 = '\x01';
  }
  pSVar5 = (System_NotImplementedException *)func_0x00e919f4(uVar1);
  System.NotImplementedException::_ctor(pSVar5,(void *)0x0);
  iVar17 = func_0x002b2430(pSVar5);
  if (cRam0141f6c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c4 = '\x01';
  }
  if (*(int *)(iVar17 + 0x28) == 0) {
    return;
  }
  pSVar5 = (System_NotImplementedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f9a0);
  System.NotImplementedException::_ctor(pSVar5,(void *)0x0);
  uVar22 = func_0x002b2430(pSVar5);
  puVar6 = (undefined4 *)uVar22;
  *puVar6 = 0;
  puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = *(int *)(extraout_r2_01 + 0xc);
  func_0x00e87108(iVar10);
  iVar17 = *(int *)(extraout_r2_01 + 0xc);
  pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar10 + 0x54) + 8);
  func_0x00e87108(iVar17);
  (*pcVar2)(puVar6,(int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(*(int *)(iVar17 + 0x54) + 8));
  return;
}



// int32_t GameWorld__GetLostEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x1596e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetLostEnemyCount(GameWorld *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->lostEnemyList == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    return iVar1;
  }
  func_0x00e97d5c(&uStack_10,4);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return iVar1;
}



// void GameWorld__AddRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRespawnedEnemy(GameWorld *__this,void *method)

{
  __this->enemyRespawns = __this->enemyRespawns + 1;
  return;
}



// int32_t GameWorld__GetRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15970c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetRespawnedEnemy(GameWorld *__this,void *method)

{
  return __this->enemyRespawns;
}



// ThirdPersonStandardCameraScript_o* GameWorld__GetCamera (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThirdPersonStandardCameraScript * GameWorld::GetCamera(GameWorld *__this,void *method)

{
  return __this->tpcs;
}



// int32_t GameWorld__GetEnemyTypeID (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x159714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetEnemyTypeID(GameWorld *__this,int eType,void *method)

{
  if (eType - 1U < 7) {
    return *(int *)(&UNK_01199580 + (eType - 1U) * 4);
  }
  return 0;
}



// int32_t GameWorld__get_EnemyID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_EnemyID(GameWorld *__this,void *method)

{
  return __this->enemyID;
}



// void GameWorld__set_EnemyID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x159734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_EnemyID(GameWorld *__this,int value,void *method)

{
  __this->enemyID = value;
  return;
}



// int32_t GameWorld__GetPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  Player *pPVar7;
  PlayerState *pPVar8;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  undefined1 *puVar11;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar12;
  int iVar13;
  void *pvVar14;
  Timer *value;
  int extraout_r1;
  undefined4 *extraout_r2;
  undefined *puVar15;
  Player *pPVar16;
  Zergling *__this_01;
  uint uVar17;
  Timer *pTVar18;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar23;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar24;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar25;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar26;
  undefined8 uVar27;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c0 [4];
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined4 *puStack_4b4;
  Player *pPStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  undefined *puStack_468;
  int **ppiStack_464;
  undefined *puStack_460;
  undefined1 *puStack_45c;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined *puStack_3dc;
  int iStack_3d8;
  undefined *puStack_3d4;
  UnityEngine_Transform *pUStack_3d0;
  undefined4 uStack_3cc;
  Player *pPStack_3c8;
  Player *pPStack_3c4;
  undefined4 uStack_3b4;
  Player *pPStack_3a0;
  Player *pPStack_39c;
  undefined4 *puStack_398;
  undefined4 *puStack_394;
  short asStack_390 [2];
  void *apvStack_38c [3];
  UnityEngine_Transform UStack_380;
  Player *apPStack_368 [4];
  UnityEngine_Transform *pUStack_358;
  undefined4 uStack_354;
  Player *pPStack_350;
  Player *apPStack_34c [3];
  Player *apPStack_340 [4];
  UnityEngine_Transform *pUStack_330;
  undefined4 uStack_32c;
  Player *pPStack_328;
  Player *apPStack_324 [3];
  short asStack_318 [2];
  AStarPathFinding *pAStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  float fStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  float fStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  float fStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  AStarPathFinding *pAStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  float fStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 *puStack_250;
  int iStack_24c;
  short sStack_248;
  undefined1 auStack_244 [4];
  Timer *pTStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  Timer **ppTStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  Timer *pTStack_1b8;
  undefined4 uStack_1b4;
  Timer *pTStack_1b0;
  Timer **ppTStack_1ac;
  Player *pPStack_1a8;
  undefined4 *puStack_1a4;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  uint uStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  PlayerState *pPStack_e0;
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->remotePlayerList != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x14);
    iVar4 = (*(code *)*puStack_c)(iStack_10);
    return iVar4 + 1;
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  uStack_14 = 0x15d75d;
  ppiStack_84 = &piStack_18;
  puStack_7c = (undefined1 *)&pPStack_e0;
  uVar17 = (uint)bRam0141d800;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125a440;
  puStack_80 = &UNK_0015d913;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141d800 = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if ((void *)puVar5[3] == (void *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,(void *)puVar5[3]);
    puStack_d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d8 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_dc = (int *)PTR_DAT_0127cc68;
    iStack_a8 = 1;
    while( true ) {
      uStack_a0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_d4);
      if (!bVar3) break;
      uStack_a0 = 4;
      pPVar7 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c0,(void *)*puStack_d8);
      if (pPVar7 != (Player *)0x0) {
        uStack_a0 = 1;
        pPVar8 = Player::get_State(pPVar7,(void *)0x0);
        iVar4 = *piStack_dc;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          pPStack_e0 = pPVar8;
          if (*(int *)(iVar4 + 0x60) == 0) {
            uStack_a0 = 2;
            func_0x00e97f1c();
            iVar4 = *piStack_dc;
            pPVar8 = pPStack_e0;
          }
          else {
          }
        }
        if (pPVar8 != *(PlayerState **)(*(int *)(iVar4 + 0x50) + 0x20)) {
          iStack_a8 = iStack_a8 + 1;
        }
      }
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_a0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      iVar4 = iStack_a8;
      __Unwind_SjLj_Unregister(auStack_a4);
      return iVar4;
    }
  }
  uStack_a0 = uVar17;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_a0 = 0xffffffff;
  uVar27 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141d804;
  aiStack_e8[0] = (int)((ulonglong)uVar27 >> 0x20) << 4;
  aiStack_e8[1] = 0x15d9e9;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)&pTStack_1b0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125a454;
  puStack_150 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_174,&UNK_0015db79,*puVar5,puVar5[1]);
  if (cVar2 == '\0') {
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    cRam0141d804 = '\x01';
  }
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_190 = (void *)0x0;
  pPVar7 = *(Player **)((int)uVar27 + 8);
  if (pPVar7 != (Player *)0x0) {
    uStack_170 = 0xffffffff;
    bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
    pvVar14 = *(void **)((int)uVar27 + 0xc);
    if (pvVar14 != (void *)0x0) {
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_190,pvVar14);
      pPStack_1a8 = (Player *)PTR_DAT_0127cacc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_178 = (uint)bVar3;
      while( true ) {
        uStack_170 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_190,pPStack_1a8->klass);
        if (!bVar3) break;
        uStack_170 = 4;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_190,(void *)*puStack_1a4);
        if (pPVar7 == (Player *)0x0) {
          uStack_170 = 1;
          pPVar7 = (Player *)func_0x00e899f0();
        }
        uStack_170 = 2;
        bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
        if (bVar3) {
          uStack_178 = uStack_178 + 1;
        }
      }
      unaff_r8 = 0;
      pvStack_1a0 = pvStack_190;
      uStack_19c = uStack_18c;
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_170 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        uVar17 = uStack_178;
        __Unwind_SjLj_Unregister(auStack_174);
        return uVar17;
      }
    }
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_170 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  pPVar7 = (Player *)extraout_r2[1];
  pTStack_1b8 = (Timer *)((int)value << 4);
  iStack_24c = (int)value << 8;
  uStack_1b4 = 0x15dc4f;
  puStack_21c = (undefined1 *)&pUStack_3d0;
  puVar15 = (undefined *)0x141d808;
  sStack_248 = (short)*extraout_r2;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_0125a468;
  puStack_220 = &UNK_0015e4fd;
  ppTStack_224 = &pTStack_1b8;
  __Unwind_SjLj_Register(auStack_244);
  if (cVar2 == '\0') {
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_264 = 0.0;
  fStack_284 = 0.0;
  pvStack_274 = (void *)0x0;
  uStack_294 = 0;
  pAStack_2b4 = (AStarPathFinding *)0x0;
  fStack_2a4 = 0.0;
  uStack_2a0 = uStack_2b0;
  uStack_29c = uStack_2ac;
  uStack_298 = uStack_2a8;
  uStack_290 = uStack_2b0;
  uStack_28c = uStack_2ac;
  uStack_288 = uStack_2a8;
  uStack_280 = uStack_2b0;
  uStack_27c = uStack_2ac;
  uStack_278 = uStack_2a8;
  uStack_270 = uStack_2b0;
  uStack_26c = uStack_2ac;
  uStack_268 = uStack_2a8;
  uStack_260 = uStack_2b0;
  uStack_25c = uStack_2ac;
  uStack_258 = uStack_2a8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  pTVar18 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_240 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_240 = (Timer *)0xffffffff;
    uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar27;
    pTStack_240 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar27 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_240 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_240 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_240 = (Timer *)0xffffffff;
    uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar27;
    pTStack_240 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar27 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_240 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_240 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_240 = (Timer *)0xffffffff;
    uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar27;
    pTStack_240 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar27 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) != (Player *)0x0) {
      puVar15 = (undefined *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
      if (*(void **)(iStack_24c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_274,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_274,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x8;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_274,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x5;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      pvStack_2d4 = pvStack_274;
      uStack_2d0 = uStack_270;
      uStack_2cc = uStack_26c;
      uStack_2c8 = uStack_268;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_24c + 0x24) = uVar6;
      *(short *)(iStack_24c + 0x28) = sStack_248;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case (Timer *)0x9:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_284,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_284,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0xc;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_284,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x9;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0xa;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      fStack_2e4 = fStack_284;
      uStack_2e0 = uStack_280;
      uStack_2dc = uStack_27c;
      uStack_2d8 = uStack_278;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xa:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_264,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_264,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x4;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_264,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x1;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x2;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      fStack_2c4 = fStack_264;
      uStack_2c0 = uStack_260;
      uStack_2bc = uStack_25c;
      uStack_2b8 = uStack_258;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xb:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_294,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_294,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x10;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_294,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0xd;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0xe;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      uStack_2f4 = uStack_294;
      uStack_2f0 = uStack_290;
      uStack_2ec = uStack_28c;
      uStack_2e8 = uStack_288;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_2a4,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_2a4,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x14;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_2a4,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x11;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x12;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      fStack_304 = fStack_2a4;
      uStack_300 = uStack_2a0;
      uStack_2fc = uStack_29c;
      uStack_2f8 = uStack_298;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xe:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_2b4,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_2b4,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x18;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_2b4,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x15;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x16;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      pAStack_314 = pAStack_2b4;
      uStack_310 = uStack_2b0;
      uStack_30c = uStack_2ac;
      uStack_308 = uStack_2a8;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_24c + 0x80) == 1) goto LAB_0015eb80;
  pTStack_240 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,(int)value,(void *)0x0);
  puStack_394 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_318[0] = sStack_248;
  pTStack_240 = (Timer *)0xffffffff;
  pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_318);
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_398 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_240 = (Timer *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar14,(void *)0x0);
  pTStack_240 = (Timer *)0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar9,(void *)0x0);
  pTStack_240 = (Timer *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar3) goto LAB_0015eb80;
  if (pPStack_1a8 == (Player *)0x0) {
    puVar11 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar15 = *(undefined **)(iStack_24c + 0x34);
    if (puVar11 < (undefined1 *)0x7) {
      uVar17 = *(uint *)(&UNK_01199580 + (int)puVar11 * 4);
    }
    else {
      uVar17 = 0;
    }
    if (puVar15 != (undefined *)0x0) {
      if (*(uint *)(puVar15 + 0xc) <= uVar17) {
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar18 = (Timer *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      pPStack_39c = pPVar7;
      UnityEngine.Vector3::get_zero(apPStack_324,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_330,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      UVar20 = UnityEngine.Quaternion::get_identity(apPStack_340,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar15 + uVar17 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_3a0 = apPStack_324[0];
        pUStack_3d0 = pUStack_330;
        uStack_3cc = uStack_32c;
        pPStack_3c8 = pPStack_328;
        pPStack_3c4 = apPStack_340[0];
        pPVar7 = pPStack_328;
        uVar6 = extraout_s4_00;
        fVar22 = extraout_s5_00;
        uVar23 = extraout_s6_00;
        uVar24 = extraout_s7_00;
        uVar25 = extraout_s8_00;
        uVar26 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar11 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar15 = *(undefined **)(iStack_24c + 0x38);
    if (puVar11 < (undefined1 *)0x7) {
      uVar17 = *(uint *)(&UNK_01199580 + (int)puVar11 * 4);
    }
    else {
      uVar17 = 0;
    }
    if (puVar15 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar16 = pPVar7;
    pPStack_39c = pPVar7;
    if (*(uint *)(puVar15 + 0xc) <= uVar17) {
      pPVar16 = (Player *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar18 = (Timer *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_34c,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_358,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    UVar20 = UnityEngine.Quaternion::get_identity(apPStack_368,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar15 + uVar17 * 4 + 0x10);
    pPVar7 = pPVar16;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_3a0 = apPStack_34c[0];
    pUStack_3d0 = pUStack_358;
    uStack_3cc = uStack_354;
    pPStack_3c8 = pPStack_350;
    pPStack_3c4 = apPStack_368[0];
    pPVar7 = apPStack_368[0];
    uVar6 = extraout_s4;
    fVar22 = extraout_s5;
    uVar23 = extraout_s6;
    uVar24 = extraout_s7;
    uVar25 = extraout_s8;
    uVar26 = extraout_s9;
code_r0x0015e686:
    pTStack_240 = (Timer *)0xffffffff;
    pTVar18 = (Timer *)0x0;
    uStack_3b4 = 0;
    UVar19.x = UVar20.w;
    UVar19.y = (float)uVar6;
    UVar19.z = fVar22;
    rotation.y = (float)uVar24;
    rotation.x = (float)uVar23;
    rotation.w = (float)uVar26;
    rotation.z = (float)uVar25;
    pUVar10 = ObjectPool::CreateObject(__this_00,UVar20._0_12_,UVar19,rotation,pPStack_3a0);
    puVar15 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar18 = (Timer *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar10,*(int *)(*(int *)(*(int *)puVar15 + 0x50) + 0xc),(void *)0x0);
    pPVar7 = pPStack_1a8;
    pTStack_240 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(pPStack_1a8,0),(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_254,0xc,__this_01);
    pTStack_240 = (Timer *)0xffffffff;
    (*(code *)*puStack_250)(fStack_254,pUVar10);
    pTStack_240 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_248,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    pUVar12 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    auVar21._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_380.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar21._12_4_ = extraout_s3;
    puVar15 = (undefined *)0x0;
    if (pUVar12 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    pTStack_240 = (Timer *)0xffffffff;
    pUStack_3d0 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar12,auVar21._0_12_,UStack_380.m_UnityRuntimeReferenceData.cachedPtr);
    if (pPVar7 == (Player *)0x1) {
      pTVar18 = (Timer *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      pPVar7 = (Player *)0x0;
      pUVar12 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar15 = (undefined *)0x0;
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      UVar19 = UnityEngine.Transform::get_localScale(&UStack_380,pUVar12);
      pTStack_240 = (Timer *)0xffffffff;
      pUStack_3d0 = (UnityEngine_Transform *)UStack_380.m_UnityRuntimeReferenceData.instanceID;
      uStack_3cc = 0x3fa66666;
      pPStack_3c8 = (Player *)0x0;
      auVar21._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_38c,UVar19,d,(void *)0x0);
      auVar21._12_4_ = extraout_s3_00;
      pTStack_240 = (Timer *)0xffffffff;
      pUStack_3d0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar12,auVar21._0_12_,apvStack_38c[0]);
    }
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    pTVar18 = (Timer *)0x0;
    pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      pUStack_3d0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar12,auVar21._0_12_,pPStack_39c);
      asStack_390[0] = sStack_248;
      pTStack_240 = (Timer *)0xffffffff;
      pvVar14 = (void *)func_0x00e91990(*puStack_394,asStack_390);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar15 = (undefined *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      pSVar9 = System.String::Concat((void *)0x0,(void *)*puStack_398,pvVar14,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar10,pSVar9,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar9,(void *)0x0);
      iVar4 = *(int *)(iStack_24c + 0x10);
      pTStack_240 = (Timer *)0xffffffff;
      pPVar7 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      pTVar18 = (Timer *)0x0;
      if (iVar4 != 0) {
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e97d5c(&fStack_254,0x21,iVar4);
        pTStack_240 = (Timer *)0xffffffff;
        (*(code *)*puStack_250)(fStack_254,pPVar7,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_244);
        return (int)__this_01;
      }
    }
  }
code_r0x0015eba8:
  pTStack_240 = (Timer *)puVar15;
  func_0x00e899f0();
code_r0x0015ebae:
  pTStack_240 = pTVar18;
  func_0x00e899f0();
  pTStack_240 = (Timer *)0xffffffff;
  pTStack_1b0 = pTVar18;
  ppTStack_1ac = &pTStack_1b8;
  func_0x0014db34(pPVar7);
  pTStack_240 = (Timer *)0xffffffff;
  uVar27 = __Unwind_SjLj_Resume();
  puStack_3d4 = &UNK_0015ebd3;
  puStack_3dc = puVar15;
  iStack_3d8 = extraout_r1 << 4;
  if (*(int *)((int)uVar27 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_3e4,0x16);
    iVar4 = (*(code *)*puStack_3e0)(uStack_3e4,(int)((ulonglong)uVar27 >> 0x20));
    return iVar4;
  }
  uVar27 = func_0x00e899f0();
  iStack_4b8 = (int)((ulonglong)uVar27 >> 0x20);
  uStack_3e8 = 0x15ebfb;
  ppiStack_464 = &piStack_3ec;
  puStack_45c = auStack_4c0;
  uVar17 = (uint)bRam0141d80c;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  puStack_468 = &UNK_0125a4a4;
  puStack_460 = &UNK_0015ed73;
  piStack_3ec = &iStack_3d8;
  __Unwind_SjLj_Register(auStack_484);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141d80c = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  pvVar14 = *(void **)((int)uVar27 + 0xc);
  if (pvVar14 == (void *)0x0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_49c,pvVar14);
    puStack_4bc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_480 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,(void *)*puStack_4bc);
      if (!bVar3) {
        iVar4 = 0x49;
        pPVar16 = (Player *)0x0;
        goto LAB_0015eda4;
      }
      uStack_480 = 4;
      pPVar7 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_49c,(void *)*puStack_4b4);
      if (pPVar7 == (Player *)0x0) {
        uStack_480 = 1;
        pPVar7 = (Player *)func_0x00e899f0();
      }
      uStack_480 = 2;
      pPStack_4b0 = pPVar7;
      iVar4 = Player::GetUserID(pPVar7,(void *)0x0);
    } while (iVar4 != iStack_4b8);
    iVar4 = 0x4b;
    pPVar16 = pPStack_4b0;
LAB_0015eda4:
    pPVar7 = (Player *)0x0;
    uVar17 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar13 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      if ((iVar4 == 0x49) || (iVar4 != 0x4b)) {
        pPVar16 = (Player *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_484);
      return (int)pPVar16;
    }
  }
  uStack_480 = uVar17;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_480 = 0xffffffff;
  func_0x0014db34(pPVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetInGamePlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15975c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetInGamePlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  PlayerState *pPVar6;
  int iVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  undefined1 *puVar10;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar11;
  int iVar12;
  void *pvVar13;
  Timer *value;
  int extraout_r1;
  undefined4 *extraout_r2;
  undefined *puVar14;
  Player *pPVar15;
  Zergling *__this_01;
  uint uVar16;
  Timer *pTVar17;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar21;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar22;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar23;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar24;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar25;
  undefined8 uVar26;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4b0 [4];
  undefined4 *puStack_4ac;
  int iStack_4a8;
  undefined4 *puStack_4a4;
  Player *pPStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  undefined1 auStack_474 [4];
  uint uStack_470;
  undefined *puStack_45c;
  undefined *puStack_458;
  int **ppiStack_454;
  undefined *puStack_450;
  undefined1 *puStack_44c;
  int *piStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined *puStack_3cc;
  int iStack_3c8;
  undefined *puStack_3c4;
  UnityEngine_Transform *pUStack_3c0;
  undefined4 uStack_3bc;
  Player *pPStack_3b8;
  Player *pPStack_3b4;
  undefined4 uStack_3a4;
  Player *pPStack_390;
  Player *pPStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  short asStack_380 [2];
  void *apvStack_37c [3];
  UnityEngine_Transform UStack_370;
  Player *apPStack_358 [4];
  UnityEngine_Transform *pUStack_348;
  undefined4 uStack_344;
  Player *pPStack_340;
  Player *apPStack_33c [3];
  Player *apPStack_330 [4];
  UnityEngine_Transform *pUStack_320;
  undefined4 uStack_31c;
  Player *pPStack_318;
  Player *apPStack_314 [3];
  short asStack_308 [2];
  AStarPathFinding *pAStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  float fStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  void *pvStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  float fStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  AStarPathFinding *pAStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  float fStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  float fStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  void *pvStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  float fStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  short sStack_238;
  undefined1 auStack_234 [4];
  Timer *pTStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  Timer **ppTStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  Timer *pTStack_1a8;
  undefined4 uStack_1a4;
  Timer *pTStack_1a0;
  Timer **ppTStack_19c;
  Player *pPStack_198;
  undefined4 *puStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  uint uStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  PlayerState *pPStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pPStack_d0;
  uVar16 = (uint)bRam0141d800;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a440;
  puStack_70 = &UNK_0015d913;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d800 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (__this->remotePlayerList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,__this->remotePlayerList);
    puStack_c4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_cc = (int *)PTR_DAT_0127cc68;
    iStack_98 = 1;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar3) break;
      uStack_90 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,(void *)*puStack_c8);
      if (pPVar5 != (Player *)0x0) {
        uStack_90 = 1;
        pPVar6 = Player::get_State(pPVar5,(void *)0x0);
        iVar7 = *piStack_cc;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          pPStack_d0 = pPVar6;
          if (*(int *)(iVar7 + 0x60) == 0) {
            uStack_90 = 2;
            func_0x00e97f1c();
            iVar7 = *piStack_cc;
            pPVar6 = pPStack_d0;
          }
          else {
          }
        }
        if (pPVar6 != *(PlayerState **)(*(int *)(iVar7 + 0x50) + 0x20)) {
          iStack_98 = iStack_98 + 1;
        }
      }
    }
    unaff_r8 = 0;
    uVar16 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iVar7 = iStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar7;
    }
  }
  uStack_90 = uVar16;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141d804;
  aiStack_d8[0] = (int)((ulonglong)uVar26 >> 0x20) << 4;
  aiStack_d8[1] = 0x15d9e9;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&pTStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125a454;
  puStack_140 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_164,&UNK_0015db79,__this->klass,__this->monitor);
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d804 = '\x01';
  }
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_180 = (void *)0x0;
  pPVar5 = *(Player **)((int)uVar26 + 8);
  if (pPVar5 != (Player *)0x0) {
    uStack_160 = 0xffffffff;
    bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
    pvVar13 = *(void **)((int)uVar26 + 0xc);
    if (pvVar13 != (void *)0x0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_180,pvVar13);
      pPStack_198 = (Player *)PTR_DAT_0127cacc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_168 = (uint)bVar3;
      while( true ) {
        uStack_160 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_180,pPStack_198->klass);
        if (!bVar3) break;
        uStack_160 = 4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_180,(void *)*puStack_194);
        if (pPVar5 == (Player *)0x0) {
          uStack_160 = 1;
          pPVar5 = (Player *)func_0x00e899f0();
        }
        uStack_160 = 2;
        bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
        if (bVar3) {
          uStack_168 = uStack_168 + 1;
        }
      }
      unaff_r8 = 0;
      pvStack_190 = pvStack_180;
      uStack_18c = uStack_17c;
      uStack_188 = uStack_178;
      uStack_184 = uStack_174;
      uStack_160 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        uVar16 = uStack_168;
        __Unwind_SjLj_Unregister(auStack_164);
        return uVar16;
      }
    }
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_160 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  pPVar5 = (Player *)extraout_r2[1];
  pTStack_1a8 = (Timer *)((int)value << 4);
  iStack_23c = (int)value << 8;
  uStack_1a4 = 0x15dc4f;
  puStack_20c = (undefined1 *)&pUStack_3c0;
  puVar14 = (undefined *)0x141d808;
  sStack_238 = (short)*extraout_r2;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_0125a468;
  puStack_210 = &UNK_0015e4fd;
  ppTStack_214 = &pTStack_1a8;
  __Unwind_SjLj_Register(auStack_234);
  if (cVar2 == '\0') {
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_254 = 0.0;
  fStack_274 = 0.0;
  pvStack_264 = (void *)0x0;
  uStack_284 = 0;
  pAStack_2a4 = (AStarPathFinding *)0x0;
  fStack_294 = 0.0;
  uStack_290 = uStack_2a0;
  uStack_28c = uStack_29c;
  uStack_288 = uStack_298;
  uStack_280 = uStack_2a0;
  uStack_27c = uStack_29c;
  uStack_278 = uStack_298;
  uStack_270 = uStack_2a0;
  uStack_26c = uStack_29c;
  uStack_268 = uStack_298;
  uStack_260 = uStack_2a0;
  uStack_25c = uStack_29c;
  uStack_258 = uStack_298;
  uStack_250 = uStack_2a0;
  uStack_24c = uStack_29c;
  uStack_248 = uStack_298;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  pTVar17 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_230 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_230 = (Timer *)0xffffffff;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar26;
    pTStack_230 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar26 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_230 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_230 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_230 = (Timer *)0xffffffff;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar26;
    pTStack_230 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar26 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_230 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_230 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_230 = (Timer *)0xffffffff;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar26;
    pTStack_230 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar26 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) != (Player *)0x0) {
      puVar14 = (undefined *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
      if (*(void **)(iStack_23c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_264,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_264,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x8;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_264,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x5;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      pvStack_2c4 = pvStack_264;
      uStack_2c0 = uStack_260;
      uStack_2bc = uStack_25c;
      uStack_2b8 = uStack_258;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_23c + 0x24) = uVar4;
      *(short *)(iStack_23c + 0x28) = sStack_238;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case (Timer *)0x9:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_274,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_274,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0xc;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_274,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x9;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0xa;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      fStack_2d4 = fStack_274;
      uStack_2d0 = uStack_270;
      uStack_2cc = uStack_26c;
      uStack_2c8 = uStack_268;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xa:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_254,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_254,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_254,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x1;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x2;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      fStack_2b4 = fStack_254;
      uStack_2b0 = uStack_250;
      uStack_2ac = uStack_24c;
      uStack_2a8 = uStack_248;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xb:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_284,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_284,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x10;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_284,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0xd;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0xe;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      uStack_2e4 = uStack_284;
      uStack_2e0 = uStack_280;
      uStack_2dc = uStack_27c;
      uStack_2d8 = uStack_278;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_294,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_294,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x14;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_294,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x11;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x12;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      fStack_2f4 = fStack_294;
      uStack_2f0 = uStack_290;
      uStack_2ec = uStack_28c;
      uStack_2e8 = uStack_288;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xe:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_2a4,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_2a4,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x18;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_2a4,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x15;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x16;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      pAStack_304 = pAStack_2a4;
      uStack_300 = uStack_2a0;
      uStack_2fc = uStack_29c;
      uStack_2f8 = uStack_298;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_23c + 0x80) == 1) goto LAB_0015eb80;
  pTStack_230 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,(int)value,(void *)0x0);
  puStack_384 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_308[0] = sStack_238;
  pTStack_230 = (Timer *)0xffffffff;
  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_308);
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_388 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_230 = (Timer *)0xffffffff;
  pSVar8 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar13,(void *)0x0);
  pTStack_230 = (Timer *)0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar8,(void *)0x0);
  pTStack_230 = (Timer *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) goto LAB_0015eb80;
  if (pPStack_198 == (Player *)0x0) {
    puVar10 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar14 = *(undefined **)(iStack_23c + 0x34);
    if (puVar10 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar10 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar14 != (undefined *)0x0) {
      if (*(uint *)(puVar14 + 0xc) <= uVar16) {
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar17 = (Timer *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      pPStack_38c = pPVar5;
      UnityEngine.Vector3::get_zero(apPStack_314,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_320,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      UVar19 = UnityEngine.Quaternion::get_identity(apPStack_330,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar14 + uVar16 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_390 = apPStack_314[0];
        pUStack_3c0 = pUStack_320;
        uStack_3bc = uStack_31c;
        pPStack_3b8 = pPStack_318;
        pPStack_3b4 = apPStack_330[0];
        pPVar5 = pPStack_318;
        uVar4 = extraout_s4_00;
        fVar21 = extraout_s5_00;
        uVar22 = extraout_s6_00;
        uVar23 = extraout_s7_00;
        uVar24 = extraout_s8_00;
        uVar25 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar10 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar14 = *(undefined **)(iStack_23c + 0x38);
    if (puVar10 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar10 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar14 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar15 = pPVar5;
    pPStack_38c = pPVar5;
    if (*(uint *)(puVar14 + 0xc) <= uVar16) {
      pPVar15 = (Player *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar17 = (Timer *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_33c,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_348,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    UVar19 = UnityEngine.Quaternion::get_identity(apPStack_358,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar14 + uVar16 * 4 + 0x10);
    pPVar5 = pPVar15;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_390 = apPStack_33c[0];
    pUStack_3c0 = pUStack_348;
    uStack_3bc = uStack_344;
    pPStack_3b8 = pPStack_340;
    pPStack_3b4 = apPStack_358[0];
    pPVar5 = apPStack_358[0];
    uVar4 = extraout_s4;
    fVar21 = extraout_s5;
    uVar22 = extraout_s6;
    uVar23 = extraout_s7;
    uVar24 = extraout_s8;
    uVar25 = extraout_s9;
code_r0x0015e686:
    pTStack_230 = (Timer *)0xffffffff;
    pTVar17 = (Timer *)0x0;
    uStack_3a4 = 0;
    UVar18.x = UVar19.w;
    UVar18.y = (float)uVar4;
    UVar18.z = fVar21;
    rotation.y = (float)uVar23;
    rotation.x = (float)uVar22;
    rotation.w = (float)uVar25;
    rotation.z = (float)uVar24;
    pUVar9 = ObjectPool::CreateObject(__this_00,UVar19._0_12_,UVar18,rotation,pPStack_390);
    puVar14 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar17 = (Timer *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar9,*(int *)(*(int *)(*(int *)puVar14 + 0x50) + 0xc),(void *)0x0);
    pPVar5 = pPStack_198;
    pTStack_230 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(pPStack_198,0),(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_244,0xc,__this_01);
    pTStack_230 = (Timer *)0xffffffff;
    (*(code *)*puStack_240)(fStack_244,pUVar9);
    pTStack_230 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_238,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    pUVar11 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    auVar20._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_370.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar20._12_4_ = extraout_s3;
    puVar14 = (undefined *)0x0;
    if (pUVar11 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    pTStack_230 = (Timer *)0xffffffff;
    pUStack_3c0 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar11,auVar20._0_12_,UStack_370.m_UnityRuntimeReferenceData.cachedPtr);
    if (pPVar5 == (Player *)0x1) {
      pTVar17 = (Timer *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      pPVar5 = (Player *)0x0;
      pUVar11 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar14 = (undefined *)0x0;
      if (pUVar11 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      UVar18 = UnityEngine.Transform::get_localScale(&UStack_370,pUVar11);
      pTStack_230 = (Timer *)0xffffffff;
      pUStack_3c0 = (UnityEngine_Transform *)UStack_370.m_UnityRuntimeReferenceData.instanceID;
      uStack_3bc = 0x3fa66666;
      pPStack_3b8 = (Player *)0x0;
      auVar20._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_37c,UVar18,d,(void *)0x0);
      auVar20._12_4_ = extraout_s3_00;
      pTStack_230 = (Timer *)0xffffffff;
      pUStack_3c0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar11,auVar20._0_12_,apvStack_37c[0]);
    }
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    pTVar17 = (Timer *)0x0;
    pUVar11 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_Transform *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      pUStack_3c0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar11,auVar20._0_12_,pPStack_38c);
      asStack_380[0] = sStack_238;
      pTStack_230 = (Timer *)0xffffffff;
      pvVar13 = (void *)func_0x00e91990(*puStack_384,asStack_380);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar14 = (undefined *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      pSVar8 = System.String::Concat((void *)0x0,(void *)*puStack_388,pvVar13,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar9,pSVar8,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar8,(void *)0x0);
      iVar7 = *(int *)(iStack_23c + 0x10);
      pTStack_230 = (Timer *)0xffffffff;
      pPVar5 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      pTVar17 = (Timer *)0x0;
      if (iVar7 != 0) {
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e97d5c(&fStack_244,0x21,iVar7);
        pTStack_230 = (Timer *)0xffffffff;
        (*(code *)*puStack_240)(fStack_244,pPVar5,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_234);
        return (int)__this_01;
      }
    }
  }
code_r0x0015eba8:
  pTStack_230 = (Timer *)puVar14;
  func_0x00e899f0();
code_r0x0015ebae:
  pTStack_230 = pTVar17;
  func_0x00e899f0();
  pTStack_230 = (Timer *)0xffffffff;
  pTStack_1a0 = pTVar17;
  ppTStack_19c = &pTStack_1a8;
  func_0x0014db34(pPVar5);
  pTStack_230 = (Timer *)0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  puStack_3c4 = &UNK_0015ebd3;
  puStack_3cc = puVar14;
  iStack_3c8 = extraout_r1 << 4;
  if (*(int *)((int)uVar26 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_3d4,0x16);
    iVar7 = (*(code *)*puStack_3d0)(uStack_3d4,(int)((ulonglong)uVar26 >> 0x20));
    return iVar7;
  }
  uVar26 = func_0x00e899f0();
  iStack_4a8 = (int)((ulonglong)uVar26 >> 0x20);
  uStack_3d8 = 0x15ebfb;
  ppiStack_454 = &piStack_3dc;
  puStack_44c = auStack_4b0;
  uVar16 = (uint)bRam0141d80c;
  puStack_45c = PTR____gxx_personality_sj0_0127c070;
  puStack_458 = &UNK_0125a4a4;
  puStack_450 = &UNK_0015ed73;
  piStack_3dc = &iStack_3c8;
  __Unwind_SjLj_Register(auStack_474);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_480 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48c = 0;
  pvVar13 = *(void **)((int)uVar26 + 0xc);
  if (pvVar13 == (void *)0x0) {
    uStack_470 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_470 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_48c,pvVar13);
    puStack_4ac = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4a4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_470 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_48c,(void *)*puStack_4ac);
      if (!bVar3) {
        iVar7 = 0x49;
        pPVar15 = (Player *)0x0;
        goto LAB_0015eda4;
      }
      uStack_470 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_48c,(void *)*puStack_4a4);
      if (pPVar5 == (Player *)0x0) {
        uStack_470 = 1;
        pPVar5 = (Player *)func_0x00e899f0();
      }
      uStack_470 = 2;
      pPStack_4a0 = pPVar5;
      iVar7 = Player::GetUserID(pPVar5,(void *)0x0);
    } while (iVar7 != iStack_4a8);
    iVar7 = 0x4b;
    pPVar15 = pPStack_4a0;
LAB_0015eda4:
    pPVar5 = (Player *)0x0;
    uVar16 = 0xffffffff;
    uStack_49c = uStack_48c;
    uStack_498 = uStack_488;
    uStack_494 = uStack_484;
    uStack_490 = uStack_480;
    uStack_470 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      uStack_470 = 0xffffffff;
      func_0x00e97d9c(&uStack_47c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_470 = 0xffffffff;
      (*(code *)*puStack_478)(uStack_47c);
      if ((iVar7 == 0x49) || (iVar7 != 0x4b)) {
        pPVar15 = (Player *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_474);
      return (int)pPVar15;
    }
  }
  uStack_470 = uVar16;
  func_0x00e899f0();
  uStack_470 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_470 = 0xffffffff;
  func_0x0014db34(pPVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetPlayingPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x1599f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayingPlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  int iVar6;
  System_String *pSVar7;
  UnityEngine_GameObject *pUVar8;
  undefined1 *puVar9;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar10;
  int iVar11;
  Timer *value;
  int extraout_r1;
  void *pvVar12;
  undefined4 *extraout_r2;
  undefined *puVar13;
  Player *pPVar14;
  Zergling *__this_01;
  Timer *pTVar15;
  uint uVar16;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar20;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar21;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar22;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar23;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar24;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3e0 [4];
  undefined4 *puStack_3dc;
  int iStack_3d8;
  undefined4 *puStack_3d4;
  Player *pPStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined1 auStack_3a4 [4];
  uint uStack_3a0;
  undefined *puStack_38c;
  undefined *puStack_388;
  int **ppiStack_384;
  undefined *puStack_380;
  undefined1 *puStack_37c;
  int *piStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined *puStack_2fc;
  int iStack_2f8;
  undefined *puStack_2f4;
  UnityEngine_Transform *pUStack_2f0;
  undefined4 uStack_2ec;
  Player *pPStack_2e8;
  Player *pPStack_2e4;
  undefined4 uStack_2d4;
  Player *pPStack_2c0;
  Player *pPStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  short asStack_2b0 [2];
  void *apvStack_2ac [3];
  UnityEngine_Transform UStack_2a0;
  Player *apPStack_288 [4];
  UnityEngine_Transform *pUStack_278;
  undefined4 uStack_274;
  Player *pPStack_270;
  Player *apPStack_26c [3];
  Player *apPStack_260 [4];
  UnityEngine_Transform *pUStack_250;
  undefined4 uStack_24c;
  Player *pPStack_248;
  Player *apPStack_244 [3];
  short asStack_238 [2];
  AStarPathFinding *pAStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  float fStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  float fStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  AStarPathFinding *pAStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  short sStack_168;
  undefined1 auStack_164 [4];
  Timer *pTStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  Timer **ppTStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  Timer *pTStack_d8;
  undefined4 uStack_d4;
  Timer *pTStack_d0;
  Timer **ppTStack_cc;
  Player *pPStack_c8;
  undefined4 *puStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  uint uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d804;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pTStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a454;
  puStack_70 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d804 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  if (__this->player != (LocalPlayer *)0x0) {
    uStack_90 = 0xffffffff;
    bVar3 = Player::InPlayingState((Player *)__this->player,(void *)0x0);
    if (__this->remotePlayerList != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_b0,__this->remotePlayerList);
      pPStack_c8 = (Player *)PTR_DAT_0127cacc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_98 = (uint)bVar3;
      while( true ) {
        uStack_90 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_b0,pPStack_c8->klass);
        if (!bVar3) break;
        uStack_90 = 4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_b0,(void *)*puStack_c4);
        if (pPVar5 == (Player *)0x0) {
          uStack_90 = 1;
          pPVar5 = (Player *)func_0x00e899f0();
        }
        uStack_90 = 2;
        bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
        if (bVar3) {
          uStack_98 = uStack_98 + 1;
        }
      }
      unaff_r8 = 0;
      pvStack_c0 = pvStack_b0;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      uStack_b4 = uStack_a4;
      uStack_90 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        uVar16 = uStack_98;
        __Unwind_SjLj_Unregister(auStack_94);
        return uVar16;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  pPVar5 = (Player *)extraout_r2[1];
  pTStack_d8 = (Timer *)((int)value << 4);
  iStack_16c = (int)value << 8;
  uStack_d4 = 0x15dc4f;
  puStack_13c = (undefined1 *)&pUStack_2f0;
  puVar13 = (undefined *)0x141d808;
  sStack_168 = (short)*extraout_r2;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125a468;
  puStack_140 = &UNK_0015e4fd;
  ppTStack_144 = &pTStack_d8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar2 == '\0') {
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_184 = 0.0;
  fStack_1a4 = 0.0;
  pvStack_194 = (void *)0x0;
  uStack_1b4 = 0;
  pAStack_1d4 = (AStarPathFinding *)0x0;
  fStack_1c4 = 0.0;
  uStack_1c0 = uStack_1d0;
  uStack_1bc = uStack_1cc;
  uStack_1b8 = uStack_1c8;
  uStack_1b0 = uStack_1d0;
  uStack_1ac = uStack_1cc;
  uStack_1a8 = uStack_1c8;
  uStack_1a0 = uStack_1d0;
  uStack_19c = uStack_1cc;
  uStack_198 = uStack_1c8;
  uStack_190 = uStack_1d0;
  uStack_18c = uStack_1cc;
  uStack_188 = uStack_1c8;
  uStack_180 = uStack_1d0;
  uStack_17c = uStack_1cc;
  uStack_178 = uStack_1c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  pTVar15 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_160 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_160 = (Timer *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar25;
    pTStack_160 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_160 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_160 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_160 = (Timer *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar25;
    pTStack_160 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_160 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_160 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_160 = (Timer *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar25;
    pTStack_160 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) != (Player *)0x0) {
      puVar13 = (undefined *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
      if (*(void **)(iStack_16c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_194,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_194,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x8;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_194,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x5;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      pvStack_1f4 = pvStack_194;
      uStack_1f0 = uStack_190;
      uStack_1ec = uStack_18c;
      uStack_1e8 = uStack_188;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_16c + 0x24) = uVar4;
      *(short *)(iStack_16c + 0x28) = sStack_168;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case (Timer *)0x9:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_1a4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_1a4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0xc;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_1a4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x9;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0xa;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      fStack_204 = fStack_1a4;
      uStack_200 = uStack_1a0;
      uStack_1fc = uStack_19c;
      uStack_1f8 = uStack_198;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xa:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_184,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_184,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_184,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x1;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x2;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      fStack_1e4 = fStack_184;
      uStack_1e0 = uStack_180;
      uStack_1dc = uStack_17c;
      uStack_1d8 = uStack_178;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xb:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1b4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1b4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x10;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1b4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0xd;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0xe;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      uStack_214 = uStack_1b4;
      uStack_210 = uStack_1b0;
      uStack_20c = uStack_1ac;
      uStack_208 = uStack_1a8;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_1c4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_1c4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x14;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_1c4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x11;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x12;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      fStack_224 = fStack_1c4;
      uStack_220 = uStack_1c0;
      uStack_21c = uStack_1bc;
      uStack_218 = uStack_1b8;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xe:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_1d4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_1d4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x18;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_1d4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x15;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x16;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      pAStack_234 = pAStack_1d4;
      uStack_230 = uStack_1d0;
      uStack_22c = uStack_1cc;
      uStack_228 = uStack_1c8;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_16c + 0x80) == 1) goto LAB_0015eb80;
  pTStack_160 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,(int)value,(void *)0x0);
  puStack_2b4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_238[0] = sStack_168;
  pTStack_160 = (Timer *)0xffffffff;
  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_238);
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_2b8 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_160 = (Timer *)0xffffffff;
  pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar12,(void *)0x0);
  pTStack_160 = (Timer *)0xffffffff;
  pUVar8 = UnityEngine.GameObject::Find((void *)0x0,pSVar7,(void *)0x0);
  pTStack_160 = (Timer *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) goto LAB_0015eb80;
  if (pPStack_c8 == (Player *)0x0) {
    puVar9 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar13 = *(undefined **)(iStack_16c + 0x34);
    if (puVar9 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar9 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar13 != (undefined *)0x0) {
      if (*(uint *)(puVar13 + 0xc) <= uVar16) {
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar15 = (Timer *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      pPStack_2bc = pPVar5;
      UnityEngine.Vector3::get_zero(apPStack_244,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_250,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      UVar18 = UnityEngine.Quaternion::get_identity(apPStack_260,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar13 + uVar16 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_2c0 = apPStack_244[0];
        pUStack_2f0 = pUStack_250;
        uStack_2ec = uStack_24c;
        pPStack_2e8 = pPStack_248;
        pPStack_2e4 = apPStack_260[0];
        pPVar5 = pPStack_248;
        uVar4 = extraout_s4_00;
        fVar20 = extraout_s5_00;
        uVar21 = extraout_s6_00;
        uVar22 = extraout_s7_00;
        uVar23 = extraout_s8_00;
        uVar24 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar9 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar13 = *(undefined **)(iStack_16c + 0x38);
    if (puVar9 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar9 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar13 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar14 = pPVar5;
    pPStack_2bc = pPVar5;
    if (*(uint *)(puVar13 + 0xc) <= uVar16) {
      pPVar14 = (Player *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar15 = (Timer *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_26c,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_278,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    UVar18 = UnityEngine.Quaternion::get_identity(apPStack_288,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar13 + uVar16 * 4 + 0x10);
    pPVar5 = pPVar14;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_2c0 = apPStack_26c[0];
    pUStack_2f0 = pUStack_278;
    uStack_2ec = uStack_274;
    pPStack_2e8 = pPStack_270;
    pPStack_2e4 = apPStack_288[0];
    pPVar5 = apPStack_288[0];
    uVar4 = extraout_s4;
    fVar20 = extraout_s5;
    uVar21 = extraout_s6;
    uVar22 = extraout_s7;
    uVar23 = extraout_s8;
    uVar24 = extraout_s9;
code_r0x0015e686:
    pTStack_160 = (Timer *)0xffffffff;
    pTVar15 = (Timer *)0x0;
    uStack_2d4 = 0;
    UVar17.x = UVar18.w;
    UVar17.y = (float)uVar4;
    UVar17.z = fVar20;
    rotation.y = (float)uVar22;
    rotation.x = (float)uVar21;
    rotation.w = (float)uVar24;
    rotation.z = (float)uVar23;
    pUVar8 = ObjectPool::CreateObject(__this_00,UVar18._0_12_,UVar17,rotation,pPStack_2c0);
    puVar13 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar15 = (Timer *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar8,*(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc),(void *)0x0);
    pPVar5 = pPStack_c8;
    pTStack_160 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(pPStack_c8,0),(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_174,0xc,__this_01);
    pTStack_160 = (Timer *)0xffffffff;
    (*(code *)*puStack_170)(fStack_174,pUVar8);
    pTStack_160 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_168,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    pUVar10 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    auVar19._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar19._12_4_ = extraout_s3;
    puVar13 = (undefined *)0x0;
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    pTStack_160 = (Timer *)0xffffffff;
    pUStack_2f0 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar10,auVar19._0_12_,UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr);
    if (pPVar5 == (Player *)0x1) {
      pTVar15 = (Timer *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      pPVar5 = (Player *)0x0;
      pUVar10 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar13 = (undefined *)0x0;
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      UVar17 = UnityEngine.Transform::get_localScale(&UStack_2a0,pUVar10);
      pTStack_160 = (Timer *)0xffffffff;
      pUStack_2f0 = (UnityEngine_Transform *)UStack_2a0.m_UnityRuntimeReferenceData.instanceID;
      uStack_2ec = 0x3fa66666;
      pPStack_2e8 = (Player *)0x0;
      auVar19._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_2ac,UVar17,d,(void *)0x0);
      auVar19._12_4_ = extraout_s3_00;
      pTStack_160 = (Timer *)0xffffffff;
      pUStack_2f0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar10,auVar19._0_12_,apvStack_2ac[0]);
    }
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    pTVar15 = (Timer *)0x0;
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      pUStack_2f0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar10,auVar19._0_12_,pPStack_2bc);
      asStack_2b0[0] = sStack_168;
      pTStack_160 = (Timer *)0xffffffff;
      pvVar12 = (void *)func_0x00e91990(*puStack_2b4,asStack_2b0);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar13 = (undefined *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      pSVar7 = System.String::Concat((void *)0x0,(void *)*puStack_2b8,pvVar12,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar8,pSVar7,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar7,(void *)0x0);
      iVar6 = *(int *)(iStack_16c + 0x10);
      pTStack_160 = (Timer *)0xffffffff;
      pPVar5 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      pTVar15 = (Timer *)0x0;
      if (iVar6 != 0) {
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e97d5c(&fStack_174,0x21,iVar6);
        pTStack_160 = (Timer *)0xffffffff;
        (*(code *)*puStack_170)(fStack_174,pPVar5,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_164);
        return (int)__this_01;
      }
    }
  }
code_r0x0015eba8:
  pTStack_160 = (Timer *)puVar13;
  func_0x00e899f0();
code_r0x0015ebae:
  pTStack_160 = pTVar15;
  func_0x00e899f0();
  pTStack_160 = (Timer *)0xffffffff;
  pTStack_d0 = pTVar15;
  ppTStack_cc = &pTStack_d8;
  func_0x0014db34(pPVar5);
  pTStack_160 = (Timer *)0xffffffff;
  uVar25 = __Unwind_SjLj_Resume();
  puStack_2f4 = &UNK_0015ebd3;
  puStack_2fc = puVar13;
  iStack_2f8 = extraout_r1 << 4;
  if (*(int *)((int)uVar25 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_304,0x16);
    iVar6 = (*(code *)*puStack_300)(uStack_304,(int)((ulonglong)uVar25 >> 0x20));
    return iVar6;
  }
  uVar25 = func_0x00e899f0();
  iStack_3d8 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_308 = 0x15ebfb;
  ppiStack_384 = &piStack_30c;
  puStack_37c = auStack_3e0;
  uVar16 = (uint)bRam0141d80c;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125a4a4;
  puStack_380 = &UNK_0015ed73;
  piStack_30c = &iStack_2f8;
  __Unwind_SjLj_Register(auStack_3a4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  pvVar12 = *(void **)((int)uVar25 + 0xc);
  if (pvVar12 == (void *)0x0) {
    uStack_3a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3bc,pvVar12);
    puStack_3dc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_3d4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_3a0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3bc,(void *)*puStack_3dc);
      if (!bVar3) {
        iVar6 = 0x49;
        pPVar14 = (Player *)0x0;
        goto LAB_0015eda4;
      }
      uStack_3a0 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_3bc,(void *)*puStack_3d4);
      if (pPVar5 == (Player *)0x0) {
        uStack_3a0 = 1;
        pPVar5 = (Player *)func_0x00e899f0();
      }
      uStack_3a0 = 2;
      pPStack_3d0 = pPVar5;
      iVar6 = Player::GetUserID(pPVar5,(void *)0x0);
    } while (iVar6 != iStack_3d8);
    iVar6 = 0x4b;
    pPVar14 = pPStack_3d0;
LAB_0015eda4:
    pPVar5 = (Player *)0x0;
    uVar16 = 0xffffffff;
    uStack_3cc = uStack_3bc;
    uStack_3c8 = uStack_3b8;
    uStack_3c4 = uStack_3b4;
    uStack_3c0 = uStack_3b0;
    uStack_3a0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      uStack_3a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3a0 = 0xffffffff;
      (*(code *)*puStack_3a8)(uStack_3ac);
      if ((iVar6 == 0x49) || (iVar6 != 0x4b)) {
        pPVar14 = (Player *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_3a4);
      return (int)pPVar14;
    }
  }
  uStack_3a0 = uVar16;
  func_0x00e899f0();
  uStack_3a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_3a0 = 0xffffffff;
  func_0x0014db34(pPVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* GameWorld__SpawnEnemy (GameWorld_o* __this, int32_t eType, int16_t enemyID, UnityEngine_Vector3_o spawnPosition, bool bElite, const MethodInfo* method);
// RVA 0x159c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::SpawnEnemy
                  (GameWorld *__this,int eType,short enemyID,UnityEngine_Vector3 spawnPosition,
                  bool bElite,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_GameObject *pUVar6;
  Player *pPVar7;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  Enemy *pEVar10;
  int iVar11;
  int extraout_r1;
  void *pvVar12;
  undefined *puVar13;
  Zergling *__this_01;
  System_Collections_Hashtable *pSVar14;
  uint uVar15;
  Player *pPVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar20;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar21;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar22;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar23;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar24;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  undefined1 *puStack00000004;
  Player *in_stack_00000008;
  undefined1 auStack_310 [4];
  undefined4 *puStack_30c;
  int iStack_308;
  undefined4 *puStack_304;
  Enemy *pEStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined1 auStack_2d4 [4];
  uint uStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined *puStack_22c;
  int iStack_228;
  undefined *puStack_224;
  UnityEngine_Transform *pUStack_220;
  undefined4 uStack_21c;
  Player *pPStack_218;
  Player *pPStack_214;
  undefined4 uStack_204;
  Player *pPStack_1f0;
  Player *pPStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  short asStack_1e0 [2];
  void *apvStack_1dc [3];
  UnityEngine_Transform UStack_1d0;
  Player *apPStack_1b8 [4];
  UnityEngine_Transform *pUStack_1a8;
  undefined4 uStack_1a4;
  Player *pPStack_1a0;
  Player *apPStack_19c [3];
  Player *apPStack_190 [4];
  UnityEngine_Transform *pUStack_180;
  undefined4 uStack_17c;
  Player *pPStack_178;
  Player *apPStack_174 [3];
  short asStack_168 [2];
  AStarPathFinding *pAStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  AStarPathFinding *pAStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  short sStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d808;
  pPVar7 = (Player *)(uint)bElite;
  puStack_6c = (undefined1 *)&pUStack_220;
  puVar13 = (undefined *)0x141d808;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a468;
  puStack_70 = &UNK_0015e4fd;
  pGStack_9c = __this;
  sStack_98 = enemyID;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_b4 = 0.0;
  fStack_d4 = 0.0;
  pvStack_c4 = (void *)0x0;
  uStack_e4 = 0;
  pAStack_104 = (AStarPathFinding *)0x0;
  fStack_f4 = 0.0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_d8 = uStack_f8;
  uStack_d0 = uStack_100;
  uStack_cc = uStack_fc;
  uStack_c8 = uStack_f8;
  uStack_c0 = uStack_100;
  uStack_bc = uStack_fc;
  uStack_b8 = uStack_f8;
  uStack_b0 = uStack_100;
  uStack_ac = uStack_fc;
  uStack_a8 = uStack_f8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  switch(eType) {
  case 0:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_90 = (undefined *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case 1:
    puStack_90 = (undefined *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar25;
    puStack_90 = (undefined *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case 2:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_90 = (undefined *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case 3:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_90 = (undefined *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case 4:
    puStack_90 = (undefined *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar25;
    puStack_90 = (undefined *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case 5:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_90 = (undefined *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case 6:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_90 = (undefined *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case 7:
    puStack_90 = (undefined *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar25;
    puStack_90 = (undefined *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case 8:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player != (LocalPlayer *)0x0) {
      puVar13 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
      if (pGStack_9c->remotePlayerList == (void *)0x0) goto code_r0x0015eba8;
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_c4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_c4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x8;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_c4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x5;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x6;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      pvStack_124 = pvStack_c4;
      uStack_120 = uStack_c0;
      uStack_11c = uStack_bc;
      uStack_118 = uStack_b8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 8;
code_r0x0015eb74:
      pGStack_9c->bossType = iVar9;
      pGStack_9c->bossID = sStack_98;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case 9:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_d4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_d4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0xc;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_d4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x9;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0xa;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      fStack_134 = fStack_d4;
      uStack_130 = uStack_d0;
      uStack_12c = uStack_cc;
      uStack_128 = uStack_c8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 10:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_b4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_b4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x4;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_b4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x1;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x2;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      fStack_114 = fStack_b4;
      uStack_110 = uStack_b0;
      uStack_10c = uStack_ac;
      uStack_108 = uStack_a8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xb:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_e4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x10;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_e4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0xd;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0xe;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      uStack_144 = uStack_e4;
      uStack_140 = uStack_e0;
      uStack_13c = uStack_dc;
      uStack_138 = uStack_d8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_f4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_f4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x14;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_f4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x11;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x12;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      fStack_154 = fStack_f4;
      uStack_150 = uStack_f0;
      uStack_14c = uStack_ec;
      uStack_148 = uStack_e8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xe:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_104,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_104,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x18;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_104,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x15;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x16;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      eType = -1;
      pAStack_164 = pAStack_104;
      uStack_160 = uStack_100;
      uStack_15c = uStack_fc;
      uStack_158 = uStack_f8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      in_stack_00000008 = (Player *)0x0;
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (pGStack_9c-><State>k__BackingField == 1) goto LAB_0015eb80;
  puStack_90 = (undefined *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,eType,(void *)0x0);
  puStack_1e4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_168[0] = sStack_98;
  puStack_90 = (undefined *)0xffffffff;
  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_168);
  iVar9 = *(int *)puVar1;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_1e8 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_90 = (undefined *)0xffffffff;
  pSVar5 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar12,(void *)0x0);
  puStack_90 = (undefined *)0xffffffff;
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,pSVar5,(void *)0x0);
  puStack_90 = (undefined *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) goto LAB_0015eb80;
  if (in_stack_00000008 == (Player *)0x0) {
    puVar13 = pGStack_9c->enemyObjectPool;
    if (eType - 1U < 7) {
      uVar15 = *(uint *)(&UNK_01199580 + (eType - 1U) * 4);
    }
    else {
      uVar15 = 0;
    }
    if (puVar13 != (undefined *)0x0) {
      if (*(uint *)(puVar13 + 0xc) <= uVar15) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      eType = -1;
      puStack_90 = (undefined *)0xffffffff;
      pPStack_1ec = pPVar7;
      UnityEngine.Vector3::get_zero(apPStack_174,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_180,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      UVar18 = UnityEngine.Quaternion::get_identity(apPStack_190,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar13 + uVar15 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_1f0 = apPStack_174[0];
        pUStack_220 = pUStack_180;
        uStack_21c = uStack_17c;
        pPStack_218 = pPStack_178;
        pPStack_214 = apPStack_190[0];
        pPVar7 = pPStack_178;
        uVar4 = extraout_s4_00;
        fVar20 = extraout_s5_00;
        uVar21 = extraout_s6_00;
        uVar22 = extraout_s7_00;
        uVar23 = extraout_s8_00;
        uVar24 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar13 = pGStack_9c->eliteEnemyObjectPool;
    if (eType - 1U < 7) {
      uVar15 = *(uint *)(&UNK_01199580 + (eType - 1U) * 4);
    }
    else {
      uVar15 = 0;
    }
    if (puVar13 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar16 = pPVar7;
    pPStack_1ec = pPVar7;
    if (*(uint *)(puVar13 + 0xc) <= uVar15) {
      pPVar16 = (Player *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    eType = -1;
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_19c,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_1a8,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    UVar18 = UnityEngine.Quaternion::get_identity(apPStack_1b8,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar13 + uVar15 * 4 + 0x10);
    pPVar7 = pPVar16;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_1f0 = apPStack_19c[0];
    pUStack_220 = pUStack_1a8;
    uStack_21c = uStack_1a4;
    pPStack_218 = pPStack_1a0;
    pPStack_214 = apPStack_1b8[0];
    pPVar7 = apPStack_1b8[0];
    uVar4 = extraout_s4;
    fVar20 = extraout_s5;
    uVar21 = extraout_s6;
    uVar22 = extraout_s7;
    uVar23 = extraout_s8;
    uVar24 = extraout_s9;
code_r0x0015e686:
    puStack_90 = (undefined *)0xffffffff;
    eType = 0;
    uStack_204 = 0;
    UVar17.x = UVar18.w;
    UVar17.y = (float)uVar4;
    UVar17.z = fVar20;
    rotation.y = (float)uVar22;
    rotation.x = (float)uVar21;
    rotation.w = (float)uVar24;
    rotation.z = (float)uVar23;
    pUVar6 = ObjectPool::CreateObject(__this_00,UVar18._0_12_,UVar17,rotation,pPStack_1f0);
    puVar13 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar6 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    eType = -1;
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar6,*(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc),(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(in_stack_00000008,0),(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&fStack_a4,0xc,__this_01);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a0)(fStack_a4,pUVar6);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_98,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    pUVar8 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    auVar19._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar19._12_4_ = extraout_s3;
    puVar13 = (undefined *)0x0;
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    puStack_90 = (undefined *)0xffffffff;
    pUStack_220 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar8,auVar19._0_12_,UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
    pPVar7 = in_stack_00000008;
    if (in_stack_00000008 == (Player *)0x1) {
      eType = -1;
      puStack_90 = (undefined *)0xffffffff;
      in_stack_00000008 = (Player *)0x0;
      pUVar8 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar13 = (undefined *)0x0;
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      UVar17 = UnityEngine.Transform::get_localScale(&UStack_1d0,pUVar8);
      puStack_90 = (undefined *)0xffffffff;
      pUStack_220 = (UnityEngine_Transform *)UStack_1d0.m_UnityRuntimeReferenceData.instanceID;
      uStack_21c = 0x3fa66666;
      pPStack_218 = (Player *)0x0;
      auVar19._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_1dc,UVar17,d,(void *)0x0);
      auVar19._12_4_ = extraout_s3_00;
      puStack_90 = (undefined *)0xffffffff;
      pUStack_220 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar8,auVar19._0_12_,apvStack_1dc[0]);
      pPVar7 = in_stack_00000008;
    }
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    eType = 0;
    pUVar8 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pUStack_220 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar8,auVar19._0_12_,pPStack_1ec);
      asStack_1e0[0] = sStack_98;
      puStack_90 = (undefined *)0xffffffff;
      pvVar12 = (void *)func_0x00e91990(*puStack_1e4,asStack_1e0);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar13 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      pSVar5 = System.String::Concat((void *)0x0,(void *)*puStack_1e8,pvVar12,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar6,pSVar5,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar5,(void *)0x0);
      pSVar14 = pGStack_9c->enemyList;
      puStack_90 = (undefined *)0xffffffff;
      pPVar7 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      eType = 0;
      if (pSVar14 != (System_Collections_Hashtable *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(&fStack_a4,0x21,pSVar14);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_a0)(fStack_a4,pPVar7,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_94);
        return (Enemy *)__this_01;
      }
    }
  }
code_r0x0015eba8:
  puStack_90 = puVar13;
  func_0x00e899f0();
  in_stack_00000008 = pPVar7;
code_r0x0015ebae:
  puStack_90 = (undefined *)eType;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  puStack00000004 = auStack_68 + 0x60;
  func_0x0014db34(in_stack_00000008);
  puStack_90 = (undefined *)0xffffffff;
  uVar25 = __Unwind_SjLj_Resume();
  puStack_224 = &UNK_0015ebd3;
  puStack_22c = puVar13;
  iStack_228 = extraout_r1 << 4;
  if (*(int *)((int)uVar25 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_234,0x16);
    pEVar10 = (Enemy *)(*(code *)*puStack_230)(uStack_234,(int)((ulonglong)uVar25 >> 0x20));
    return pEVar10;
  }
  uVar25 = func_0x00e899f0();
  iStack_308 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_238 = 0x15ebfb;
  ppiStack_2b4 = &piStack_23c;
  puStack_2ac = auStack_310;
  uVar15 = (uint)bRam0141d80c;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_0125a4a4;
  puStack_2b0 = &UNK_0015ed73;
  piStack_23c = &iStack_228;
  __Unwind_SjLj_Register(auStack_2d4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2ec = 0;
  pvVar12 = *(void **)((int)uVar25 + 0xc);
  if (pvVar12 == (void *)0x0) {
    uStack_2d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2ec,pvVar12);
    puStack_30c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_304 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_2d0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2ec,(void *)*puStack_30c);
      if (!bVar3) {
        iVar9 = 0x49;
        pEVar10 = (Enemy *)0x0;
        goto LAB_0015eda4;
      }
      uStack_2d0 = 4;
      pEVar10 = (Enemy *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_2ec,(void *)*puStack_304);
      if (pEVar10 == (Enemy *)0x0) {
        uStack_2d0 = 1;
        pEVar10 = (Enemy *)func_0x00e899f0();
      }
      uStack_2d0 = 2;
      pEStack_300 = pEVar10;
      iVar9 = Player::GetUserID((Player *)pEVar10,(void *)0x0);
    } while (iVar9 != iStack_308);
    iVar9 = 0x4b;
    pEVar10 = pEStack_300;
LAB_0015eda4:
    in_stack_00000008 = (Player *)0x0;
    uVar15 = 0xffffffff;
    uStack_2fc = uStack_2ec;
    uStack_2f8 = uStack_2e8;
    uStack_2f4 = uStack_2e4;
    uStack_2f0 = uStack_2e0;
    uStack_2d0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      uStack_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2d0 = 0xffffffff;
      (*(code *)*puStack_2d8)(uStack_2dc);
      if ((iVar9 == 0x49) || (iVar9 != 0x4b)) {
        pEVar10 = (Enemy *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_2d4);
      return pEVar10;
    }
  }
  uStack_2d0 = uVar15;
  func_0x00e899f0();
  uStack_2d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2d0 = 0xffffffff;
  func_0x0014db34(in_stack_00000008);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__AddRemotePlayer (GameWorld_o* __this, RemotePlayer_o* player, const MethodInfo* method);
// RVA 0x15abd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRemotePlayer(GameWorld *__this,RemotePlayer *player,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Player *__this_00;
  int iVar3;
  void *method_00;
  uint uVar4;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  Player *pPStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->remotePlayerList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x16);
    (*(code *)*puStack_10)(iStack_14,player);
    return;
  }
  uVar5 = func_0x00e899f0();
  iStack_e8 = (int)((ulonglong)uVar5 >> 0x20);
  uStack_18 = 0x15ebfb;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_f0;
  uVar4 = (uint)bRam0141d80c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a4a4;
  puStack_90 = &UNK_0015ed73;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d80c = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  method_00 = *(void **)((int)uVar5 + 0xc);
  if (method_00 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,method_00);
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_b0 = 3;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,(void *)*puStack_ec);
      if (!bVar1) break;
      uStack_b0 = 4;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_cc,(void *)*puStack_e4);
      if (__this_00 == (Player *)0x0) {
        uStack_b0 = 1;
        __this_00 = (Player *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      pPStack_e0 = __this_00;
      iVar3 = Player::GetUserID(__this_00,(void *)0x0);
    } while (iVar3 != iStack_e8);
    unaff_r8 = 0;
    uVar4 = 0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  uStack_b0 = uVar4;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// RemotePlayer_o* GameWorld__GetRemotePlayerByUserID (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15abfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RemotePlayer * GameWorld::GetRemotePlayerByUserID(GameWorld *__this,int userID,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  RemotePlayer *pRVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  RemotePlayer *pRStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar6 = (uint)bRam0141d80c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a4a4;
  puStack_70 = &UNK_0015ed73;
  iStack_c8 = userID;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d80c = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->remotePlayerList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->remotePlayerList);
    puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_90 = 3;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_cc);
      if (!bVar1) {
        iVar4 = 0x49;
        pRVar3 = (RemotePlayer *)0x0;
        goto LAB_0015eda4;
      }
      uStack_90 = 4;
      pRVar3 = (RemotePlayer *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pRVar3 == (RemotePlayer *)0x0) {
        uStack_90 = 1;
        pRVar3 = (RemotePlayer *)func_0x00e899f0();
      }
      uStack_90 = 2;
      pRStack_c0 = pRVar3;
      iVar4 = Player::GetUserID((Player *)pRVar3,(void *)0x0);
    } while (iVar4 != iStack_c8);
    iVar4 = 0x4b;
    pRVar3 = pRStack_c0;
LAB_0015eda4:
    unaff_r8 = 0;
    uVar6 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar4 == 0x49) || (iVar4 != 0x4b)) {
        pRVar3 = (RemotePlayer *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return pRVar3;
    }
  }
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__RemoveRemotePlayer (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15ae5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::RemoveRemotePlayer(GameWorld *__this,int userID,void *method)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  UnityEngine_GameObject *pUVar9;
  GameWorld *__this_00;
  int iVar10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  Player *extraout_r2;
  Player *extraout_r2_00;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_01;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  float x;
  float y;
  float z;
  undefined4 auStack_100 [3];
  GameWorld *pGStack_f4;
  Player *pPStack_f0;
  undefined4 *puStack_ec;
  UnityEngine_Transform *pUStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d810;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a4b8;
  puStack_70 = &UNK_0015f187;
  pUStack_e8 = (UnityEngine_Transform *)userID;
  __this_01.x = (float)__Unwind_SjLj_Register(auStack_94);
  __this_01.y = (float)(int)extraout_var;
  __this_01.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (cVar2 == '\0') {
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    __this_01.y = (float)(int)extraout_var_00;
    __this_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    __this_01.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d810 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  pGStack_f4 = __this;
  if (__this->remotePlayerList == (void *)0x0) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pGStack_90 = (GameWorld *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,__this->remotePlayerList);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    piStack_e4 = (int *)PTR_DAT_0127cae0;
    do {
      pGStack_90 = (GameWorld *)0x1a;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_ec);
      if (!bVar3) goto LAB_0015f1cc;
      pGStack_90 = (GameWorld *)0x1b;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*piStack_e4);
      if (pPVar5 == (Player *)0x0) {
        pGStack_90 = (GameWorld *)0x1;
        pPVar5 = (Player *)func_0x00e899f0();
        __this_01.y = (float)(int)extraout_var_01;
        __this_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        __this_01.x = extraout_s0_00;
      }
      pGStack_90 = (GameWorld *)0x2;
      pPStack_f0 = pPVar5;
      pUVar6 = (UnityEngine_Transform *)Player::GetUserID(pPVar5,(void *)0x0);
    } while (pUVar6 != pUStack_e8);
    piStack_e4 = (int *)PTR_DAT_0127cb14;
    bVar1 = *(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad);
    pvVar11 = (void *)(uint)bVar1;
    if (((bVar1 & 1) != 0) &&
       (pvVar11 = *(void **)(*(int *)PTR_DAT_0127cb14 + 0x60), pvVar11 == (void *)0x0)) {
      pGStack_90 = (GameWorld *)0x3;
      __this_01.x = (float)func_0x00e97f1c();
      __this_01.y = (float)(int)extraout_var_02;
      __this_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pvVar11 = extraout_r1;
    }
    pGStack_90 = (GameWorld *)0x4;
    pGVar7 = GameApp::GetInstance((void *)0x4,pvVar11);
    pPVar5 = pPStack_f0;
    if (pGVar7 == (GameApp *)0x0) {
      pGStack_90 = (GameWorld *)0x5;
      pGVar7 = (GameApp *)func_0x00e899f0();
      __this_01.y = (float)(int)extraout_var_03;
      __this_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      __this_01.x = extraout_s0_01;
      pPVar5 = extraout_r2;
    }
    pGVar8 = pGVar7->gameMode;
    if (pGVar8 == (GameMode *)0x0) {
      pGStack_90 = (GameWorld *)0x6;
      pGVar8 = (GameMode *)func_0x00e899f0();
      __this_01.y = (float)(int)extraout_var_04;
      __this_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      __this_01.x = extraout_s0_02;
      pPVar5 = extraout_r2_00;
    }
    if ((pGVar8-><TypeOfNetwork>k__BackingField == 0) ||
       (1 < pGVar8-><ModePlay>k__BackingField - 1U)) {
      pGStack_90 = (GameWorld *)0xc;
      pUVar9 = Player::GetGameObject(pPVar5,(void *)0x0);
      pGStack_90 = (GameWorld *)0xd;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
      pGStack_90 = (GameWorld *)0xe;
      pUStack_e8 = Player::GetTransform(pPStack_f0,(void *)0x0);
      uStack_cc = 0;
      pvStack_d0 = (void *)0x0;
      uStack_c8 = 0;
      pGStack_90 = (GameWorld *)0xf;
      auStack_100[0] = 0;
      UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pvStack_d0);
      pUVar6 = pUStack_e8;
      if (pUStack_e8 == (UnityEngine_Transform *)0x0) {
        pGStack_90 = (GameWorld *)0x10;
        pUVar6 = (UnityEngine_Transform *)func_0x00e899f0();
        __this_01.y = (float)(int)extraout_var_05;
        __this_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        __this_01.x = extraout_s0_03;
      }
      pGStack_90 = (GameWorld *)0x11;
      auStack_100[0] = 0;
      UnityEngine.Transform::set_position(pUVar6,__this_01,pvStack_d0);
      if (pGStack_f4->remotePlayerList == (void *)0x0) {
        pGStack_90 = (GameWorld *)0x12;
        func_0x00e899f0();
      }
      pGStack_90 = (GameWorld *)0x13;
      func_0x00e97d5c(&uStack_9c,0x1a);
      pGStack_90 = (GameWorld *)0x14;
      (*(code *)*puStack_98)(uStack_9c,pPStack_f0);
    }
    else {
      pUVar6 = (UnityEngine_Transform *)PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        pGStack_90 = (GameWorld *)0x7;
        pUStack_e8 = (UnityEngine_Transform *)PTR_DAT_0127cc68;
        func_0x00e97f1c();
        pPVar5 = pPStack_f0;
        pUVar6 = pUStack_e8;
      }
      pGStack_90 = (GameWorld *)0x8;
      Player::set_State(pPVar5,*(PlayerState **)(*(int *)((int)pUVar6->klass + 0x50) + 0x20),
                        (void *)0x0);
      pGStack_90 = (GameWorld *)0x9;
      pUVar9 = Player::GetGameObject(pPStack_f0,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        pGStack_90 = (GameWorld *)0xa;
        pUVar9 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      pGStack_90 = (GameWorld *)0xb;
      UnityEngine.GameObject::SetActiveRecursively(pUVar9,false,(void *)0x0);
    }
    bVar1 = *(byte *)(*piStack_e4 + 0xad);
    pvVar11 = (void *)(uint)bVar1;
    if (((bVar1 & 1) != 0) && (pvVar11 = *(void **)(*piStack_e4 + 0x60), pvVar11 == (void *)0x0)) {
      pGStack_90 = (GameWorld *)0x15;
      func_0x00e97f1c();
      pvVar11 = extraout_r1_00;
    }
    pGStack_90 = (GameWorld *)0x16;
    pGVar7 = GameApp::GetInstance((void *)0x16,pvVar11);
    if (pGVar7 == (GameApp *)0x0) {
      pGStack_90 = (GameWorld *)0x17;
      pGVar7 = (GameApp *)func_0x00e899f0();
    }
    __this_00 = pGVar7->gameWorld;
    if (__this_00 == (GameWorld *)0x0) {
      pGStack_90 = (GameWorld *)0x18;
      __this_00 = (GameWorld *)func_0x00e899f0();
    }
    pGStack_90 = (GameWorld *)0x19;
    CreateTeamSkills(__this_00,(void *)0x19);
LAB_0015f1cc:
    unaff_r8 = 0;
    __this = (GameWorld *)0xffffffff;
    uStack_e0 = uStack_b4;
    uStack_dc = uStack_b0;
    uStack_d8 = uStack_ac;
    uStack_d4 = uStack_a8;
    pGStack_90 = (GameWorld *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pGStack_90 = (GameWorld *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pGStack_90 = __this;
  func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x0014db34(unaff_r8);
  pGStack_90 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__CreateTeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15b280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateTeamSkills(GameWorld *__this,void *method)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  TeamSkill *pTVar6;
  PlayerSkill *pPVar7;
  LocalPlayer *extraout_r0;
  LocalPlayer *pLVar8;
  LocalPlayer *extraout_r0_00;
  float extraout_r0_01;
  Player *pPVar9;
  GameApp *pGVar10;
  GameMode *pGVar11;
  uint uVar12;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *message;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar13;
  void *pvVar14;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  TeamSkill *pTVar15;
  undefined *puVar16;
  undefined4 unaff_r8;
  undefined8 uVar17;
  undefined1 auStack_1e0 [12];
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  UnityEngine_GUILayoutEntry *pUStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  void *pvStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int aiStack_108 [2];
  undefined1 auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  Player *pPStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  GameWorld *pGStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d828;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a4fc;
  puStack_70 = &UNK_0015f8ef;
  pGStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27e);
    *(undefined4 *)PTR_DAT_0127df64 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f6);
    *(undefined4 *)PTR_DAT_0127e1ac = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f7);
    *(undefined4 *)PTR_DAT_0127e1b0 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f8);
    cRam0141d828 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1b4 = uVar5;
  }
  puVar16 = PTR_DAT_0127df64;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pTVar6 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar6,(void *)0x0);
  pGStack_98-><TeamSkills>k__BackingField = pTVar6;
  puStack_90 = (undefined *)0xffffffff;
  pTVar6 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)puVar16);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar6,(void *)0x0);
  pGStack_98-><OtherTeamSkill>k__BackingField = pTVar6;
  if (pGStack_98->player == (LocalPlayer *)0x0) {
    pvVar14 = *(void **)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pvVar14,(void *)0x0);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pGStack_98->player,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) {
      pvVar14 = *(void **)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  pTVar6 = pGStack_98-><TeamSkills>k__BackingField;
  if (pGStack_98->player == (LocalPlayer *)0x0) {
LAB_0015f9d6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pGStack_98->player,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) {
LAB_0015f9d0:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar7,0xb,(void *)0x0);
    pTVar15 = (TeamSkill *)0x0;
    pLVar8 = extraout_r0;
    if (pTVar6 != (TeamSkill *)0x0) {
      pTVar6->teamHpRecovery = (float)extraout_r0;
      pTVar15 = pGStack_98-><TeamSkills>k__BackingField;
      pLVar8 = pGStack_98->player;
    }
    if (pTVar6 == (TeamSkill *)0x0 || pLVar8 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar7,0xc,(void *)0x0);
    pTVar6 = (TeamSkill *)0x0;
    pLVar8 = extraout_r0_00;
    if (pTVar15 != (TeamSkill *)0x0) {
      pTVar15->teamAttackBooth = (float)extraout_r0_00;
      pTVar6 = pGStack_98-><TeamSkills>k__BackingField;
      pLVar8 = pGStack_98->player;
    }
    if (pTVar15 == (TeamSkill *)0x0 || pLVar8 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar7,0x1c,(void *)0x0);
    pvVar14 = extraout_r1;
    if (pTVar6 != (TeamSkill *)0x0) {
      pTVar6->teamDamageReduce = extraout_r0_01;
      pvVar14 = pGStack_98->remotePlayerList;
    }
    if (pTVar6 == (TeamSkill *)0x0 || pvVar14 == (void *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,pvVar14);
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    puStack_d8 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_dc = (undefined4 *)PTR_DAT_0127cae0;
    piStack_e4 = (int *)PTR_DAT_0127cb14;
    puStack_e8 = (undefined4 *)PTR_DAT_0127c378;
    piStack_ec = (int *)PTR_DAT_0127c380;
    puStack_f0 = (undefined4 *)PTR_DAT_0127e1b4;
LAB_0015f7f4:
    puStack_90 = (undefined *)0x24;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,(void *)*puStack_d8);
    if (bVar3) {
      puStack_90 = (undefined *)0x25;
      pPVar9 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,(void *)*puStack_dc);
      if (pPVar9 == (Player *)0x0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e899f0();
        pPVar9 = extraout_r1_02;
      }
      puStack_90 = (undefined *)0x2;
      pPStack_e0 = pPVar9;
      bVar3 = Player::InPlayingState(pPVar9,(void *)0x0);
      if (bVar3) {
        bVar1 = *(byte *)(*piStack_e4 + 0xad);
        pvVar14 = (void *)(uint)bVar1;
        if (((bVar1 & 1) != 0) && (pvVar14 = *(void **)(*piStack_e4 + 0x60), pvVar14 == (void *)0x0)
           ) {
          puStack_90 = (undefined *)0x3;
          func_0x00e97f1c();
          pvVar14 = extraout_r1_00;
        }
        puStack_90 = (undefined *)0x4;
        pGVar10 = GameApp::GetInstance((void *)0x4,pvVar14);
        if (pGVar10 == (GameApp *)0x0) {
          puStack_90 = (undefined *)0x5;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        pGVar11 = pGVar10->gameMode;
        if (pGVar11 == (GameMode *)0x0) {
          puStack_90 = (undefined *)0x6;
          pGVar11 = (GameMode *)func_0x00e899f0();
        }
        if (((pGVar11-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar12 = pGVar11-><ModePlay>k__BackingField - 3, uVar12 < 7)) &&
           ((0x6fU >> (uVar12 & 0x7f) & 1) != 0)) {
          bVar1 = *(byte *)(*piStack_e4 + 0xad);
          pvVar14 = (void *)(uint)bVar1;
          if (((bVar1 & 1) != 0) &&
             (pvVar14 = *(void **)(*piStack_e4 + 0x60), pvVar14 == (void *)0x0)) {
            puStack_90 = (undefined *)0x7;
            func_0x00e97f1c();
            pvVar14 = extraout_r1_01;
          }
          puStack_90 = (undefined *)0x8;
          pGVar10 = GameApp::GetInstance((void *)0x8,pvVar14);
          if (pGVar10 == (GameApp *)0x0) {
            puStack_90 = (undefined *)0x9;
            pGVar10 = (GameApp *)func_0x00e899f0();
          }
          pGVar11 = pGVar10->gameMode;
          if (pGVar11 == (GameMode *)0x0) {
            puStack_90 = (undefined *)0xa;
            pGVar11 = (GameMode *)func_0x00e899f0();
          }
          if (((pGVar11-><TypeOfNetwork>k__BackingField == 0) ||
              (uVar12 = pGVar11-><ModePlay>k__BackingField - 4, 5 < uVar12)) ||
             ((0x33U >> (uVar12 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_90 = (undefined *)0xb;
          bVar3 = Player::IsSameTeam(pPStack_e0,(Player *)pGStack_98->player,(void *)0x0);
          if (!bVar3) {
            puStack_90 = (undefined *)0xc;
            pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar7 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0xd;
              pPVar7 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0xe;
            PlayerSkill::GetSkill(pPVar7,0xb,(void *)0x0);
            puStack_90 = (undefined *)0xf;
            fStack_f4 = extraout_r0_05;
            pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar7 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0x10;
              pPVar7 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x11;
            PlayerSkill::GetSkill(pPVar7,0xc,(void *)0x0);
            puStack_90 = (undefined *)0x12;
            fStack_f8 = extraout_r0_06;
            pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar7 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0x13;
              pPVar7 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x14;
            PlayerSkill::GetSkill(pPVar7,0x1c,(void *)0x0);
            uVar17 = CONCAT44(pGStack_98-><OtherTeamSkill>k__BackingField,extraout_r0_07);
            if (pGStack_98-><OtherTeamSkill>k__BackingField == (TeamSkill *)0x0) {
              puStack_90 = (undefined *)0x15;
              uVar17 = func_0x00e899f0();
            }
            iVar13 = (int)((ulonglong)uVar17 >> 0x20);
            if (*(float *)(iVar13 + 8) < fStack_f4) {
              *(float *)(iVar13 + 8) = fStack_f4;
            }
            if (*(float *)(iVar13 + 0xc) < fStack_f8) {
              *(float *)(iVar13 + 0xc) = fStack_f8;
            }
            if ((float)uVar17 < *(float *)(iVar13 + 0x10)) {
              *(float *)(iVar13 + 0x10) = (float)uVar17;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_90 = (undefined *)0x16;
        pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar7 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x17;
          pPVar7 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x18;
        PlayerSkill::GetSkill(pPVar7,0xb,(void *)0x0);
        puStack_90 = (undefined *)0x19;
        fStack_f4 = extraout_r0_02;
        pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar7 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x1a;
          pPVar7 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1b;
        PlayerSkill::GetSkill(pPVar7,0xc,(void *)0x0);
        puStack_90 = (undefined *)0x1c;
        fStack_f8 = extraout_r0_03;
        pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar7 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x1d;
          pPVar7 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1e;
        PlayerSkill::GetSkill(pPVar7,0x1c,(void *)0x0);
        uVar17 = CONCAT44(pGStack_98-><TeamSkills>k__BackingField,extraout_r0_04);
        if (pGStack_98-><TeamSkills>k__BackingField == (TeamSkill *)0x0) {
          puStack_90 = (undefined *)0x1f;
          uVar17 = func_0x00e899f0();
        }
        iVar13 = (int)((ulonglong)uVar17 >> 0x20);
        fStack_c4 = *(float *)(iVar13 + 8);
        if (*(float *)(iVar13 + 8) < fStack_f4) {
          *(float *)(iVar13 + 8) = fStack_f4;
          fStack_c4 = fStack_f4;
        }
        if (*(float *)(iVar13 + 0xc) < fStack_f8) {
          *(float *)(iVar13 + 0xc) = fStack_f8;
        }
        if ((float)uVar17 < *(float *)(iVar13 + 0x10)) {
          *(float *)(iVar13 + 0x10) = (float)uVar17;
        }
        puStack_90 = (undefined *)0x20;
        pPVar9 = (Player *)func_0x00e91990(*puStack_e8,&fStack_c4);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          puStack_90 = (undefined *)0x21;
          pPStack_e0 = pPVar9;
          func_0x00e97f1c();
          pPVar9 = pPStack_e0;
        }
        puStack_90 = (undefined *)0x22;
        message = System.String::Concat((void *)0x0,(void *)*puStack_f0,pPVar9,(void *)0x0);
        puStack_90 = (undefined *)0x23;
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar16 = (undefined *)0xffffffff;
    uStack_d4 = uStack_b0;
    uStack_d0 = uStack_ac;
    uStack_cc = uStack_a8;
    uStack_c8 = uStack_a4;
    puStack_90 = (undefined *)0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar13 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (pGStack_98->player != (LocalPlayer *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        Player::CreateWeaponDamageBooth((Player *)pGStack_98->player,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      goto LAB_0015f9d6;
    }
  }
  puStack_90 = puVar16;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  cVar4 = func_0x0014db34(unaff_r8);
  cVar2 = cRam0141d814;
  aiStack_108[0] = extraout_r1_03 << 4;
  aiStack_108[1] = 0x15f9fd;
  piStack_174 = aiStack_108;
  puStack_16c = auStack_1e0;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_0125a554;
  puStack_170 = &UNK_0015fbff;
  __Unwind_SjLj_Register(auStack_194);
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d814 = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_190 = 0xffffffff;
  pvStack_198 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_190 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_198,*(void **)PTR_DAT_0127df04);
  if (pvStack_198 != (void *)0x0) {
    uVar5 = *(undefined4 *)(cVar4 + 8);
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x16,pvStack_198);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0,uVar5);
    pvVar14 = *(void **)(cVar4 + 0xc);
    if (pvVar14 == (void *)0x0) goto LAB_0015fcb2;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b8,pvVar14);
    puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_190 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b8,(void *)*puStack_1d4);
      if (!bVar3) break;
      uStack_190 = 4;
      pUStack_1cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1b8,(void *)*puStack_1d0);
      uStack_190 = 1;
      func_0x00e97d5c(&uStack_1a8,0x16,pvStack_198);
      uStack_190 = 2;
      (*(code *)*puStack_1a4)(uStack_1a8,pUStack_1cc);
    }
    unaff_r8 = 0;
    uStack_1c8 = uStack_1b8;
    uStack_1c4 = uStack_1b4;
    uStack_1c0 = uStack_1b0;
    uStack_1bc = uStack_1ac;
    uStack_190 = 0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar13 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      __Unwind_SjLj_Unregister(auStack_194);
      return;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_190 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// System_Collections_Generic_List_Player__o* GameWorld__GetPlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15ba04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetPlayers(GameWorld *__this,void *method)

{
  char cVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  LocalPlayer *pLVar6;
  undefined4 unaff_r8;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  UnityEngine_GUILayoutEntry *pUStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d814;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a554;
  puStack_70 = &UNK_0015fbff;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d814 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df04);
  if (pvStack_98 != (void *)0x0) {
    pLVar6 = __this->player;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x16,pvStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,pLVar6);
    if (__this->remotePlayerList == (void *)0x0) goto LAB_0015fcb2;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,__this->remotePlayerList);
    puStack_d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d4);
      if (!bVar3) break;
      uStack_90 = 4;
      pUStack_cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_b8,(void *)*puStack_d0);
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,0x16,pvStack_98);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8,pUStack_cc);
    }
    unaff_r8 = 0;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pvVar2 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar2;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  return *(void **)(iVar5 + 0x10);
}



// System_Collections_Hashtable_o* GameWorld__GetEnemies (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15bcdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable * GameWorld::GetEnemies(GameWorld *__this,void *method)

{
  return __this->enemyList;
}



// Enemy_o* GameWorld__CreateBossLevel (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15bce0

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::CreateBossLevel(GameWorld *__this,int eType,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Color endColor;
  undefined *puVar2;
  undefined8 uVar3;
  MainMantis *pMVar4;
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  AudioManager *pAVar10;
  MainMantis *pMVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Player *pPVar14;
  MainMantis *pMVar15;
  UnityEngine_Transform *pUVar16;
  System_String *pSVar17;
  UnityEngine_GameObject *pUVar18;
  void *pvVar19;
  MainMantis *pMVar20;
  float extraout_r0;
  GameWorld *__this_02;
  Lobby *__this_03;
  float fVar21;
  Enemy *pEVar22;
  int iVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  UnityEngine_SpriteRenderer *pUVar26;
  UnityEngine_Object *original;
  UnityEngine_Object *pUVar27;
  UnityEngine_Transform *pUVar28;
  UnityEngine_Transform *value;
  Enemy *extraout_r0_00;
  Enemy *extraout_r0_01;
  int extraout_r1;
  MainMantis *pMVar29;
  void *method_00;
  undefined1 *puVar30;
  uint extraout_r3;
  MainMantis *unaff_r5;
  System_Collections_Hashtable *pSVar31;
  MainMantis *unaff_r6;
  MainMantis *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar32;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  float d_03;
  undefined4 extraout_s3_03;
  float d_04;
  undefined4 extraout_s3_04;
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  float d_09;
  undefined4 extraout_s3_09;
  float d_10;
  undefined4 extraout_s3_10;
  float d_11;
  undefined4 extraout_s3_11;
  float d_12;
  undefined4 extraout_s3_12;
  float d_13;
  undefined4 extraout_s3_13;
  float d_14;
  undefined4 extraout_s3_14;
  float d_15;
  undefined4 extraout_s3_15;
  float d_16;
  undefined4 extraout_s3_16;
  float d_17;
  undefined4 extraout_s3_17;
  float d_18;
  undefined4 extraout_s3_18;
  float d_19;
  undefined4 extraout_s3_19;
  float d_20;
  undefined4 extraout_s3_20;
  UnityEngine_Quaternion UVar33;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Quaternion value_00;
  UnityEngine_Color __this_04;
  undefined1 extraout_var_06 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_21;
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_22;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float d_21;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  float r;
  undefined4 extraout_s4_27;
  float extraout_s4_28;
  float extraout_s4_29;
  float extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s4_32;
  float y;
  undefined4 extraout_s4_33;
  undefined4 extraout_s4_34;
  undefined4 extraout_s4_35;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float g;
  undefined4 extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float z;
  float extraout_s5_31;
  float extraout_s5_32;
  float z_00;
  undefined4 extraout_s5_33;
  undefined4 extraout_s5_34;
  undefined4 extraout_s5_35;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float b;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  float a;
  float extraout_s7;
  float time;
  undefined1 auVar42 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  ulonglong uVar43;
  undefined8 uVar44;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 b_21;
  UnityEngine_Vector3 direction;
  undefined2 auStackY_6f4 [2];
  MainMantis *pMStackY_6f0;
  UnityEngine_Object *pUStackY_6ec;
  UnityEngine_Transform *pUStackY_6e8;
  int iStackY_6e4;
  undefined4 uStackY_6e0;
  UnityEngine_Collider *pUVar45;
  float fVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  void *in_stack_fffff940;
  void *apvStack_6b0 [3];
  undefined1 auStack_6a4 [12];
  undefined1 auStack_698 [8];
  MainMantis *pMStack_690;
  UnityEngine_Transform *pUStack_68c;
  UnityEngine_Transform UStack_688;
  undefined1 auStack_678 [8];
  UnityEngine_Object *pUStack_670;
  UnityEngine_Transform *pUStack_66c;
  void *pvStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined1 auStack_65c [8];
  UnityEngine_Transform *pUStack_654;
  MainMantis *pMStack_650;
  void *pvStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined1 auStack_640 [4];
  undefined4 uStack_63c;
  undefined4 uStack_634;
  undefined4 uStack_630;
  void *pvStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined1 auStack_610 [120];
  undefined1 auStack_598 [12];
  MainMantis *pMStack_58c;
  MainMantis *pMStack_588;
  MainMantis *pMStack_584;
  MainMantis *pMStack_580;
  EnemyState *pEStack_57c;
  float fStack_578;
  MainMantis *pMStack_568;
  undefined4 *puStack_564;
  int *piStack_560;
  UnityEngine_Transform *pUStack_55c;
  UnityEngine_Rigidbody *pUStack_558;
  MonsterConfig *pMStack_554;
  MainMantis *pMStack_550;
  int *piStack_54c;
  MainMantis *pMStack_548;
  MainMantis *pMStack_544;
  MainMantis *pMStack_540;
  MainMantis *pMStack_53c;
  UnityEngine_GameObject *apUStack_538 [3];
  MainMantis *pMStack_52c;
  short asStack_528 [2];
  UnityEngine_Transform UStack_524;
  UnityEngine_Transform UStack_514;
  UnityEngine_Transform *pUStack_504;
  undefined1 auStack_500 [20];
  UnityEngine_Rigidbody *pUStack_4ec;
  UnityEngine_Transform *pUStack_4e8;
  undefined1 auStack_4e4 [4];
  void *pvStack_4e0;
  undefined1 auStack_4d8 [28];
  MainMantis *pMStack_4bc;
  UnityEngine_Transform UStack_4b8;
  UnityEngine_Rigidbody *pUStack_4a8;
  UnityEngine_Transform *pUStack_4a4;
  MainMantis *pMStack_4a0;
  MainMantis *pMStack_49c;
  MainMantis *pMStack_498;
  undefined1 auStack_494 [8];
  GameWorld *pGStack_48c;
  UnityEngine_Transform UStack_488;
  undefined2 uStack_474;
  MainMantis *pMStack_470;
  MainMantis *pMStack_46c;
  MainMantis *pMStack_468;
  undefined1 auStack_464 [8];
  Timer *pTStack_45c;
  undefined1 auStack_458 [8];
  MainMantis *pMStack_450;
  Timer *pTStack_44c;
  float fStack_448;
  EnemyState *pEStack_444;
  undefined1 auStack_440 [8];
  float fStack_438;
  undefined1 auStack_434 [8];
  void *pvStack_42c;
  UnityEngine_GameObject *pUStack_428;
  UnityEngine_GameObject *pUStack_424;
  UnityEngine_GameObject *pUStack_420;
  undefined1 auStack_41c [8];
  UnityEngine_GameObject *pUStack_414;
  undefined1 auStack_410 [8];
  float fStack_408;
  MainMantis *pMStack_404;
  MainMantis *pMStack_400;
  MainMantis *pMStack_3fc;
  MainMantis *pMStack_3f8;
  void *apvStack_3f4 [2];
  MainMantis *pMStack_3ec;
  MonsterConfig *pMStack_3e8;
  UnityEngine_Rigidbody *pUStack_3e4;
  UnityEngine_Transform *pUStack_3e0;
  MainMantis *pMStack_3dc;
  MainMantis *pMStack_3d8;
  MainMantis *pMStack_3d4;
  undefined1 auStack_3d0 [8];
  Timer *pTStack_3c8;
  UnityEngine_Transform UStack_3c4;
  MainMantis *pMStack_3ac;
  MainMantis *pMStack_3a8;
  MainMantis *pMStack_3a4;
  undefined1 auStack_3a0 [8];
  float fStack_398;
  undefined1 auStack_394 [8];
  MainMantis *pMStack_38c;
  float fStack_388;
  Timer *pTStack_384;
  UnityEngine_GameObject *pUStack_380;
  undefined1 auStack_37c [8];
  MonsterConfig *pMStack_374;
  undefined1 auStack_370 [8];
  float fStack_368;
  Timer *pTStack_364;
  Timer *pTStack_360;
  Timer *pTStack_35c;
  undefined1 auStack_358 [8];
  void *pvStack_350;
  undefined1 auStack_34c [8];
  Timer *pTStack_344;
  MainMantis *pMStack_340;
  MainMantis *pMStack_33c;
  MainMantis *pMStack_338;
  MainMantis *pMStack_334;
  void *apvStack_330 [2];
  MainMantis *pMStack_328;
  Timer *apTStack_324 [3];
  MainMantis *pMStack_318;
  MainMantis *pMStack_314;
  MainMantis *pMStack_310;
  undefined1 auStack_30c [8];
  UnityEngine_GameObject *pUStack_304;
  undefined1 auStack_300 [8];
  MainMantis *pMStack_2f8;
  void *pvStack_2f4;
  float fStack_2f0;
  UnityEngine_GameObject *pUStack_2ec;
  undefined1 auStack_2e8 [8];
  UnityEngine_Collider *pUStack_2e0;
  undefined1 auStack_2dc [8];
  UnityEngine_GameObject *pUStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  undefined1 auStack_2c4 [8];
  Timer *pTStack_2bc;
  undefined1 auStack_2b8 [8];
  CoopMantis *pCStack_2b0;
  MainMantis *pMStack_2ac;
  MainMantis *pMStack_2a8;
  MainMantis *pMStack_2a4;
  MainMantis *pMStack_2a0;
  void *apvStack_29c [2];
  MainMantis *pMStack_294;
  Timer *apTStack_290 [3];
  MainMantis *pMStack_284;
  MainMantis *pMStack_280;
  MainMantis *pMStack_27c;
  undefined1 auStack_278 [8];
  UnityEngine_GameObject *pUStack_270;
  undefined1 auStack_26c [8];
  MainMantis *pMStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined1 auStack_254 [8];
  UnityEngine_GameObject *pUStack_24c;
  undefined1 auStack_248 [8];
  UnityEngine_Collider *pUStack_240;
  void *pvStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  undefined1 auStack_230 [8];
  float fStack_228;
  undefined1 auStack_224 [8];
  float fStack_21c;
  MainMantis *pMStack_218;
  MainMantis *pMStack_214;
  MainMantis *pMStack_210;
  MainMantis *pMStack_20c;
  void *apvStack_208 [2];
  MainMantis *pMStack_200;
  MonsterConfig *pMStack_1fc;
  UnityEngine_Rigidbody *pUStack_1f8;
  UnityEngine_Transform *pUStack_1f4;
  MainMantis *pMStack_1f0;
  MainMantis *pMStack_1ec;
  MainMantis *pMStack_1e8;
  undefined1 auStack_1e4 [8];
  float fStack_1dc;
  UnityEngine_Transform UStack_1d8;
  MainMantis *pMStack_1c0;
  MainMantis *pMStack_1bc;
  MainMantis *pMStack_1b8;
  undefined1 auStack_1b4 [8];
  float fStack_1ac;
  undefined1 auStack_1a8 [8];
  MainMantis *pMStack_1a0;
  void *pvStack_19c;
  UnityEngine_Collider *pUStack_198;
  UnityEngine_GameObject *pUStack_194;
  undefined1 auStack_190 [8];
  Timer *pTStack_188;
  undefined1 auStack_184 [8];
  float fStack_17c;
  CoopMantis *pCStack_178;
  float fStack_174;
  UnityEngine_Collider *pUStack_170;
  undefined1 auStack_16c [8];
  void *pvStack_164;
  undefined1 auStack_160 [8];
  float fStack_158;
  MainMantis *pMStack_154;
  MainMantis *pMStack_150;
  MainMantis *pMStack_14c;
  MainMantis *pMStack_148;
  void *apvStack_144 [2];
  MainMantis *pMStack_13c;
  MonsterConfig *pMStack_138;
  UnityEngine_Rigidbody *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  MainMantis *pMStack_12c;
  MainMantis *pMStack_128;
  MainMantis *pMStack_124;
  undefined1 auStack_120 [8];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  MainMantis *pMStack_fc;
  MainMantis *pMStack_f8;
  MainMantis *pMStack_f4;
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [8];
  MainMantis *pMStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  MainMantis *pMStack_90;
  MainMantis *pMStack_8c;
  MainMantis *pMStack_88;
  MainMantis *pMStack_84;
  void *apvStack_80 [2];
  MainMantis *pMStack_78;
  void *apvStack_74 [3];
  MainMantis *pMStack_68;
  MonsterConfig *pMStack_64;
  UnityEngine_Rigidbody *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Transform *pUStack_58;
  void *pvStack_54;
  UnityEngine_GameObject *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  if (cRam0141d820 == '\0') {
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x27d);
    *(undefined4 *)PTR_DAT_0127de40 = uVar7;
    uVar7 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar7;
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar7;
    uVar7 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    unaff_r5 = (MainMantis *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e7);
    *(undefined4 *)PTR_DAT_0127e170 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e8);
    *(undefined4 *)PTR_DAT_0127e174 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e9);
    *(undefined4 *)PTR_DAT_0127e178 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ea);
    *(undefined4 *)PTR_DAT_0127e17c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2eb);
    *(undefined4 *)PTR_DAT_0127e180 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ec);
    *(undefined4 *)PTR_DAT_0127e184 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ed);
    *(undefined4 *)PTR_DAT_0127e188 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ee);
    *(undefined4 *)PTR_DAT_0127e18c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ef);
    *(undefined4 *)PTR_DAT_0127e190 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f0);
    *(undefined4 *)PTR_DAT_0127e194 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f1);
    *(undefined4 *)PTR_DAT_0127e198 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f2);
    *(undefined4 *)PTR_DAT_0127e19c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f3);
    *(undefined4 *)PTR_DAT_0127e1a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f4);
    *(undefined4 *)PTR_DAT_0127e1a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f5);
    cRam0141d820 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1a8 = uVar7;
  }
  auVar35 = (undefined1  [16])0x0;
  pUStack_58 = (UnityEngine_Transform *)0x0;
  pvStack_54 = (void *)0x0;
  pUStack_50 = (UnityEngine_GameObject *)0x0;
  pUStack_4c = (UnityEngine_Transform *)0x0;
  piStack_54c = (int *)PTR_DAT_0127ccac;
  iVar8 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *piStack_54c;
  }
  pvVar9 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x1c),(void *)0x0);
  pMVar15 = (MainMantis *)0x0;
  if (pvVar9 == (void *)0x0) goto LAB_00161892;
  unaff_r6 = (MainMantis *)0x0;
  while( true ) {
    if ((int)*(MainMantis **)((int)pvVar9 + 0xc) <= (int)unaff_r6) break;
    if (*(MainMantis **)((int)pvVar9 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Object::Destroy
              ((void *)0x0,(&((MainMantis *)((int)pvVar9 + 0x10))->klass)[(int)unaff_r6],(void *)0x0
              );
    unaff_r6 = (MainMantis *)((int)&unaff_r6->klass + 1);
  }
  __this-><InBossBattle>k__BackingField = true;
  __this-><State>k__BackingField = 0;
  UnityEngine.Vector3::get_zero(&pMStack_64,(void *)0x0);
  pMStack_554 = pMStack_64;
  pUStack_558 = pUStack_60;
  pUStack_55c = pUStack_5c;
  UnityEngine.Quaternion::get_identity((MainMantis *)apvStack_74,(void *)0x0);
  pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pMVar15 = (MainMantis *)apvStack_74;
  unaff_r5 = (MainMantis *)((int)pvVar9 + 0x10);
  if (pAVar10 == (AudioManager *)0x0) goto LAB_00161892;
  AudioManager::StopMusic(pAVar10,(void *)0x0);
  unaff_r11 = (MainMantis *)0x0;
  pMVar29 = (MainMantis *)apvStack_74;
  pMVar11 = (MainMantis *)0x0;
  pMVar20 = unaff_r11;
  pMVar4 = (MainMantis *)__this;
  switch(eType) {
  case 8:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    __this = (GameWorld *)0x0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e17c,(void *)0x0);
    eType = (int)(MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      eType = (int)pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_144,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_154,(void *)0x0);
    auStack_598._8_4_ = pMStack_13c;
    pMStack_58c = pMStack_154;
    pMStack_588 = pMStack_150;
    pMStack_584 = pMStack_14c;
    pMStack_580 = pMStack_148;
    pEStack_57c = (EnemyState *)0x0;
    rotation.x = UVar33.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)eType,UVar33._0_12_,rotation,apvStack_144[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_148;
    unaff_r5 = pMStack_13c;
    unaff_r6 = pMStack_14c;
    pMVar29 = (MainMantis *)eType;
    pMVar4 = unaff_r11;
    if (pPVar14 == (Player *)0x0) goto code_r0x00161896;
    unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
    UnityEngine.Vector3::get_zero(auStack_160,(void *)0x0);
    UVar32 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
    auStack_598._8_4_ = pvStack_164;
    pMStack_58c = (MainMantis *)0x3e99999a;
    pMStack_588 = (MainMantis *)0x0;
    UVar32 = UnityEngine.Vector3::op_Multiply(&pCStack_178,UVar32,d,(void *)0x0);
    auStack_598._8_4_ = fStack_158;
    pMStack_58c = (MainMantis *)pCStack_178;
    pMStack_588 = (MainMantis *)fStack_174;
    pMStack_584 = (MainMantis *)pUStack_170;
    pMStack_580 = (MainMantis *)0x0;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3;
    b_00.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(auStack_184,UVar32,b_00,(void *)0x0);
    UVar32 = UnityEngine.Vector3::get_forward(auStack_190,(void *)0x0);
    auStack_598._8_4_ = pTStack_188;
    pMStack_58c = (MainMantis *)0xc0400000;
    pMStack_588 = (MainMantis *)0x0;
    UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_19c,UVar32,d_00,(void *)0x0);
    auStack_598._8_4_ = fStack_17c;
    pMStack_58c = pvStack_19c;
    pMStack_588 = (MainMantis *)pUStack_198;
    pMStack_584 = (MainMantis *)pUStack_194;
    pMStack_580 = (MainMantis *)0x0;
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_00;
    b_01.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(auStack_1a8,UVar32,b_01,(void *)0x0);
    UVar32 = UnityEngine.Vector3::get_left(auStack_1b4,(void *)0x0);
    __this = (GameWorld *)0x40400000;
    auStack_598._8_4_ = fStack_1ac;
    pMStack_58c = (MainMantis *)0x40400000;
    pMStack_588 = (MainMantis *)0x0;
    UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_1c0,UVar32,d_01,(void *)0x0);
    auStack_598._8_4_ = pMStack_1a0;
    pMStack_58c = pMStack_1c0;
    pMStack_588 = pMStack_1bc;
    pMStack_584 = pMStack_1b8;
    pMStack_580 = (MainMantis *)0x0;
    b_02.y = (float)extraout_s4_02;
    b_02.x = (float)extraout_s3_01;
    b_02.z = extraout_s5_02;
    UVar32 = UnityEngine.Vector3::op_Addition
                       (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_02,(void *)0x0);
    pMVar15 = pMStack_1b8;
    unaff_r6 = pMStack_1bc;
    pMVar4 = (MainMantis *)0x0;
    if (unaff_r5 == (MainMantis *)0x0) goto code_r0x00161896;
    auStack_598._8_4_ = (MainMantis *)0x0;
    UnityEngine.Transform::set_position
              ((UnityEngine_Transform *)unaff_r5,UVar32,
               UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr);
    pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc9c);
    Spider::_ctor((Spider *)pMVar15,(void *)0x0);
    pMVar11 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e180,(void *)0x0);
    unaff_r11 = (MainMantis *)0x0;
    if (pMVar11 != (MainMantis *)0x0) {
      if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
        pMVar11 = (MainMantis *)0x0;
      }
      unaff_r11 = pMVar11;
    }
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pMVar4 = unaff_r11;
    if (pAVar10 == (AudioManager *)0x0) goto code_r0x00161896;
    AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
    unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
    func_0x00e87108(unaff_r5);
    unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
    (pMStack_550->lastTarget).y = (float)unaff_r6;
    if (unaff_r6 == (MainMantis *)0x0) goto code_r0x00161896;
    if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar15 == (MainMantis *)0x0) ||
       (iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass),
       iVar8 != 0)) {
      unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
      unaff_r5 = pMVar15;
      if ((MainMantis *)eType != (MainMantis *)0x0) {
        pMVar29 = (MainMantis *)0x0;
        pUVar16 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)eType,(void *)0x0)
        ;
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_1d8,pUVar16);
          UVar32 = UnityEngine.Vector3::get_up(auStack_1e4,(void *)0x0);
          auStack_598._8_4_ = fStack_1dc;
          pMStack_58c = (MainMantis *)0x40400000;
          pMStack_588 = (MainMantis *)0x0;
          UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_1f0,UVar32,d_02,(void *)0x0);
          auStack_598._8_4_ = UStack_1d8.m_UnityRuntimeReferenceData.instanceID;
          pMStack_58c = pMStack_1f0;
          pMStack_588 = pMStack_1ec;
          pMStack_584 = pMStack_1e8;
          pMStack_580 = (MainMantis *)0x0;
          b_03.y = (float)extraout_s4_03;
          b_03.x = (float)extraout_s3_02;
          b_03.z = extraout_s5_03;
          UnityEngine.Vector3::op_Addition(&pMStack_1fc,UVar32,b_03,(void *)0x0);
          pMStack_554 = pMStack_1fc;
          pUStack_558 = pUStack_1f8;
          pUStack_4a4 = pUStack_1f4;
          pMStack_498 = pMStack_1e8;
          pMStack_49c = pMStack_1ec;
          goto code_r0x0016114c;
        }
      }
      goto code_r0x00161896;
    }
    goto LAB_0016189a;
  case 9:
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e184,(void *)0x0);
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e188,(void *)0x0);
    pMVar29 = (MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      pMVar29 = pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_208,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_218,(void *)0x0);
    auStack_598._8_4_ = pMStack_200;
    pMStack_58c = pMStack_218;
    pMStack_588 = pMStack_214;
    pMStack_584 = pMStack_210;
    pMStack_580 = pMStack_20c;
    pEStack_57c = (EnemyState *)0x0;
    rotation_00.x = UVar33.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)pMVar29,UVar33._0_12_,rotation_00,apvStack_208[0]);
    pMVar15 = pMStack_200;
    unaff_r5 = pMStack_20c;
    unaff_r6 = pMStack_210;
    if (__this->player != (LocalPlayer *)0x0) {
      pUVar16 = Player::GetTransform((Player *)__this->player,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_224,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_230,(void *)0x0);
      auStack_598._8_4_ = fStack_228;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_23c,UVar32,d_03,(void *)0x0);
      auStack_598._8_4_ = fStack_21c;
      pMStack_58c = pvStack_23c;
      pMStack_588 = pvStack_238;
      pMStack_584 = pvStack_234;
      pMStack_580 = (MainMantis *)0x0;
      b_04.y = (float)extraout_s4_05;
      b_04.x = (float)extraout_s3_03;
      b_04.z = extraout_s5_05;
      UnityEngine.Vector3::op_Addition(auStack_248,UVar32,b_04,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_254,(void *)0x0);
      auStack_598._8_4_ = pUStack_24c;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_260,UVar32,d_04,(void *)0x0);
      auStack_598._8_4_ = pUStack_240;
      pMStack_58c = (MainMantis *)fStack_260;
      pMStack_588 = (MainMantis *)fStack_25c;
      pMStack_584 = (MainMantis *)fStack_258;
      pMStack_580 = (MainMantis *)0x0;
      b_05.y = (float)extraout_s4_06;
      b_05.x = (float)extraout_s3_04;
      b_05.z = extraout_s5_06;
      UnityEngine.Vector3::op_Addition(auStack_26c,UVar32,b_05,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_278,(void *)0x0);
      auStack_598._8_4_ = pUStack_270;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_284,UVar32,d_05,(void *)0x0);
      auStack_598._8_4_ = pMStack_264;
      pMStack_58c = pMStack_284;
      pMStack_588 = pMStack_280;
      pMStack_584 = pMStack_27c;
      pMStack_580 = (MainMantis *)0x0;
      b_06.y = (float)extraout_s4_07;
      b_06.x = (float)extraout_s3_05;
      b_06.z = extraout_s5_07;
      UVar32 = UnityEngine.Vector3::op_Addition(apTStack_290,UVar32,b_06,(void *)0x0);
      eType = (int)pMStack_568;
      pMVar15 = pMStack_27c;
      unaff_r5 = (MainMantis *)0x0;
      unaff_r6 = pMStack_280;
      pMVar29 = (MainMantis *)eType;
      pMVar4 = (MainMantis *)0x0;
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position(pUVar16,UVar32,apTStack_290[0]);
        unaff_r5 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7ec);
        Mantis::_ctor((Mantis *)unaff_r5,(void *)0x0);
        pMVar11 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e18c,(void *)0x0);
        unaff_r11 = (MainMantis *)0x0;
        if (pMVar11 != (MainMantis *)0x0) {
          if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
            pMVar11 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar11;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pMVar4 = unaff_r11;
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          uVar47 = *(undefined4 *)PTR_DAT_0127de40;
          func_0x00e87108(uVar47);
          uVar7 = 1;
code_r0x00160bc4:
          pMVar15 = (MainMantis *)func_0x00e860a0(uVar47,uVar7);
          __this->bossArray = pMVar15;
          pMVar29 = (MainMantis *)eType;
          pMVar4 = unaff_r11;
          if (pMVar15 != (MainMantis *)0x0) {
            if (pMVar15->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((unaff_r5 != (MainMantis *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)pMVar15->klass + 0x18),unaff_r5->klass)
               , iVar8 == 0)) goto LAB_0016189a;
            pMVar15->animation = (UnityEngine_Animation *)unaff_r5;
            pMVar29 = pMVar15;
            pMVar11 = unaff_r5;
            pMVar20 = unaff_r11;
            goto LAB_00161156;
          }
        }
      }
    }
    goto code_r0x00161896;
  case 10:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    eType = 0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e170,(void *)0x0);
    __this = (GameWorld *)(MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      __this = (GameWorld *)pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_80,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_90,(void *)0x0);
    auStack_598._8_4_ = pMStack_78;
    pMStack_58c = pMStack_90;
    pMStack_588 = pMStack_8c;
    pMStack_584 = pMStack_88;
    pMStack_580 = pMStack_84;
    pEStack_57c = (EnemyState *)0x0;
    rotation_01.x = UVar33.w;
    rotation_01.y = (float)extraout_s4_08;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_08;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)__this,UVar33._0_12_,rotation_01,apvStack_80[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_84;
    unaff_r5 = pMStack_78;
    unaff_r6 = pMStack_88;
    if (pPVar14 != (Player *)0x0) {
      unaff_r11 = (MainMantis *)0x0;
      unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_9c,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_a8,(void *)0x0);
      auStack_598._8_4_ = auStack_a8._8_4_;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_b4,UVar32,d_06,(void *)0x0);
      auStack_598._8_4_ = auStack_9c._8_4_;
      pMStack_58c = (MainMantis *)fStack_b4;
      pMStack_588 = (MainMantis *)fStack_b0;
      pMStack_584 = (MainMantis *)fStack_ac;
      pMStack_580 = (MainMantis *)0x0;
      b_07.y = (float)extraout_s4_09;
      b_07.x = (float)extraout_s3_06;
      b_07.z = extraout_s5_09;
      UnityEngine.Vector3::op_Addition(auStack_c0,UVar32,b_07,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_cc,(void *)0x0);
      auStack_598._8_4_ = auStack_cc._8_4_;
      pMStack_58c = (MainMantis *)0xc1700000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_d8,UVar32,d_07,(void *)0x0);
      auStack_598._8_4_ = auStack_c0._8_4_;
      pMStack_58c = (MainMantis *)fStack_d8;
      pMStack_588 = (MainMantis *)fStack_d4;
      pMStack_584 = (MainMantis *)fStack_d0;
      pMStack_580 = (MainMantis *)0x0;
      b_08.y = (float)extraout_s4_10;
      b_08.x = (float)extraout_s3_07;
      b_08.z = extraout_s5_10;
      UnityEngine.Vector3::op_Addition(auStack_e4,UVar32,b_08,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_f0,(void *)0x0);
      auStack_598._8_4_ = auStack_f0._8_4_;
      pMStack_58c = (MainMantis *)0x41700000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_fc,UVar32,d_08,(void *)0x0);
      auStack_598._8_4_ = pMStack_dc;
      pMStack_58c = pMStack_fc;
      pMStack_588 = pMStack_f8;
      pMStack_584 = pMStack_f4;
      pMStack_580 = (MainMantis *)0x0;
      b_09.y = (float)extraout_s4_11;
      b_09.x = (float)extraout_s3_08;
      b_09.z = extraout_s5_11;
      UVar32 = UnityEngine.Vector3::op_Addition
                         (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_09,(void *)0x0)
      ;
      pMVar15 = pMStack_f4;
      unaff_r6 = pMStack_f8;
      if (unaff_r5 != (MainMantis *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)unaff_r5,UVar32,
                   UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
        pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6f4);
        Dragon::_ctor((Dragon *)pMVar15,(void *)0x0);
        pMVar29 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e174,(void *)0x0);
        if (pMVar29 != (MainMantis *)0x0) {
          if (pMVar29->klass != *(void **)PTR_DAT_0127c750) {
            pMVar29 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar29;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
          (pMStack_550->lastTarget).y = (float)unaff_r6;
          if (unaff_r6 != (MainMantis *)0x0) {
            if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pMVar15 != (MainMantis *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass)
               , iVar8 == 0)) goto LAB_0016189a;
            unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
            unaff_r5 = pMVar15;
            pMVar29 = unaff_r11;
            pMVar4 = unaff_r11;
            if ((MainMantis *)__this != (MainMantis *)0x0) {
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)__this,(void *)0x0);
              pMVar4 = (MainMantis *)0x0;
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_114,pUVar16);
                UVar32 = UnityEngine.Vector3::get_up(auStack_120,(void *)0x0);
                auStack_598._8_4_ = fStack_118;
                pMStack_58c = (MainMantis *)0x40400000;
                pMStack_588 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_12c,UVar32,d_09,(void *)0x0);
                auStack_598._8_4_ = UStack_114.m_UnityRuntimeReferenceData.instanceID;
                pMStack_58c = pMStack_12c;
                pMStack_588 = pMStack_128;
                pMStack_584 = pMStack_124;
                pMStack_580 = (MainMantis *)0x0;
                b_10.y = (float)extraout_s4_12;
                b_10.x = (float)extraout_s3_09;
                b_10.z = extraout_s5_12;
                UnityEngine.Vector3::op_Addition(&pMStack_138,UVar32,b_10,(void *)0x0);
                pMStack_554 = pMStack_138;
                pUStack_558 = pUStack_134;
                pUStack_55c = pUStack_130;
                pMVar29 = pMStack_124;
                pMVar11 = pMVar15;
                unaff_r6 = pMStack_128;
                __this = (GameWorld *)pMStack_550;
                eType = (int)pMStack_568;
                pMVar20 = unaff_r11;
                goto LAB_00161156;
              }
            }
            goto code_r0x00161896;
          }
        }
      }
    }
    break;
  case 0xb:
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e190,(void *)0x0);
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e194,(void *)0x0);
    pMVar29 = (MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      pMVar29 = pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_29c,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_2ac,(void *)0x0);
    auStack_598._8_4_ = pMStack_294;
    pMStack_58c = pMStack_2ac;
    pMStack_588 = pMStack_2a8;
    pMStack_584 = pMStack_2a4;
    pMStack_580 = pMStack_2a0;
    pEStack_57c = (EnemyState *)0x0;
    rotation_02.x = UVar33.w;
    rotation_02.y = (float)extraout_s4_13;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_13;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)pMVar29,UVar33._0_12_,rotation_02,apvStack_29c[0]);
    pMVar15 = pMStack_294;
    unaff_r5 = pMStack_2a0;
    unaff_r6 = pMStack_2a4;
    if (__this->player != (LocalPlayer *)0x0) {
      pUVar16 = Player::GetTransform((Player *)__this->player,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_2b8,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_2c4,(void *)0x0);
      auStack_598._8_4_ = pTStack_2bc;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_2d0,UVar32,d_10,(void *)0x0);
      auStack_598._8_4_ = pCStack_2b0;
      pMStack_58c = pvStack_2d0;
      pMStack_588 = pvStack_2cc;
      pMStack_584 = pvStack_2c8;
      pMStack_580 = (MainMantis *)0x0;
      b_11.y = (float)extraout_s4_14;
      b_11.x = (float)extraout_s3_10;
      b_11.z = extraout_s5_14;
      UnityEngine.Vector3::op_Addition(auStack_2dc,UVar32,b_11,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_2e8,(void *)0x0);
      auStack_598._8_4_ = pUStack_2e0;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_2f4,UVar32,d_11,(void *)0x0);
      auStack_598._8_4_ = pUStack_2d4;
      pMStack_58c = pvStack_2f4;
      pMStack_588 = (MainMantis *)fStack_2f0;
      pMStack_584 = (MainMantis *)pUStack_2ec;
      pMStack_580 = (MainMantis *)0x0;
      b_12.y = (float)extraout_s4_15;
      b_12.x = (float)extraout_s3_11;
      b_12.z = extraout_s5_15;
      UnityEngine.Vector3::op_Addition(auStack_300,UVar32,b_12,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_30c,(void *)0x0);
      auStack_598._8_4_ = pUStack_304;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_318,UVar32,d_12,(void *)0x0);
      auStack_598._8_4_ = pMStack_2f8;
      pMStack_58c = pMStack_318;
      pMStack_588 = pMStack_314;
      pMStack_584 = pMStack_310;
      pMStack_580 = (MainMantis *)0x0;
      b_13.y = (float)extraout_s4_16;
      b_13.x = (float)extraout_s3_12;
      b_13.z = extraout_s5_16;
      UVar32 = UnityEngine.Vector3::op_Addition(apTStack_324,UVar32,b_13,(void *)0x0);
      eType = (int)pMStack_568;
      pMVar15 = pMStack_310;
      unaff_r5 = (MainMantis *)0x0;
      unaff_r6 = pMStack_314;
      pMVar29 = (MainMantis *)eType;
      pMVar4 = (MainMantis *)0x0;
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position(pUVar16,UVar32,apTStack_324[0]);
        unaff_r5 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e8);
        MainMantis::_ctor(unaff_r5,(void *)0x0);
        pMVar11 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e18c,(void *)0x0);
        unaff_r11 = (MainMantis *)0x0;
        if (pMVar11 != (MainMantis *)0x0) {
          if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
            pMVar11 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar11;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pMVar4 = unaff_r11;
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          uVar47 = *(undefined4 *)PTR_DAT_0127de40;
          func_0x00e87108(uVar47);
          uVar7 = 2;
          goto code_r0x00160bc4;
        }
      }
    }
    goto code_r0x00161896;
  default:
LAB_00161156:
    iVar8 = *(int *)PTR_DAT_0127cb14;
    uVar43 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
       (uVar43 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
      uVar43 = func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)uVar43,(void *)(uVar43 >> 0x20));
    pGVar13 = (GameMode *)0x0;
    if (pGVar12 != (GameApp *)0x0) {
      pGVar13 = pGVar12->gameMode;
    }
    pMVar15 = pMVar29;
    unaff_r5 = pMVar11;
    unaff_r11 = pMVar20;
    if (pGVar12 != (GameApp *)0x0 && pGVar13 != (GameMode *)0x0) {
      if (pGVar13-><TypeOfNetwork>k__BackingField == 0) {
        unaff_r6 = (MainMantis *)0x0;
      }
      else {
        pPVar14 = (Player *)
                  ((UnityEngine_ReferenceData *)&((MainMantis *)__this)->enemyObject)->instanceID;
        if (pPVar14 == (Player *)0x0) break;
        bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
        unaff_r6 = (MainMantis *)(uint)bVar5;
      }
      iVar8 = *piStack_54c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piStack_54c;
      }
      pMVar15 = UnityEngine.GameObject::FindGameObjectsWithTag
                          ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x24),
                           (void *)0x0);
      if (pMVar15 != (MainMantis *)0x0) {
        if ((MainMantis *)pMVar15->enemyTransform <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = (MainMantis *)(&pMVar15->animation)[(int)unaff_r6];
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)unaff_r6,
                           (void *)0x0);
        if (bVar6) {
          pPVar14 = (Player *)
                    ((UnityEngine_ReferenceData *)&((MainMantis *)__this)->enemyObject)->instanceID;
          pMStack_568 = (MainMantis *)eType;
          if (pPVar14 != (Player *)0x0) {
            pMVar15 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
            eType = (int)pMVar20;
            if (unaff_r6 != (MainMantis *)0x0) {
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
              unaff_r11 = pMVar11;
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                unaff_r5 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Transform::get_position(&UStack_4b8,pUVar16);
                if (pMVar15 != (MainMantis *)0x0) {
                  auStack_598._8_4_ = (MainMantis *)0x0;
                  UnityEngine.Transform::set_position
                            ((UnityEngine_Transform *)pMVar15,UVar32,UStack_4b8.klass);
                  pPVar14 = (Player *)
                            ((UnityEngine_ReferenceData *)&((MainMantis *)__this)->enemyObject)->
                            instanceID;
                  if (pPVar14 != (Player *)0x0) {
                    pMVar15 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
                    pUVar16 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                    if (pUVar16 != (UnityEngine_Transform *)0x0) {
                      UVar33 = UnityEngine.Transform::get_rotation
                                         ((UnityEngine_Transform *)(auStack_4d8 + 0x10),pUVar16);
                      unaff_r5 = (MainMantis *)0x0;
                      if (pMVar15 != (MainMantis *)0x0) {
                        auStack_598._8_4_ = pMStack_4bc;
                        pMStack_58c = (MainMantis *)0x0;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)pMVar15,UVar33,
                                   (void *)auStack_4d8._16_4_);
                        pMVar15 = (MainMantis *)(((MainMantis *)__this)->patrolTarget).y;
                        pUVar16 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                        if (pUVar16 != (UnityEngine_Transform *)0x0) {
                          UVar33 = UnityEngine.Transform::get_rotation
                                             ((UnityEngine_Transform *)auStack_4d8,pUVar16);
                          pvStack_54 = (void *)auStack_4d8._4_4_;
                          pUStack_58 = (UnityEngine_Transform *)auStack_4d8._0_4_;
                          pUStack_4c = (UnityEngine_Transform *)auStack_4d8._12_4_;
                          pUStack_50 = (UnityEngine_GameObject *)auStack_4d8._8_4_;
                          UVar32 = UnityEngine.Quaternion::get_eulerAngles(UVar33,auStack_4e4);
                          unaff_r5 = (MainMantis *)auStack_4d8;
                          if (pMVar15 != (MainMantis *)0x0) {
                            ThirdPersonStandardCameraScript::set_AngelH
                                      ((ThirdPersonStandardCameraScript *)pMVar15,UVar32.x,
                                       pvStack_4e0);
                            eType = (int)pMStack_568;
                            goto LAB_001612ce;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_001612ce:
          iVar8 = *piStack_54c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *piStack_54c;
          }
          pMVar15 = UnityEngine.GameObject::FindGameObjectsWithTag
                              ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x20),
                               (void *)0x0);
          unaff_r5 = pMVar11;
          unaff_r11 = pMVar20;
          if (pMVar15 != (MainMantis *)0x0) {
            if (pMVar15->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (MainMantis *)pMVar15->animation;
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)unaff_r6,
                               (void *)0x0);
            pvVar9 = apvStack_74[0];
            pMVar29 = pMStack_68;
            if (bVar6) {
              if (unaff_r6 != (MainMantis *)0x0) {
                pUVar16 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                if (pUVar16 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_500 + 0x10),pUVar16);
                  pMStack_554 = (MonsterConfig *)auStack_500._16_4_;
                  pUStack_558 = pUStack_4ec;
                  pUStack_55c = pUStack_4e8;
                  pUVar16 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                  if (pUVar16 != (UnityEngine_Transform *)0x0) {
                    pMVar15 = (MainMantis *)auStack_500;
                    UnityEngine.Transform::get_rotation((UnityEngine_Transform *)pMVar15,pUVar16);
                    pvVar9 = (void *)auStack_500._0_4_;
                    pMVar29 = (MainMantis *)auStack_500._12_4_;
                    goto LAB_00161362;
                  }
                }
              }
            }
            else {
LAB_00161362:
              if (pMVar11 != (MainMantis *)0x0) {
                Enemy::set_EnemyType((Enemy *)pMVar11,eType,(void *)0x0);
                pUStack_504 = ((MainMantis *)__this)->target;
                pMVar15 = (MainMantis *)
                          func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_504);
                UVar33.y = (float)extraout_var._0_4_;
                UVar33.z = (float)extraout_var._4_4_;
                UVar33.w = (float)extraout_var._8_4_;
                UVar33.x = extraout_s0;
                piStack_560 = (int *)PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  UVar33.x = (float)func_0x00e97f1c();
                  UVar33.y = (float)extraout_var_00._0_4_;
                  UVar33.z = (float)extraout_var_00._4_4_;
                  UVar33.w = (float)extraout_var_00._8_4_;
                }
                puStack_564 = (undefined4 *)PTR_DAT_0127cf98;
                pSVar17 = System.String::Concat
                                    ((void *)0x0,*(void **)PTR_DAT_0127cf98,pMVar15,(void *)0x0);
                pUVar18 = UnityEngine.GameObject::Find((void *)0x0,pSVar17,(void *)0x0);
                bVar6 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar18,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar6) {
                  unaff_r6 = (MainMantis *)
                             UnityEngine.Object::Instantiate
                                       ((void *)0x0,(UnityEngine_Object *)pMVar20,(void *)0x0);
                  if (unaff_r6 != (MainMantis *)0x0) {
                    if (unaff_r6->klass == *(void **)PTR_DAT_0127c750) {
                      if (unaff_r6 != (MainMantis *)0x0) {
                        pUVar16 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                        pMVar15 = (MainMantis *)0x0;
                        unaff_r11 = pMVar11;
                        if (pUVar16 != (UnityEngine_Transform *)0x0) {
                          auStack_598._8_4_ = (MainMantis *)0x0;
                          UnityEngine.Transform::set_position(pUVar16,UVar33._0_12_,pMStack_554);
                          pUVar16 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                          if (pUVar16 != (UnityEngine_Transform *)0x0) {
                            pMStack_58c = (MainMantis *)0x0;
                            auStack_598._8_4_ = pMVar29;
                            UnityEngine.Transform::set_rotation(pUVar16,UVar33,pvVar9);
                            func_0x00e97d5c(&fStack_48,0xc,pMVar11);
                            (*(code *)*puStack_44)(fStack_48,unaff_r6);
                            Enemy::set_EnemyID((Enemy *)pMVar11,
                                               *(short *)&(((MainMantis *)__this)->spawnCenter).z,
                                               (void *)0x0);
                            UStack_514.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                                 Enemy::get_EnemyID((Enemy *)pMVar11,(void *)0x0);
                            pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                                                              &UStack_514.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                             );
                            if (((*(byte *)(*piStack_560 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_560 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar17 = System.String::Concat
                                                ((void *)0x0,(void *)*puStack_564,pvVar19,
                                                 (void *)0x0);
                            UnityEngine.Object::set_name
                                      ((UnityEngine_Object *)unaff_r6,pSVar17,(void *)0x0);
                            pSVar31 = (System_Collections_Hashtable *)
                                      ((MainMantis *)__this)->animation;
                            pMVar15 = (MainMantis *)
                                      UnityEngine.Object::get_name
                                                ((UnityEngine_Object *)unaff_r6,(void *)0x0);
                            unaff_r5 = (MainMantis *)0x0;
                            if (pSVar31 != (System_Collections_Hashtable *)0x0) {
                              func_0x00e97d5c(&fStack_48,0x21,pSVar31);
                              unaff_r6 = (MainMantis *)*puStack_44;
                              (*(code *)unaff_r6)(fStack_48,pMVar15,pMVar11);
                              goto LAB_0016150c;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
LAB_0016150c:
                  pMStack_550 = (MainMantis *)__this;
                  if ((MainMantis *)eType == (MainMantis *)0xb) {
                    __this = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d674);
                    value_00.y = (float)extraout_var_01._0_4_;
                    value_00.z = (float)extraout_var_01._4_4_;
                    value_00.w = (float)extraout_var_01._8_4_;
                    value_00.x = extraout_s0_00;
                    AssistMantis::_ctor((AssistMantis *)__this,(void *)0x0);
                    pMVar15 = (MainMantis *)(pMStack_550->lastTarget).y;
                    unaff_r5 = pMVar11;
                    if (pMVar15 != (MainMantis *)0x0) {
                      if (pMVar15->enemyTransform < (UnityEngine_Transform *)0x2) {
                        func_0x00e89b48();
                        value_00.x = (float)func_0x00e89944();
                        value_00.y = (float)extraout_var_02._0_4_;
                        value_00.z = (float)extraout_var_02._4_4_;
                        value_00.w = (float)extraout_var_02._8_4_;
                      }
                      if ((MainMantis *)__this != (MainMantis *)0x0) {
                        iVar8 = func_0x00e87760(*(undefined4 *)((int)pMVar15->klass + 0x18),
                                                ((MainMantis *)__this)->klass);
                        value_00.y = (float)extraout_var_03._0_4_;
                        value_00.z = (float)extraout_var_03._4_4_;
                        value_00.w = (float)extraout_var_03._8_4_;
                        value_00.x = extraout_s0_01;
                        if (iVar8 == 0) goto LAB_0016189a;
                      }
                      pMVar15->rigidbody = (UnityEngine_Rigidbody *)__this;
                      iVar8 = *piStack_54c;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        value_00.x = (float)func_0x00e97f1c();
                        value_00.y = (float)extraout_var_04._0_4_;
                        value_00.z = (float)extraout_var_04._4_4_;
                        value_00.w = (float)extraout_var_04._8_4_;
                        iVar8 = *piStack_54c;
                      }
                      pvVar19 = UnityEngine.GameObject::FindGameObjectsWithTag
                                          ((void *)0x0,
                                           *(System_String **)(*(int *)(iVar8 + 0x50) + 0x20),
                                           (void *)0x0);
                      pMVar15 = (MainMantis *)0x0;
                      if (pvVar19 != (void *)0x0) {
                        if (*(uint *)((int)pvVar19 + 0xc) < 2) {
                          func_0x00e89b48();
                          value_00.x = (float)func_0x00e89944();
                          value_00.y = (float)extraout_var_05._0_4_;
                          value_00.z = (float)extraout_var_05._4_4_;
                          value_00.w = (float)extraout_var_05._8_4_;
                        }
                        pMVar15 = *(MainMantis **)((int)pvVar19 + 0x14);
                        bVar6 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)0x0,
                                           (UnityEngine_Object *)pMVar15,(void *)0x0);
                        if (bVar6) {
                          if (pMVar15 != (MainMantis *)0x0) {
                            pUVar16 = UnityEngine.GameObject::get_transform
                                                ((UnityEngine_GameObject *)pMVar15,(void *)0x0);
                            if (pUVar16 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position(&UStack_514,pUVar16);
                              pMStack_554 = UStack_514.klass;
                              pUStack_558 = UStack_514.monitor;
                              pUStack_55c = (UnityEngine_Transform *)
                                            UStack_514.m_UnityRuntimeReferenceData.instanceID;
                              pUVar16 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pMVar15,(void *)0x0);
                              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                                value_00 = UnityEngine.Transform::get_rotation(&UStack_524,pUVar16);
                                pvVar9 = UStack_524.klass;
                                pMVar29 = UStack_524.m_UnityRuntimeReferenceData.cachedPtr;
                                goto LAB_001615fc;
                              }
                            }
                          }
                        }
                        else {
LAB_001615fc:
                          pMVar20 = (MainMantis *)
                                    UnityEngine.Resources::Load
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127e1a8,
                                               (void *)0x0);
                          pMVar15 = (MainMantis *)0x0;
                          if ((pMVar20 != (MainMantis *)0x0) &&
                             (pMVar20->klass == *(void **)PTR_DAT_0127c750)) {
                            pMVar15 = pMVar20;
                          }
                          if ((MainMantis *)__this != (MainMantis *)0x0) {
                            Enemy::set_EnemyType((Enemy *)__this,0xc,(void *)0x0);
                            unaff_r11 = (MainMantis *)
                                        UnityEngine.Object::Instantiate
                                                  ((void *)0x0,(UnityEngine_Object *)pMVar15,
                                                   (void *)0x0);
                            if (unaff_r11 != (MainMantis *)0x0) {
                              if (unaff_r11->klass == *(void **)PTR_DAT_0127c750) {
                                if (unaff_r11 != (MainMantis *)0x0) {
                                  pUVar16 = UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)unaff_r11,
                                                       (void *)0x0);
                                  pMVar15 = (MainMantis *)0x0;
                                  if (pUVar16 != (UnityEngine_Transform *)0x0) {
                                    auStack_598._8_4_ = (MainMantis *)0x0;
                                    UnityEngine.Transform::set_position
                                              (pUVar16,value_00._0_12_,pMStack_554);
                                    pUVar16 = UnityEngine.GameObject::get_transform
                                                        ((UnityEngine_GameObject *)unaff_r11,
                                                         (void *)0x0);
                                    eType = (int)pMVar11;
                                    if (pUVar16 != (UnityEngine_Transform *)0x0) {
                                      pMStack_58c = (MainMantis *)0x0;
                                      auStack_598._8_4_ = pMVar29;
                                      UnityEngine.Transform::set_rotation(pUVar16,value_00,pvVar9);
                                      func_0x00e97d5c(&fStack_48,0xc,__this);
                                      (*(code *)*puStack_44)(fStack_48,unaff_r11);
                                      Enemy::set_EnemyID((Enemy *)__this,
                                                         *(short *)&(pMStack_550->spawnCenter).z + 1
                                                         ,(void *)0x0);
                                      asStack_528[0] =
                                           Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
                                      pvVar9 = (void *)func_0x00e91990(*(undefined4 *)
                                                                        PTR_DAT_0127cb64,asStack_528
                                                                      );
                                      if (((*(byte *)(*piStack_560 + 0xad) & 1) != 0) &&
                                         (*(int *)(*piStack_560 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar17 = System.String::Concat
                                                          ((void *)0x0,(void *)*puStack_564,pvVar9,
                                                           (void *)0x0);
                                      UnityEngine.Object::set_name
                                                ((UnityEngine_Object *)unaff_r11,pSVar17,(void *)0x0
                                                );
                                      pSVar31 = (System_Collections_Hashtable *)
                                                pMStack_550->animation;
                                      pMVar15 = (MainMantis *)
                                                UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)unaff_r11,
                                                           (void *)0x0);
                                      unaff_r5 = (MainMantis *)0x0;
                                      if (pSVar31 != (System_Collections_Hashtable *)0x0) {
                                        func_0x00e97d5c(&fStack_48,0x21,pSVar31);
                                        unaff_r5 = (MainMantis *)*puStack_44;
                                        (*(code *)unaff_r5)(fStack_48,pMVar15,__this);
                                        pMVar15 = (MainMantis *)PTR_DAT_0127d6c8;
                                        iVar8 = *(int *)PTR_DAT_0127d6c8;
                                        pMVar29 = (MainMantis *)(uint)*(byte *)(iVar8 + 0xa8);
                                        if (pMVar29 <=
                                            (MainMantis *)
                                            (uint)*(byte *)((int)pMVar11->klass + 0xa8)) {
                                          puVar30 = (undefined1 *)
                                                    ((int)&pMVar29[-1].wallDefentObject + 3);
                                          if (*(int *)(*(int *)((int)pMVar11->klass + 0x58) +
                                                      (int)puVar30 * 4) == iVar8) {
                                            unaff_r6 = (MainMantis *)
                                                       (uint)*(byte *)((int)((MainMantis *)__this)->
                                                                            klass + 0xa8);
                                            pMVar20 = (MainMantis *)0x0;
                                            if ((pMVar29 <= unaff_r6) &&
                                               (*(int *)(*(int *)((int)((MainMantis *)__this)->klass
                                                                 + 0x58) + (int)puVar30 * 4) ==
                                                iVar8)) {
                                              pMVar20 = (MainMantis *)__this;
                                            }
                                            CoopMantis::SetCoopMantis
                                                      ((CoopMantis *)pMVar11,(CoopMantis *)pMVar20,
                                                       (void *)0x0);
                                            iVar8 = *(int *)pMVar15;
                                            pMVar29 = (MainMantis *)(uint)*(byte *)(iVar8 + 0xa8);
                                            unaff_r5 = pMVar11;
                                            if (pMVar29 <=
                                                (MainMantis *)
                                                (uint)*(byte *)((int)((MainMantis *)__this)->klass +
                                                               0xa8)) {
                                              puVar30 = (undefined1 *)
                                                        ((int)&pMVar29[-1].wallDefentObject + 3);
                                              if (*(int *)(*(int *)((int)((MainMantis *)__this)->
                                                                         klass + 0x58) +
                                                          (int)puVar30 * 4) == iVar8) {
                                                unaff_r6 = (MainMantis *)
                                                           (uint)*(byte *)((int)pMVar11->klass +
                                                                          0xa8);
                                                pMVar15 = (MainMantis *)0x0;
                                                if ((pMVar29 <= unaff_r6) &&
                                                   (*(int *)(*(int *)((int)pMVar11->klass + 0x58) +
                                                            (int)puVar30 * 4) == iVar8)) {
                                                  pMVar15 = pMVar11;
                                                }
                                                CoopMantis::SetCoopMantis
                                                          ((CoopMantis *)__this,
                                                           (CoopMantis *)pMVar15,(void *)0x0);
                                                pMVar15 = pMVar11;
                                                goto LAB_001617fc;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
LAB_001617fc:
                    unaff_r11 = (MainMantis *)
                                FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                    __this_04 = UnityEngine.Color::get_white(apUStack_538,(void *)0x0);
                    auStack_598._8_4_ = (MainMantis *)0x0;
                    _pMStack_548 = auVar35._0_8_;
                    _pMStack_540 = auVar35._8_8_;
                    pMStack_58c = (MainMantis *)0x0;
                    UnityEngine.Color::_ctor(__this_04,r,g,b,a,&pMStack_548);
                    unaff_r5 = pMVar11;
                    __this = (GameWorld *)pMVar11;
                    eType = (int)(MainMantis *)0x0;
                    if (unaff_r11 != (MainMantis *)0x0) {
                      unaff_r6 = pMStack_548;
                      unaff_r5 = pMStack_544;
                      auStack_598._8_4_ = pMStack_52c;
                      pMStack_58c = pMStack_548;
                      pMStack_588 = pMStack_544;
                      pMStack_584 = pMStack_540;
                      pMStack_580 = pMStack_53c;
                      pEStack_57c = (EnemyState *)0x3f800000;
                      fStack_578 = 0.0;
                      endColor.g = (float)extraout_s5_27;
                      endColor.r = (float)extraout_s4_27;
                      endColor.b = (float)extraout_s6_05;
                      endColor.a = extraout_s7;
                      FadeAnimationScript::StartFade
                                ((FadeAnimationScript *)unaff_r11,__this_04,endColor,time,
                                 apUStack_538[0]);
                      pMVar15 = pMStack_550;
                      pPVar14 = (Player *)
                                ((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID
                      ;
                      if (pPVar14 != (Player *)0x0) {
                        Player::PlayTeleportAnimation(pPVar14,(void *)0x0);
                        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                        (pMVar15->patrolTarget).x = extraout_r0;
                        return (Enemy *)pMVar11;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0xd:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    __this = (GameWorld *)0x0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e198,(void *)0x0);
    pMVar29 = (MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      pMVar29 = pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_330,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_340,(void *)0x0);
    auStack_598._8_4_ = pMStack_328;
    pMStack_58c = pMStack_340;
    pMStack_588 = pMStack_33c;
    pMStack_584 = pMStack_338;
    pMStack_580 = pMStack_334;
    pEStack_57c = (EnemyState *)0x0;
    rotation_03.x = UVar33.w;
    rotation_03.y = (float)extraout_s4_17;
    rotation_03.w = (float)extraout_s6_03;
    rotation_03.z = (float)extraout_s5_17;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)pMVar29,UVar33._0_12_,rotation_03,apvStack_330[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_334;
    unaff_r5 = pMStack_328;
    unaff_r6 = pMStack_338;
    eType = (int)pMVar29;
    if (pPVar14 != (Player *)0x0) {
      unaff_r11 = (MainMantis *)0x0;
      unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_34c,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_358,(void *)0x0);
      auStack_598._8_4_ = pvStack_350;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pTStack_364,UVar32,d_13,(void *)0x0);
      auStack_598._8_4_ = pTStack_344;
      pMStack_58c = (MainMantis *)pTStack_364;
      pMStack_588 = (MainMantis *)pTStack_360;
      pMStack_584 = (MainMantis *)pTStack_35c;
      pMStack_580 = (MainMantis *)0x0;
      b_14.y = (float)extraout_s4_18;
      b_14.x = (float)extraout_s3_13;
      b_14.z = extraout_s5_18;
      UnityEngine.Vector3::op_Addition(auStack_370,UVar32,b_14,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_37c,(void *)0x0);
      auStack_598._8_4_ = pMStack_374;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_388,UVar32,d_14,(void *)0x0);
      auStack_598._8_4_ = fStack_368;
      pMStack_58c = (MainMantis *)fStack_388;
      pMStack_588 = (MainMantis *)pTStack_384;
      pMStack_584 = (MainMantis *)pUStack_380;
      pMStack_580 = (MainMantis *)0x0;
      b_15.y = (float)extraout_s4_19;
      b_15.x = (float)extraout_s3_14;
      b_15.z = extraout_s5_19;
      UnityEngine.Vector3::op_Addition(auStack_394,UVar32,b_15,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_3a0,(void *)0x0);
      __this = (GameWorld *)0x40400000;
      auStack_598._8_4_ = fStack_398;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_3ac,UVar32,d_15,(void *)0x0);
      auStack_598._8_4_ = pMStack_38c;
      pMStack_58c = pMStack_3ac;
      pMStack_588 = pMStack_3a8;
      pMStack_584 = pMStack_3a4;
      pMStack_580 = (MainMantis *)0x0;
      b_16.y = (float)extraout_s4_20;
      b_16.x = (float)extraout_s3_15;
      b_16.z = extraout_s5_20;
      UVar32 = UnityEngine.Vector3::op_Addition
                         (&UStack_3c4.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_16,(void *)0x0)
      ;
      pMVar15 = pMStack_3a4;
      unaff_r6 = pMStack_3a8;
      if (unaff_r5 != (MainMantis *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)unaff_r5,UVar32,
                   UStack_3c4.m_UnityRuntimeReferenceData.cachedPtr);
        pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d734);
        Earthworm::_ctor((Earthworm *)pMVar15,(void *)0x0);
        pMVar11 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e19c,(void *)0x0);
        if (pMVar11 != (MainMantis *)0x0) {
          if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
            pMVar11 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar11;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
          (pMStack_550->lastTarget).y = (float)unaff_r6;
          if (unaff_r6 != (MainMantis *)0x0) {
            if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pMVar15 != (MainMantis *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass)
               , iVar8 == 0)) goto LAB_0016189a;
            unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
            unaff_r5 = pMVar15;
            if (pMVar29 != (MainMantis *)0x0) {
              eType = 0;
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pMVar29,(void *)0x0);
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_3c4,pUVar16);
                UVar32 = UnityEngine.Vector3::get_up(auStack_3d0,(void *)0x0);
                auStack_598._8_4_ = pTStack_3c8;
                pMStack_58c = (MainMantis *)0x40400000;
                pMStack_588 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_3dc,UVar32,d_16,(void *)0x0);
                auStack_598._8_4_ = UStack_3c4.m_UnityRuntimeReferenceData.instanceID;
                pMStack_58c = pMStack_3dc;
                pMStack_588 = pMStack_3d8;
                pMStack_584 = pMStack_3d4;
                pMStack_580 = (MainMantis *)0x0;
                b_17.y = (float)extraout_s4_21;
                b_17.x = (float)extraout_s3_16;
                b_17.z = extraout_s5_21;
                UnityEngine.Vector3::op_Addition(&pMStack_3e8,UVar32,b_17,(void *)0x0);
                pMStack_554 = pMStack_3e8;
                pUStack_558 = pUStack_3e4;
                pUStack_4a4 = pUStack_3e0;
                pMStack_498 = pMStack_3d4;
                pMStack_49c = pMStack_3d8;
                goto code_r0x0016114c;
              }
            }
          }
        }
      }
    }
    break;
  case 0xe:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    __this = (GameWorld *)0x0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e1a0,(void *)0x0);
    eType = (int)(MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      eType = (int)pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_3f4,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_404,(void *)0x0);
    auStack_598._8_4_ = pMStack_3ec;
    pMStack_58c = pMStack_404;
    pMStack_588 = pMStack_400;
    pMStack_584 = pMStack_3fc;
    pMStack_580 = pMStack_3f8;
    pEStack_57c = (EnemyState *)0x0;
    rotation_04.x = UVar33.w;
    rotation_04.y = (float)extraout_s4_22;
    rotation_04.w = (float)extraout_s6_04;
    rotation_04.z = (float)extraout_s5_22;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)eType,UVar33._0_12_,rotation_04,apvStack_3f4[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_3f8;
    unaff_r5 = pMStack_3ec;
    unaff_r6 = pMStack_3fc;
    if (pPVar14 != (Player *)0x0) {
      unaff_r11 = (MainMantis *)0x0;
      unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_410,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_41c,(void *)0x0);
      auStack_598._8_4_ = pUStack_414;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pUStack_428,UVar32,d_17,(void *)0x0);
      auStack_598._8_4_ = fStack_408;
      pMStack_58c = (MainMantis *)pUStack_428;
      pMStack_588 = (MainMantis *)pUStack_424;
      pMStack_584 = (MainMantis *)pUStack_420;
      pMStack_580 = (MainMantis *)0x0;
      b_18.y = (float)extraout_s4_23;
      b_18.x = (float)extraout_s3_17;
      b_18.z = extraout_s5_23;
      UnityEngine.Vector3::op_Addition(auStack_434,UVar32,b_18,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_440,(void *)0x0);
      auStack_598._8_4_ = fStack_438;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pTStack_44c,UVar32,d_18,(void *)0x0);
      auStack_598._8_4_ = pvStack_42c;
      pMStack_58c = (MainMantis *)pTStack_44c;
      pMStack_588 = (MainMantis *)fStack_448;
      pMStack_584 = (MainMantis *)pEStack_444;
      pMStack_580 = (MainMantis *)0x0;
      b_19.y = (float)extraout_s4_24;
      b_19.x = (float)extraout_s3_18;
      b_19.z = extraout_s5_24;
      UnityEngine.Vector3::op_Addition(auStack_458,UVar32,b_19,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_464,(void *)0x0);
      __this = (GameWorld *)0x40400000;
      auStack_598._8_4_ = pTStack_45c;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_470,UVar32,d_19,(void *)0x0);
      auStack_598._8_4_ = pMStack_450;
      pMStack_58c = pMStack_470;
      pMStack_588 = pMStack_46c;
      pMStack_584 = pMStack_468;
      pMStack_580 = (MainMantis *)0x0;
      b_20.y = (float)extraout_s4_25;
      b_20.x = (float)extraout_s3_19;
      b_20.z = extraout_s5_25;
      UVar32 = UnityEngine.Vector3::op_Addition
                         (&UStack_488.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_20,(void *)0x0)
      ;
      pMVar15 = pMStack_468;
      unaff_r6 = pMStack_46c;
      if (unaff_r5 != (MainMantis *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)unaff_r5,UVar32,
                   UStack_488.m_UnityRuntimeReferenceData.cachedPtr);
        pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc60);
        SatanMachine::_ctor((SatanMachine *)pMVar15,(void *)0x0);
        pMVar29 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e1a4,(void *)0x0);
        if (pMVar29 != (MainMantis *)0x0) {
          if (pMVar29->klass != *(void **)PTR_DAT_0127c750) {
            pMVar29 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar29;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
          (pMStack_550->lastTarget).y = (float)unaff_r6;
          if (unaff_r6 != (MainMantis *)0x0) {
            if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pMVar15 != (MainMantis *)0x0) {
              iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass);
              if (iVar8 == 0) goto LAB_0016189a;
            }
            unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
            unaff_r5 = pMVar15;
            if ((MainMantis *)eType != (MainMantis *)0x0) {
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)eType,(void *)0x0);
              eType = (int)(MainMantis *)0x0;
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_488,pUVar16);
                UVar32 = UnityEngine.Vector3::get_up(auStack_494,(void *)0x0);
                auStack_598._8_4_ = pGStack_48c;
                pMStack_58c = (MainMantis *)0x40400000;
                pMStack_588 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_4a0,UVar32,d_20,(void *)0x0);
                auStack_598._8_4_ = UStack_488.m_UnityRuntimeReferenceData.instanceID;
                pMStack_58c = pMStack_4a0;
                pMStack_588 = pMStack_49c;
                pMStack_584 = pMStack_498;
                pMStack_580 = (MainMantis *)0x0;
                b_21.y = (float)extraout_s4_26;
                b_21.x = (float)extraout_s3_20;
                b_21.z = extraout_s5_26;
                UnityEngine.Vector3::op_Addition
                          (&UStack_4b8.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_21,(void *)0x0
                          );
                pMStack_554 = UStack_4b8.m_UnityRuntimeReferenceData.cachedPtr;
                pUStack_558 = pUStack_4a8;
code_r0x0016114c:
                pMVar29 = pMStack_498;
                pMVar11 = pMVar15;
                unaff_r6 = pMStack_49c;
                __this = (GameWorld *)pMStack_550;
                eType = (int)pMStack_568;
                pMVar20 = unaff_r11;
                pUStack_55c = pUStack_4a4;
                goto LAB_00161156;
              }
            }
          }
        }
      }
    }
  }
LAB_00161892:
  func_0x00e899f0();
  pMVar29 = (MainMantis *)eType;
  pMVar4 = unaff_r11;
code_r0x00161896:
  unaff_r11 = pMVar4;
  func_0x00e899f0();
  eType = (int)pMVar29;
LAB_0016189a:
  func_0x00e89c8c();
  uVar44 = func_0x0014db34();
  fVar46 = (float)((ulonglong)uVar44 >> 0x20);
  __this_02 = (GameWorld *)uVar44;
  auStack_598._4_4_ = 2.029219e-39;
  auStack_610._108_4_ = pMVar15;
  auStack_610._112_4_ = unaff_r5;
  auStack_610._116_4_ = unaff_r6;
  auStack_598._0_4_ = auStack_40 + 0x38;
  if (cRam0141d83c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141d83c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    fVar21 = (float)Lobby::GetChannelID(__this_03,(void *)0x0);
    if (fVar21 == fVar46) {
      return (Enemy *)__this_02->player;
    }
    pEVar22 = (Enemy *)GetRemotePlayerByUserID(__this_02,(int)fVar46,method_00);
    return pEVar22;
  }
  auVar34._0_4_ = func_0x00e899f0();
  auVar34._4_12_ = extraout_var_06;
  auStack_610._104_4_ = (Player *)0x16191f;
  auStack_610._96_4_ = &cRam0141d83c;
  auStack_610._68_8_ = auVar35._0_8_;
  fVar21 = extraout_s4_28;
  z = extraout_s5_28;
  auStack_610._76_4_ = __this;
  auStack_610._80_4_ = eType;
  auStack_610._84_4_ = unaff_r11;
  auStack_610._100_4_ = (Timer *)(auStack_610 + 0x78);
  if (cRam0141d82c == '\0') {
    auStack_610._88_4_ = fVar46;
    auStack_610._92_4_ = __this_02;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar7;
    uVar7 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fb);
    uVar44 = CONCAT44(auStack_610._88_4_,auStack_610._92_4_);
    auVar34._4_12_ = extraout_var_07;
    auVar34._0_4_ = extraout_s0_02;
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar7;
    fVar21 = extraout_s4_29;
    z = extraout_s5_29;
  }
  puVar2 = PTR_DAT_0127cb44;
  auStack_610._88_4_ = SUB84((ulonglong)uVar44 >> 0x20,0);
  auStack_610._92_4_ = SUB84(uVar44,0);
  auVar42 = auVar35._4_12_;
  auStack_610._44_4_ = 0.0;
  auStack_610._48_4_ = 0.0;
  auStack_610._52_4_ = 0.0;
  auStack_610._56_4_ = (UnityEngine_Collider *)0x0;
  auStack_610._32_4_ = 0.0;
  auStack_610._36_4_ = 0.0;
  auStack_610._40_4_ = 0.0;
  auStack_610._16_4_ = (UnityEngine_Animation *)0x0;
  auStack_610._20_4_ = (UnityEngine_Rigidbody *)0x0;
  auStack_610._24_4_ = (UnityEngine_Transform *)0x0;
  auStack_610._28_4_ = (UnityEngine_Transform *)0x0;
  iVar8 = *(int *)PTR_DAT_0127cb44;
  auStack_610._64_4_ = 0.0;
  auStack_610._60_4_ = 0;
  auStack_610._0_4_ = (void *)0x0;
  auStack_610._4_4_ = (void *)0x0;
  auStack_610._8_4_ = (UnityEngine_GameObject *)0x0;
  auStack_610._12_4_ = (UnityEngine_Transform *)0x0;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    auVar34._0_4_ = func_0x00e97f1c();
    uVar44 = CONCAT44(auStack_610._88_4_,auStack_610._92_4_);
    auVar42 = auVar35._4_12_;
    auVar34._4_12_ = extraout_var_08;
    iVar8 = *(int *)puVar2;
    fVar21 = extraout_s4_30;
    z = extraout_s5_30;
  }
  auStack_610._88_4_ = SUB84((ulonglong)uVar44 >> 0x20,0);
  auStack_610._92_4_ = SUB84(uVar44,0);
  auVar40._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
  auVar40._4_12_ = auVar42;
  uStack_618 = 0;
  uStack_61c = 0;
  uStack_614 = 0;
  UnityEngine.Vector3::_ctor(auVar34._0_12_,auVar34._12_4_,fVar21,z,&uStack_61c);
  UVar32.x = auVar34._12_4_;
  UVar32.y = (float)extraout_s4_31;
  UVar32.z = extraout_s5_31;
  UnityEngine.Vector3::op_Addition(&uStack_628,auVar34._0_12_,UVar32,(void *)0x0);
  auVar35._0_12_ = UnityEngine.Vector3::get_down(&uStack_634,(void *)0x0);
  __this_00.m_Direction.x = (float)uStack_620;
  __this_00.m_Origin.z = (float)uStack_624;
  __this_00.m_Direction.z = (float)uStack_630;
  __this_00.m_Direction.y = (float)uStack_634;
  __this_00.m_Origin.y = (float)uStack_628;
  __this_00.m_Origin.x = (float)(auStack_610 + 0x2c);
  direction.y = (float)extraout_s4_32;
  direction.x = (float)extraout_s3_21;
  direction.z = extraout_s5_32;
  auVar35._12_4_ = extraout_s3_21;
  UnityEngine.Ray::_ctor(__this_00,auVar35._0_12_,direction,pvStack_62c);
  fVar46 = (float)auStack_610._64_4_;
  iVar8 = auStack_610._60_4_;
  uVar44 = auStack_610._44_8_;
  puVar2 = PTR_DAT_0127cc1c;
  iVar23 = *(int *)PTR_DAT_0127cc1c;
  uVar7 = auStack_610._52_4_;
  pUVar45 = (UnityEngine_Collider *)auStack_610._56_4_;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auVar35._0_4_ = func_0x00e97f1c();
    auVar35._4_12_ = extraout_var_09;
    iVar23 = *(int *)puVar2;
  }
  uVar3 = auStack_610._44_8_;
  pMVar15 = (MainMantis *)auStack_610;
  pUVar16 = (UnityEngine_Transform *)0x41200000;
  pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar23 + 0x50) + 8) & 0x1f));
  uVar47 = 0x41200000;
  uVar48 = 0;
  ray.m_Direction.y = (float)iVar8;
  ray.m_Direction.x = (float)pUVar45;
  ray.m_Direction.z = fVar46;
  ray.m_Origin.z = (float)uVar7;
  auStack_610._44_4_ = SUB84(uVar44,0);
  auStack_610._48_4_ = SUB84(uVar44,4);
  ray.m_Origin.x = (float)auStack_610._44_4_;
  ray.m_Origin.y = (float)auStack_610._48_4_;
  pMVar29 = pMVar15;
  auStack_610._44_8_ = uVar3;
  bVar6 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,(UnityEngine_RaycastHit *)pMVar15,auVar35._0_4_,0x41200000,
                     pvVar9);
  if (bVar6) {
    __this_01.m_Normal.z = (float)iVar8;
    __this_01.m_Normal.y = (float)pUVar45;
    __this_01.m_FaceID = (int)fVar46;
    __this_01.m_Distance = (float)pMVar29;
    __this_01.m_UV.x = (float)uVar47;
    __this_01.m_UV.y = (float)pvVar9;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
    __this_01.m_Point.y = (float)auStack_610;
    __this_01.m_Point.x = (float)auStack_640;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar35._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffff940);
    auVar35._12_4_ = extraout_s3_22;
    auVar41._4_12_ = auVar40._4_12_;
    auVar41._0_4_ = uStack_63c;
  }
  else {
    auVar41._8_8_ = auVar40._8_8_;
    auVar41._0_8_ = FixedToFP(auVar40._0_8_,0,0,0,0x20);
  }
  pUVar24 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0)
  ;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar24;
  }
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0)
  ;
  pMVar29 = (MainMantis *)auStack_610._112_4_;
  pUVar24 = (UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar24 = pUVar25;
  }
  pUVar25 = (UnityEngine_Object *)0x0;
  auVar36._8_8_ = auVar35._8_8_;
  uVar1 = auStack_610._116_2_;
  if (extraout_r1 == 1) {
    auVar36._0_8_ = FloatVectorAdd(auVar41._0_8_,0x3f8000003f800000,2);
    uStack_664 = 0;
    pvStack_668 = (void *)0x0;
    uStack_660 = 0;
    UnityEngine.Vector3::_ctor(auVar36._0_12_,auVar35._12_4_,y,z_00,&pvStack_668);
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_678,(void *)0x0);
    rotation_05.x = UVar33.w;
    rotation_05.y = (float)extraout_s4_33;
    rotation_05.w = (float)extraout_s6_06;
    rotation_05.z = (float)extraout_s5_33;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar24,UVar33._0_12_,rotation_05,pvStack_668);
    puVar2 = PTR_DAT_0127cb34;
    original = pUStack_670;
    pUVar16 = pUStack_66c;
    if (((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar25 != (UnityEngine_Object *)0x0)) {
      pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127cb34);
      original = (UnityEngine_Object *)puVar2;
      if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar26[1].klass = (void *)0x1;
        pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
        if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
          auVar37._4_12_ = UVar33._4_12_;
          auVar37._0_4_ = 0x3f99999a;
          uVar44 = FloatVectorAdd(auVar41._0_8_,auVar37._0_8_,2);
          pUVar26[3].monitor = (void *)uVar44;
          pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
          if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar44 = FloatVectorAdd(auVar41._0_8_,0x3fc000003fc00000,2);
            pUVar26[3].klass = (void *)uVar44;
            pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
            if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
              pUVar26[3].m_UnityRuntimeReferenceData.instanceID = (int)pMVar29;
              pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
              pMStack_650 = pMVar29;
              if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
LAB_00161df2:
                *(undefined2 *)&pUVar26[3].m_UnityRuntimeReferenceData.cachedPtr = uVar1;
                pMVar15 = pMStack_650;
                pUVar16 = pUStack_66c;
                goto LAB_00161df6;
              }
            }
          }
        }
      }
    }
  }
  else if (extraout_r1 == 0) {
    auVar38._0_8_ = FloatVectorAdd(auVar41._0_8_,0x3f8000003f800000,2);
    auVar38._8_8_ = auVar36._8_8_;
    uStack_648 = 0;
    pvStack_64c = (void *)0x0;
    uStack_644 = 0;
    UnityEngine.Vector3::_ctor(auVar38._0_12_,auVar35._12_4_,y,z_00,&pvStack_64c);
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_65c,(void *)0x0);
    rotation_06.x = UVar33.w;
    rotation_06.y = (float)extraout_s4_34;
    rotation_06.w = (float)extraout_s6_07;
    rotation_06.z = (float)extraout_s5_34;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,original,UVar33._0_12_,rotation_06,pvStack_64c);
    pUVar24 = (UnityEngine_Object *)PTR_DAT_0127cb34;
    pMVar29 = pMStack_650;
    pUVar16 = pUStack_654;
    if (pUVar25 != (UnityEngine_Object *)0x0) {
      pUVar16 = pUStack_654;
      if (pUVar25->klass == *(void **)PTR_DAT_0127c750) {
        pUVar16 = pUStack_654;
        if (pUVar25 != (UnityEngine_Object *)0x0) {
          pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127cb34);
          original = pUVar24;
          pUVar16 = pUStack_654;
          if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar26[1].klass = (void *)0x0;
            pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
            pUVar16 = pUStack_654;
            if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
              auVar39._4_12_ = UVar33._4_12_;
              auVar39._0_4_ = 0x3f99999a;
              uVar44 = FloatVectorAdd(auVar41._0_8_,auVar39._0_8_,2);
              pUVar26[3].monitor = (void *)uVar44;
              pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
              pUVar16 = pUStack_654;
              if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
                uVar44 = FloatVectorAdd(auVar41._0_8_,0x3fc000003fc00000,2);
                pUVar26[3].klass = (void *)uVar44;
                pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
                pUVar16 = pUStack_654;
                if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar26[3].m_UnityRuntimeReferenceData.instanceID = auStack_610._112_4_;
                  pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
                  pMStackY_6f0 = pMStack_650;
                  pUStack_66c = pUStack_654;
                  pUStackY_6e8 = pUStack_654;
                  if (pUVar26 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00161fa8;
                  goto LAB_00161df2;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    UStack_688.m_UnityRuntimeReferenceData.cachedPtr._0_2_ = uVar1;
    original = (UnityEngine_Object *)
               func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                               &UStack_688.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar17 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,original,(void *)0x0);
    pMVar29 = pMVar15;
    if (pUVar25 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar25,pSVar17,(void *)0x0);
      original = (UnityEngine_Object *)PTR_DAT_0127ccac;
      iVar8 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar8 = *(int *)original;
      }
      UnityEngine.GameObject::set_tag
                ((UnityEngine_GameObject *)pUVar25,
                 *(System_String **)(*(int *)(iVar8 + 0x50) + 0x1c),(void *)0x0);
      pUVar27 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
      pUVar24 = (UnityEngine_Object *)0x0;
      if ((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar24 = pUVar27;
      }
      pUVar28 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar25,(void *)0x0)
      ;
      if (pUVar28 != (UnityEngine_Transform *)0x0) {
        UVar32 = UnityEngine.Transform::get_position(&UStack_688,pUVar28);
        UVar33 = UnityEngine.Quaternion::Euler(auStack_698,UVar32.x,UVar32.y,UVar32.z,(void *)0x0);
        rotation_07.x = UVar33.w;
        rotation_07.y = (float)extraout_s4_35;
        rotation_07.w = (float)extraout_s6_08;
        rotation_07.z = (float)extraout_s5_35;
        original = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar24,UVar33._0_12_,rotation_07,UStack_688.klass);
        pMVar29 = pMStack_690;
        pUVar16 = pUStack_68c;
        if (original != (UnityEngine_Object *)0x0) {
          pUVar16 = pUStack_68c;
          if (original->klass == *(void **)PTR_DAT_0127c750) {
            pUVar16 = pUStack_68c;
            if (original != (UnityEngine_Object *)0x0) {
              UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        ((UnityEngine_GameObject *)original,*(void **)PTR_DAT_0127dea8);
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)original,(void *)0x0);
              UVar32 = UnityEngine.Vector3::get_one(auStack_6a4,(void *)0x0);
              UVar32 = UnityEngine.Vector3::op_Multiply(apvStack_6b0,UVar32,d_21,(void *)0x0);
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localScale(pUVar16,UVar32,apvStack_6b0[0]);
                pUVar28 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)original,(void *)0x0);
                value = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar25,(void *)0x0);
                original = (UnityEngine_Object *)0x0;
                if (pUVar28 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_parent(pUVar28,value,(void *)0x0);
                  return extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pMStackY_6f0 = pMVar29;
  pUVar24 = original;
  pUStackY_6e8 = pUVar16;
LAB_00161fa8:
  func_0x00e899f0();
  iStackY_6e4 = (int)&uStack_648 + 3;
  uStackY_6e0 = 0x161fad;
  pUStackY_6ec = pUVar24;
  if (cRam0141d830 == '\0') {
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
  }
  auStackY_6f4[0] = uStack_474;
  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_6f4);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar17 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar9,(void *)0x0);
  pUVar18 = UnityEngine.GameObject::Find((void *)0x0,pSVar17,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  pEVar22 = (Enemy *)(uint)bVar6;
  if (pEVar22 == (Enemy *)0x1) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pEVar22 = extraout_r0_01;
  }
  return pEVar22;
}



// Player_o* GameWorld__GetPlayerByUserID (GameWorld_o* __this, int32_t playerID, const MethodInfo* method);
// RVA 0x15d8a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * GameWorld::GetPlayerByUserID(GameWorld *__this,int playerID,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  Lobby *__this_02;
  RemotePlayer *pRVar4;
  undefined4 uVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Object *original;
  UnityEngine_Object *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *value;
  Player *extraout_r0;
  System_String *pSVar12;
  UnityEngine_GameObject *x;
  Player *pPVar13;
  Player *extraout_r0_00;
  int extraout_r1;
  void *method_00;
  uint extraout_r3;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_RaycastHit *unaff_r5;
  undefined2 unaff_r6;
  UnityEngine_Transform *__this_03;
  undefined4 extraout_s0;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 auVar21 [16];
  undefined8 uVar15;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float d;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar24;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar25;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined4 uVar27;
  UnityEngine_Vector3 direction;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStackY_164 [4];
  UnityEngine_RaycastHit *pUStackY_160;
  UnityEngine_Object *pUStackY_15c;
  UnityEngine_Transform *pUStackY_158;
  int iStackY_154;
  undefined4 uStackY_150;
  UnityEngine_Collider *pUVar28;
  UnityEngine_RaycastHit *pUVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  void *in_stack_fffffed0;
  void *apvStack_120 [3];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [8];
  UnityEngine_RaycastHit *pUStack_100;
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined1 auStack_e8 [8];
  UnityEngine_Object *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  UnityEngine_Transform *pUStack_c4;
  UnityEngine_RaycastHit *pUStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_RaycastHit UStack_80;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  undefined4 uStack_44;
  float fStack_40;
  
  if (cRam0141d83c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141d83c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    iVar3 = Lobby::GetChannelID(__this_02,(void *)0x0);
    if (iVar3 == playerID) {
      return (Player *)__this->player;
    }
    pRVar4 = GetRemotePlayerByUserID(__this,playerID,method_00);
    return (Player *)pRVar4;
  }
  auVar17._0_4_ = func_0x00e899f0();
  auVar17._4_12_ = extraout_var;
  fVar24 = extraout_s4;
  fVar25 = extraout_s5;
  if (cRam0141d82c == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar5;
    uVar5 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar5;
    uVar5 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar5;
    uVar5 = func_0x00e8f1d0(0x2fb);
    auVar17._4_12_ = extraout_var_00;
    auVar17._0_4_ = extraout_s0;
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar5;
    fVar24 = extraout_s4_00;
    fVar25 = extraout_s5_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  UStack_80.m_Normal.y = 0.0;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  fStack_40 = 0.0;
  uStack_44 = 0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  fStack_50 = UStack_80.m_Point.y;
  fStack_4c = UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00e97f1c();
    auVar17._4_12_ = extraout_var_01;
    iVar3 = *(int *)puVar1;
    fVar24 = extraout_s4_01;
    fVar25 = extraout_s5_01;
  }
  uVar27 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar26 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  UnityEngine.Vector3::_ctor(auVar17._0_12_,auVar17._12_4_,fVar24,fVar25,&uStack_8c);
  UVar16.x = auVar17._12_4_;
  UVar16.y = (float)extraout_s4_02;
  UVar16.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition(&uStack_98,auVar17._0_12_,UVar16,(void *)0x0);
  auVar18._0_12_ = UnityEngine.Vector3::get_down(&uStack_a4,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_a0;
  __this_00.m_Direction.y = (float)uStack_a4;
  __this_00.m_Origin.y = (float)uStack_98;
  __this_00.m_Origin.x = (float)&uStack_54;
  __this_00.m_Origin.z = (float)(undefined4)uStack_94;
  __this_00.m_Direction.x = (float)uStack_94._4_4_;
  direction.y = (float)extraout_s4_03;
  direction.x = (float)extraout_s3;
  direction.z = extraout_s5_03;
  auVar18._12_4_ = extraout_s3;
  UnityEngine.Ray::_ctor(__this_00,auVar18._0_12_,direction,pvStack_9c);
  fVar25 = fStack_40;
  uVar5 = uStack_44;
  pUVar28 = pUStack_48;
  fVar24 = fStack_4c;
  puVar1 = PTR_DAT_0127cc1c;
  iVar3 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_50;
  ray.m_Origin.x = (float)uStack_54;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    auVar18._0_4_ = func_0x00e97f1c();
    auVar18._4_12_ = extraout_var_02;
    iVar3 = *(int *)puVar1;
  }
  hitInfo = &UStack_80;
  __this_03 = (UnityEngine_Transform *)0x41200000;
  pvVar6 = (void *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 8) & 0x1f));
  uVar30 = 0x41200000;
  uVar31 = 0;
  ray.m_Direction.y = (float)uVar5;
  ray.m_Direction.x = (float)pUVar28;
  ray.m_Direction.z = fVar25;
  ray.m_Origin.z = fVar24;
  pUVar29 = hitInfo;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar18._0_4_,0x41200000,pvVar6);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar5;
    __this_01.m_Normal.y = (float)pUVar28;
    __this_01.m_FaceID = (int)fVar25;
    __this_01.m_Distance = (float)pUVar29;
    __this_01.m_UV.x = (float)uVar30;
    __this_01.m_UV.y = (float)pvVar6;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
    __this_01.m_Point.y = (float)&UStack_80;
    __this_01.m_Point.x = (float)auStack_b0;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar18._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffed0);
    auVar18._12_4_ = extraout_s3_00;
    uVar15 = CONCAT44(uVar27,uStack_ac);
  }
  else {
    uVar15 = FixedToFP(CONCAT44(uVar27,uVar26),0,0,0,0x20);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar7;
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar8;
  }
  pUVar8 = (UnityEngine_Object *)0x0;
  auVar19._8_8_ = auVar18._8_8_;
  if (extraout_r1 == 1) {
    auVar19._0_8_ = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
    uStack_d4 = 0;
    pvStack_d8 = (void *)0x0;
    uStack_d0 = 0;
    UnityEngine.Vector3::_ctor(auVar19._0_12_,auVar18._12_4_,y,z,&pvStack_d8);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_e8,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_04;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar20._0_12_,rotation,pvStack_d8);
    puVar1 = PTR_DAT_0127cb34;
    hitInfo = unaff_r5;
    original = pUStack_e0;
    __this_03 = pUStack_dc;
    if (((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
       ((pUVar8 != (UnityEngine_Object *)0x0 &&
        (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
        original = (UnityEngine_Object *)puVar1, pUVar9 != (UnityEngine_SpriteRenderer *)0x0)))) {
      pUVar9[1].klass = (void *)0x1;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar21._4_12_ = UVar20._4_12_;
        auVar21._0_4_ = 0x3f99999a;
        uVar14 = FloatVectorAdd(uVar15,auVar21._0_8_,2);
        pUVar9[3].monitor = (void *)uVar14;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar15 = FloatVectorAdd(uVar15,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar15;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)unaff_r5;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
            if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
LAB_00161df2:
              *(undefined2 *)&pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = unaff_r6;
              hitInfo = unaff_r5;
              __this_03 = pUStack_dc;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (extraout_r1 == 0) {
    auVar22._0_8_ = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
    auVar22._8_8_ = auVar19._8_8_;
    uStack_b8 = 0;
    pvStack_bc = (void *)0x0;
    uStack_b4 = 0;
    UnityEngine.Vector3::_ctor(auVar22._0_12_,auVar18._12_4_,y,z,&pvStack_bc);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_cc,(void *)0x0);
    rotation_00.x = UVar20.w;
    rotation_00.y = (float)extraout_s4_05;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_05;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar20._0_12_,rotation_00,pvStack_bc);
    pUVar7 = (UnityEngine_Object *)PTR_DAT_0127cb34;
    hitInfo = pUStack_c0;
    __this_03 = pUStack_c4;
    if ((((pUVar8 != (UnityEngine_Object *)0x0) &&
         (hitInfo = pUStack_c0, __this_03 = pUStack_c4, pUVar8->klass == *(void **)PTR_DAT_0127c750)
         ) && (hitInfo = pUStack_c0, __this_03 = pUStack_c4, pUVar8 != (UnityEngine_Object *)0x0))
       && (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
          hitInfo = pUStack_c0, original = pUVar7, __this_03 = pUStack_c4,
          pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
      pUVar9[1].klass = (void *)0x0;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
      hitInfo = pUStack_c0;
      __this_03 = pUStack_c4;
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar23._4_12_ = UVar20._4_12_;
        auVar23._0_4_ = 0x3f99999a;
        uVar14 = FloatVectorAdd(uVar15,auVar23._0_8_,2);
        pUVar9[3].monitor = (void *)uVar14;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
        hitInfo = pUStack_c0;
        __this_03 = pUStack_c4;
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar15 = FloatVectorAdd(uVar15,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar15;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
          hitInfo = pUStack_c0;
          __this_03 = pUStack_c4;
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)unaff_r5;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
            unaff_r5 = pUStack_c0;
            pUStackY_160 = pUStack_c0;
            pUStack_dc = pUStack_c4;
            pUStackY_158 = pUStack_c4;
            if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00161fa8;
            goto LAB_00161df2;
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    original = (UnityEngine_Object *)
               func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                               &UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,original,(void *)0x0);
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar8,pSVar12,(void *)0x0);
      original = (UnityEngine_Object *)PTR_DAT_0127ccac;
      iVar3 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
        if (*(int *)(iVar3 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar3 = *(int *)original;
      }
      UnityEngine.GameObject::set_tag
                ((UnityEngine_GameObject *)pUVar8,*(System_String **)(*(int *)(iVar3 + 0x50) + 0x1c)
                 ,(void *)0x0);
      pUVar10 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar7 = pUVar10;
      }
      pUVar11 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_position(&UStack_f8,pUVar11);
        UVar20 = UnityEngine.Quaternion::Euler(auStack_108,UVar16.x,UVar16.y,UVar16.z,(void *)0x0);
        rotation_01.x = UVar20.w;
        rotation_01.y = (float)extraout_s4_06;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_06;
        original = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar7,UVar20._0_12_,rotation_01,UStack_f8.klass);
        hitInfo = pUStack_100;
        __this_03 = pUStack_fc;
        if (((original != (UnityEngine_Object *)0x0) &&
            (hitInfo = pUStack_100, __this_03 = pUStack_fc,
            original->klass == *(void **)PTR_DAT_0127c750)) &&
           (hitInfo = pUStack_100, __this_03 = pUStack_fc, original != (UnityEngine_Object *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    ((UnityEngine_GameObject *)original,*(void **)PTR_DAT_0127dea8);
          __this_03 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_one(auStack_114,(void *)0x0);
          UVar16 = UnityEngine.Vector3::op_Multiply(apvStack_120,UVar16,d,(void *)0x0);
          hitInfo = pUStack_100;
          if (__this_03 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(__this_03,UVar16,apvStack_120[0]);
            pUVar11 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
            value = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar8,(void *)0x0);
            hitInfo = pUStack_100;
            original = (UnityEngine_Object *)0x0;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar11,value,(void *)0x0);
              return extraout_r0;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pUStackY_160 = hitInfo;
  pUVar7 = original;
  pUStackY_158 = __this_03;
LAB_00161fa8:
  func_0x00e899f0();
  iStackY_154 = (int)&uStack_b8 + 3;
  uStackY_150 = 0x161fad;
  pUStackY_15c = pUVar7;
  if (cRam0141d830 == '\0') {
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar5;
  }
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_164);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar6,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar12,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  pPVar13 = (Player *)(uint)bVar2;
  if (pPVar13 == (Player *)0x1) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    pPVar13 = extraout_r0_00;
  }
  return pPVar13;
}



// void GameWorld__SpawnItem (GameWorld_o* __this, int32_t lootType, UnityEngine_Vector3_o pos, int32_t amount, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15d920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SpawnItem
               (GameWorld *__this,int lootType,UnityEngine_Vector3 pos,int amount,short sequenceID,
               void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Object *original;
  UnityEngine_Object *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *value;
  System_String *pSVar12;
  UnityEngine_GameObject *x;
  uint extraout_r3;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Transform *__this_02;
  undefined4 extraout_s0;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar15;
  undefined4 in_s3;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 auVar20 [16];
  undefined8 uVar14;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float d;
  float in_s4;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar23;
  undefined8 unaff_d8;
  undefined4 uVar24;
  UnityEngine_Vector3 direction;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_RaycastHit *in_stack_00000004;
  undefined2 in_stack_00000008;
  undefined1 auStackY_150 [4];
  UnityEngine_RaycastHit *pUStackY_14c;
  UnityEngine_Object *pUStackY_148;
  UnityEngine_Transform *pUStackY_144;
  int iStackY_140;
  undefined4 uStackY_13c;
  UnityEngine_Collider *pUVar25;
  float fVar26;
  UnityEngine_RaycastHit *pUVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  void *in_stack_fffffee4;
  void *apvStack_10c [3];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [8];
  UnityEngine_RaycastHit *pUStack_ec;
  UnityEngine_Transform *pUStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined1 auStack_d4 [8];
  UnityEngine_Object *pUStack_cc;
  UnityEngine_Transform *pUStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  UnityEngine_Transform *pUStack_b0;
  UnityEngine_RaycastHit *pUStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_RaycastHit UStack_6c;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  auVar16._12_4_ = in_s3;
  auVar16._0_12_ = pos;
  if (cRam0141d82c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6,lootType,amount,(int)sequenceID);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar4;
    uVar4 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar4;
    uVar4 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar4;
    uVar4 = func_0x00e8f1d0(0x2fb);
    auVar16._4_12_ = extraout_var;
    auVar16._0_4_ = extraout_s0;
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar4;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  puVar1 = PTR_DAT_0127cb44;
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  UStack_6c.m_Normal.y = 0.0;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  fStack_2c = 0.0;
  uStack_30 = 0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  fStack_38 = UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00e97f1c();
    auVar16._4_12_ = extraout_var_00;
    iVar5 = *(int *)puVar1;
    in_s4 = extraout_s4_00;
    in_s5 = extraout_s5_00;
  }
  uVar24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar23 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  UnityEngine.Vector3::_ctor(auVar16._0_12_,auVar16._12_4_,in_s4,in_s5,&uStack_78);
  UVar15.x = auVar16._12_4_;
  UVar15.y = (float)extraout_s4_01;
  UVar15.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_84,auVar16._0_12_,UVar15,(void *)0x0);
  auVar17._0_12_ = UnityEngine.Vector3::get_down(&uStack_90,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_8c;
  __this_00.m_Direction.y = (float)uStack_90;
  __this_00.m_Origin.y = (float)uStack_84;
  __this_00.m_Origin.x = (float)&uStack_40;
  __this_00.m_Origin.z = (float)(undefined4)uStack_80;
  __this_00.m_Direction.x = (float)uStack_80._4_4_;
  direction.y = (float)extraout_s4_02;
  direction.x = (float)extraout_s3;
  direction.z = extraout_s5_02;
  auVar17._12_4_ = extraout_s3;
  UnityEngine.Ray::_ctor(__this_00,auVar17._0_12_,direction,pvStack_88);
  fVar26 = fStack_2c;
  uVar4 = uStack_30;
  pUVar25 = pUStack_34;
  fVar2 = fStack_38;
  puVar1 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_3c;
  ray.m_Origin.x = (float)uStack_40;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00e97f1c();
    auVar17._4_12_ = extraout_var_01;
    iVar5 = *(int *)puVar1;
  }
  hitInfo = &UStack_6c;
  __this_02 = (UnityEngine_Transform *)0x41200000;
  pvVar6 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f));
  uVar28 = 0x41200000;
  uVar29 = 0;
  ray.m_Direction.y = (float)uVar4;
  ray.m_Direction.x = (float)pUVar25;
  ray.m_Direction.z = fVar26;
  ray.m_Origin.z = fVar2;
  pUVar27 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar17._0_4_,0x41200000,pvVar6);
  if (bVar3) {
    __this_01.m_Normal.z = (float)uVar4;
    __this_01.m_Normal.y = (float)pUVar25;
    __this_01.m_FaceID = (int)fVar26;
    __this_01.m_Distance = (float)pUVar27;
    __this_01.m_UV.x = (float)uVar28;
    __this_01.m_UV.y = (float)pvVar6;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
    __this_01.m_Point.y = (float)&UStack_6c;
    __this_01.m_Point.x = (float)auStack_9c;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar17._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffee4);
    auVar17._12_4_ = extraout_s3_00;
    uVar14 = CONCAT44(uVar24,uStack_98);
  }
  else {
    uVar14 = FixedToFP(CONCAT44(uVar24,uVar23),0,0,0,0x20);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar7;
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar8;
  }
  pUVar8 = (UnityEngine_Object *)0x0;
  auVar18._8_8_ = auVar17._8_8_;
  if (lootType == 1) {
    auVar18._0_8_ = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    uStack_c0 = 0;
    pvStack_c4 = (void *)0x0;
    uStack_bc = 0;
    UnityEngine.Vector3::_ctor(auVar18._0_12_,auVar17._12_4_,y,z,&pvStack_c4);
    UVar19 = UnityEngine.Quaternion::get_identity(auStack_d4,(void *)0x0);
    rotation.x = UVar19.w;
    rotation.y = (float)extraout_s4_03;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_03;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar19._0_12_,rotation,pvStack_c4);
    puVar1 = PTR_DAT_0127cb34;
    hitInfo = in_stack_00000004;
    original = pUStack_cc;
    __this_02 = pUStack_c8;
    if (((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
       ((pUVar8 != (UnityEngine_Object *)0x0 &&
        (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
        original = (UnityEngine_Object *)puVar1, pUVar9 != (UnityEngine_SpriteRenderer *)0x0)))) {
      pUVar9[1].klass = (void *)0x1;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar20._4_12_ = UVar19._4_12_;
        auVar20._0_4_ = 0x3f99999a;
        uVar13 = FloatVectorAdd(uVar14,auVar20._0_8_,2);
        pUVar9[3].monitor = (void *)uVar13;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar14 = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar14;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)in_stack_00000004;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
            if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
LAB_00161df2:
              *(undefined2 *)&pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = in_stack_00000008;
              hitInfo = in_stack_00000004;
              __this_02 = pUStack_c8;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (lootType == 0) {
    auVar21._0_8_ = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    auVar21._8_8_ = auVar18._8_8_;
    uStack_a4 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_a0 = 0;
    UnityEngine.Vector3::_ctor(auVar21._0_12_,auVar17._12_4_,y,z,&pvStack_a8);
    UVar19 = UnityEngine.Quaternion::get_identity(auStack_b8,(void *)0x0);
    rotation_00.x = UVar19.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar19._0_12_,rotation_00,pvStack_a8);
    pUVar7 = (UnityEngine_Object *)PTR_DAT_0127cb34;
    hitInfo = pUStack_ac;
    __this_02 = pUStack_b0;
    if ((((pUVar8 != (UnityEngine_Object *)0x0) &&
         (hitInfo = pUStack_ac, __this_02 = pUStack_b0, pUVar8->klass == *(void **)PTR_DAT_0127c750)
         ) && (hitInfo = pUStack_ac, __this_02 = pUStack_b0, pUVar8 != (UnityEngine_Object *)0x0))
       && (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
          hitInfo = pUStack_ac, original = pUVar7, __this_02 = pUStack_b0,
          pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
      pUVar9[1].klass = (void *)0x0;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
      hitInfo = pUStack_ac;
      __this_02 = pUStack_b0;
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar22._4_12_ = UVar19._4_12_;
        auVar22._0_4_ = 0x3f99999a;
        uVar13 = FloatVectorAdd(uVar14,auVar22._0_8_,2);
        pUVar9[3].monitor = (void *)uVar13;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
        hitInfo = pUStack_ac;
        __this_02 = pUStack_b0;
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar14 = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar14;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
          hitInfo = pUStack_ac;
          __this_02 = pUStack_b0;
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)in_stack_00000004;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
            in_stack_00000004 = pUStack_ac;
            pUStackY_14c = pUStack_ac;
            pUStack_c8 = pUStack_b0;
            pUStackY_144 = pUStack_b0;
            if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00161fa8;
            goto LAB_00161df2;
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    original = (UnityEngine_Object *)
               func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                               &UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,original,(void *)0x0);
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar8,pSVar12,(void *)0x0);
      original = (UnityEngine_Object *)PTR_DAT_0127ccac;
      iVar5 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
        if (*(int *)(iVar5 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar5 = *(int *)original;
      }
      UnityEngine.GameObject::set_tag
                ((UnityEngine_GameObject *)pUVar8,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x1c)
                 ,(void *)0x0);
      pUVar10 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar7 = pUVar10;
      }
      pUVar11 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UVar15 = UnityEngine.Transform::get_position(&UStack_e4,pUVar11);
        UVar19 = UnityEngine.Quaternion::Euler(auStack_f4,UVar15.x,UVar15.y,UVar15.z,(void *)0x0);
        rotation_01.x = UVar19.w;
        rotation_01.y = (float)extraout_s4_05;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_05;
        original = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar7,UVar19._0_12_,rotation_01,UStack_e4.klass);
        hitInfo = pUStack_ec;
        __this_02 = pUStack_e8;
        if (((original != (UnityEngine_Object *)0x0) &&
            (hitInfo = pUStack_ec, __this_02 = pUStack_e8,
            original->klass == *(void **)PTR_DAT_0127c750)) &&
           (hitInfo = pUStack_ec, __this_02 = pUStack_e8, original != (UnityEngine_Object *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    ((UnityEngine_GameObject *)original,*(void **)PTR_DAT_0127dea8);
          __this_02 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
          UVar15 = UnityEngine.Vector3::get_one(auStack_100,(void *)0x0);
          UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_10c,UVar15,d,(void *)0x0);
          hitInfo = pUStack_ec;
          if (__this_02 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(__this_02,UVar15,apvStack_10c[0]);
            pUVar11 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
            value = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar8,(void *)0x0);
            hitInfo = pUStack_ec;
            original = (UnityEngine_Object *)0x0;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar11,value,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pUStackY_14c = hitInfo;
  pUVar7 = original;
  pUStackY_144 = __this_02;
LAB_00161fa8:
  func_0x00e899f0();
  iStackY_140 = (int)&uStack_a4 + 3;
  uStackY_13c = 0x161fad;
  pUStackY_148 = pUVar7;
  if (cRam0141d830 == '\0') {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar4;
  }
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_150);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar6,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar12,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  return;
}



// void GameWorld__DestroyLoot (GameWorld_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15dfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyLoot(GameWorld *__this,short sequenceID,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *arg1;
  System_String *name;
  UnityEngine_GameObject *x;
  short asStack_18 [2];
  
  if (cRam0141d830 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar2;
  }
  asStack_18[0] = sequenceID;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,arg1,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  return;
}



// void GameWorld__VSTimeStopResume (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15e088

/* WARNING: Removing unreachable block (ram,0x00162412) */
/* WARNING: Removing unreachable block (ram,0x00162694) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::VSTimeStopResume(GameWorld *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  uint uVar7;
  int iVar8;
  VSClock *pVVar9;
  Player *pPVar10;
  LocalPlayer *pLVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 unaff_r8;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  GameWorld *pGStack_a4;
  byte bStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d834;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a568;
  puStack_70 = &UNK_00162603;
  pGStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d834 = '\x01';
  }
  puVar12 = (undefined4 *)PTR_DAT_0127cb14;
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_bc;
  uStack_bc = 0;
  uStack_cc = 0;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  if (pGStack_a4->vsClock == (VSClock *)0x0) {
LAB_00162448:
    puVar12 = (undefined4 *)PTR_DAT_0127cb14;
    uStack_9c = 0;
    unaff_r8 = 0;
    if (pGStack_a4->flagClock == (VSClock *)0x0) goto LAB_001626d4;
    iVar4 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar4 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar5 != (GameApp *)0x0) {
      pGVar6 = pGVar5->gameMode;
      if (pGVar6 != (GameMode *)0x0) {
        if ((pGVar6-><TypeOfNetwork>k__BackingField == 0) ||
           (1 < pGVar6-><ModePlay>k__BackingField - 5U)) goto LAB_001626d4;
        iVar4 = *puVar12;
        uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
           (uVar14 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          uVar14 = func_0x00e97f1c();
        }
        iVar4 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
        if (pGVar5 == (GameApp *)0x0) goto LAB_00162704;
        if (pGVar5->gameMode != (GameMode *)0x0) {
          if (pGVar5->gameMode-><ModePlay>k__BackingField == 6) {
            if (pGStack_a4->remotePlayerList != (void *)0x0) {
              puVar12 = (undefined4 *)0xffffffff;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x14);
              puStack_90 = (undefined4 *)0xffffffff;
              iVar4 = (*(code *)*puStack_a8)(uStack_ac);
              if (iVar4 == 0) {
LAB_001626c0:
                iVar4 = -1;
                if (pGStack_a4->flagClock != (VSClock *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::StopTime(pGStack_a4->flagClock,(void *)0x0);
LAB_001626d4:
                  __Unwind_SjLj_Unregister(auStack_94);
                  return;
                }
              }
              else {
LAB_001626a0:
                iVar4 = -1;
                if (pGStack_a4-><FlagInPlayerID>k__BackingField == -1) goto LAB_001626d4;
                if (pGStack_a4->flagClock != (VSClock *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::ResumeTime(pGStack_a4->flagClock,(void *)0x0);
                  goto LAB_001626d4;
                }
              }
            }
          }
          else {
            iVar8 = *puVar12;
            uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
               (uVar14 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
              puStack_90 = (undefined4 *)0xffffffff;
              uVar14 = func_0x00e97f1c();
            }
            puVar12 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
            if (pGVar5 == (GameApp *)0x0) goto LAB_00162726;
            if (pGVar5->gameMode != (GameMode *)0x0) {
              if (pGVar5->gameMode-><ModePlay>k__BackingField != 5) goto LAB_001626d4;
              puStack_10c = (undefined4 *)0x0;
              if (pGStack_a4->remotePlayerList != (void *)0x0) {
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_cc,pGStack_a4->remotePlayerList);
                bStack_98 = 0;
                puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
                puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
                while( true ) {
                  bStack_98 = bStack_98 & 1;
                  puStack_90 = (undefined4 *)0xb;
                  bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_cc,(void *)*puStack_108);
                  puVar13 = puStack_10c;
                  if (!bVar2) break;
                  puStack_90 = (undefined4 *)0xc;
                  pPVar10 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_cc,(void *)*puStack_100);
                  if (pPVar10 == (Player *)0x0) {
                    puStack_90 = (undefined4 *)0x7;
                    pPVar10 = (Player *)func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x8;
                  iStack_104 = Player::get_Team(pPVar10,(void *)0x0);
                  pLVar11 = pGStack_a4->player;
                  if (pLVar11 == (LocalPlayer *)0x0) {
                    puStack_90 = (undefined4 *)0x9;
                    pLVar11 = (LocalPlayer *)func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0xa;
                  iVar4 = Player::get_Team((Player *)pLVar11,(void *)0x0);
                  bStack_98 = iStack_104 != iVar4 | bStack_98;
                }
                puVar12 = (undefined4 *)0x1c3;
                iVar4 = -1;
                uStack_fc = uStack_cc;
                uStack_f8 = uStack_c8;
                uStack_f4 = uStack_c4;
                uStack_f0 = uStack_c0;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar8 != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                  puStack_90 = (undefined4 *)0xffffffff;
                  (*(code *)*puStack_a8)(uStack_ac);
                  if (bStack_98 == 1) goto LAB_001626a0;
                  goto LAB_001626c0;
                }
                goto LAB_00162704;
              }
            }
          }
        }
      }
      goto LAB_001626fa;
    }
LAB_00162704:
    puStack_90 = (undefined4 *)iVar4;
    func_0x00e899f0();
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar4 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar5 == (GameApp *)0x0) goto LAB_00162704;
    pGVar6 = pGVar5->gameMode;
    if (pGVar6 == (GameMode *)0x0) goto LAB_001626fa;
    if (((pGVar6-><TypeOfNetwork>k__BackingField == 0) ||
        (uVar7 = pGVar6-><ModePlay>k__BackingField - 3, 6 < uVar7)) ||
       ((0x6fU >> (uVar7 & 0x7f) & 1) == 0)) goto LAB_00162448;
    iVar4 = *puVar12;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar4 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar5 == (GameApp *)0x0) goto LAB_00162704;
    if (pGVar5->gameMode == (GameMode *)0x0) {
LAB_001626fa:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00162704;
    }
    if (pGVar5->gameMode-><ModePlay>k__BackingField == 3) {
      if (pGStack_a4->remotePlayerList != (void *)0x0) {
        puVar12 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x14);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = (*(code *)*puStack_a8)(uStack_ac);
        pVVar9 = pGStack_a4->vsClock;
        if (pVVar9 == (VSClock *)0x0) goto LAB_00162726;
        if (iVar8 == 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(pVVar9,(void *)0x0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(pVVar9,(void *)0x0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
    iVar8 = *puVar12;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    puVar12 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar5 == (GameApp *)0x0) goto LAB_00162726;
    if (pGVar5->gameMode == (GameMode *)0x0) goto LAB_001626fa;
    if (pGVar5->gameMode-><ModePlay>k__BackingField != 4) goto LAB_00162448;
    if (pGStack_a4->remotePlayerList == (void *)0x0) goto LAB_001626fa;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pGStack_a4->remotePlayerList);
    bStack_a0 = 0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    uStack_b4 = uStack_d4;
    uStack_b0 = uStack_d0;
    puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      bStack_a0 = bStack_a0 & 1;
      puStack_90 = (undefined4 *)0x5;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_108);
      if (!bVar2) break;
      puStack_90 = (undefined4 *)0x6;
      pPVar10 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_bc,(void *)*puStack_100);
      if (pPVar10 == (Player *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        pPVar10 = (Player *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_104 = Player::get_Team(pPVar10,(void *)0x0);
      pLVar11 = pGStack_a4->player;
      if (pLVar11 == (LocalPlayer *)0x0) {
        puStack_90 = (undefined4 *)0x3;
        pLVar11 = (LocalPlayer *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      iVar4 = Player::get_Team((Player *)pLVar11,(void *)0x0);
      bStack_a0 = iStack_104 != iVar4 | bStack_a0;
    }
    unaff_r8 = 0;
    iVar4 = 0xc9;
    puVar12 = &uStack_bc;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_e4 = uStack_b4;
    uStack_e0 = uStack_b0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      puVar12 = (undefined4 *)0x0;
      pVVar9 = pGStack_a4->vsClock;
      if (pVVar9 != (VSClock *)0x0) {
        if (bStack_a0 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(pVVar9,(void *)0x0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(pVVar9,(void *)0x0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
  }
  puStack_90 = puVar13;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00162726:
  puStack_90 = puVar12;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar15 = func_0x0014db34(puVar13);
  *(short *)(puVar12 + 9) = (short)puVar12;
  GetRemotePlayerByUserID
            ((GameWorld *)uVar15,(int)((ulonglong)uVar15 >> 0x20),(void *)(iVar4 << 0x14));
  return;
}



// bool GameWorld__RemotePlayerExists (GameWorld_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x15e740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::RemotePlayerExists(GameWorld *__this,int channelID,void *method)

{
  RemotePlayer *pRVar1;
  
  pRVar1 = GetRemotePlayerByUserID(__this,channelID,method);
  return pRVar1 != (RemotePlayer *)0x0;
}



// void GameWorld__SubmitBattleScores (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15e750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SubmitBattleScores(GameWorld *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  UserState *pUVar10;
  void *pvVar11;
  int iVar12;
  PlayerVSStatistics *pPVar13;
  AchievementState *pAVar14;
  GameMode *extraout_r1;
  GameMode *extraout_r1_00;
  GameMode *extraout_r1_01;
  ScoreInfo *extraout_r1_02;
  ScoreInfo *pSVar15;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float extraout_s0;
  float percent;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar21;
  ulonglong uVar22;
  
  if (cRam0141d838 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar6;
    uVar6 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar6;
    uVar6 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar6;
    uVar6 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar6;
    uVar6 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar6;
    cRam0141d838 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  iVar7 = *(int *)PTR_DAT_0127cb14;
  uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    uVar22 = func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  pGVar9 = (GameMode *)0x0;
  if (pGVar8 != (GameApp *)0x0) {
    pGVar9 = pGVar8->gameMode;
  }
  if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
  if ((pGVar9-><TypeOfNetwork>k__BackingField == 0) || (1 < pGVar9-><ModePlay>k__BackingField - 1U))
  {
    iVar7 = *(int *)puVar1;
    uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
      uVar22 = func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
    pGVar9 = (GameMode *)0x0;
    if (pGVar8 != (GameApp *)0x0) {
      pGVar9 = pGVar8->gameMode;
    }
    if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
    if (((pGVar9-><TypeOfNetwork>k__BackingField != 0) &&
        (uVar17 = pGVar9-><ModePlay>k__BackingField - 3, uVar17 < 7)) &&
       ((0x6fU >> (uVar17 & 0x7f) & 1) != 0)) {
      iVar7 = *(int *)puVar1;
      uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar22 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
      pGVar9 = extraout_r1;
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = pGVar8->gameMode;
      }
      if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
      iVar7 = *(int *)puVar1;
      uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
      uVar17 = 0xffff;
      if (pGVar9-><ModePlay>k__BackingField == 4) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
           (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pUVar10 = (UserState *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pUVar10 = pGVar8->userState;
        }
        if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
           (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
        goto LAB_00162cac;
        if (*(uint *)((int)pvVar11 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                               );
        if (((__this->player == (LocalPlayer *)0x0) ||
            (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
            pPVar13 == (PlayerVSStatistics *)0x0)) ||
           (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
        goto LAB_00162cac;
        iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
        *(int *)(iVar7 + 8) = iVar12;
        if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
        pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0);
        if (pPVar13 == (PlayerVSStatistics *)0x0) {
          uVar22 = func_0x00e899f0();
          uVar17 = extraout_r2;
          goto LAB_001629fa;
        }
      }
      else {
LAB_001629fa:
        if ((((uint)(uVar22 >> 0x20) & uVar17) != 0) &&
           (iVar7 = *(int *)((int)uVar22 + 0x60), uVar22 = CONCAT44(iVar7,(int)uVar22), iVar7 == 0))
        {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pGVar9 = extraout_r1_00;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
        iVar7 = *(int *)puVar1;
        uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
        uVar17 = 0xffff;
        if (pGVar9-><ModePlay>k__BackingField == 3) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
             (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar22 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
          pUVar10 = (UserState *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pUVar10 = pGVar8->userState;
          }
          if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
             (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
          goto LAB_00162cac;
          if (*(uint *)((int)pvVar11 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x18),
                                  *(undefined4 *)PTR_DAT_0127de8c);
          if (((__this->player == (LocalPlayer *)0x0) ||
              (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
              pPVar13 == (PlayerVSStatistics *)0x0)) ||
             (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
          goto LAB_00162cac;
          iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
          *(int *)(iVar7 + 8) = iVar12;
          if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
          pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0);
          if (pPVar13 != (PlayerVSStatistics *)0x0) goto LAB_00162c38;
          uVar22 = func_0x00e899f0();
          uVar17 = extraout_r2_00;
        }
        if ((((uint)(uVar22 >> 0x20) & uVar17) != 0) &&
           (iVar7 = *(int *)((int)uVar22 + 0x60), uVar22 = CONCAT44(iVar7,(int)uVar22), iVar7 == 0))
        {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pGVar9 = extraout_r1_01;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
        iVar7 = *(int *)puVar1;
        uVar22 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
        uVar17 = 0xffff;
        if (pGVar9-><ModePlay>k__BackingField == 8) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
             (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar22 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
          pUVar10 = (UserState *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pUVar10 = pGVar8->userState;
          }
          if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
             (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
          goto LAB_00162cac;
          if (*(uint *)((int)pvVar11 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x1c),
                                  *(undefined4 *)PTR_DAT_0127df94);
          if (((__this->player == (LocalPlayer *)0x0) ||
              (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
              pPVar13 == (PlayerVSStatistics *)0x0)) ||
             (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
          goto LAB_00162cac;
          iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
          *(int *)(iVar7 + 8) = iVar12;
          if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
          pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0);
          if (pPVar13 != (PlayerVSStatistics *)0x0) goto LAB_00162c38;
          uVar22 = func_0x00e899f0();
          uVar17 = extraout_r2_01;
        }
        if ((((uint)(uVar22 >> 0x20) & uVar17) != 0) &&
           (iVar7 = *(int *)((int)uVar22 + 0x60), uVar22 = CONCAT44(iVar7,(int)uVar22), iVar7 == 0))
        {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pGVar9 = (GameMode *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00162cac;
        if (pGVar9-><ModePlay>k__BackingField != 9) goto LAB_00162c4a;
        iVar7 = *(int *)puVar1;
        uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
           (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
          uVar22 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
        pUVar10 = (UserState *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pUVar10 = pGVar8->userState;
        }
        if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
           (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
        goto LAB_00162cac;
        if (*(uint *)((int)pvVar11 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x20),*(undefined4 *)PTR_DAT_0127de04
                               );
        if (((__this->player == (LocalPlayer *)0x0) ||
            (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
            pPVar13 == (PlayerVSStatistics *)0x0)) ||
           (iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0), iVar7 == 0))
        goto LAB_00162cac;
        iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
        *(int *)(iVar7 + 8) = iVar12;
        if ((__this->player == (LocalPlayer *)0x0) ||
           (pPVar13 = Player::get_VSStatistics((Player *)__this->player,(void *)0x0),
           pPVar13 == (PlayerVSStatistics *)0x0)) goto LAB_00162cac;
      }
LAB_00162c38:
      iVar12 = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
      *(int *)(iVar7 + 0xc) = iVar12 + *(int *)(iVar7 + 0xc);
      *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
    }
  }
  else {
    iVar7 = *(int *)puVar1;
    uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
      uVar22 = func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
    pUVar10 = (UserState *)0x0;
    if (pGVar8 != (GameApp *)0x0) {
      pUVar10 = pGVar8->userState;
    }
    if ((pGVar8 == (GameApp *)0x0 || pUVar10 == (UserState *)0x0) ||
       (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
    goto LAB_00162cac;
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x10),*(undefined4 *)PTR_DAT_0127de08);
    if ((__this->player == (LocalPlayer *)0x0) ||
       (iVar12 = Player::get_Kills((Player *)__this->player,(void *)0x0), iVar7 == 0))
    goto LAB_00162cac;
    iVar12 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,iVar12,(void *)0x0);
    iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 0xc),iVar12,(void *)0x0);
    *(int *)(iVar7 + 0xc) = iVar12;
    if (__this->player == (LocalPlayer *)0x0) goto LAB_00162cac;
    iVar12 = Player::get_Kills((Player *)__this->player,(void *)0x0);
    iVar12 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,*(int *)(iVar7 + 8) + iVar12,(void *)0x0)
    ;
    iVar12 = UnityEngine.Mathf::Max((void *)0x0,*(int *)(iVar7 + 8),iVar12,(void *)0x0);
    *(int *)(iVar7 + 8) = iVar12;
  }
LAB_00162c4a:
  iVar7 = *(int *)puVar1;
  uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    uVar22 = func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  pUVar10 = (UserState *)0x0;
  if (pGVar8 != (GameApp *)0x0) {
    pUVar10 = pGVar8->userState;
  }
  if (pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) {
    pAVar14 = UserState::get_Achievement(pUVar10,(void *)0x0);
    if (__this->player != (LocalPlayer *)0x0) {
      pvVar11 = (void *)Player::get_Kills((Player *)__this->player,(void *)0x0);
      pSVar15 = extraout_r1_02;
      if (pAVar14 != (AchievementState *)0x0) {
        pSVar15 = pAVar14->scoreInfo;
      }
      if (pAVar14 != (AchievementState *)0x0 && pSVar15 != (ScoreInfo *)0x0) {
        pSVar15->score = (int)pvVar11;
        pGVar8 = GameApp::GetInstance(pvVar11,pSVar15);
        pUVar10 = (UserState *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pUVar10 = pGVar8->userState;
        }
        if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
           (pAVar14 = UserState::get_Achievement(pUVar10,(void *)0x0),
           pAVar14 != (AchievementState *)0x0)) {
          percent = extraout_s0_01;
          if (cRam0141d73c == '\0') {
            uVar6 = func_0x00e8e7f8(0xcd);
            *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
            uVar6 = func_0x00e8e7f8(0x253);
            *(undefined4 *)PTR_DAT_0127df5c = uVar6;
            uVar6 = func_0x00e8e7f8(0x254);
            *(undefined4 *)PTR_DAT_0127de8c = uVar6;
            uVar6 = func_0x00e8e7f8(0x255);
            *(undefined4 *)PTR_DAT_0127df94 = uVar6;
            uVar6 = func_0x00e8e7f8(0x256);
            *(undefined4 *)PTR_DAT_0127de04 = uVar6;
            cRam0141d73c = '\x01';
            percent = extraout_s0;
          }
          iVar7 = 4;
          do {
            pvVar11 = pAVar14->acheivements;
            if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
            uVar17 = iVar7 - 4;
            if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
              func_0x00e89b48();
              percent = (float)func_0x00e89944();
            }
            iVar12 = *(int *)((int)pvVar11 + iVar7 * 4);
            if (iVar12 == 0) goto LAB_00153b6a;
            if (*(char *)(iVar12 + 0xc) != '\0') {
              pvVar11 = pAVar14->acheivements;
              if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
                func_0x00e89b48();
                percent = (float)func_0x00e89944();
              }
              iVar12 = *(int *)((int)pvVar11 + iVar7 * 4);
              if (iVar12 == 0) goto LAB_00153b6a;
              Prime31.GameCenterBinding::reportAchievement
                        ((void *)0x0,*(System_String **)(iVar12 + 8),percent,(void *)0x42c80000);
              pvVar11 = pAVar14->acheivements;
              if (pvVar11 == (void *)0x0) goto LAB_00153b6a;
              percent = extraout_s0_00;
              if (*(uint *)((int)pvVar11 + 0xc) <= uVar17) {
                func_0x00e89b48();
                percent = (float)func_0x00e89944();
              }
              iVar12 = *(int *)((int)pvVar11 + iVar7 * 4);
              if (iVar12 == 0) goto LAB_00153b6a;
              *(undefined1 *)(iVar12 + 0xc) = 0;
            }
            iVar12 = iVar7 + -3;
            iVar7 = iVar7 + 1;
          } while (iVar12 < 0x17);
          iVar7 = *(int *)PTR_DAT_0127cb14;
          uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar22 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar22 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
          pUVar10 = (UserState *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            pUVar10 = pGVar8->userState;
          }
          if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
             (pvVar11 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar11 != (void *)0x0)) {
            if (*(uint *)((int)pvVar11 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar11 + 0x14),
                                     *(undefined4 *)PTR_DAT_0127df5c);
            pvVar11 = (void *)uVar21;
            pGVar8 = GameApp::GetInstance(pvVar11,(void *)((ulonglong)uVar21 >> 0x20));
            pUVar10 = (UserState *)0x0;
            if (pGVar8 != (GameApp *)0x0) {
              pUVar10 = pGVar8->userState;
            }
            if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
               (pvVar2 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar2 != (void *)0x0)) {
              if (*(uint *)((int)pvVar2 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar2 + 0x18),
                                       *(undefined4 *)PTR_DAT_0127de8c);
              pvVar2 = (void *)uVar21;
              pGVar8 = GameApp::GetInstance(pvVar2,(void *)((ulonglong)uVar21 >> 0x20));
              pUVar10 = (UserState *)0x0;
              if (pGVar8 != (GameApp *)0x0) {
                pUVar10 = pGVar8->userState;
              }
              if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
                 (pvVar3 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar3 != (void *)0x0))
              {
                if (*(uint *)((int)pvVar3 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar3 + 0x1c),
                                         *(undefined4 *)PTR_DAT_0127df94);
                pvVar3 = (void *)uVar21;
                pGVar8 = GameApp::GetInstance(pvVar3,(void *)((ulonglong)uVar21 >> 0x20));
                pUVar10 = (UserState *)0x0;
                if (pGVar8 != (GameApp *)0x0) {
                  pUVar10 = pGVar8->userState;
                }
                if ((pGVar8 != (GameApp *)0x0 && pUVar10 != (UserState *)0x0) &&
                   (pvVar4 = UserState::GetBattleStates(pUVar10,(void *)0x0), pvVar4 != (void *)0x0)
                   ) {
                  if (*(uint *)((int)pvVar4 + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar21 = func_0x00151728(*(undefined4 *)((int)pvVar4 + 0x20),
                                           *(undefined4 *)PTR_DAT_0127de04);
                  pSVar15 = (ScoreInfo *)((ulonglong)uVar21 >> 0x20);
                  iVar7 = (int)uVar21;
                  if ((pvVar11 != (void *)0x0) && (pvVar2 != (void *)0x0 && pvVar3 != (void *)0x0))
                  {
                    if (iVar7 != 0) {
                      pSVar15 = pAVar14->scoreInfo;
                    }
                    if (iVar7 != 0 && pSVar15 != (ScoreInfo *)0x0) {
                      iVar16 = *(int *)(iVar7 + 0xc);
                      iVar7 = *(int *)(iVar7 + 0x18);
                      iVar12 = *(int *)((int)pvVar11 + 0x18);
                      iVar5 = *(int *)((int)pvVar2 + 0x18);
                      iVar19 = *(int *)((int)pvVar2 + 0xc);
                      pvVar2 = *(void **)((int)pvVar3 + 0x18);
                      iVar20 = *(int *)((int)pvVar11 + 0xc);
                      iVar18 = *(int *)((int)pvVar3 + 0xc);
                      Prime31.GameCenterBinding::reportScore
                                ((void *)0x0,CONCAT44(pSVar15->id,pSVar15->score >> 0x1f),
                                 (System_String *)0x0,pvVar2);
                      if (pAVar14->scoreInfo != (ScoreInfo *)0x0) {
                        Prime31.GameCenterBinding::reportScore
                                  ((void *)0x0,
                                   CONCAT44(pAVar14->scoreInfo->vskillsID,
                                            iVar19 + iVar20 + iVar18 + iVar16 >> 0x1f),
                                   (System_String *)0x0,pvVar2);
                        if (pAVar14->scoreInfo != (ScoreInfo *)0x0) {
                          Prime31.GameCenterBinding::reportScore
                                    ((void *)0x0,
                                     CONCAT44(pAVar14->scoreInfo->vsscoresID,
                                              (int)pvVar2 + iVar7 + iVar12 + iVar5 >> 0x1f),
                                     (System_String *)0x0,pvVar2);
                          if (pAVar14->scoreInfo != (ScoreInfo *)0x0) {
                            pAVar14->scoreInfo->score = 0;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00153b6a:
          func_0x00e899f0();
          return;
        }
      }
    }
  }
LAB_00162cac:
  func_0x00e899f0();
  return;
}



