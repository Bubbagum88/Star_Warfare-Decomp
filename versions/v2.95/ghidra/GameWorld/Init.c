// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
