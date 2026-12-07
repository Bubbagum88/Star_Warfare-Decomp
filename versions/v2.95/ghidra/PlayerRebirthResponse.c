// PlayerRebirthResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerRebirthResponse___ctor (PlayerRebirthResponse_o* __this, const MethodInfo* method);
// RVA 0x1b85a4

void PlayerRebirthResponse::_ctor(void)

{
  return;
}



// void PlayerRebirthResponse__ReadData (PlayerRebirthResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b85ac

int PlayerRebirthResponse::ReadData(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined *puVar10;
  undefined4 unaff_r8;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  undefined8 uVar11;
  undefined1 auStack_200 [12];
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined *puStack_19c;
  int iStack_198;
  int *piStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  int aiStack_128 [2];
  undefined1 auStack_120 [8];
  float fStack_118;
  float fStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 *puStack_108;
  int *piStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_34;
  undefined4 *in_stack_ffffffd0;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e160 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141e160 = '\x01';
  }
  iVar6 = func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(iVar6,param_2,0);
  if (iVar6 != 0) {
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
    iVar6 = BytesBuffer::ReadByte(iVar6,0);
    *(char *)(param_1 + 0x10) = (char)iVar6;
    return iVar6;
  }
  iVar6 = func_0x00e899f0();
  iStack_18 = 0x1bc619;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e164 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    uVar5 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar5;
    uVar5 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x475);
    cRam0141e164 = '\x01';
    *(undefined4 *)PTR_DAT_0127ec9c = uVar5;
  }
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) {
LAB_001bc8fa:
    iVar6 = func_0x00e899f0();
    return iVar6;
  }
  iVar7 = GameApp::GetGameWorld(iVar7,0);
  if (iVar7 == 0) {
    return 0;
  }
  iVar8 = GameWorld::GetPlayer(iVar7,0);
  if (iVar8 == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_001bc8fa;
  iVar9 = Lobby::GetChannelID(iVar9,0);
  if (*(int *)(iVar6 + 0xc) == iVar9) {
    iVar7 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar7 != 0) {
      iVar7 = UnityEngine.Component::GetComponent<GUILayer>(iVar7,*(undefined4 *)PTR_DAT_0127ca88);
      iVar9 = UnityEngine.Object::op_Inequality(0,0,iVar7,0);
      if (iVar9 == 1) {
        if (iVar7 == 0) goto LAB_001bc8fa;
        func_0x00e97d5c(&uStack_34,5,iVar7);
        (*(code *)*in_stack_ffffffd0)(uStack_34);
      }
      Player::ReSpawnAtPoint(iVar8,*(undefined1 *)(iVar6 + 0x10),0);
      iVar6 = *(int *)puVar10;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        iVar6 = GameMode::IsVSMode(iVar6,0);
        if (iVar6 == 1) {
          iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
          iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
          if (iVar7 == 1) {
            if (iVar6 == 0) goto LAB_001bc8fa;
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (iVar6,*(undefined4 *)PTR_DAT_0127cb30);
            iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
            if (iVar7 == 1) {
              if (iVar6 == 0) goto LAB_001bc8fa;
              InGameUIScript::OnVSRebirth(iVar6,0);
            }
          }
        }
        uVar5 = Player::get_State(iVar8,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec9c,uVar5,0);
        iVar6 = UnityEngine.Debug::Log(0,uVar5,0);
        return iVar6;
      }
    }
    goto LAB_001bc8fa;
  }
  iVar8 = *(int *)puVar10;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) goto LAB_001bc8fa;
  iVar8 = GameWorld::GetRemotePlayerByUserID(iVar8,*(undefined4 *)(iVar6 + 0xc),0);
  if (iVar8 == 0) {
    return 0;
  }
  Player::ReSpawnAtPoint(iVar8,*(undefined1 *)(iVar6 + 0x10),0);
  cVar1 = cRam0141d828;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_120;
  iStack_98 = iRam0015f9fc + 0x15f2bc;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0015fa00 | 1) + 0x15f2d0;
  iStack_b8 = iVar7;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27e);
    *(undefined4 *)PTR_DAT_0127df64 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f6);
    *(undefined4 *)PTR_DAT_0127e1ac = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f7);
    *(undefined4 *)PTR_DAT_0127e1b0 = uVar5;
    puStack_b0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f8);
    cRam0141d828 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1b4 = uVar5;
  }
  puVar10 = PTR_DAT_0127df64;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d0 = 0;
  puStack_b0 = (undefined *)0xffffffff;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_b0 = (undefined *)0xffffffff;
  System.Object::_ctor(uVar5,0);
  *(undefined4 *)(iStack_b8 + 0x70) = uVar5;
  puStack_b0 = (undefined *)0xffffffff;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar10);
  puStack_b0 = (undefined *)0xffffffff;
  System.Object::_ctor(uVar5,0);
  *(undefined4 *)(iStack_b8 + 0x74) = uVar5;
  if (*(int *)(iStack_b8 + 8) == 0) {
    uVar5 = *(undefined4 *)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = UnityEngine.Debug::Log(0,uVar5,0);
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    iVar7 = Player::GetSkills(*(int *)(iStack_b8 + 8),0);
    iVar6 = extraout_s0;
    if (iVar7 == 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  iVar7 = *(int *)(iStack_b8 + 0x70);
  if (*(int *)(iStack_b8 + 8) == 0) {
LAB_0015f9d6:
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e899f0(iVar6);
    puStack_b0 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = Player::GetSkills(*(int *)(iStack_b8 + 8),0);
    if (iVar6 == 0) {
LAB_0015f9d0:
      puStack_b0 = (undefined *)0xffffffff;
      iVar6 = func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_b0 = (undefined *)0xffffffff;
    iVar3 = PlayerSkill::GetSkill(iVar6,0xb,0);
    iVar9 = 0;
    iVar8 = iVar3;
    iVar6 = extraout_s0_00;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = iVar3;
      iVar9 = *(int *)(iStack_b8 + 0x70);
      iVar8 = *(int *)(iStack_b8 + 8);
      iVar6 = iVar3;
    }
    if (iVar7 == 0 || iVar8 == 0) goto LAB_0015f9d6;
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = Player::GetSkills(iVar8,0);
    if (iVar6 == 0) goto LAB_0015f9d0;
    puStack_b0 = (undefined *)0xffffffff;
    iVar3 = PlayerSkill::GetSkill(iVar6,0xc,0);
    iVar8 = 0;
    iVar7 = iVar3;
    iVar6 = extraout_s0_01;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 0xc) = iVar3;
      iVar8 = *(int *)(iStack_b8 + 0x70);
      iVar7 = *(int *)(iStack_b8 + 8);
      iVar6 = iVar3;
    }
    if (iVar9 == 0 || iVar7 == 0) goto LAB_0015f9d6;
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = Player::GetSkills(iVar7,0);
    if (iVar6 == 0) goto LAB_0015f9d0;
    puStack_b0 = (undefined *)0xffffffff;
    iVar9 = PlayerSkill::GetSkill(iVar6,0x1c,0);
    iVar7 = extraout_r1;
    iVar6 = extraout_s0_02;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0x10) = iVar9;
      iVar7 = *(int *)(iStack_b8 + 0xc);
      iVar6 = iVar9;
    }
    if (iVar8 == 0 || iVar7 == 0) goto LAB_0015f9d6;
    puStack_b0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e0,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
    uStack_d0 = uStack_e0;
    uStack_cc = uStack_dc;
    uStack_c8 = uStack_d8;
    uStack_c4 = uStack_d4;
    puStack_f8 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_fc = (undefined4 *)PTR_DAT_0127cae0;
    piStack_104 = (int *)PTR_DAT_0127cb14;
    puStack_108 = (undefined4 *)PTR_DAT_0127c378;
    piStack_10c = (int *)PTR_DAT_0127c380;
    puStack_110 = (undefined4 *)PTR_DAT_0127e1b4;
