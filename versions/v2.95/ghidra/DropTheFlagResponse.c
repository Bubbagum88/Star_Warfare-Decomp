// DropTheFlagResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DropTheFlagResponse___ctor (DropTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1afce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagResponse::_ctor(DropTheFlagResponse *__this,void *method)

{
  return;
}



// void DropTheFlagResponse__ReadData (DropTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1afcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagResponse::ReadData(DropTheFlagResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  BytesBuffer *__this_00;
  int iVar8;
  GameApp *pGVar9;
  GameWorld *__this_01;
  VSClock *pVVar10;
  Player *__this_02;
  AudioManager *__this_03;
  GameMode *__this_04;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Renderer *__this_05;
  UnityEngine_Material *__this_06;
  InGameUIScript *__this_07;
  int iVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined8 uVar17;
  undefined8 uVar18;
  void *apvStack_60 [4];
  DropTheFlagResponse *pDStack_50;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  if (cRam0141e074 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    cRam0141e074 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar7);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar8;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar5 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar6 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
    __this->bInit = bVar2;
    uStack_28 = 0;
    auVar14._8_8_ = FixedToFP(CONCAT44((int)sVar4,(int)sVar4),0,0,0,0x20);
    uStack_2c = 0;
    uVar17 = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
    fStack_24 = 0.0;
    uVar18 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
    auVar14._0_8_ = 0x4120000041200000;
    auVar15._4_12_ = auVar14._4_12_;
    auVar15._0_4_ = (float)uVar18 / 10.0;
    UnityEngine.Vector3::_ctor
              (auVar15._0_12_,(float)((ulonglong)auVar14._8_8_ >> 0x20),(float)uVar17 / 10.0,
               (float)((ulonglong)uVar17 >> 0x20),&uStack_2c);
    (__this->pos).z = fStack_24;
    (__this->pos).x = (float)uStack_2c;
    (__this->pos).y = (float)uStack_28;
    return;
  }
  iVar8 = func_0x00e899f0();
  auVar16._4_12_ = extraout_var;
  auVar16._0_4_ = extraout_s0;
  pDStack_50 = __this;
  if (cRam0141e078 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar7;
    uVar7 = func_0x00e8f1d0(0x455);
    *(undefined4 *)PTR_DAT_0127ec5c = uVar7;
    uVar7 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x144);
    auVar16._4_12_ = extraout_var_00;
    auVar16._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar7;
    cRam0141e078 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00e97f1c();
    auVar16._4_12_ = extraout_var_01;
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if ((__this_01 == (GameWorld *)0x0) ||
       (pVVar10 = GameWorld::get_FlagClock(__this_01,(void *)0x0), pVVar10 == (VSClock *)0x0)) {
      return;
    }
    GameWorld::DropTheFlag(__this_01,auVar16._0_12_,*(void **)(iVar8 + 0x10));
    pVVar10 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
    if (pVVar10 != (VSClock *)0x0) {
      VSClock::StopTime(pVVar10,(void *)0x0);
      GameWorld::set_FlagInPlayerID(__this_01,-1,(void *)0x0);
      if (*(char *)(iVar8 + 0x1c) == '\0') {
        iVar13 = *(int *)(iVar8 + 0xc);
      }
      else {
        iVar13 = -1;
      }
      GameWorld::set_LastFlagInPlayerID(__this_01,iVar13,(void *)0x0);
      iVar13 = GameWorld::get_LastFlagInPlayerID(__this_01,(void *)0x0);
      if (iVar13 == -1) {
        pVVar10 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
        if (pVVar10 == (VSClock *)0x0) goto LAB_001b409a;
        VSClock::Reset(pVVar10,(void *)0x0);
      }
      __this_02 = GameWorld::GetPlayerByUserID(__this_01,*(int *)(iVar8 + 0xc),(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (AudioManager *)0x0) {
        AudioManager::PlaySound(__this_03,*(System_String **)PTR_DAT_0127ec5c,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_04 != (GameMode *)0x0)) {
          iVar8 = GameMode::get_ModePlay(__this_04,(void *)0x0);
          if (iVar8 == 6) {
            pUVar11 = GameWorld::get_FlagDirObj(__this_01,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              color = UnityEngine.Color::get_white(apvStack_60,(void *)0x0);
              pUVar11 = GameWorld::get_FlagDirObj(__this_01,(void *)0x0);
              if ((((pUVar11 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0),
                   pUVar12 == (UnityEngine_Transform *)0x0)) ||
                  (pUVar12 = UnityEngine.Transform::GetChild(pUVar12,0,(void *)0x0),
                  pUVar12 == (UnityEngine_Transform *)0x0)) ||
                 ((__this_05 = UnityEngine.Component::get_renderer
                                         ((UnityEngine_Component *)pUVar12,(void *)0x0),
                  __this_05 == (UnityEngine_Renderer *)0x0 ||
                  (__this_06 = UnityEngine.Renderer::get_material(__this_05,(void *)0x0),
                  __this_06 == (UnityEngine_Material *)0x0)))) goto LAB_001b409a;
              UnityEngine.Material::SetColor
                        (__this_06,*(System_String **)PTR_DAT_0127c8a4,color,apvStack_60[0]);
            }
          }
          Player::CreatePlayerSign(__this_02,(void *)0x0);
          pUVar11 = UnityEngine.GameObject::Find
                              ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return;
          }
          if (pUVar11 != (UnityEngine_GameObject *)0x0) {
            __this_07 = (InGameUIScript *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUVar11,*(void **)PTR_DAT_0127cb30);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_07,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (!bVar2) {
              return;
            }
            bVar3 = Player::GetSeatID(__this_02,(void *)0x0);
            if (__this_07 != (InGameUIScript *)0x0) {
              InGameUIScript::AddWhoKillsWho(__this_07,(uint)bVar3,3,8,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001b409a:
  func_0x00e899f0();
  return;
}



// void DropTheFlagResponse__ProcessLogic (DropTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1afde8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagResponse::ProcessLogic(DropTheFlagResponse *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *__this_00;
  VSClock *pVVar6;
  Player *__this_01;
  AudioManager *__this_02;
  GameMode *__this_03;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Renderer *__this_04;
  UnityEngine_Material *__this_05;
  InGameUIScript *__this_06;
  int iVar9;
  undefined4 extraout_s0;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  void *apvStack_30 [4];
  
  if (cRam0141e078 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x455);
    *(undefined4 *)PTR_DAT_0127ec5c = uVar4;
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x144);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar4;
    cRam0141e078 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if ((__this_00 == (GameWorld *)0x0) ||
       (pVVar6 = GameWorld::get_FlagClock(__this_00,(void *)0x0), pVVar6 == (VSClock *)0x0)) {
      return;
    }
    GameWorld::DropTheFlag(__this_00,in_q0._0_12_,(void *)(__this->pos).x);
    pVVar6 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar6 != (VSClock *)0x0) {
      VSClock::StopTime(pVVar6,(void *)0x0);
      GameWorld::set_FlagInPlayerID(__this_00,-1,(void *)0x0);
      if (__this->bInit == false) {
        iVar9 = __this->playerID;
      }
      else {
        iVar9 = -1;
      }
      GameWorld::set_LastFlagInPlayerID(__this_00,iVar9,(void *)0x0);
      iVar9 = GameWorld::get_LastFlagInPlayerID(__this_00,(void *)0x0);
      if (iVar9 == -1) {
        pVVar6 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
        if (pVVar6 == (VSClock *)0x0) goto LAB_001b409a;
        VSClock::Reset(pVVar6,(void *)0x0);
      }
      __this_01 = GameWorld::GetPlayerByUserID(__this_00,__this->playerID,(void *)0x0);
      if (__this_01 == (Player *)0x0) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 != (AudioManager *)0x0) {
        AudioManager::PlaySound(__this_02,*(System_String **)PTR_DAT_0127ec5c,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_03 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_03 != (GameMode *)0x0)) {
          iVar9 = GameMode::get_ModePlay(__this_03,(void *)0x0);
          if (iVar9 == 6) {
            pUVar7 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              color = UnityEngine.Color::get_white(apvStack_30,(void *)0x0);
              pUVar7 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
              if ((((pUVar7 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
                   pUVar8 == (UnityEngine_Transform *)0x0)) ||
                  (pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0),
                  pUVar8 == (UnityEngine_Transform *)0x0)) ||
                 ((__this_04 = UnityEngine.Component::get_renderer
                                         ((UnityEngine_Component *)pUVar8,(void *)0x0),
                  __this_04 == (UnityEngine_Renderer *)0x0 ||
                  (__this_05 = UnityEngine.Renderer::get_material(__this_04,(void *)0x0),
                  __this_05 == (UnityEngine_Material *)0x0)))) goto LAB_001b409a;
              UnityEngine.Material::SetColor
                        (__this_05,*(System_String **)PTR_DAT_0127c8a4,color,apvStack_30[0]);
            }
          }
          Player::CreatePlayerSign(__this_01,(void *)0x0);
          pUVar7 = UnityEngine.GameObject::Find
                             ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return;
          }
          if (pUVar7 != (UnityEngine_GameObject *)0x0) {
            __this_06 = (InGameUIScript *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUVar7,*(void **)PTR_DAT_0127cb30);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (!bVar2) {
              return;
            }
            bVar3 = Player::GetSeatID(__this_01,(void *)0x0);
            if (__this_06 != (InGameUIScript *)0x0) {
              InGameUIScript::AddWhoKillsWho(__this_06,(uint)bVar3,3,8,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001b409a:
  func_0x00e899f0();
  return;
}



