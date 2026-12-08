// GetTheFlagScoreResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetTheFlagScoreResponse___ctor (GetTheFlagScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1b4e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetTheFlagScoreResponse::_ctor(GetTheFlagScoreResponse *__this,void *method)

{
  return;
}



// void GetTheFlagScoreResponse__ReadData (GetTheFlagScoreResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b4e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetTheFlagScoreResponse::ReadData(GetTheFlagScoreResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  BytesBuffer *__this_00;
  int iVar6;
  PlayerVSStatistics *__this_01;
  GameApp *pGVar7;
  VSClock *pVVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Renderer *__this_02;
  UnityEngine_Material *__this_03;
  PlayerVSStatistics *pPVar11;
  void *pvVar12;
  System_String *message;
  AudioManager *__this_04;
  GameMode *pGVar13;
  LocalPlayer *pLVar14;
  Player *player;
  InGameUIScript *__this_05;
  GameWorld *__this_06;
  uint uVar15;
  undefined4 *puVar16;
  float extraout_s0;
  float extraout_s0_00;
  float data_00;
  UnityEngine_Color color;
  undefined1 auStackY_1a0 [128];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  void *apvStack_e0 [3];
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  Player *pPStack_b8;
  undefined1 auStack_b4 [4];
  GameWorld *pGStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e0e0 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141e0e0 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar6;
    return;
  }
  __this_01 = (PlayerVSStatistics *)func_0x00e899f0();
  iStack_18 = 0x1b8edb;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStackY_1a0 + 0x80;
  uVar15 = (uint)bRam0141e0e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125aea8;
  puStack_90 = &UNK_001b9467;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x45f);
    *(undefined4 *)PTR_DAT_0127ec80 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar5;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x144);
    bRam0141e0e4 = 1;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar5;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = &uStack_d0;
  uStack_d0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_b0 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_06 = (GameWorld *)0xffffffff;
  pGStack_b0 = (GameWorld *)0xffffffff;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
