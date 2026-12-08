// GetSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetSceneStateResponse___ctor (GetSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3ec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::_ctor(GetSceneStateResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  
  if (cRam0141e0d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141e0d4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6);
  pvVar5 = (void *)func_0x00e860a0(uVar6,uVar3);
  __this->coopBossKilledTime = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar6);
  __this->coopBossDropMithrilTime = pvVar5;
  return;
}



// void GetSceneStateResponse__ReadData (GetSceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b3f88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ReadData(GetSceneStateResponse *__this,void *data,void *method)

{
  undefined1 uVar1;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  GetSceneStateResponse *__this_01;
  byte bVar9;
  bool bVar10;
  short sVar11;
  undefined4 uVar12;
  GetSceneStateResponse *pGVar13;
  int iVar14;
  LocalPlayer *pLVar15;
  GameApp *pGVar16;
  LocalPlayer *__this_02;
  Lobby *pLVar17;
  LocalPlayer *pLVar18;
  LocalPlayer *pLVar19;
  GameMode *pGVar20;
  RemotePlayer *__this_03;
  undefined4 *puVar21;
  MithrilDropInfo *pMVar22;
  int *piVar23;
  System_String *pSVar24;
  PVPRewardInfo *pPVar25;
  UserState *__this_04;
  UnityEngine_GameObject *__this_05;
  int iVar26;
  void *pvVar27;
  LocalPlayer *__this_06;
  UnityEngine_Transform *pUVar28;
  LocalPlayer *unaff_r5;
  float fVar29;
  UnityEngine_Transform *unaff_r8;
  GetSceneStateResponse *pGVar30;
  GetSceneStateResponse *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float x;
  float y;
  float z;
  undefined8 uVar31;
  longlong lVar32;
  void *pvStackY_b8;
  undefined4 uStackY_b4;
  undefined4 uStackY_b0;
  LocalPlayer *pLStackY_ac;
  LocalPlayer *pLStackY_a8;
  int **ppiStackY_a4;
  undefined4 uStackY_a0;
  void *in_stack_ffffff64;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  float fStack_64;
  float fStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  UnityEngine_Transform *pUStack_4c;
  GetSceneStateResponse *pGStack_48;
  GetSceneStateResponse *pGStack_44;
  GetSceneStateResponse *pGStack_40;
  LocalPlayer *pLStack_3c;
  System_Collections_Hashtable *pSStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  GetSceneStateResponse *pGStack_28;
  int *piStack_24;
  
  if (cRam0141e0d8 == '\0') {
    uVar12 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar12;
    uVar12 = func_0x00e8e7f8(0x31d);
    *(undefined4 *)PTR_DAT_0127eb9c = uVar12;
    uVar12 = func_0x00e8e7f8(0x31e);
    *(undefined4 *)PTR_DAT_0127eba0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141e0d8 = '\x01';
  }
  pGVar13 = (GetSceneStateResponse *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor((BytesBuffer *)pGVar13,data,(void *)0x0);
  pGVar30 = __this;
  if (pGVar13 != (GetSceneStateResponse *)0x0) {
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pGStack_28 = pGVar13;
    bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGVar13,(void *)0x0);
    __this->playerLength = bVar9;
    uVar12 = *(undefined4 *)PTR_DAT_0127eb9c;
    func_0x00e87108(uVar12);
    unaff_r5 = (LocalPlayer *)func_0x00e860a0(uVar12,bVar9);
    __this->playerInfos = unaff_r5;
    if (__this->playerLength == 0) {
LAB_001b8246:
      pGVar13 = pGStack_28;
      bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGStack_28,(void *)0x0);
      __this->mithrilDropRate = bVar9;
      bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGVar13,(void *)0x0);
      __this->minDrop = bVar9;
      bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGVar13,(void *)0x0);
      __this->maxDrop = bVar9;
      bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGVar13,(void *)0x0);
      uVar31 = FixedToFP((ulonglong)CONCAT14(bVar9,(uint)bVar9),0,1,0,0x20);
      __this->mithrilDropRateAttenuation = (float)uVar31 / 100.0;
      lVar32 = BytesBuffer::ReadLong((BytesBuffer *)pGVar13,(void *)0x0);
      __this->bossDate = lVar32;
      sVar11 = BytesBuffer::ReadShort((BytesBuffer *)pGVar13,(void *)0x0);
      __this->bossKillTime = sVar11;
      sVar11 = BytesBuffer::ReadShort((BytesBuffer *)pGVar13,(void *)0x0);
      __this->bossDropMithrilTime = sVar11;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127cb44;
      pGVar30 = (GetSceneStateResponse *)0x10;
