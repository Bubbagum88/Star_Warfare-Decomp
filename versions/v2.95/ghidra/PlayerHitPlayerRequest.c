// PlayerHitPlayerRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, bool criticalDamage, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1acc88

undefined4
PlayerHitPlayerRequest::_ctor
          (int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined2 uVar1;
  int **ppiVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  undefined4 extraout_r2;
  char extraout_r3;
  undefined1 *puVar12;
  int *unaff_r8;
  int **ppiVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 in_stack_0000021c;
  undefined1 uStack_61;
  int *piStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  ppiVar13 = (int **)&uStack_4c;
  if (cRam0141dffc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(300);
    unaff_r8 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8f1d0(0x450);
    *(undefined4 *)PTR_DAT_0127ec48 = uVar5;
    uVar5 = func_0x00e8f1d0(0x451);
    *(undefined4 *)PTR_DAT_0127ec4c = uVar5;
    uVar5 = func_0x00e8f1d0(0x452);
    cRam0141dffc = '\x01';
    *(undefined4 *)PTR_DAT_0127ec50 = uVar5;
  }
  System.Object::_ctor(param_1,0);
  piVar7 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (puStack_48 = param_2, iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
    unaff_r8 = (int *)GameWorld::get_OtherTeamSkill(iVar6,0);
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 != 0) {
      piStack_44 = piVar7;
      iVar6 = GameApp::GetGameWorld(iVar6,0);
      if ((iVar6 != 0) &&
         (piVar7 = (int *)GameWorld::GetRemotePlayerByUserID(iVar6,param_3,0), piVar7 != (int *)0x0)
         ) {
        param_2 = (undefined4 *)Player::GetSkills(piVar7,0);
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) &&
           (((iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0 &&
             (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 != 0)) &&
            (iVar6 = Player::GetWeapon(iVar6,0), iVar6 != 0)))) {
          uStack_4c = param_4;
          iStack_40 = param_3;
          func_0x00e97d5c(&uStack_30,6);
          uVar5 = (*(code *)*puStack_2c)(uStack_30);
          param_3 = Player::GetDefenceSkillByWeaponType(piVar7,uVar5,0);
          if (param_2 != (undefined4 *)0x0) {
            uVar5 = PlayerSkill::GetSkill(param_2,8,0);
            uVar8 = Player::GetDamageReduceItemAssist(piVar7,0);
            if (unaff_r8 != (int *)0x0) {
              uVar16 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
              uVar15 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
              uVar14 = FloatVectorAdd(CONCAT44(param_3,param_3),0x3f8000003f800000,2);
              uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
              uVar16 = FloatVectorAdd(CONCAT44(extraout_s1,unaff_r8[4]),0x3f8000003f800000,2);
              uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
              uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
              iVar6 = Player::IsPowerUp(piVar7,2,0);
              uVar5 = extraout_s0;
              if (iVar6 == 1) {
                uVar5 = uRam001b1174;
              }
              uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1_00,uVar5),2,0x20);
              iVar6 = Player::IsPowerUp(piVar7,3,0);
              uVar5 = extraout_s0_00;
              if (iVar6 == 1) {
                uVar5 = uRam001b1178;
              }
              uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1_01,uVar5),2,0x20);
              if (((*(byte *)(*piStack_44 + 0xad) & 1) != 0) && (*(int *)(*piStack_44 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
                iVar6 = GameWorld::GetPlayer(iVar6,0);
                param_3 = 0;
                if (iVar6 != 0) {
                  fVar9 = (float)Player::GetAttackItemAssist(iVar6,0);
                  if (0.0 < fVar9) {
                    uVar5 = Player::GetAttackItemAssist(iVar6,0);
                    uVar15 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
                    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
                  }
                  iVar10 = Player::IsPowerUp(iVar6,4,0);
                  uVar5 = extraout_s0_01;
                  if (iVar10 == 1) {
                    uVar5 = uRam001b117c;
                  }
                  if (iVar10 == 1) {
                    iVar10 = 1;
                  }
                  uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1_02,uVar5),2,0x20);
                  *(char *)((int)param_1 + 0x12) = (char)iVar10;
                  iVar10 = Player::IsPowerUp(piVar7,8,0);
                  if (iVar10 == 1) {
                    uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s1_03,uRam001b1180),2,0x20);
                  }
                  else {
                    *(bool *)((int)param_1 + 0x12) = param_5 == (int *)0x16;
                  }
                  Player::IsPowerUp(iVar6,0,0);
                  uVar14 = FloatVectorMult(uVar14,0x3fc000003fc00000,2,0x20);
                  uVar15 = FixedToFP(CONCAT44(puStack_48,puStack_48),0,0,0,0x20);
                  uVar14 = FloatVectorMult(uVar15,uVar14,2,0x20);
                  uVar14 = FPToFixed(uVar14,0,0,3,0x20);
                  param_3 = (int)uVar14;
                  fVar9 = (float)PlayerSkill::GetSkill(param_2,10,0);
                  if (0.0 < fVar9) {
                    fVar9 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
                    fVar11 = (float)PlayerSkill::GetSkill(param_2,10,0);
                    if (fVar9 < fVar11) {
                      param_3 = 0;
                    }
                  }
                  uVar1 = (undefined2)param_3;
                  *(undefined2 *)(param_1 + 2) = uVar1;
                  puVar4 = PTR_DAT_0127cb64;
                  auStack_34[0] = uVar1;
                  uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec48,uVar5,0);
                  UnityEngine.Debug::Log(0,uVar5,0);
                  param_1[3] = iStack_40;
                  puVar3 = PTR_DAT_0127c370;
                  *(char *)(param_1 + 4) = (char)uStack_4c;
                  *(char *)((int)param_1 + 0x11) = (char)param_5;
                  uVar5 = *(undefined4 *)puVar3;
                  func_0x00e87108(uVar5);
                  piVar7 = (int *)func_0x00e860a0(uVar5,4);
                  unaff_r8 = param_5;
                  if (piVar7 != (int *)0x0) {
                    if (piVar7[3] == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    param_2 = (undefined4 *)PTR_DAT_0127ec4c;
                    if (*(undefined4 **)PTR_DAT_0127ec4c == (undefined4 *)0x0) {
                      iVar6 = 0;
                    }
                    else {
                      iVar6 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),
                                              **(undefined4 **)PTR_DAT_0127ec4c);
                      if (iVar6 != 1) goto LAB_001b116c;
                      iVar6 = *param_2;
                    }
                    piVar7[4] = iVar6;
                    auStack_38[0] = uVar1;
                    param_2 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,auStack_38);
                    if ((uint)piVar7[3] < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    param_3 = iStack_40;
                    if ((param_2 == (undefined4 *)0x0) ||
                       (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*param_2),
                       iVar6 != 0)) {
                      piVar7[5] = (int)param_2;
                      if ((uint)piVar7[3] < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      param_2 = (undefined4 *)PTR_DAT_0127ec50;
                      if (*(undefined4 **)PTR_DAT_0127ec50 == (undefined4 *)0x0) {
                        iVar6 = 0;
                      }
                      else {
                        iVar6 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),
                                                **(undefined4 **)PTR_DAT_0127ec50);
                        if (iVar6 != 1) goto LAB_001b116c;
                        iVar6 = *param_2;
                      }
                      piVar7[6] = iVar6;
                      iStack_3c = param_3;
                      param_2 = (undefined4 *)
                                func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
                      if ((uint)piVar7[3] < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((param_2 == (undefined4 *)0x0) ||
                         (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*param_2),
                         iVar6 != 0)) {
                        piVar7[7] = (int)param_2;
                        uVar5 = System.String::Concat(0,piVar7,0);
                        uVar5 = UnityEngine.Debug::Log(0,uVar5,0);
                        return uVar5;
                      }
                    }
                    goto LAB_001b116c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001b116c:
  func_0x00e89c8c();
  iVar6 = func_0x001b2208();
  piVar7[0x19] = param_3 + -0x19;
  puVar12 = &uStack_61;
  if (puVar12 != (undefined1 *)0x0) {
    uStack_50 = 0x1b1175;
    ppiVar13 = &piStack_60;
    piStack_60 = piVar7;
    puStack_5c = param_2;
    iStack_58 = param_3 + -0x19;
    puStack_54 = puVar12;
  }
  ppiVar2 = ppiVar13 + 3;
  if (puVar12 == (undefined1 *)0x0) {
    ppiVar13[-1] = param_1;
    ppiVar13[-2] = unaff_r8;
    ppiVar13 = ppiVar13 + -4;
    ppiVar2 = (int **)0x0;
  }
  if (cRam0141e000 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e000 = '\x01';
  }
  System.Object::_ctor(iVar6,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0)) &&
      (iVar10 = GameWorld::GetPlayer(iVar10,0), iVar10 != 0)) &&
     (iVar10 = Player::GetWeapon(iVar10,0), iVar10 != 0)) {
    func_0x00e97d5c(ppiVar13,6);
    (*(code *)*ppiVar13[1])(*ppiVar13);
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0)) {
      uVar5 = GameWorld::GetPlayer(iVar10,0);
      *(short *)(iVar6 + 8) = (short)in_stack_0000021c;
      *(undefined4 *)(iVar6 + 0xc) = extraout_r2;
      *(undefined1 *)(iVar6 + 0x10) = 0;
      *(char *)(iVar6 + 0x11) = extraout_r3 + '3';
      return uVar5;
    }
  }
  iVar10 = func_0x00e899f0();
  ppiVar13[-1] = (int *)0x1b124d;
  ppiVar13[-2] = (int *)ppiVar2;
  ppiVar13[-3] = (int *)iVar6;
  ppiVar13[-4] = (int *)in_stack_0000021c;
  if (cRam0141e004 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141e004 = '\x01';
  }
  iVar6 = func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(iVar6,0xb,0);
  if (iVar6 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar6,0x73,0);
  BytesBuffer::AddByte(iVar6,9,0);
  BytesBuffer::AddShort(iVar6,(int)*(short *)(iVar10 + 8),0);
  BytesBuffer::AddInt(iVar6,*(undefined4 *)(iVar10 + 0xc),0);
  BytesBuffer::AddBool(iVar6,*(undefined1 *)(iVar10 + 0x10),0);
  BytesBuffer::AddByte(iVar6,*(undefined1 *)(iVar10 + 0x11),0);
  BytesBuffer::AddBool(iVar6,*(undefined1 *)(iVar10 + 0x12),0);
  return *(undefined4 *)(iVar6 + 8);
}



// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1ad184

undefined4
PlayerHitPlayerRequest::_ctor(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  char in_ZR;
  undefined1 auStack_94 [128];
  
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  puVar1 = (undefined1 *)((int)register0x00000054 + 0xc);
  if (in_ZR != '\0') {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    puVar1 = unaff_r7;
  }
  if (cRam0141e000 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e000 = '\x01';
  }
  System.Object::_ctor(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
      (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 != 0)) &&
     (iVar3 = Player::GetWeapon(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(register0x00000054,6);
    (*(code *)**(undefined4 **)((int)register0x00000054 + 4))(*(undefined4 *)register0x00000054);
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
      uVar2 = GameWorld::GetPlayer(iVar3,0);
      *(short *)(param_1 + 8) = (short)param_2;
      *(undefined4 *)(param_1 + 0xc) = param_3;
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x11) = param_4;
      return uVar2;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -4) = 0x1b124d;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar1;
  *(int *)((int)register0x00000054 + -0xc) = param_1;
  *(undefined4 *)((int)register0x00000054 + -0x10) = param_2;
  if (cRam0141e004 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e004 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar4,0xb,0);
  if (iVar4 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar4,0x73,0);
  BytesBuffer::AddByte(iVar4,9,0);
  BytesBuffer::AddShort(iVar4,(int)*(short *)(iVar3 + 8),0);
  BytesBuffer::AddInt(iVar4,*(undefined4 *)(iVar3 + 0xc),0);
  BytesBuffer::AddBool(iVar4,*(undefined1 *)(iVar3 + 0x10),0);
  BytesBuffer::AddByte(iVar4,*(undefined1 *)(iVar3 + 0x11),0);
  BytesBuffer::AddBool(iVar4,*(undefined1 *)(iVar3 + 0x12),0);
  return *(undefined4 *)(iVar4 + 8);
}



// System_Byte_array* PlayerHitPlayerRequest__GetBytes (PlayerHitPlayerRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad24c

undefined4 PlayerHitPlayerRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e004 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e004 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0xb,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x73,0);
  BytesBuffer::AddByte(iVar2,9,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0xc),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0x10),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0x11),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0x12),0);
  return *(undefined4 *)(iVar2 + 8);
}