LAB_001b9604:
    pGStack_b0 = __this_06;
    func_0x00e899f0();
  }
  else {
    pGStack_b0 = (GameWorld *)0xffffffff;
    __this_06 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (__this_06 == (GameWorld *)0x0) goto LAB_001b95de;
    uVar15 = 0xffffffff;
    pGStack_b0 = (GameWorld *)0xffffffff;
    pVVar8 = GameWorld::get_FlagClock(__this_06,(void *)0x0);
    if (pVVar8 == (VSClock *)0x0) goto LAB_001b95de;
    pGStack_b0 = (GameWorld *)0xffffffff;
    GameWorld::HideTheFlag(__this_06,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    GameWorld::set_LastFlagInPlayerID(__this_06,-1,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    GameWorld::set_FlagInPlayerID(__this_06,-1,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    pVVar8 = GameWorld::get_FlagClock(__this_06,(void *)0x0);
    if (pVVar8 == (VSClock *)0x0) goto LAB_001b95fa;
    uVar15 = 0xffffffff;
    pGStack_b0 = (GameWorld *)0xffffffff;
    VSClock::Restart(pVVar8,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    pVVar8 = GameWorld::get_FlagClock(__this_06,(void *)0x0);
    if (pVVar8 == (VSClock *)0x0) goto LAB_001b960a;
    pGStack_b0 = (GameWorld *)0xffffffff;
    VSClock::StopTime(pVVar8,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    pPStack_b8 = GameWorld::GetPlayerByUserID(__this_06,(int)__this_01->COMBO_INTERVAL,(void *)0x0);
    if (pPStack_b8 == (Player *)0x0) goto LAB_001b95de;
    __this_01 = (PlayerVSStatistics *)0xffffffff;
    pGStack_b0 = (GameWorld *)0xffffffff;
    Player::CreatePlayerSign(pPStack_b8,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    pUVar9 = GameWorld::get_FlagDirObj(__this_06,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_001b9224:
      puVar16 = &uStack_d0;
      pGStack_b0 = (GameWorld *)0xffffffff;
      func_0x00e97d5c(&uStack_c0,4,pPStack_b8);
      pGStack_b0 = (GameWorld *)0xffffffff;
      iVar6 = (*(code *)*puStack_bc)(uStack_c0);
      data_00 = extraout_s0;
      if (iVar6 == 1) {
        uVar15 = 0xffffffff;
        pGStack_b0 = (GameWorld *)0xffffffff;
        __this_01 = Player::get_VSStatistics(pPStack_b8,(void *)0x0);
        if (__this_01 == (PlayerVSStatistics *)0x0) goto LAB_001b960a;
        pGStack_b0 = (GameWorld *)0xffffffff;
        iVar6 = PlayerVSStatistics::get_SecureFlags(__this_01,(void *)0x0);
        pGStack_b0 = (GameWorld *)0xffffffff;
        PlayerVSStatistics::set_SecureFlags(__this_01,iVar6 + 1,(void *)0x0);
        pGStack_b0 = (GameWorld *)0xffffffff;
        pPVar11 = Player::get_VSStatistics(pPStack_b8,(void *)0x0);
        if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001b95fa;
        __this_01 = (PlayerVSStatistics *)0xffffffff;
        pGStack_b0 = (GameWorld *)0xffffffff;
        PlayerVSStatistics::AddSecureFlagScore(pPVar11,(void *)0x0);
        pGStack_b0 = (GameWorld *)0xffffffff;
        pPVar11 = Player::get_VSStatistics(pPStack_b8,(void *)0x0);
        if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001b9610;
        pGStack_b0 = (GameWorld *)0xffffffff;
        iStack_e4 = PlayerVSStatistics::get_SecureFlags(pPVar11,(void *)0x0);
        pGStack_b0 = (GameWorld *)0xffffffff;
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_e4);
        data_00 = extraout_s0_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pGStack_b0 = (GameWorld *)0xffffffff;
          data_00 = (float)func_0x00e97f1c();
        }
        uVar15 = 0xffffffff;
        pGStack_b0 = (GameWorld *)0xffffffff;
        message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec80,pvVar12,(void *)0x0);
        pGStack_b0 = (GameWorld *)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      __this_01 = (PlayerVSStatistics *)0xffffffff;
      pGStack_b0 = (GameWorld *)0xffffffff;
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 == (AudioManager *)0x0) goto LAB_001b9610;
      pGStack_b0 = (GameWorld *)0xffffffff;
      AudioManager::PlaySound(__this_04,*(System_String **)PTR_DAT_0127ec84,(void *)0x0);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        pGStack_b0 = (GameWorld *)0xffffffff;
        data_00 = (float)func_0x00e97f1c();
      }
      __this_01 = (PlayerVSStatistics *)0xffffffff;
      pGStack_b0 = (GameWorld *)0xffffffff;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) goto LAB_001b9610;
      pGStack_b0 = (GameWorld *)0xffffffff;
      pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (pGVar13 != (GameMode *)0x0) {
        __this_01 = (PlayerVSStatistics *)0xffffffff;
        pGStack_b0 = (GameWorld *)0xffffffff;
        iVar6 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
        if (iVar6 == 5) {
          pGStack_b0 = (GameWorld *)0xffffffff;
          pLVar14 = GameWorld::GetPlayer(__this_06,(void *)0x0);
          pGStack_b0 = (GameWorld *)0xffffffff;
          bVar3 = Player::IsSameTeam(pPStack_b8,(Player *)pLVar14,(void *)0x0);
          if (bVar3) {
            __this_01 = (PlayerVSStatistics *)0xffffffff;
            pGStack_b0 = (GameWorld *)0xffffffff;
            pLVar14 = GameWorld::GetPlayer(__this_06,(void *)0x0);
            if (pLVar14 == (LocalPlayer *)0x0) goto LAB_001b9610;
            pGStack_b0 = (GameWorld *)0xffffffff;
            Player::AddTempBuff((Player *)pLVar14,9,10,data_00,(void *)0x3f000000);
          }
          __this_01 = (PlayerVSStatistics *)0xffffffff;
          pGStack_b0 = (GameWorld *)0xffffffff;
          pvVar12 = GameWorld::GetRemotePlayers(__this_06,(void *)0x0);
          if (pvVar12 == (void *)0x0) goto LAB_001b9610;
          pGStack_b0 = (GameWorld *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f4,pvVar12);
          puVar2 = PTR_DAT_0127cae0;
          puVar1 = PTR_DAT_0127cacc;
          uStack_d0 = uStack_f4;
          uStack_cc = uStack_f0;
          uStack_c8 = uStack_ec;
          uStack_c4 = uStack_e8;
          while( true ) {
            pGStack_b0 = (GameWorld *)0x3;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_d0,*(void **)puVar1);
            if (!bVar3) break;
            pGStack_b0 = (GameWorld *)0x4;
            player = (Player *)
                     System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_d0,*(void **)puVar2);
            if (player != (Player *)0x0) {
              pGStack_b0 = (GameWorld *)0x1;
              bVar3 = Player::IsSameTeam(pPStack_b8,player,(void *)0x0);
              if (bVar3) {
                pGStack_b0 = (GameWorld *)0x2;
                Player::AddTempBuff(player,9,10,data_00,(void *)0x3f000000);
              }
            }
          }
          puVar16 = (undefined4 *)0x0;
          __this_01 = (PlayerVSStatistics *)0x1;
          uVar15 = 0xffffffff;
          pGStack_b0 = (GameWorld *)0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar6 == 0) goto LAB_001b960a;
          pGStack_b0 = (GameWorld *)0xffffffff;
          func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
          pGStack_b0 = (GameWorld *)0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
        }
        else {
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            pGStack_b0 = (GameWorld *)0xffffffff;
            data_00 = (float)func_0x00e97f1c();
          }
          __this_06 = (GameWorld *)0xffffffff;
          pGStack_b0 = (GameWorld *)0xffffffff;
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 == (GameApp *)0x0) goto LAB_001b9604;
          pGStack_b0 = (GameWorld *)0xffffffff;
          pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0);
          if (pGVar13 == (GameMode *)0x0) goto LAB_001b95fa;
          pGStack_b0 = (GameWorld *)0xffffffff;
          iVar6 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
          if (iVar6 == 6) {
            pGStack_b0 = (GameWorld *)0xffffffff;
            Player::AddTempBuff(pPStack_b8,9,10,data_00,(void *)0x3f800000);
          }
        }
        __this_01 = (PlayerVSStatistics *)0xffffffff;
        pGStack_b0 = (GameWorld *)0xffffffff;
        pUVar9 = UnityEngine.GameObject::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
        pGStack_b0 = (GameWorld *)0xffffffff;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) goto LAB_001b95de;
        __this_06 = (GameWorld *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pGStack_b0 = (GameWorld *)0xffffffff;
          __this_05 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar9,*(void **)PTR_DAT_0127cb30);
          pGStack_b0 = (GameWorld *)0xffffffff;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