LAB_0015f7f4:
    puStack_b0 = (undefined *)0x24;
    iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d0,*puStack_f8);
    if (iVar6 == 1) {
      puStack_b0 = (undefined *)0x25;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d0,*puStack_fc);
      if (iVar6 == 0) {
        puStack_b0 = (undefined *)0x1;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      puStack_b0 = (undefined *)0x2;
      iStack_100 = iVar6;
      iVar6 = Player::InPlayingState(iVar6,0);
      if (iVar6 != 0) {
        if (((*(byte *)(*piStack_104 + 0xad) & 1) != 0) && (*(int *)(*piStack_104 + 0x60) == 0)) {
          puStack_b0 = (undefined *)0x3;
          func_0x00e97f1c();
        }
        puStack_b0 = (undefined *)0x4;
        iVar6 = GameApp::GetInstance();
        if (iVar6 == 0) {
          puStack_b0 = (undefined *)0x5;
          iVar6 = func_0x00e899f0();
        }
        iVar6 = *(int *)(iVar6 + 0x20);
        if (iVar6 == 0) {
          puStack_b0 = (undefined *)0x6;
          iVar6 = func_0x00e899f0();
        }
        if (((*(int *)(iVar6 + 8) != 0) && (uVar4 = *(int *)(iVar6 + 0xc) - 3, uVar4 < 7)) &&
           ((0x6fU >> (uVar4 & 0x7f) & 1) != 0)) {
          if (((*(byte *)(*piStack_104 + 0xad) & 1) != 0) && (*(int *)(*piStack_104 + 0x60) == 0)) {
            puStack_b0 = (undefined *)0x7;
            func_0x00e97f1c();
          }
          puStack_b0 = (undefined *)0x8;
          iVar6 = GameApp::GetInstance();
          if (iVar6 == 0) {
            puStack_b0 = (undefined *)0x9;
            iVar6 = func_0x00e899f0();
          }
          iVar6 = *(int *)(iVar6 + 0x20);
          if (iVar6 == 0) {
            puStack_b0 = (undefined *)0xa;
            iVar6 = func_0x00e899f0();
          }
          if (((*(int *)(iVar6 + 8) == 0) || (uVar4 = *(int *)(iVar6 + 0xc) - 4, 5 < uVar4)) ||
             ((0x33U >> (uVar4 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_b0 = (undefined *)0xb;
          iVar6 = Player::IsSameTeam(iStack_100,*(undefined4 *)(iStack_b8 + 8),0);
          if (iVar6 == 0) {
            puStack_b0 = (undefined *)0xc;
            iVar6 = Player::GetSkills(iStack_100,0);
            if (iVar6 == 0) {
              puStack_b0 = (undefined *)0xd;
              iVar6 = func_0x00e899f0();
            }
            puStack_b0 = (undefined *)0xe;
            fStack_114 = (float)PlayerSkill::GetSkill(iVar6,0xb,0);
            puStack_b0 = (undefined *)0xf;
            iVar6 = Player::GetSkills(iStack_100,0);
            if (iVar6 == 0) {
              puStack_b0 = (undefined *)0x10;
              iVar6 = func_0x00e899f0();
            }
            puStack_b0 = (undefined *)0x11;
            fStack_118 = (float)PlayerSkill::GetSkill(iVar6,0xc,0);
            puStack_b0 = (undefined *)0x12;
            iVar6 = Player::GetSkills(iStack_100,0);
            if (iVar6 == 0) {
              puStack_b0 = (undefined *)0x13;
              iVar6 = func_0x00e899f0();
            }
            puStack_b0 = (undefined *)0x14;
            uVar5 = PlayerSkill::GetSkill(iVar6,0x1c,0);
            uVar11 = CONCAT44(*(int *)(iStack_b8 + 0x74),uVar5);
            if (*(int *)(iStack_b8 + 0x74) == 0) {
              puStack_b0 = (undefined *)0x15;
              uVar11 = func_0x00e899f0();
            }
            iVar6 = (int)((ulonglong)uVar11 >> 0x20);
            if (*(float *)(iVar6 + 8) < fStack_114) {
              *(float *)(iVar6 + 8) = fStack_114;
            }
            if (*(float *)(iVar6 + 0xc) < fStack_118) {
              *(float *)(iVar6 + 0xc) = fStack_118;
            }
            if ((float)uVar11 < *(float *)(iVar6 + 0x10)) {
              *(float *)(iVar6 + 0x10) = (float)uVar11;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_b0 = (undefined *)0x16;
        iVar6 = Player::GetSkills(iStack_100,0);
        if (iVar6 == 0) {
          puStack_b0 = (undefined *)0x17;
          iVar6 = func_0x00e899f0();
        }
        puStack_b0 = (undefined *)0x18;
        fStack_114 = (float)PlayerSkill::GetSkill(iVar6,0xb,0);
        puStack_b0 = (undefined *)0x19;
        iVar6 = Player::GetSkills(iStack_100,0);
        if (iVar6 == 0) {
          puStack_b0 = (undefined *)0x1a;
          iVar6 = func_0x00e899f0();
        }
        puStack_b0 = (undefined *)0x1b;
        fStack_118 = (float)PlayerSkill::GetSkill(iVar6,0xc,0);
        puStack_b0 = (undefined *)0x1c;
        iVar6 = Player::GetSkills(iStack_100,0);
        if (iVar6 == 0) {
          puStack_b0 = (undefined *)0x1d;
          iVar6 = func_0x00e899f0();
        }
        puStack_b0 = (undefined *)0x1e;
        uVar5 = PlayerSkill::GetSkill(iVar6,0x1c,0);
        uVar11 = CONCAT44(*(int *)(iStack_b8 + 0x70),uVar5);
        if (*(int *)(iStack_b8 + 0x70) == 0) {
          puStack_b0 = (undefined *)0x1f;
          uVar11 = func_0x00e899f0();
        }
        iVar6 = (int)((ulonglong)uVar11 >> 0x20);
        fStack_e4 = *(float *)(iVar6 + 8);
        if (*(float *)(iVar6 + 8) < fStack_114) {
          *(float *)(iVar6 + 8) = fStack_114;
          fStack_e4 = fStack_114;
        }
        if (*(float *)(iVar6 + 0xc) < fStack_118) {
          *(float *)(iVar6 + 0xc) = fStack_118;
        }
        if ((float)uVar11 < *(float *)(iVar6 + 0x10)) {
          *(float *)(iVar6 + 0x10) = (float)uVar11;
        }
        puStack_b0 = (undefined *)0x20;
        iVar6 = func_0x00e91990(*puStack_108,&fStack_e4);
        if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0)) {
          puStack_b0 = (undefined *)0x21;
          iStack_100 = iVar6;
          func_0x00e97f1c();
          iVar6 = iStack_100;
        }
        puStack_b0 = (undefined *)0x22;
        uVar5 = System.String::Concat(0,*puStack_110,iVar6,0);
        puStack_b0 = (undefined *)0x23;
        UnityEngine.Debug::Log(0,uVar5,0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar10 = (undefined *)0xffffffff;
    uStack_f4 = uStack_d0;
    uStack_f0 = uStack_cc;
    uStack_ec = uStack_c8;
    uStack_e8 = uStack_c4;
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_b0 = (undefined *)0xffffffff;
      iVar6 = (*(code *)*puStack_bc)(uStack_c0);
      if (*(int *)(iStack_b8 + 8) != 0) {
        puStack_b0 = (undefined *)0xffffffff;
        Player::CreateWeaponDamageBooth(*(int *)(iStack_b8 + 8),0);
        iVar6 = __Unwind_SjLj_Unregister(auStack_b4);
        return iVar6;
      }
      goto LAB_0015f9d6;
    }
  }
  puStack_b0 = puVar10;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  cVar2 = func_0x0014db34(unaff_r8);
  cVar1 = cRam0141d814;
  aiStack_128[0] = extraout_r1_01 << 4;
  aiStack_128[1] = 0x15f9fd;
  piStack_194 = aiStack_128;
  puStack_18c = auStack_200;
  iStack_198 = iRam0015fcd4 + 0x15fa3c;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (uRam0015fcd8 | 1) + 0x15fa54;
  __Unwind_SjLj_Register(auStack_1b4);
  if (cVar1 == '\0') {
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_1b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d814 = '\x01';
  }
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d8 = 0;
  uStack_1b0 = 0xffffffff;
  iStack_1b8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_1b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_1b8,*(undefined4 *)PTR_DAT_0127df04);
  if (iStack_1b8 != 0) {
    uVar5 = *(undefined4 *)(cVar2 + 8);
    uStack_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1c0,0x16,iStack_1b8);
    uStack_1b0 = 0xffffffff;
    (*(code *)*puStack_1bc)(uStack_1c0,uVar5);
    iVar6 = *(int *)(cVar2 + 0xc);
    if (iVar6 == 0) goto LAB_0015fcb2;
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1d8,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_1f4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_1b0 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d8,*puStack_1f4);
      if (iVar6 != 1) break;
      uStack_1b0 = 4;
      uStack_1ec = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1d8,*puStack_1f0);
      uStack_1b0 = 1;
      func_0x00e97d5c(&uStack_1c8,0x16,iStack_1b8);
      uStack_1b0 = 2;
      (*(code *)*puStack_1c4)(uStack_1c8,uStack_1ec);
    }
    unaff_r8 = 0;
    uStack_1e8 = uStack_1d8;
    uStack_1e4 = uStack_1d4;
    uStack_1e0 = uStack_1d0;
    uStack_1dc = uStack_1cc;
    uStack_1b0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1bc)(uStack_1c0);
      iVar6 = iStack_1b8;
      __Unwind_SjLj_Unregister(auStack_1b4);
      return iVar6;
    }
  }
  uStack_1b0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_1b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1b0 = 0xffffffff;
  iVar6 = __Unwind_SjLj_Resume();
  return *(int *)(iVar6 + 0x10);
}