LAB_001b82ca:
      iVar14 = *(int *)unaff_r8;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)unaff_r8;
      }
      unaff_r5 = (LocalPlayer *)&pGVar30[-1].pvpKillCash;
      if ((int)unaff_r5 < *(int *)(*(int *)(iVar14 + 0x50) + 0x70)) {
        pvVar27 = __this->coopBossKilledTime;
        bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGStack_28,(void *)0x0);
        data = (void *)(uint)bVar9;
        pGVar13 = (GetSceneStateResponse *)0x0;
        unaff_r11 = __this;
        if (pvVar27 != (void *)0x0) goto code_r0x001b8302;
      }
      else {
        pGVar30 = (GetSceneStateResponse *)0x10;
        while( true ) {
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)unaff_r8;
          }
          pGVar13 = pGStack_28;
          unaff_r5 = (LocalPlayer *)&pGVar30[-1].pvpKillCash;
          if (*(int *)(*(int *)(iVar14 + 0x50) + 0x70) <= (int)unaff_r5) {
            sVar11 = BytesBuffer::ReadShort((BytesBuffer *)pGStack_28,(void *)0x0);
            __this->pvpKillCash = sVar11;
            sVar11 = BytesBuffer::ReadShort((BytesBuffer *)pGVar13,(void *)0x0);
            __this->pvpAssistCash = sVar11;
            return;
          }
          pvVar27 = __this->coopBossDropMithrilTime;
          bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGStack_28,(void *)0x0);
          data = (void *)(uint)bVar9;
          pGVar13 = (GetSceneStateResponse *)0x0;
          unaff_r11 = __this;
          if (pvVar27 == (void *)0x0) break;
          if (*(undefined1 **)((int)pvVar27 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)((int)pvVar27 + (int)pGVar30) = bVar9;
          pGVar30 = (GetSceneStateResponse *)((int)&pGVar30->klass + 1);
          iVar14 = *(int *)unaff_r8;
        }
      }
      goto LAB_001b8388;
    }
    puStack_2c = (undefined4 *)PTR_DAT_0127eba0;
    piStack_24 = (int *)PTR_DAT_0127cb44;
    while( true ) {
      uVar31 = func_0x00e919f4(*puStack_2c);
      data = (void *)uVar31;
      PlayerInfo::_ctor(data,(void *)((ulonglong)uVar31 >> 0x20));
      __this_01 = pGStack_28;
      pGVar30 = __this;
      if (unaff_r5 == (LocalPlayer *)0x0) break;
      if (unaff_r5->playerTransform <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = __this_01;
      if ((data != (System_Collections_Hashtable *)0x0) &&
         (iVar14 = func_0x00e87760(*(undefined4 *)((int)unaff_r5->klass + 0x18),
                                   ((System_Collections_Hashtable *)data)->klass), iVar14 == 0))
      goto LAB_001b838c;
      (&unaff_r5->cc)[(int)unaff_r8] = data;
      pGVar13 = __this->playerInfos;
      if (pGVar13 == (GetSceneStateResponse *)0x0) break;
      if (pGVar13->playerInfos <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = BytesBuffer::ReadInt((BytesBuffer *)__this_01,(void *)0x0);
      iVar26 = *(int *)(&pGVar13->mithrilDropRate + (int)unaff_r8 * 4);
      if (iVar26 != 0) {
        *(int *)(iVar26 + 8) = iVar14;
        pGVar13 = __this->playerInfos;
      }
      if (iVar26 == 0 || pGVar13 == (GetSceneStateResponse *)0x0) break;
      if (pGVar13->playerInfos <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar9 = BytesBuffer::ReadByte((BytesBuffer *)__this_01,(void *)0x0);
      iVar14 = *(int *)(&pGVar13->mithrilDropRate + (int)unaff_r8 * 4);
      if (iVar14 != 0) {
        *(byte *)(iVar14 + 0xc) = bVar9;
        pGVar13 = __this->playerInfos;
      }
      if (iVar14 == 0 || pGVar13 == (GetSceneStateResponse *)0x0) break;
      if (pGVar13->playerInfos <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGStack_28,(void *)0x0);
      unaff_r11 = __this;
      if (*(int *)(&pGVar13->mithrilDropRate + (int)unaff_r8 * 4) == 0) break;
      *(byte *)(*(int *)(&pGVar13->mithrilDropRate + (int)unaff_r8 * 4) + 0xd) = bVar9;
      pGVar30 = (GetSceneStateResponse *)0x10;
      while( true ) {
        iVar14 = *piStack_24;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *piStack_24;
        }
        pGVar13 = (GetSceneStateResponse *)&pGVar30[-1].pvpKillCash;
        if (*(int *)(*(int *)(iVar14 + 0x50) + 4) <= (int)pGVar13) break;
        unaff_r5 = __this->playerInfos;
        if (unaff_r5 == (LocalPlayer *)0x0) goto LAB_001b8388;
        if (unaff_r5->playerTransform <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((System_Collections_Hashtable *)(&unaff_r5->cc)[(int)unaff_r8] ==
            (System_Collections_Hashtable *)0x0) goto LAB_001b8388;
        fVar29 = ((System_Collections_Hashtable *)(&unaff_r5->cc)[(int)unaff_r8])->loadFactor;
        bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGStack_28,(void *)0x0);
        data = (void *)(uint)bVar9;
        unaff_r5 = (LocalPlayer *)0x0;
        if (fVar29 == 0.0) goto LAB_001b8388;
        if (*(undefined1 **)((int)fVar29 + 0xc) <= pGVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)((int)&pGVar30->klass + (int)fVar29) = bVar9;
        pGVar30 = (GetSceneStateResponse *)((int)&pGVar30->klass + 1);
      }
      unaff_r5 = (LocalPlayer *)0x10;
      while( true ) {
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *piStack_24;
        }
        pGVar30 = (GetSceneStateResponse *)&unaff_r5[-1].uploadScoreTimer;
        if (*(int *)(*(int *)(iVar14 + 0x50) + 8) <= (int)pGVar30) break;
        pGVar13 = __this->playerInfos;
        if (pGVar13 == (GetSceneStateResponse *)0x0) goto LAB_001b8388;
        if (pGVar13->playerInfos <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(&pGVar13->mithrilDropRate + (int)unaff_r8 * 4) == 0) goto LAB_001b8388;
        pGVar13 = *(GetSceneStateResponse **)
                   (*(int *)(&pGVar13->mithrilDropRate + (int)unaff_r8 * 4) + 0x14);
        bVar9 = BytesBuffer::ReadByte((BytesBuffer *)pGStack_28,(void *)0x0);
        data = (void *)(uint)bVar9;
        if (pGVar13 == (GetSceneStateResponse *)0x0) goto LAB_001b8388;
        if (pGVar13->playerInfos <= pGVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)((int)&unaff_r5->klass + (int)&pGVar13->klass) = bVar9;
        unaff_r5 = (LocalPlayer *)((int)&unaff_r5->klass + 1);
        iVar14 = *piStack_24;
      }
      unaff_r8 = (UnityEngine_Transform *)((int)&unaff_r8->klass + 1);
      if ((int)(uint)__this->playerLength <= (int)unaff_r8) goto LAB_001b8246;
      unaff_r5 = __this->playerInfos;
    }
LAB_001b8388:
    func_0x00e899f0();
LAB_001b838c:
    func_0x00e89c8c();
    func_0x001b2208();
  }
  pLVar15 = (LocalPlayer *)func_0x00e899f0();
  uStack_30 = 0x1b8399;
  __this_06 = (LocalPlayer *)0x141e0dc;
  pUStack_4c = unaff_r8;
  pGStack_48 = pGVar30;
  pGStack_44 = unaff_r11;
  pGStack_40 = pGVar13;
  pLStack_3c = unaff_r5;
  pSStack_38 = data;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e0dc == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar12;
    uVar12 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd);
    unaff_r5 = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(799);
    *(undefined4 *)PTR_DAT_0127eb74 = uVar12;
    uVar12 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar12;
    uVar12 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar12;
    uVar12 = func_0x00e8f1d0(0x45a);
    *(undefined4 *)PTR_DAT_0127ec6c = uVar12;
    uVar12 = func_0x00e8f1d0(0x45b);
    *(undefined4 *)PTR_DAT_0127ec70 = uVar12;
    uVar12 = func_0x00e8f1d0(0x45c);
    *(undefined4 *)PTR_DAT_0127ec74 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar12;
    uVar12 = func_0x00e8f1d0(0x45d);
    *(undefined4 *)PTR_DAT_0127ec78 = uVar12;
    uVar12 = func_0x00e8f1d0(0x45e);
    *(undefined4 *)PTR_DAT_0127ec7c = uVar12;
    uVar12 = func_0x00e8f1d0(0xf);
    cRam0141e0dc = '\x01';
    *(undefined4 *)PTR_DAT_0127c440 = uVar12;
  }
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 == (GameApp *)0x0) {
LAB_001b8e10:
    func_0x00e899f0();
  }
  else {
    __this_02 = (LocalPlayer *)GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar17 == (Lobby *)0x0) goto LAB_001b8e10;
    pLVar18 = (LocalPlayer *)Lobby::GetChannelID(pLVar17,(void *)0x0);
    pLVar17 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar17 == (Lobby *)0x0) goto LAB_001b8e10;
    Lobby::GetCurrentRoom(pLVar17,(void *)0x0);
    puVar8 = PTR_DAT_0127ec6c;
    puVar7 = PTR_DAT_0127ec68;
    puVar6 = PTR_DAT_0127cc78;
    puVar4 = PTR_DAT_0127c380;
    puVar3 = PTR_DAT_0127c370;
    puVar2 = PTR_DAT_0127c318;
    if (*(char *)((int)&pLVar15->playerObj + 1) != '\0') {
      iVar14 = 4;
      do {
        pUVar28 = pLVar15->playerTransform;
        __this_06 = (LocalPlayer *)0x0;
        if (pUVar28 == (UnityEngine_Transform *)0x0) goto LAB_001b8e10;
        if ((pUVar28->m_UnityRuntimeReferenceData).cachedPtr <= (void *)(iVar14 + -4)) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = (&pUVar28->klass)[iVar14];
        if (__this_06 == (LocalPlayer *)0x0) goto LAB_001b8e10;
        if (pLVar18 == (LocalPlayer *)__this_06->playerObj) {
          if (__this_02 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          GameWorld::Init((GameWorld *)__this_02,(void *)0x0);
          __this_06 = GameWorld::GetPlayer((GameWorld *)__this_02,(void *)0x0);
          pUVar28 = pLVar15->playerTransform;
          unaff_r5 = pLVar15;
          if (pUVar28 == (UnityEngine_Transform *)0x0) goto LAB_001b8e10;
          if ((pUVar28->m_UnityRuntimeReferenceData).cachedPtr <= (void *)(iVar14 + -4)) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (((&pUVar28->klass)[iVar14] == (void *)0x0) || (__this_06 == (LocalPlayer *)0x0))
          goto LAB_001b8e10;
          Player::SetSeatID((Player *)__this_06,*(byte *)((int)(&pUVar28->klass)[iVar14] + 0xc),
                            (void *)0x0);
          __this_06 = GameWorld::GetPlayer((GameWorld *)__this_02,(void *)0x0);
          pLVar19 = GameWorld::GetPlayer((GameWorld *)__this_02,(void *)0x0);
          if ((pLVar19 == (LocalPlayer *)0x0) ||
             (bVar9 = Player::GetSeatID((Player *)pLVar19,(void *)0x0),
             __this_06 == (LocalPlayer *)0x0)) goto LAB_001b8e10;
          Player::set_Team((Player *)__this_06,(uint)(bVar9 >> 2),(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 == (GameApp *)0x0) ||
             (pGVar20 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar20 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar20,(void *)0x0);
          __this_06 = (LocalPlayer *)(uint)bVar10;
          pLVar19 = GameWorld::GetPlayer((GameWorld *)__this_02,(void *)0x0);
          if (pLVar19 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          if (__this_06 == (LocalPlayer *)0x1) {
            Player::DropAtSpawnPositionVS((Player *)pLVar19,(void *)0x0);
          }
          else {
            Player::DropAtSpawnPosition((Player *)pLVar19,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 == (GameApp *)0x0) ||
             (pGVar20 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar20 == (GameMode *)0x0))
          goto LAB_001b8e10;
          GameMode::IsVSMode(pGVar20,(void *)0x0);
        }
        else {
          __this_03 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)puVar6);
          RemotePlayer::_ctor(__this_03,(void *)0x0);
          unaff_r5 = pLVar15;
          if (__this_03 == (RemotePlayer *)0x0) goto LAB_001b8e10;
          Player::SetUserID((Player *)__this_03,(int)__this_06->playerObj,(void *)0x0);
          Player::SetSeatID((Player *)__this_03,*(byte *)&__this_06->playerTransform,(void *)0x0);
          bVar9 = Player::GetSeatID((Player *)__this_03,(void *)0x0);
          Player::set_Team((Player *)__this_03,(uint)(bVar9 >> 2),(void *)0x0);
          RemotePlayer::CreateUserState
                    (__this_03,(System_Collections_Hashtable *)__this_06->cc,
                     (void *)__this_06->userID,(void *)0x0);
          func_0x00e97d5c(&uStack_54,6,__this_03);
          (*(code *)*puStack_50)(uStack_54);
          uVar1 = *(undefined1 *)((int)&__this_06->playerTransform + 1);
          func_0x00e97d5c(&uStack_54,0xf,__this_03);
          (*(code *)*puStack_50)(uStack_54,uVar1);
          __this_06 = *(LocalPlayer **)puVar3;
          func_0x00e87108(__this_06);
          piVar23 = (int *)func_0x00e860a0(__this_06,4);
          if (piVar23 == (int *)0x0) goto LAB_001b8e10;
          if (piVar23[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar21 = *(undefined4 **)puVar7;
          if (puVar21 == (undefined4 *)0x0) {
            iVar26 = 0;
          }
          else {
            iVar26 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*puVar21);
            if (iVar26 != 1) goto LAB_001b8e14;
            iVar26 = *(int *)puVar7;
          }
          piVar23[4] = iVar26;
          iStack_58 = Player::get_Hp((Player *)__this_03,(void *)0x0);
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_58);
          if ((uint)piVar23[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar26 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass),
             iVar26 == 0)) goto LAB_001b8e14;
          piVar23[5] = (int)__this_06;
          if ((uint)piVar23[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar21 = *(undefined4 **)puVar8;
          if (puVar21 == (undefined4 *)0x0) {
            iVar26 = 0;
          }
          else {
            iVar26 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),*puVar21);
            if (iVar26 != 1) goto LAB_001b8e14;
            iVar26 = *(int *)puVar8;
          }
          piVar23[6] = iVar26;
          iStack_5c = Player::get_MaxHp((Player *)__this_03,(void *)0x0);
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_5c);
          if ((uint)piVar23[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar26 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass),
             iVar26 == 0)) goto LAB_001b8e14;
          piVar23[7] = (int)__this_06;
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar24 = System.String::Concat((void *)0x0,piVar23,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 == (GameApp *)0x0) ||
             (pGVar20 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar20 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar20,(void *)0x0);
          if (bVar10) {
            Player::DropAtSpawnPositionVS((Player *)__this_03,(void *)0x0);
          }
          else {
            Player::DropAtSpawnPosition((Player *)__this_03,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 == (GameApp *)0x0) ||
             (pGVar20 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar20 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar20,(void *)0x0);
          if (bVar10) {
            Player::CreatePlayerSign((Player *)__this_03,(void *)0x0);
          }
          if (__this_02 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          GameWorld::AddRemotePlayer((GameWorld *)__this_02,__this_03,(void *)0x0);
        }
        iVar26 = iVar14 + -3;
        iVar14 = iVar14 + 1;
        unaff_r5 = pLVar15;
      } while (iVar26 < (int)(uint)*(byte *)((int)&pLVar15->playerObj + 1));
    }
    if (__this_02 == (LocalPlayer *)0x0) goto LAB_001b8e10;
    GameWorld::CreateTeamSkills((GameWorld *)__this_02,(void *)0x0);
    pMVar22 = (MithrilDropInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb74);
    MithrilDropInfo::_ctor(pMVar22,(void *)0x0);
    __this_06 = (LocalPlayer *)0x0;
    if (pMVar22 == (MithrilDropInfo *)0x0) goto LAB_001b8e10;
    uVar31 = FixedToFP((ulonglong)CONCAT14(*(byte *)&pLVar15->cc,(uint)*(byte *)&pLVar15->cc),0,1,0,
                       0x20);
    pMVar22->dropRate = (float)uVar31 / 100.0;
    pMVar22->minDrop = (uint)pLVar15->seatID;
    pMVar22->maxDrop = (uint)(byte)pLVar15->field_0x19;
    pMVar22->dropRateAttenuation = (float)pLVar15->userID;
    GameWorld::set_MithrilDrops((GameWorld *)__this_02,pMVar22,(void *)0x0);
    puVar2 = PTR_DAT_0127c370;
    __this_06 = *(LocalPlayer **)PTR_DAT_0127c370;
    func_0x00e87108(__this_06);
    piVar23 = (int *)func_0x00e860a0(__this_06,8);
    if (piVar23 == (int *)0x0) goto LAB_001b8e10;
    if (piVar23[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (LocalPlayer *)PTR_DAT_0127ec70;
    if (*(undefined4 **)PTR_DAT_0127ec70 == (undefined4 *)0x0) {
      iVar14 = 0;
LAB_001b8a50:
      piVar23[4] = iVar14;
      pMVar22 = GameWorld::get_MithrilDrops((GameWorld *)__this_02,(void *)0x0);
      puVar3 = PTR_DAT_0127c378;
      unaff_r5 = __this_02;
      if (pMVar22 != (MithrilDropInfo *)0x0) {
        fStack_60 = pMVar22->dropRate;
        __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_60);
        if ((uint)piVar23[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_06 != (LocalPlayer *)0x0) &&
           (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass), iVar14 == 0
           )) goto LAB_001b8e14;
        piVar23[5] = (int)__this_06;
        if ((uint)piVar23[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = (LocalPlayer *)PTR_DAT_0127ec74;
        if (*(undefined4 **)PTR_DAT_0127ec74 == (undefined4 *)0x0) {
          iVar14 = 0;
        }
        else {
          iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                   **(undefined4 **)PTR_DAT_0127ec74);
          if (iVar14 != 1) goto LAB_001b8e14;
          iVar14 = *(int *)__this_06;
        }
        piVar23[6] = iVar14;
        pMVar22 = GameWorld::get_MithrilDrops((GameWorld *)__this_02,(void *)0x0);
        if (pMVar22 != (MithrilDropInfo *)0x0) {
          fStack_64 = pMVar22->dropRateAttenuation;
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_64);
          if ((uint)piVar23[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass),
             iVar14 == 0)) goto LAB_001b8e14;
          piVar23[7] = (int)__this_06;
          if ((uint)piVar23[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_06 = (LocalPlayer *)PTR_DAT_0127e73c;
          if (*(undefined4 **)PTR_DAT_0127e73c == (undefined4 *)0x0) {
            iVar14 = 0;
          }
          else {
            iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e73c);
            if (iVar14 != 1) goto LAB_001b8e14;
            iVar14 = *(int *)__this_06;
          }
          piVar23[8] = iVar14;
          pMVar22 = GameWorld::get_MithrilDrops((GameWorld *)__this_02,(void *)0x0);
          puVar3 = PTR_DAT_0127c318;
          if (pMVar22 != (MithrilDropInfo *)0x0) {
            iStack_68 = pMVar22->minDrop;
            __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_68);
            if ((uint)piVar23[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_06 != (LocalPlayer *)0x0) &&
               (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass),
               iVar14 == 0)) goto LAB_001b8e14;
            piVar23[9] = (int)__this_06;
            if ((uint)piVar23[3] < 7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_06 = (LocalPlayer *)PTR_DAT_0127ec78;
            if (*(undefined4 **)PTR_DAT_0127ec78 == (undefined4 *)0x0) {
              iVar14 = 0;
            }
            else {
              iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127ec78);
              if (iVar14 != 1) goto LAB_001b8e14;
              iVar14 = *(int *)__this_06;
            }
            piVar23[10] = iVar14;
            pMVar22 = GameWorld::get_MithrilDrops((GameWorld *)__this_02,(void *)0x0);
            if (pMVar22 != (MithrilDropInfo *)0x0) {
              iStack_6c = pMVar22->maxDrop;
              __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_6c);
              if ((uint)piVar23[3] < 8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((__this_06 != (LocalPlayer *)0x0) &&
                 (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass),
                 iVar14 == 0)) goto LAB_001b8e14;
              piVar23[0xb] = (int)__this_06;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar24 = System.String::Concat((void *)0x0,piVar23,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
              pPVar25 = GameWorld::get_PVPReward((GameWorld *)__this_02,(void *)0x0);
              __this_06 = __this_02;
              if (pPVar25 != (PVPRewardInfo *)0x0) {
                pPVar25->cashPerKill = (int)*(short *)&pLVar15->userState;
                pPVar25 = GameWorld::get_PVPReward((GameWorld *)__this_02,(void *)0x0);
                unaff_r5 = pLVar15;
                if (pPVar25 != (PVPRewardInfo *)0x0) {
                  pPVar25->cashPerAssist = (int)*(short *)((int)&pLVar15->userState + 2);
                  __this_06 = *(LocalPlayer **)puVar2;
                  func_0x00e87108(__this_06);
                  piVar23 = (int *)func_0x00e860a0(__this_06,4);
                  if (piVar23 != (int *)0x0) {
                    if (piVar23[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_06 = (LocalPlayer *)PTR_DAT_0127ec7c;
                    if (*(undefined4 **)PTR_DAT_0127ec7c == (undefined4 *)0x0) {
                      iVar14 = 0;
                    }
                    else {
                      iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                               **(undefined4 **)PTR_DAT_0127ec7c);
                      if (iVar14 != 1) goto LAB_001b8e14;
                      iVar14 = *(int *)__this_06;
                    }
                    piVar23[4] = iVar14;
                    pPVar25 = GameWorld::get_PVPReward((GameWorld *)__this_02,(void *)0x0);
                    if (pPVar25 != (PVPRewardInfo *)0x0) {
                      iStack_70 = pPVar25->cashPerKill;
                      __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_70);
                      if ((uint)piVar23[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((__this_06 == (LocalPlayer *)0x0) ||
                         (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_06->klass
                                                  ), iVar14 != 0)) {
                        piVar23[5] = (int)__this_06;
                        if ((uint)piVar23[3] < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_06 = (LocalPlayer *)PTR_DAT_0127c440;
                        if (*(undefined4 **)PTR_DAT_0127c440 == (undefined4 *)0x0) {
                          iVar14 = 0;
                        }
                        else {
                          iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                                   **(undefined4 **)PTR_DAT_0127c440);
                          if (iVar14 != 1) goto LAB_001b8e14;
                          iVar14 = *(int *)__this_06;
                        }
                        piVar23[6] = iVar14;
                        pPVar25 = GameWorld::get_PVPReward((GameWorld *)__this_02,(void *)0x0);
                        if (pPVar25 == (PVPRewardInfo *)0x0) goto LAB_001b8e10;
                        iStack_74 = pPVar25->cashPerAssist;
                        __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_74)
                        ;
                        if ((uint)piVar23[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((__this_06 == (LocalPlayer *)0x0) ||
                           (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),
                                                     __this_06->klass), iVar14 != 0)) {
                          piVar23[7] = (int)__this_06;
                          pSVar24 = System.String::Concat((void *)0x0,piVar23,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar16 != (GameApp *)0x0) &&
                             (__this_04 = GameApp::GetUserState(pGVar16,(void *)0x0),
                             __this_04 != (UserState *)0x0)) {
                            UserState::SetBossDate
                                      (__this_04,ZEXT48(pLVar15->weaponList),in_stack_ffffff64);
                            UserState::SetSuccBossStage
                                      (__this_04,*(short *)&pLVar15->lastUpdateNearestPointTimer,
                                       (void *)0x0);
                            UserState::SetSuccBossStageGetMithril
                                      (__this_04,
                                       *(short *)((int)&pLVar15->lastUpdateNearestPointTimer + 2),
                                       (void *)0x0);
                            UserState::SetSuccCoopBoss(__this_04,(void *)pLVar15->speed,(void *)0x0)
                            ;
                            UserState::SetSuccCoopBossGetMithril
                                      (__this_04,
                                       *(ThirdPersonStandardCameraScript **)&pLVar15->bagNum,
                                       (void *)0x0);
                            GameWorld::VSTimeStopResume((GameWorld *)__this_02,(void *)0x0);
                            return;
                          }
                          goto LAB_001b8e1c;
                        }
                      }
                      goto LAB_001b8e14;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_001b8e10;
    }
    iVar14 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),**(undefined4 **)PTR_DAT_0127ec70);
    if (iVar14 == 1) {
      iVar14 = *(int *)__this_06;
      goto LAB_001b8a50;
    }
  }
LAB_001b8e14:
  func_0x00e89c8c();
  func_0x001b2208();
LAB_001b8e1c:
  uVar31 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar31 >> 0x20);
  __this_05 = (UnityEngine_GameObject *)uVar31;
  uStackY_a0 = 0x1b8e21;
  if (iVar14 != 0) {
    __this_05 = *(UnityEngine_GameObject **)(iVar14 + 0x24);
  }
  pLStackY_ac = __this_06;
  pLStackY_a8 = unaff_r5;
  ppiStackY_a4 = &piStack_34;
  if (iVar14 != 0 && __this_05 != (UnityEngine_GameObject *)0x0) {
    pUVar28 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
    uStackY_b4 = 0;
    pvStackY_b8 = (void *)0x0;
    uStackY_b0 = 0;
    __this_00.y = (float)extraout_s1;
    __this_00.x = (float)extraout_s0;
    __this_00.z = extraout_s2;
    UnityEngine.Vector3::_ctor(__this_00,x,y,z,&pvStackY_b8);
    if (pUVar28 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_00;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_position(pUVar28,value,pvStackY_b8);
      return;
    }
  }
  func_0x00e899f0();
  return;
code_r0x001b8302:
  if (*(undefined1 **)((int)pvVar27 + 0xc) <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(byte *)((int)pvVar27 + (int)pGVar30) = bVar9;
  pGVar30 = (GetSceneStateResponse *)((int)&pGVar30->klass + 1);
  goto LAB_001b82ca;
}



// void GetSceneStateResponse__ProcessLogic (GetSceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ProcessLogic(GetSceneStateResponse *__this,void *method)

{
  undefined1 uVar1;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte bVar9;
  bool bVar10;
  undefined4 uVar11;
  GameApp *pGVar12;
  LocalPlayer *__this_01;
  Lobby *pLVar13;
  LocalPlayer *pLVar14;
  int iVar15;
  LocalPlayer *pLVar16;
  GameMode *pGVar17;
  RemotePlayer *__this_02;
  undefined4 *puVar18;
  MithrilDropInfo *pMVar19;
  int *piVar20;
  int iVar21;
  System_String *pSVar22;
  PVPRewardInfo *pPVar23;
  UserState *__this_03;
  UnityEngine_GameObject *__this_04;
  UnityEngine_Transform *__this_05;
  LocalPlayer *__this_06;
  void *pvVar24;
  LocalPlayer *unaff_r5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float x;
  float y;
  float z;
  undefined8 uVar25;
  void *pvStackY_8c;
  undefined4 uStackY_88;
  undefined4 uStackY_84;
  LocalPlayer *pLStackY_80;
  LocalPlayer *pLStackY_7c;
  int iStackY_78;
  undefined4 uStackY_74;
  void *in_stack_ffffff90;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this_06 = (LocalPlayer *)0x141e0dc;
  if (cRam0141e0dc == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar11;
    uVar11 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd);
    unaff_r5 = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(799);
    *(undefined4 *)PTR_DAT_0127eb74 = uVar11;
    uVar11 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar11;
    uVar11 = func_0x00e8f1d0(0x459);
    *(undefined4 *)PTR_DAT_0127ec68 = uVar11;
    uVar11 = func_0x00e8f1d0(0x45a);
    *(undefined4 *)PTR_DAT_0127ec6c = uVar11;
    uVar11 = func_0x00e8f1d0(0x45b);
    *(undefined4 *)PTR_DAT_0127ec70 = uVar11;
    uVar11 = func_0x00e8f1d0(0x45c);
    *(undefined4 *)PTR_DAT_0127ec74 = uVar11;
    uVar11 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar11;
    uVar11 = func_0x00e8f1d0(0x45d);
    *(undefined4 *)PTR_DAT_0127ec78 = uVar11;
    uVar11 = func_0x00e8f1d0(0x45e);
    *(undefined4 *)PTR_DAT_0127ec7c = uVar11;
    uVar11 = func_0x00e8f1d0(0xf);
    cRam0141e0dc = '\x01';
    *(undefined4 *)PTR_DAT_0127c440 = uVar11;
  }
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
LAB_001b8e10:
    func_0x00e899f0();
  }
  else {
    __this_01 = (LocalPlayer *)GameApp::GetGameWorld(pGVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar13 == (Lobby *)0x0) goto LAB_001b8e10;
    pLVar14 = (LocalPlayer *)Lobby::GetChannelID(pLVar13,(void *)0x0);
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar13 == (Lobby *)0x0) goto LAB_001b8e10;
    Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
    puVar8 = PTR_DAT_0127ec6c;
    puVar7 = PTR_DAT_0127ec68;
    puVar6 = PTR_DAT_0127cc78;
    puVar4 = PTR_DAT_0127c380;
    puVar3 = PTR_DAT_0127c370;
    puVar2 = PTR_DAT_0127c318;
    if (__this->playerLength != 0) {
      iVar21 = 4;
      do {
        pvVar24 = __this->playerInfos;
        __this_06 = (LocalPlayer *)0x0;
        if (pvVar24 == (void *)0x0) goto LAB_001b8e10;
        if (*(uint *)((int)pvVar24 + 0xc) <= iVar21 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = *(LocalPlayer **)((int)pvVar24 + iVar21 * 4);
        if (__this_06 == (LocalPlayer *)0x0) goto LAB_001b8e10;
        if (pLVar14 == (LocalPlayer *)__this_06->playerObj) {
          if (__this_01 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          GameWorld::Init((GameWorld *)__this_01,(void *)0x0);
          __this_06 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          pvVar24 = __this->playerInfos;
          unaff_r5 = (LocalPlayer *)__this;
          if (pvVar24 == (void *)0x0) goto LAB_001b8e10;
          if (*(uint *)((int)pvVar24 + 0xc) <= iVar21 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)((int)pvVar24 + iVar21 * 4);
          if ((iVar15 == 0) || (__this_06 == (LocalPlayer *)0x0)) goto LAB_001b8e10;
          Player::SetSeatID((Player *)__this_06,*(byte *)(iVar15 + 0xc),(void *)0x0);
          __this_06 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          pLVar16 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          if ((pLVar16 == (LocalPlayer *)0x0) ||
             (bVar9 = Player::GetSeatID((Player *)pLVar16,(void *)0x0),
             __this_06 == (LocalPlayer *)0x0)) goto LAB_001b8e10;
          Player::set_Team((Player *)__this_06,(uint)(bVar9 >> 2),(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          __this_06 = (LocalPlayer *)(uint)bVar10;
          pLVar16 = GameWorld::GetPlayer((GameWorld *)__this_01,(void *)0x0);
          if (pLVar16 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          if (__this_06 == (LocalPlayer *)0x1) {
            Player::DropAtSpawnPositionVS((Player *)pLVar16,(void *)0x0);
          }
          else {
            Player::DropAtSpawnPosition((Player *)pLVar16,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          GameMode::IsVSMode(pGVar17,(void *)0x0);
        }
        else {
          __this_02 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)puVar6);
          RemotePlayer::_ctor(__this_02,(void *)0x0);
          unaff_r5 = (LocalPlayer *)__this;
          if (__this_02 == (RemotePlayer *)0x0) goto LAB_001b8e10;
          Player::SetUserID((Player *)__this_02,(int)__this_06->playerObj,(void *)0x0);
          Player::SetSeatID((Player *)__this_02,*(byte *)&__this_06->playerTransform,(void *)0x0);
          bVar9 = Player::GetSeatID((Player *)__this_02,(void *)0x0);
          Player::set_Team((Player *)__this_02,(uint)(bVar9 >> 2),(void *)0x0);
          RemotePlayer::CreateUserState
                    (__this_02,(System_Collections_Hashtable *)__this_06->cc,
                     (void *)__this_06->userID,(void *)0x0);
          func_0x00e97d5c(&uStack_28,6,__this_02);
          (*(code *)*uStack_24)(uStack_28);
          uVar1 = *(undefined1 *)((int)&__this_06->playerTransform + 1);
          func_0x00e97d5c(&uStack_28,0xf,__this_02);
          (*(code *)*uStack_24)(uStack_28,uVar1);
          __this_06 = *(LocalPlayer **)puVar3;
          func_0x00e87108(__this_06);
          piVar20 = (int *)func_0x00e860a0(__this_06,4);
          if (piVar20 == (int *)0x0) goto LAB_001b8e10;
          if (piVar20[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar18 = *(undefined4 **)puVar7;
          if (puVar18 == (undefined4 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
            if (iVar15 != 1) goto LAB_001b8e14;
            iVar15 = *(int *)puVar7;
          }
          piVar20[4] = iVar15;
          iStack_2c = Player::get_Hp((Player *)__this_02,(void *)0x0);
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_2c);
          if ((uint)piVar20[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
             iVar15 == 0)) goto LAB_001b8e14;
          piVar20[5] = (int)__this_06;
          if ((uint)piVar20[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar18 = *(undefined4 **)puVar8;
          if (puVar18 == (undefined4 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
            if (iVar15 != 1) goto LAB_001b8e14;
            iVar15 = *(int *)puVar8;
          }
          piVar20[6] = iVar15;
          iStack_30 = Player::get_MaxHp((Player *)__this_02,(void *)0x0);
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_30);
          if ((uint)piVar20[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar15 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
             iVar15 == 0)) goto LAB_001b8e14;
          piVar20[7] = (int)__this_06;
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar22 = System.String::Concat((void *)0x0,piVar20,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if (bVar10) {
            Player::DropAtSpawnPositionVS((Player *)__this_02,(void *)0x0);
          }
          else {
            Player::DropAtSpawnPosition((Player *)__this_02,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_001b8e10;
          bVar10 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if (bVar10) {
            Player::CreatePlayerSign((Player *)__this_02,(void *)0x0);
          }
          if (__this_01 == (LocalPlayer *)0x0) goto LAB_001b8e10;
          GameWorld::AddRemotePlayer((GameWorld *)__this_01,__this_02,(void *)0x0);
        }
        iVar15 = iVar21 + -3;
        iVar21 = iVar21 + 1;
        unaff_r5 = (LocalPlayer *)__this;
      } while (iVar15 < (int)(uint)__this->playerLength);
    }
    if (__this_01 == (LocalPlayer *)0x0) goto LAB_001b8e10;
    GameWorld::CreateTeamSkills((GameWorld *)__this_01,(void *)0x0);
    pMVar19 = (MithrilDropInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eb74);
    MithrilDropInfo::_ctor(pMVar19,(void *)0x0);
    __this_06 = (LocalPlayer *)0x0;
    if (pMVar19 == (MithrilDropInfo *)0x0) goto LAB_001b8e10;
    uVar25 = FixedToFP((ulonglong)CONCAT14(__this->mithrilDropRate,(uint)__this->mithrilDropRate),0,
                       1,0,0x20);
    pMVar19->dropRate = (float)uVar25 / 100.0;
    pMVar19->minDrop = (uint)__this->minDrop;
    pMVar19->maxDrop = (uint)__this->maxDrop;
    pMVar19->dropRateAttenuation = __this->mithrilDropRateAttenuation;
    GameWorld::set_MithrilDrops((GameWorld *)__this_01,pMVar19,(void *)0x0);
    puVar2 = PTR_DAT_0127c370;
    __this_06 = *(LocalPlayer **)PTR_DAT_0127c370;
    func_0x00e87108(__this_06);
    piVar20 = (int *)func_0x00e860a0(__this_06,8);
    if (piVar20 == (int *)0x0) goto LAB_001b8e10;
    if (piVar20[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (LocalPlayer *)PTR_DAT_0127ec70;
    if (*(undefined4 **)PTR_DAT_0127ec70 == (undefined4 *)0x0) {
      iVar21 = 0;
LAB_001b8a50:
      piVar20[4] = iVar21;
      pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
      puVar3 = PTR_DAT_0127c378;
      unaff_r5 = __this_01;
      if (pMVar19 != (MithrilDropInfo *)0x0) {
        fStack_34 = pMVar19->dropRate;
        __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_34);
        if ((uint)piVar20[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((__this_06 != (LocalPlayer *)0x0) &&
           (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass), iVar21 == 0
           )) goto LAB_001b8e14;
        piVar20[5] = (int)__this_06;
        if ((uint)piVar20[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = (LocalPlayer *)PTR_DAT_0127ec74;
        if (*(undefined4 **)PTR_DAT_0127ec74 == (undefined4 *)0x0) {
          iVar21 = 0;
        }
        else {
          iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                   **(undefined4 **)PTR_DAT_0127ec74);
          if (iVar21 != 1) goto LAB_001b8e14;
          iVar21 = *(int *)__this_06;
        }
        piVar20[6] = iVar21;
        pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
        if (pMVar19 != (MithrilDropInfo *)0x0) {
          fStack_38 = pMVar19->dropRateAttenuation;
          __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_38);
          if ((uint)piVar20[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((__this_06 != (LocalPlayer *)0x0) &&
             (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
             iVar21 == 0)) goto LAB_001b8e14;
          piVar20[7] = (int)__this_06;
          if ((uint)piVar20[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_06 = (LocalPlayer *)PTR_DAT_0127e73c;
          if (*(undefined4 **)PTR_DAT_0127e73c == (undefined4 *)0x0) {
            iVar21 = 0;
          }
          else {
            iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e73c);
            if (iVar21 != 1) goto LAB_001b8e14;
            iVar21 = *(int *)__this_06;
          }
          piVar20[8] = iVar21;
          pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
          puVar3 = PTR_DAT_0127c318;
          if (pMVar19 != (MithrilDropInfo *)0x0) {
            iStack_3c = pMVar19->minDrop;
            __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
            if ((uint)piVar20[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_06 != (LocalPlayer *)0x0) &&
               (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
               iVar21 == 0)) goto LAB_001b8e14;
            piVar20[9] = (int)__this_06;
            if ((uint)piVar20[3] < 7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_06 = (LocalPlayer *)PTR_DAT_0127ec78;
            if (*(undefined4 **)PTR_DAT_0127ec78 == (undefined4 *)0x0) {
              iVar21 = 0;
            }
            else {
              iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127ec78);
              if (iVar21 != 1) goto LAB_001b8e14;
              iVar21 = *(int *)__this_06;
            }
            piVar20[10] = iVar21;
            pMVar19 = GameWorld::get_MithrilDrops((GameWorld *)__this_01,(void *)0x0);
            if (pMVar19 != (MithrilDropInfo *)0x0) {
              iStack_40 = pMVar19->maxDrop;
              __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_40);
              if ((uint)piVar20[3] < 8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((__this_06 != (LocalPlayer *)0x0) &&
                 (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass),
                 iVar21 == 0)) goto LAB_001b8e14;
              piVar20[0xb] = (int)__this_06;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar22 = System.String::Concat((void *)0x0,piVar20,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
              pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
              __this_06 = __this_01;
              if (pPVar23 != (PVPRewardInfo *)0x0) {
                pPVar23->cashPerKill = (int)__this->pvpKillCash;
                pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
                unaff_r5 = (LocalPlayer *)__this;
                if (pPVar23 != (PVPRewardInfo *)0x0) {
                  pPVar23->cashPerAssist = (int)__this->pvpAssistCash;
                  __this_06 = *(LocalPlayer **)puVar2;
                  func_0x00e87108(__this_06);
                  piVar20 = (int *)func_0x00e860a0(__this_06,4);
                  if (piVar20 != (int *)0x0) {
                    if (piVar20[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_06 = (LocalPlayer *)PTR_DAT_0127ec7c;
                    if (*(undefined4 **)PTR_DAT_0127ec7c == (undefined4 *)0x0) {
                      iVar21 = 0;
                    }
                    else {
                      iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                               **(undefined4 **)PTR_DAT_0127ec7c);
                      if (iVar21 != 1) goto LAB_001b8e14;
                      iVar21 = *(int *)__this_06;
                    }
                    piVar20[4] = iVar21;
                    pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
                    if (pPVar23 != (PVPRewardInfo *)0x0) {
                      iStack_44 = pPVar23->cashPerKill;
                      __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_44);
                      if ((uint)piVar20[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((__this_06 == (LocalPlayer *)0x0) ||
                         (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_06->klass
                                                  ), iVar21 != 0)) {
                        piVar20[5] = (int)__this_06;
                        if ((uint)piVar20[3] < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_06 = (LocalPlayer *)PTR_DAT_0127c440;
                        if (*(undefined4 **)PTR_DAT_0127c440 == (undefined4 *)0x0) {
                          iVar21 = 0;
                        }
                        else {
                          iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                                   **(undefined4 **)PTR_DAT_0127c440);
                          if (iVar21 != 1) goto LAB_001b8e14;
                          iVar21 = *(int *)__this_06;
                        }
                        piVar20[6] = iVar21;
                        pPVar23 = GameWorld::get_PVPReward((GameWorld *)__this_01,(void *)0x0);
                        if (pPVar23 == (PVPRewardInfo *)0x0) goto LAB_001b8e10;
                        iStack_48 = pPVar23->cashPerAssist;
                        __this_06 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_48)
                        ;
                        if ((uint)piVar20[3] < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((__this_06 == (LocalPlayer *)0x0) ||
                           (iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                                     __this_06->klass), iVar21 != 0)) {
                          piVar20[7] = (int)__this_06;
                          pSVar22 = System.String::Concat((void *)0x0,piVar20,(void *)0x0);
                          UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar12 != (GameApp *)0x0) &&
                             (__this_03 = GameApp::GetUserState(pGVar12,(void *)0x0),
                             __this_03 != (UserState *)0x0)) {
                            UserState::SetBossDate
                                      (__this_03,(ulonglong)*(uint *)((int)&__this->bossDate + 4),
                                       in_stack_ffffff90);
                            UserState::SetSuccBossStage(__this_03,__this->bossKillTime,(void *)0x0);
                            UserState::SetSuccBossStageGetMithril
                                      (__this_03,__this->bossDropMithrilTime,(void *)0x0);
                            UserState::SetSuccCoopBoss
                                      (__this_03,__this->coopBossKilledTime,(void *)0x0);
                            UserState::SetSuccCoopBossGetMithril
                                      (__this_03,__this->coopBossDropMithrilTime,(void *)0x0);
                            GameWorld::VSTimeStopResume((GameWorld *)__this_01,(void *)0x0);
                            return;
                          }
                          goto LAB_001b8e1c;
                        }
                      }
                      goto LAB_001b8e14;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_001b8e10;
    }
    iVar21 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127ec70);
    if (iVar21 == 1) {
      iVar21 = *(int *)__this_06;
      goto LAB_001b8a50;
    }
  }
LAB_001b8e14:
  func_0x00e89c8c();
  func_0x001b2208();
LAB_001b8e1c:
  uVar25 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar25 >> 0x20);
  __this_04 = (UnityEngine_GameObject *)uVar25;
  uStackY_74 = 0x1b8e21;
  if (iVar21 != 0) {
    __this_04 = *(UnityEngine_GameObject **)(iVar21 + 0x24);
  }
  pLStackY_80 = __this_06;
  pLStackY_7c = unaff_r5;
  iStackY_78 = (int)register0x00000054 + -8;
  if (iVar21 != 0 && __this_04 != (UnityEngine_GameObject *)0x0) {
    __this_05 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
    uStackY_88 = 0;
    pvStackY_8c = (void *)0x0;
    uStackY_84 = 0;
    __this_00.y = (float)extraout_s1;
    __this_00.x = (float)extraout_s0;
    __this_00.z = extraout_s2;
    UnityEngine.Vector3::_ctor(__this_00,x,y,z,&pvStackY_8c);
    if (__this_05 != (UnityEngine_Transform *)0x0) {
      value.y = (float)extraout_s1_00;
      value.x = (float)extraout_s0_00;
      value.z = extraout_s2_00;
      UnityEngine.Transform::set_position(__this_05,value,pvStackY_8c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void GetSceneStateResponse__ProcessRobotLogic (GetSceneStateResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b4e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ProcessRobotLogic
               (GetSceneStateResponse *__this,Robot *robot,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  float x;
  float y;
  float z;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (robot != (Robot *)0x0) {
    __this = (GetSceneStateResponse *)robot->o;
  }
  if (robot != (Robot *)0x0 && __this != (GetSceneStateResponse *)0x0) {
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this,(void *)0x0);
    uStack_18 = 0;
    pvStack_1c = (void *)0x0;
    uStack_14 = 0;
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,&pvStack_1c);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_position(__this_00,in_q0,pvStack_1c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