LAB_001b95de:
            __Unwind_SjLj_Unregister(auStack_b4);
            return;
          }
          pGStack_b0 = (GameWorld *)0xffffffff;
          __this_01 = (PlayerVSStatistics *)0x0;
          bVar4 = Player::GetSeatID(pPStack_b8,(void *)0x0);
          __this_06 = (GameWorld *)0x0;
          if (__this_05 != (InGameUIScript *)0x0) {
            pGStack_b0 = (GameWorld *)0xffffffff;
            InGameUIScript::AddWhoKillsWho(__this_05,(uint)bVar4,1,8,(void *)0x0);
            goto LAB_001b95de;
          }
        }
      }
LAB_001b95fa:
      pGStack_b0 = (GameWorld *)0xffffffff;
      func_0x00e899f0();
      goto LAB_001b9604;
    }
    pGStack_b0 = (GameWorld *)0xffffffff;
    color = UnityEngine.Color::get_white(apvStack_e0,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    pUVar9 = GameWorld::get_FlagDirObj(__this_06,(void *)0x0);
    puVar16 = puStack_d4;
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_001b95fa;
    uVar15 = 0xffffffff;
    pGStack_b0 = (GameWorld *)0xffffffff;
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      pGStack_b0 = (GameWorld *)0xffffffff;
      pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        uVar15 = 0xffffffff;
        pGStack_b0 = (GameWorld *)0xffffffff;
        __this_02 = UnityEngine.Component::get_renderer
                              ((UnityEngine_Component *)pUVar10,(void *)0x0);
        if (__this_02 == (UnityEngine_Renderer *)0x0) goto LAB_001b960a;
        pGStack_b0 = (GameWorld *)0xffffffff;
        uVar15 = 0;
        __this_03 = UnityEngine.Renderer::get_material(__this_02,(void *)0x0);
        if (__this_03 != (UnityEngine_Material *)0x0) {
          pGStack_b0 = (GameWorld *)0xffffffff;
          UnityEngine.Material::SetColor
                    (__this_03,*(System_String **)PTR_DAT_0127c8a4,color,apvStack_e0[0]);
          goto LAB_001b9224;
        }
      }
      goto LAB_001b95fa;
    }
  }
