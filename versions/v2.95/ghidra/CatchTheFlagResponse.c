// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CatchTheFlagResponse___ctor (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1af2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::_ctor(CatchTheFlagResponse *__this,void *method)

{
  return;
}



// void CatchTheFlagResponse__ReadData (CatchTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1af2fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ReadData(CatchTheFlagResponse *__this,void *data,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  BytesBuffer *__this_00;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *__this_01;
  VSClock *pVVar12;
  Player *__this_02;
  AudioManager *__this_03;
  PlayerVSStatistics *__this_04;
  UnityEngine_GameObject *pUVar13;
  GameMode *pGVar14;
  uint uVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Renderer *__this_05;
  UnityEngine_Material *__this_06;
  Player *__this_07;
  float extraout_r0;
  InGameUIScript *__this_08;
  void *__this_09;
  UnityEngine_Color UVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined8 uVar21;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float b;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float a;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141e060 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar9 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar9;
    cRam0141e060 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar9);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar10 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar10;
    return;
  }
  iVar10 = func_0x00e899f0();
  if (cRam0141e064 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar9;
    uVar9 = func_0x00e8f1d0(0x454);
    *(undefined4 *)PTR_DAT_0127ec58 = uVar9;
    uVar9 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar9;
    cRam0141e064 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4c = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
    if (pVVar12 == (VSClock *)0x0) {
      return;
    }
    GameWorld::set_FlagInPlayerID(__this_01,*(int *)(iVar10 + 0xc),(void *)0x0);
    GameWorld::CatchTheFlag(__this_01,(void *)0x0);
    __this_02 = GameWorld::GetPlayerByUserID(__this_01,*(int *)(iVar10 + 0xc),(void *)0x0);
    if (__this_02 == (Player *)0x0) {
      return;
    }
    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 != (AudioManager *)0x0) {
      AudioManager::PlaySound(__this_03,*(System_String **)PTR_DAT_0127ec58,(void *)0x0);
      func_0x00e97d5c(&uStack_3c,4,__this_02);
      iVar10 = (*(code *)*puStack_38)(uStack_3c);
      if (iVar10 == 1) {
        __this_04 = Player::get_VSStatistics(__this_02,(void *)0x0);
        if (__this_04 == (PlayerVSStatistics *)0x0) goto LAB_001b383a;
        iVar10 = PlayerVSStatistics::get_AssistFlags(__this_04,(void *)0x0);
        PlayerVSStatistics::set_AssistFlags(__this_04,iVar10 + 1,(void *)0x0);
      }
      pUVar13 = GameWorld::get_FlagDirObj(__this_01,(void *)0x0);
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar7) {
        UVar17 = UnityEngine.Color::get_white(&pvStack_5c,(void *)0x0);
        pvStack_4c = pvStack_5c;
        uStack_48 = uStack_58;
        uStack_44 = uStack_54;
        uStack_40 = uStack_50;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar17 = (UnityEngine_Color)(auVar1 << 0x20);
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pGVar14 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
          iVar10 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
          puVar6 = PTR_DAT_0127ccd8;
          if (iVar10 == 5) {
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_00;
              UVar17 = (UnityEngine_Color)(auVar2 << 0x20);
              iVar10 = *(int *)puVar6;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
            uVar15 = Player::get_Team(__this_02,(void *)0x0);
            auVar20 = UVar17._4_12_;
            if (iVar10 != 0) {
              b = extraout_s6;
              a = extraout_s7;
              uVar9 = extraout_s5;
              if (*(uint *)(iVar10 + 0xc) <= uVar15) {
                func_0x00e89b48();
                func_0x00e89944();
                b = extraout_s6_00;
                a = extraout_s7_00;
                auVar20 = extraout_var_01;
                uVar9 = extraout_s5_00;
              }
              iVar10 = iVar10 + uVar15 * 0x10;
LAB_001b361c:
              pvStack_4c = *(void **)(iVar10 + 0x10);
              uStack_48 = *(undefined4 *)(iVar10 + 0x14);
              uStack_44 = *(undefined4 *)(iVar10 + 0x18);
              uStack_40 = *(undefined4 *)(iVar10 + 0x1c);
LAB_001b3626:
              auVar18._4_12_ = auVar20;
              auVar18._0_4_ = pvStack_4c;
              auVar19._12_4_ = auVar20._8_4_;
              auVar19._0_8_ = auVar18._0_8_;
              auVar19._8_4_ = uStack_48;
              UVar17._0_8_ = FloatVectorMult(auVar19._0_8_,0x3f0000003f000000,2,0x20);
              UVar17._8_8_ = FloatVectorMult(auVar19._8_8_,0x3f0000003f000000,2,0x20);
              uVar21 = FloatVectorMult(CONCAT44(uVar9,uStack_44),0x3f0000003f000000,2,0x20);
              UnityEngine.Color::_ctor
                        (UVar17,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),b,a,&pvStack_4c);
              pUVar13 = GameWorld::get_FlagDirObj(__this_01,(void *)0x0);
              if ((((pUVar13 != (UnityEngine_GameObject *)0x0) &&
                   (pUVar16 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
                   pUVar16 != (UnityEngine_Transform *)0x0)) &&
                  (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,0,(void *)0x0),
                  pUVar16 != (UnityEngine_Transform *)0x0)) &&
                 ((__this_05 = UnityEngine.Component::get_renderer
                                         ((UnityEngine_Component *)pUVar16,(void *)0x0),
                  __this_05 != (UnityEngine_Renderer *)0x0 &&
                  (__this_06 = UnityEngine.Renderer::get_material(__this_05,(void *)0x0),
                  __this_06 != (UnityEngine_Material *)0x0)))) {
                UnityEngine.Material::SetColor
                          (__this_06,*(System_String **)PTR_DAT_0127c8a4,UVar17,pvStack_4c);
                goto LAB_001b36c8;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_02;
              UVar17 = (UnityEngine_Color)(auVar3 << 0x20);
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar14 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
              iVar10 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
              puVar6 = PTR_DAT_0127ccd8;
              auVar20 = UVar17._4_12_;
              b = extraout_s6_01;
              a = extraout_s7_01;
              uVar9 = extraout_s5_01;
              if (iVar10 != 6) goto LAB_001b3626;
              iVar10 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                auVar4._12_4_ = 0;
                auVar4._0_12_ = extraout_var_03;
                UVar17 = (UnityEngine_Color)(auVar4 << 0x20);
                iVar10 = *(int *)puVar6;
              }
              iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x254);
              bVar8 = Player::GetSeatID(__this_02,(void *)0x0);
              auVar20 = UVar17._4_12_;
              if (iVar10 != 0) {
                b = extraout_s6_02;
                a = extraout_s7_02;
                uVar9 = extraout_s5_02;
                if (*(uint *)(iVar10 + 0xc) <= (uint)bVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                  auVar20 = extraout_var_04;
                  uVar9 = extraout_s5_03;
                }
                iVar10 = iVar10 + (uint)bVar8 * 0x10;
                goto LAB_001b361c;
              }
            }
          }
        }
      }
      else {
LAB_001b36c8:
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pGVar14 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
          iVar10 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
          if (iVar10 == 5) {
            iVar10 = GameWorld::get_LastFlagInPlayerID(__this_01,(void *)0x0);
            if (iVar10 == -1) {
              pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
              if (pVVar12 == (VSClock *)0x0) goto LAB_001b383a;
            }
            else {
              iVar10 = GameWorld::get_LastFlagInPlayerID(__this_01,(void *)0x0);
              __this_07 = GameWorld::GetPlayerByUserID(__this_01,iVar10,(void *)0x0);
              if (__this_07 == (Player *)0x0) {
                pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
                if (pVVar12 == (VSClock *)0x0) goto LAB_001b383e;
              }
              else {
                bVar7 = Player::IsSameTeam(__this_07,__this_02,(void *)0x0);
                pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
                if (pVVar12 == (VSClock *)0x0) goto LAB_001b383a;
                if (bVar7) {
                  VSClock::ResumeTime(pVVar12,(void *)0x0);
                  goto LAB_001b37b8;
                }
              }
            }
            VSClock::Restart(pVVar12,(void *)0x0);
            goto LAB_001b37b8;
          }
          pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
          if (pVVar12 != (VSClock *)0x0) {
            VSClock::ResumeTime(pVVar12,(void *)0x0);
            pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
            if (pVVar12 != (VSClock *)0x0) {
              VSClock::GetTimeLeft(pVVar12,(void *)0x0);
              if (extraout_r0 < 10.0) {
                pVVar12 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
                if (pVVar12 == (VSClock *)0x0) goto LAB_001b383a;
                VSClock::SetTimeLeft(pVVar12,10,(void *)0x0);
              }
LAB_001b37b8:
              GameWorld::VSTimeStopResume(__this_01,(void *)0x0);
              Player::CreatePlayerSign(__this_02,(void *)0x0);
              pUVar13 = UnityEngine.GameObject::Find
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
              bVar7 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (!bVar7) {
                return;
              }
              if (pUVar13 != (UnityEngine_GameObject *)0x0) {
                __this_08 = (InGameUIScript *)
                            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (pUVar13,*(void **)PTR_DAT_0127cb30);
                bVar7 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_08,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar7) {
                  return;
                }
                bVar8 = Player::GetSeatID(__this_02,(void *)0x0);
                if (__this_08 != (InGameUIScript *)0x0) {
                  InGameUIScript::AddWhoKillsWho(__this_08,(uint)bVar8,2,8,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001b383a:
  func_0x00e899f0();
LAB_001b383e:
  iVar10 = func_0x00e899f0();
  if (cRam0141e068 == '\0') {
    uVar9 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar9;
    uVar9 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar9;
    cRam0141e068 = '\x01';
  }
  __this_09 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_09,*(void **)PTR_DAT_0127df00);
  *(void **)(iVar10 + 0xc) = __this_09;
  return;
}



// void CatchTheFlagResponse__ProcessLogic (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1af360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagResponse::ProcessLogic(CatchTheFlagResponse *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *__this_00;
  VSClock *pVVar11;
  Player *__this_01;
  AudioManager *__this_02;
  int iVar12;
  PlayerVSStatistics *__this_03;
  UnityEngine_GameObject *pUVar13;
  GameMode *pGVar14;
  uint uVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Renderer *__this_04;
  UnityEngine_Material *__this_05;
  Player *__this_06;
  float extraout_r0;
  InGameUIScript *__this_07;
  void *__this_08;
  UnityEngine_Color UVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined8 uVar21;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float b;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float a;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e064 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar9;
    uVar9 = func_0x00e8f1d0(0x454);
    *(undefined4 *)PTR_DAT_0127ec58 = uVar9;
    uVar9 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar9;
    cRam0141e064 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    __this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      return;
    }
    pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
    if (pVVar11 == (VSClock *)0x0) {
      return;
    }
    GameWorld::set_FlagInPlayerID(__this_00,__this->playerID,(void *)0x0);
    GameWorld::CatchTheFlag(__this_00,(void *)0x0);
    __this_01 = GameWorld::GetPlayerByUserID(__this_00,__this->playerID,(void *)0x0);
    if (__this_01 == (Player *)0x0) {
      return;
    }
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 != (AudioManager *)0x0) {
      AudioManager::PlaySound(__this_02,*(System_String **)PTR_DAT_0127ec58,(void *)0x0);
      func_0x00e97d5c(&uStack_28,4,__this_01);
      iVar12 = (*(code *)*puStack_24)(uStack_28);
      if (iVar12 == 1) {
        __this_03 = Player::get_VSStatistics(__this_01,(void *)0x0);
        if (__this_03 == (PlayerVSStatistics *)0x0) goto LAB_001b383a;
        iVar12 = PlayerVSStatistics::get_AssistFlags(__this_03,(void *)0x0);
        PlayerVSStatistics::set_AssistFlags(__this_03,iVar12 + 1,(void *)0x0);
      }
      pUVar13 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar7) {
        UVar17 = UnityEngine.Color::get_white(&pvStack_48,(void *)0x0);
        pvStack_38 = pvStack_48;
        uStack_34 = uStack_44;
        uStack_30 = uStack_40;
        uStack_2c = uStack_3c;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar17 = (UnityEngine_Color)(auVar1 << 0x20);
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
          iVar12 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
          puVar6 = PTR_DAT_0127ccd8;
          if (iVar12 == 5) {
            iVar12 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_00;
              UVar17 = (UnityEngine_Color)(auVar2 << 0x20);
              iVar12 = *(int *)puVar6;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
            uVar15 = Player::get_Team(__this_01,(void *)0x0);
            auVar20 = UVar17._4_12_;
            if (iVar12 != 0) {
              b = extraout_s6;
              a = extraout_s7;
              uVar9 = extraout_s5;
              if (*(uint *)(iVar12 + 0xc) <= uVar15) {
                func_0x00e89b48();
                func_0x00e89944();
                b = extraout_s6_00;
                a = extraout_s7_00;
                auVar20 = extraout_var_01;
                uVar9 = extraout_s5_00;
              }
              iVar12 = iVar12 + uVar15 * 0x10;
LAB_001b361c:
              pvStack_38 = *(void **)(iVar12 + 0x10);
              uStack_34 = *(undefined4 *)(iVar12 + 0x14);
              uStack_30 = *(undefined4 *)(iVar12 + 0x18);
              uStack_2c = *(undefined4 *)(iVar12 + 0x1c);
LAB_001b3626:
              auVar18._4_12_ = auVar20;
              auVar18._0_4_ = pvStack_38;
              auVar19._12_4_ = auVar20._8_4_;
              auVar19._0_8_ = auVar18._0_8_;
              auVar19._8_4_ = uStack_34;
              UVar17._0_8_ = FloatVectorMult(auVar19._0_8_,0x3f0000003f000000,2,0x20);
              UVar17._8_8_ = FloatVectorMult(auVar19._8_8_,0x3f0000003f000000,2,0x20);
              uVar21 = FloatVectorMult(CONCAT44(uVar9,uStack_30),0x3f0000003f000000,2,0x20);
              UnityEngine.Color::_ctor
                        (UVar17,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),b,a,&pvStack_38);
              pUVar13 = GameWorld::get_FlagDirObj(__this_00,(void *)0x0);
              if ((((pUVar13 != (UnityEngine_GameObject *)0x0) &&
                   (pUVar16 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
                   pUVar16 != (UnityEngine_Transform *)0x0)) &&
                  (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,0,(void *)0x0),
                  pUVar16 != (UnityEngine_Transform *)0x0)) &&
                 ((__this_04 = UnityEngine.Component::get_renderer
                                         ((UnityEngine_Component *)pUVar16,(void *)0x0),
                  __this_04 != (UnityEngine_Renderer *)0x0 &&
                  (__this_05 = UnityEngine.Renderer::get_material(__this_04,(void *)0x0),
                  __this_05 != (UnityEngine_Material *)0x0)))) {
                UnityEngine.Material::SetColor
                          (__this_05,*(System_String **)PTR_DAT_0127c8a4,UVar17,pvStack_38);
                goto LAB_001b36c8;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_02;
              UVar17 = (UnityEngine_Color)(auVar3 << 0x20);
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
              iVar12 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
              puVar6 = PTR_DAT_0127ccd8;
              auVar20 = UVar17._4_12_;
              b = extraout_s6_01;
              a = extraout_s7_01;
              uVar9 = extraout_s5_01;
              if (iVar12 != 6) goto LAB_001b3626;
              iVar12 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                auVar4._12_4_ = 0;
                auVar4._0_12_ = extraout_var_03;
                UVar17 = (UnityEngine_Color)(auVar4 << 0x20);
                iVar12 = *(int *)puVar6;
              }
              iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x254);
              bVar8 = Player::GetSeatID(__this_01,(void *)0x0);
              auVar20 = UVar17._4_12_;
              if (iVar12 != 0) {
                b = extraout_s6_02;
                a = extraout_s7_02;
                uVar9 = extraout_s5_02;
                if (*(uint *)(iVar12 + 0xc) <= (uint)bVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                  auVar20 = extraout_var_04;
                  uVar9 = extraout_s5_03;
                }
                iVar12 = iVar12 + (uint)bVar8 * 0x10;
                goto LAB_001b361c;
              }
            }
          }
        }
      }
      else {
LAB_001b36c8:
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar14 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
          iVar12 = GameMode::get_ModePlay(pGVar14,(void *)0x0);
          if (iVar12 == 5) {
            iVar12 = GameWorld::get_LastFlagInPlayerID(__this_00,(void *)0x0);
            if (iVar12 == -1) {
              pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
              if (pVVar11 == (VSClock *)0x0) goto LAB_001b383a;
            }
            else {
              iVar12 = GameWorld::get_LastFlagInPlayerID(__this_00,(void *)0x0);
              __this_06 = GameWorld::GetPlayerByUserID(__this_00,iVar12,(void *)0x0);
              if (__this_06 == (Player *)0x0) {
                pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                if (pVVar11 == (VSClock *)0x0) goto LAB_001b383e;
              }
              else {
                bVar7 = Player::IsSameTeam(__this_06,__this_01,(void *)0x0);
                pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                if (pVVar11 == (VSClock *)0x0) goto LAB_001b383a;
                if (bVar7) {
                  VSClock::ResumeTime(pVVar11,(void *)0x0);
                  goto LAB_001b37b8;
                }
              }
            }
            VSClock::Restart(pVVar11,(void *)0x0);
            goto LAB_001b37b8;
          }
          pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
          if (pVVar11 != (VSClock *)0x0) {
            VSClock::ResumeTime(pVVar11,(void *)0x0);
            pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
            if (pVVar11 != (VSClock *)0x0) {
              VSClock::GetTimeLeft(pVVar11,(void *)0x0);
              if (extraout_r0 < 10.0) {
                pVVar11 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
                if (pVVar11 == (VSClock *)0x0) goto LAB_001b383a;
                VSClock::SetTimeLeft(pVVar11,10,(void *)0x0);
              }
LAB_001b37b8:
              GameWorld::VSTimeStopResume(__this_00,(void *)0x0);
              Player::CreatePlayerSign(__this_01,(void *)0x0);
              pUVar13 = UnityEngine.GameObject::Find
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
              bVar7 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (!bVar7) {
                return;
              }
              if (pUVar13 != (UnityEngine_GameObject *)0x0) {
                __this_07 = (InGameUIScript *)
                            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (pUVar13,*(void **)PTR_DAT_0127cb30);
                bVar7 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_07,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar7) {
                  return;
                }
                bVar8 = Player::GetSeatID(__this_01,(void *)0x0);
                if (__this_07 != (InGameUIScript *)0x0) {
                  InGameUIScript::AddWhoKillsWho(__this_07,(uint)bVar8,2,8,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001b383a:
  func_0x00e899f0();
LAB_001b383e:
  iVar12 = func_0x00e899f0();
  if (cRam0141e068 == '\0') {
    uVar9 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar9;
    uVar9 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar9;
    cRam0141e068 = '\x01';
  }
  __this_08 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_08,*(void **)PTR_DAT_0127df00);
  *(void **)(iVar12 + 0xc) = __this_08;
  return;
}