// void PlayerRebirthResponse__ProcessLogic (PlayerRebirthResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8618

int PlayerRebirthResponse::ProcessLogic(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar9;
  undefined *puVar10;
  undefined4 unaff_r8;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  undefined8 uVar11;
  undefined1 auStack_1e0 [12];
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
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
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int aiStack_108 [2];
  undefined1 auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  int iStack_e0;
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
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141e164 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    uVar5 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar5;
    uVar5 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x475);
    cRam0141e164 = '\x01';
    *(undefined4 *)PTR_DAT_0127ec9c = uVar5;
  }
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) {
LAB_001bc8fa:
    iVar6 = func_0x00e899f0();
    return iVar6;
  }
  iVar6 = GameApp::GetGameWorld(iVar6,0);
  if (iVar6 == 0) {
    return 0;
  }
  iVar7 = GameWorld::GetPlayer(iVar6,0);
  if (iVar7 == 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_001bc8fa;
  iVar8 = Lobby::GetChannelID(iVar8,0);
  if (*(int *)(param_1 + 0xc) == iVar8) {
    iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.Component::GetComponent<GUILayer>(iVar6,*(undefined4 *)PTR_DAT_0127ca88);
      iVar8 = UnityEngine.Object::op_Inequality(0,0,iVar6,0);
      if (iVar8 == 1) {
        if (iVar6 == 0) goto LAB_001bc8fa;
        func_0x00e97d5c(&uStack_20,5,iVar6);
        (*(code *)*in_stack_ffffffe4)(uStack_20);
      }
      Player::ReSpawnAtPoint(iVar7,*(undefined1 *)(param_1 + 0x10),0);
      iVar6 = *(int *)puVar10;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        iVar6 = GameMode::IsVSMode(iVar6,0);
        if (iVar6 == 1) {
          iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
          iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
          if (iVar8 == 1) {
            if (iVar6 == 0) goto LAB_001bc8fa;
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (iVar6,*(undefined4 *)PTR_DAT_0127cb30);
            iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
            if (iVar8 == 1) {
              if (iVar6 == 0) goto LAB_001bc8fa;
              InGameUIScript::OnVSRebirth(iVar6,0);
            }
          }
        }
        uVar5 = Player::get_State(iVar7,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec9c,uVar5,0);
        iVar6 = UnityEngine.Debug::Log(0,uVar5,0);
        return iVar6;
      }
    }
    goto LAB_001bc8fa;
  }
  iVar7 = *(int *)puVar10;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) goto LAB_001bc8fa;
  iVar7 = GameWorld::GetRemotePlayerByUserID(iVar7,*(undefined4 *)(param_1 + 0xc),0);
  if (iVar7 == 0) {
    return 0;
  }
  Player::ReSpawnAtPoint(iVar7,*(undefined1 *)(param_1 + 0x10),0);
  cVar1 = cRam0141d828;
  iStack_74 = (int)register0x00000054 + -8;
  puStack_6c = auStack_100;
  iStack_78 = iRam0015f9fc + 0x15f2bc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015fa00 | 1) + 0x15f2d0;
  iStack_98 = iVar6;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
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
  puVar10 = PTR_DAT_0127df64;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  puStack_90 = (undefined *)0xffffffff;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(uVar5,0);
  *(undefined4 *)(iStack_98 + 0x70) = uVar5;
  puStack_90 = (undefined *)0xffffffff;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar10);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(uVar5,0);
  *(undefined4 *)(iStack_98 + 0x74) = uVar5;
  if (*(int *)(iStack_98 + 8) == 0) {
    uVar5 = *(undefined4 *)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = UnityEngine.Debug::Log(0,uVar5,0);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar7 = Player::GetSkills(*(int *)(iStack_98 + 8),0);
    iVar6 = extraout_s0;
    if (iVar7 == 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  iVar7 = *(int *)(iStack_98 + 0x70);
  if (*(int *)(iStack_98 + 8) == 0) {
LAB_0015f9d6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0(iVar6);
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = Player::GetSkills(*(int *)(iStack_98 + 8),0);
    if (iVar6 == 0) {
LAB_0015f9d0:
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = PlayerSkill::GetSkill(iVar6,0xb,0);
    iVar9 = 0;
    iVar8 = iVar3;
    iVar6 = extraout_s0_00;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = iVar3;
      iVar9 = *(int *)(iStack_98 + 0x70);
      iVar8 = *(int *)(iStack_98 + 8);
      iVar6 = iVar3;
    }
    if (iVar7 == 0 || iVar8 == 0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = Player::GetSkills(iVar8,0);
    if (iVar6 == 0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = PlayerSkill::GetSkill(iVar6,0xc,0);
    iVar8 = 0;
    iVar7 = iVar3;
    iVar6 = extraout_s0_01;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 0xc) = iVar3;
      iVar8 = *(int *)(iStack_98 + 0x70);
      iVar7 = *(int *)(iStack_98 + 8);
      iVar6 = iVar3;
    }
    if (iVar9 == 0 || iVar7 == 0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = Player::GetSkills(iVar7,0);
    if (iVar6 == 0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    iVar9 = PlayerSkill::GetSkill(iVar6,0x1c,0);
    iVar7 = extraout_r1;
    iVar6 = extraout_s0_02;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0x10) = iVar9;
      iVar7 = *(int *)(iStack_98 + 0xc);
      iVar6 = iVar9;
    }
    if (iVar8 == 0 || iVar7 == 0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c0,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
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
    iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,*puStack_d8);
    if (iVar6 == 1) {
      puStack_90 = (undefined *)0x25;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_dc);
      if (iVar6 == 0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      puStack_90 = (undefined *)0x2;
      iStack_e0 = iVar6;
      iVar6 = Player::InPlayingState(iVar6,0);
      if (iVar6 != 0) {
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          puStack_90 = (undefined *)0x3;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0x4;
        iVar6 = GameApp::GetInstance();
        if (iVar6 == 0) {
          puStack_90 = (undefined *)0x5;
          iVar6 = func_0x00e899f0();
        }
        iVar6 = *(int *)(iVar6 + 0x20);
        if (iVar6 == 0) {
          puStack_90 = (undefined *)0x6;
          iVar6 = func_0x00e899f0();
        }
        if (((*(int *)(iVar6 + 8) != 0) && (uVar4 = *(int *)(iVar6 + 0xc) - 3, uVar4 < 7)) &&
           ((0x6fU >> (uVar4 & 0x7f) & 1) != 0)) {
          if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
            puStack_90 = (undefined *)0x7;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined *)0x8;
          iVar6 = GameApp::GetInstance();
          if (iVar6 == 0) {
            puStack_90 = (undefined *)0x9;
            iVar6 = func_0x00e899f0();
          }
          iVar6 = *(int *)(iVar6 + 0x20);
          if (iVar6 == 0) {
            puStack_90 = (undefined *)0xa;
            iVar6 = func_0x00e899f0();
          }
          if (((*(int *)(iVar6 + 8) == 0) || (uVar4 = *(int *)(iVar6 + 0xc) - 4, 5 < uVar4)) ||
             ((0x33U >> (uVar4 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_90 = (undefined *)0xb;
          iVar6 = Player::IsSameTeam(iStack_e0,*(undefined4 *)(iStack_98 + 8),0);
          if (iVar6 == 0) {
            puStack_90 = (undefined *)0xc;
            iVar6 = Player::GetSkills(iStack_e0,0);
            if (iVar6 == 0) {
              puStack_90 = (undefined *)0xd;
              iVar6 = func_0x00e899f0();
            }
            puStack_90 = (undefined *)0xe;
            fStack_f4 = (float)PlayerSkill::GetSkill(iVar6,0xb,0);
            puStack_90 = (undefined *)0xf;
            iVar6 = Player::GetSkills(iStack_e0,0);
            if (iVar6 == 0) {
              puStack_90 = (undefined *)0x10;
              iVar6 = func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x11;
            fStack_f8 = (float)PlayerSkill::GetSkill(iVar6,0xc,0);
            puStack_90 = (undefined *)0x12;
            iVar6 = Player::GetSkills(iStack_e0,0);
            if (iVar6 == 0) {
              puStack_90 = (undefined *)0x13;
              iVar6 = func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x14;
            uVar5 = PlayerSkill::GetSkill(iVar6,0x1c,0);
            uVar11 = CONCAT44(*(int *)(iStack_98 + 0x74),uVar5);
            if (*(int *)(iStack_98 + 0x74) == 0) {
              puStack_90 = (undefined *)0x15;
              uVar11 = func_0x00e899f0();
            }
            iVar6 = (int)((ulonglong)uVar11 >> 0x20);
            if (*(float *)(iVar6 + 8) < fStack_f4) {
              *(float *)(iVar6 + 8) = fStack_f4;
            }
            if (*(float *)(iVar6 + 0xc) < fStack_f8) {
              *(float *)(iVar6 + 0xc) = fStack_f8;
            }
            if ((float)uVar11 < *(float *)(iVar6 + 0x10)) {
              *(float *)(iVar6 + 0x10) = (float)uVar11;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_90 = (undefined *)0x16;
        iVar6 = Player::GetSkills(iStack_e0,0);
        if (iVar6 == 0) {
          puStack_90 = (undefined *)0x17;
          iVar6 = func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x18;
        fStack_f4 = (float)PlayerSkill::GetSkill(iVar6,0xb,0);
        puStack_90 = (undefined *)0x19;
        iVar6 = Player::GetSkills(iStack_e0,0);
        if (iVar6 == 0) {
          puStack_90 = (undefined *)0x1a;
          iVar6 = func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1b;
        fStack_f8 = (float)PlayerSkill::GetSkill(iVar6,0xc,0);
        puStack_90 = (undefined *)0x1c;
        iVar6 = Player::GetSkills(iStack_e0,0);
        if (iVar6 == 0) {
          puStack_90 = (undefined *)0x1d;
          iVar6 = func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1e;
        uVar5 = PlayerSkill::GetSkill(iVar6,0x1c,0);
        uVar11 = CONCAT44(*(int *)(iStack_98 + 0x70),uVar5);
        if (*(int *)(iStack_98 + 0x70) == 0) {
          puStack_90 = (undefined *)0x1f;
          uVar11 = func_0x00e899f0();
        }
        iVar6 = (int)((ulonglong)uVar11 >> 0x20);
        fStack_c4 = *(float *)(iVar6 + 8);
        if (*(float *)(iVar6 + 8) < fStack_f4) {
          *(float *)(iVar6 + 8) = fStack_f4;
          fStack_c4 = fStack_f4;
        }
        if (*(float *)(iVar6 + 0xc) < fStack_f8) {
          *(float *)(iVar6 + 0xc) = fStack_f8;
        }
        if ((float)uVar11 < *(float *)(iVar6 + 0x10)) {
          *(float *)(iVar6 + 0x10) = (float)uVar11;
        }
        puStack_90 = (undefined *)0x20;
        iVar6 = func_0x00e91990(*puStack_e8,&fStack_c4);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          puStack_90 = (undefined *)0x21;
          iStack_e0 = iVar6;
          func_0x00e97f1c();
          iVar6 = iStack_e0;
        }
        puStack_90 = (undefined *)0x22;
        uVar5 = System.String::Concat(0,*puStack_f0,iVar6,0);
        puStack_90 = (undefined *)0x23;
        UnityEngine.Debug::Log(0,uVar5,0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar10 = (undefined *)0xffffffff;
    uStack_d4 = uStack_b0;
    uStack_d0 = uStack_ac;
    uStack_cc = uStack_a8;
    uStack_c8 = uStack_a4;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = (*(code *)*puStack_9c)(uStack_a0);
      if (*(int *)(iStack_98 + 8) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        Player::CreateWeaponDamageBooth(*(int *)(iStack_98 + 8),0);
        iVar6 = __Unwind_SjLj_Unregister(auStack_94);
        return iVar6;
      }
      goto LAB_0015f9d6;
    }
  }
  puStack_90 = puVar10;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  cVar2 = func_0x0014db34(unaff_r8);
  cVar1 = cRam0141d814;
  aiStack_108[0] = extraout_r1_01 << 4;
  aiStack_108[1] = 0x15f9fd;
  piStack_174 = aiStack_108;
  puStack_16c = auStack_1e0;
  iStack_178 = iRam0015fcd4 + 0x15fa3c;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam0015fcd8 | 1) + 0x15fa54;
  __Unwind_SjLj_Register(auStack_194);
  if (cVar1 == '\0') {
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
  iStack_198 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_190 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_198,*(undefined4 *)PTR_DAT_0127df04);
  if (iStack_198 != 0) {
    uVar5 = *(undefined4 *)(cVar2 + 8);
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x16,iStack_198);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0,uVar5);
    iVar6 = *(int *)(cVar2 + 0xc);
    if (iVar6 == 0) goto LAB_0015fcb2;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1b8,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_190 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b8,*puStack_1d4);
      if (iVar6 != 1) break;
      uStack_190 = 4;
      uStack_1cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1b8,*puStack_1d0);
      uStack_190 = 1;
      func_0x00e97d5c(&uStack_1a8,0x16,iStack_198);
      uStack_190 = 2;
      (*(code *)*puStack_1a4)(uStack_1a8,uStack_1cc);
    }
    unaff_r8 = 0;
    uStack_1c8 = uStack_1b8;
    uStack_1c4 = uStack_1b4;
    uStack_1c0 = uStack_1b0;
    uStack_1bc = uStack_1ac;
    uStack_190 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      iVar6 = iStack_198;
      __Unwind_SjLj_Unregister(auStack_194);
      return iVar6;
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
  iVar6 = __Unwind_SjLj_Resume();
  return *(int *)(iVar6 + 0x10);
}