LAB_001b960a:
  pGStack_b0 = (GameWorld *)uVar15;
  func_0x00e899f0();
LAB_001b9610:
  pGStack_b0 = (GameWorld *)__this_01;
  func_0x00e899f0();
  pGStack_b0 = (GameWorld *)0xffffffff;
  func_0x001b2208(puVar16);
  pGStack_b0 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void GetTheFlagScoreResponse__ProcessLogic (GetTheFlagScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1b4edc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetTheFlagScoreResponse::ProcessLogic(GetTheFlagScoreResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  VSClock *pVVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Renderer *__this_00;
  UnityEngine_Material *__this_01;
  int iVar10;
  PlayerVSStatistics *pPVar11;
  void *pvVar12;
  System_String *message;
  AudioManager *__this_02;
  GameMode *pGVar13;
  LocalPlayer *pLVar14;
  Player *player;
  InGameUIScript *__this_03;
  GameWorld *__this_04;
  uint uVar15;
  undefined4 *puVar16;
  float extraout_s0;
  float extraout_s0_00;
  float data;
  UnityEngine_Color color;
  undefined1 auStackY_180 [128];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  void *apvStack_c0 [3];
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_180 + 0x80;
  uVar15 = (uint)bRam0141e0e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aea8;
  puStack_70 = &UNK_001b9467;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x45f);
    *(undefined4 *)PTR_DAT_0127ec80 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x144);
    bRam0141e0e4 = 1;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar5;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = &uStack_b0;
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_04 = (GameWorld *)0xffffffff;
  pGStack_90 = (GameWorld *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
LAB_001b9604:
    pGStack_90 = __this_04;
    func_0x00e899f0();
  }
  else {
    pGStack_90 = (GameWorld *)0xffffffff;
    __this_04 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (__this_04 == (GameWorld *)0x0) goto LAB_001b95de;
    uVar15 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pVVar7 = GameWorld::get_FlagClock(__this_04,(void *)0x0);
    if (pVVar7 == (VSClock *)0x0) goto LAB_001b95de;
    pGStack_90 = (GameWorld *)0xffffffff;
    GameWorld::HideTheFlag(__this_04,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    GameWorld::set_LastFlagInPlayerID(__this_04,-1,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    GameWorld::set_FlagInPlayerID(__this_04,-1,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pVVar7 = GameWorld::get_FlagClock(__this_04,(void *)0x0);
    if (pVVar7 == (VSClock *)0x0) goto LAB_001b95fa;
    uVar15 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    VSClock::Restart(pVVar7,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pVVar7 = GameWorld::get_FlagClock(__this_04,(void *)0x0);
    if (pVVar7 == (VSClock *)0x0) goto LAB_001b960a;
    pGStack_90 = (GameWorld *)0xffffffff;
    VSClock::StopTime(pVVar7,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pPStack_98 = GameWorld::GetPlayerByUserID(__this_04,__this->playerID,(void *)0x0);
    if (pPStack_98 == (Player *)0x0) goto LAB_001b95de;
    __this = (GetTheFlagScoreResponse *)0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    Player::CreatePlayerSign(pPStack_98,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pUVar8 = GameWorld::get_FlagDirObj(__this_04,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_001b9224:
      puVar16 = &uStack_b0;
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97d5c(&uStack_a0,4,pPStack_98);
      pGStack_90 = (GameWorld *)0xffffffff;
      iVar10 = (*(code *)*puStack_9c)(uStack_a0);
      data = extraout_s0;
      if (iVar10 == 1) {
        uVar15 = 0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        __this = (GetTheFlagScoreResponse *)Player::get_VSStatistics(pPStack_98,(void *)0x0);
        if ((PlayerVSStatistics *)__this == (PlayerVSStatistics *)0x0) goto LAB_001b960a;
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar10 = PlayerVSStatistics::get_SecureFlags((PlayerVSStatistics *)__this,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        PlayerVSStatistics::set_SecureFlags((PlayerVSStatistics *)__this,iVar10 + 1,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        pPVar11 = Player::get_VSStatistics(pPStack_98,(void *)0x0);
        if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001b95fa;
        __this = (GetTheFlagScoreResponse *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        PlayerVSStatistics::AddSecureFlagScore(pPVar11,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        pPVar11 = Player::get_VSStatistics(pPStack_98,(void *)0x0);
        if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001b9610;
        pGStack_90 = (GameWorld *)0xffffffff;
        iStack_c4 = PlayerVSStatistics::get_SecureFlags(pPVar11,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_c4);
        data = extraout_s0_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          data = (float)func_0x00e97f1c();
        }
        uVar15 = 0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec80,pvVar12,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      __this = (GetTheFlagScoreResponse *)0xffffffff;
      pGStack_90 = (GameWorld *)0xffffffff;
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 == (AudioManager *)0x0) goto LAB_001b9610;
      pGStack_90 = (GameWorld *)0xffffffff;
      AudioManager::PlaySound(__this_02,*(System_String **)PTR_DAT_0127ec84,(void *)0x0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        pGStack_90 = (GameWorld *)0xffffffff;
        data = (float)func_0x00e97f1c();
      }
      __this = (GetTheFlagScoreResponse *)0xffffffff;
      pGStack_90 = (GameWorld *)0xffffffff;
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) goto LAB_001b9610;
      pGStack_90 = (GameWorld *)0xffffffff;
      pGVar13 = GameApp::GetGameMode(pGVar6,(void *)0x0);
      if (pGVar13 != (GameMode *)0x0) {
        __this = (GetTheFlagScoreResponse *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar10 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
        if (iVar10 == 5) {
          pGStack_90 = (GameWorld *)0xffffffff;
          pLVar14 = GameWorld::GetPlayer(__this_04,(void *)0x0);
          pGStack_90 = (GameWorld *)0xffffffff;
          bVar3 = Player::IsSameTeam(pPStack_98,(Player *)pLVar14,(void *)0x0);
          if (bVar3) {
            __this = (GetTheFlagScoreResponse *)0xffffffff;
            pGStack_90 = (GameWorld *)0xffffffff;
            pLVar14 = GameWorld::GetPlayer(__this_04,(void *)0x0);
            if (pLVar14 == (LocalPlayer *)0x0) goto LAB_001b9610;
            pGStack_90 = (GameWorld *)0xffffffff;
            Player::AddTempBuff((Player *)pLVar14,9,10,data,(void *)0x3f000000);
          }
          __this = (GetTheFlagScoreResponse *)0xffffffff;
          pGStack_90 = (GameWorld *)0xffffffff;
          pvVar12 = GameWorld::GetRemotePlayers(__this_04,(void *)0x0);
          if (pvVar12 == (void *)0x0) goto LAB_001b9610;
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pvVar12);
          puVar2 = PTR_DAT_0127cae0;
          puVar1 = PTR_DAT_0127cacc;
          uStack_b0 = uStack_d4;
          uStack_ac = uStack_d0;
          uStack_a8 = uStack_cc;
          uStack_a4 = uStack_c8;
          while( true ) {
            pGStack_90 = (GameWorld *)0x3;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_b0,*(void **)puVar1);
            if (!bVar3) break;
            pGStack_90 = (GameWorld *)0x4;
            player = (Player *)
                     System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_b0,*(void **)puVar2);
            if (player != (Player *)0x0) {
              pGStack_90 = (GameWorld *)0x1;
              bVar3 = Player::IsSameTeam(pPStack_98,player,(void *)0x0);
              if (bVar3) {
                pGStack_90 = (GameWorld *)0x2;
                Player::AddTempBuff(player,9,10,data,(void *)0x3f000000);
              }
            }
          }
          puVar16 = (undefined4 *)0x0;
          __this = (GetTheFlagScoreResponse *)0x1;
          uVar15 = 0xffffffff;
          pGStack_90 = (GameWorld *)0xffffffff;
          iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar10 == 0) goto LAB_001b960a;
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
          pGStack_90 = (GameWorld *)0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
        }
        else {
          iVar10 = *(int *)puVar1;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            pGStack_90 = (GameWorld *)0xffffffff;
            data = (float)func_0x00e97f1c();
          }
          __this_04 = (GameWorld *)0xffffffff;
          pGStack_90 = (GameWorld *)0xffffffff;
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) goto LAB_001b9604;
          pGStack_90 = (GameWorld *)0xffffffff;
          pGVar13 = GameApp::GetGameMode(pGVar6,(void *)0x0);
          if (pGVar13 == (GameMode *)0x0) goto LAB_001b95fa;
          pGStack_90 = (GameWorld *)0xffffffff;
          iVar10 = GameMode::get_ModePlay(pGVar13,(void *)0x0);
          if (iVar10 == 6) {
            pGStack_90 = (GameWorld *)0xffffffff;
            Player::AddTempBuff(pPStack_98,9,10,data,(void *)0x3f800000);
          }
        }
        __this = (GetTheFlagScoreResponse *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        pUVar8 = UnityEngine.GameObject::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) goto LAB_001b95de;
        __this_04 = (GameWorld *)0x0;
        if (pUVar8 != (UnityEngine_GameObject *)0x0) {
          pGStack_90 = (GameWorld *)0xffffffff;
          __this_03 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar8,*(void **)PTR_DAT_0127cb30);
          pGStack_90 = (GameWorld *)0xffffffff;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
LAB_001b95de:
            __Unwind_SjLj_Unregister(auStack_94);
            return;
          }
          pGStack_90 = (GameWorld *)0xffffffff;
          __this = (GetTheFlagScoreResponse *)0x0;
          bVar4 = Player::GetSeatID(pPStack_98,(void *)0x0);
          __this_04 = (GameWorld *)0x0;
          if (__this_03 != (InGameUIScript *)0x0) {
            pGStack_90 = (GameWorld *)0xffffffff;
            InGameUIScript::AddWhoKillsWho(__this_03,(uint)bVar4,1,8,(void *)0x0);
            goto LAB_001b95de;
          }
        }
      }
LAB_001b95fa:
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e899f0();
      goto LAB_001b9604;
    }
    pGStack_90 = (GameWorld *)0xffffffff;
    color = UnityEngine.Color::get_white(apvStack_c0,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pUVar8 = GameWorld::get_FlagDirObj(__this_04,(void *)0x0);
    puVar16 = puStack_b4;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_001b95fa;
    uVar15 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      pGStack_90 = (GameWorld *)0xffffffff;
      pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        uVar15 = 0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0)
        ;
        if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_001b960a;
        pGStack_90 = (GameWorld *)0xffffffff;
        uVar15 = 0;
        __this_01 = UnityEngine.Renderer::get_material(__this_00,(void *)0x0);
        if (__this_01 != (UnityEngine_Material *)0x0) {
          pGStack_90 = (GameWorld *)0xffffffff;
          UnityEngine.Material::SetColor
                    (__this_01,*(System_String **)PTR_DAT_0127c8a4,color,apvStack_c0[0]);
          goto LAB_001b9224;
        }
      }
      goto LAB_001b95fa;
    }
  }
LAB_001b960a:
  pGStack_90 = (GameWorld *)uVar15;
  func_0x00e899f0();
LAB_001b9610:
  pGStack_90 = (GameWorld *)__this;
  func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x001b2208(puVar16);
  pGStack_90 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



