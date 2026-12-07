// MantisBoomerangScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisBoomerangScript___ctor (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c48

void MantisBoomerangScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MantisBoomerangScript__Start (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c54

void MantisBoomerangScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}



// void MantisBoomerangScript__Update (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MantisBoomerangScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  float fVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 unaff_r4;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  bool bVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  double dVar19;
  undefined8 uVar20;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 auStack_ec [2];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  char *pcStack_b4;
  int aiStack_b0 [2];
  char *pcStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  pcVar14 = &cRam0141d298;
  if (cRam0141d298 == '\0') {
    uVar7 = func_0x00e8f1d0(0x244);
    *(undefined4 *)PTR_DAT_0127dd18 = uVar7;
    cRam0141d298 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  uVar7 = UnityEngine.Time::get_time(0,0);
  fVar17 = *(float *)(param_1 + 0x2c);
  uVar18 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x30)),2,0x20);
  if (((float)uVar18 <= fVar17) || (*(char *)(param_1 + 0x40) != '\0')) {
LAB_0012cd0a:
    if (*(char *)(param_1 + 0x40) != '\0') {
      unaff_r8 = *(undefined4 **)(param_1 + 0x34);
      unaff_r4 = 0;
      unaff_r6 = *(undefined4 *)(param_1 + 0x38);
      pcVar14 = *(char **)(param_1 + 0x3c);
      iVar8 = UnityEngine.Component::get_transform(fVar17,param_1,0);
      if (iVar8 == 0) goto LAB_0012ce90;
      UnityEngine.Transform::get_position(&uStack_44,iVar8,0);
      uStack_a4 = uStack_44;
      uStack_a0 = uStack_40;
      uStack_9c = uStack_3c;
      uStack_98 = 0;
      pcStack_a8 = pcVar14;
      UnityEngine.Vector3::op_Subtraction(&uStack_50,0,unaff_r8,unaff_r6);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UnityEngine.Vector3::Normalize(&uStack_2c,0);
      uStack_a4 = *(undefined4 *)(param_1 + 0x24);
      uStack_a0 = 0;
      pcStack_a8 = (char *)uStack_24;
      UnityEngine.Vector3::op_Multiply(uStack_a4,&uStack_5c,0,(undefined4)uStack_2c,uStack_2c._4_4_)
      ;
      uStack_24 = uStack_54;
      uStack_2c = uStack_5c;
      uVar18 = uStack_2c;
      uStack_2c._0_4_ = (undefined4)uStack_5c;
      uStack_90 = (undefined4)uStack_2c;
      uStack_2c._4_4_ = (undefined4)((ulonglong)uStack_5c >> 0x20);
      uVar7 = uStack_2c._4_4_;
      uStack_84 = *(undefined4 *)(param_1 + 0x1c);
      uStack_88 = *(undefined4 *)(param_1 + 0x18);
      uStack_8c = *(undefined4 *)(param_1 + 0x20);
      uStack_2c = uVar18;
      uVar9 = UnityEngine.Time::get_deltaTime(0,0);
      uVar18 = FloatVectorMult(CONCAT44(uVar9,uVar9),
                               CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x28)),2,0x20);
      uStack_9c = uStack_54;
      uStack_a0 = uVar7;
      uStack_a4 = uStack_90;
      uStack_94 = 0;
      uStack_98 = (undefined4)uVar18;
      pcStack_a8 = (char *)uStack_8c;
      fVar17 = (float)UnityEngine.Vector3::Slerp(uStack_98,&uStack_68,0,uStack_88,uStack_84);
      *(undefined4 *)(param_1 + 0x20) = uStack_60;
      *(undefined8 *)(param_1 + 0x18) = uStack_68;
    }
    unaff_r10 = (undefined4 *)(param_1 + 0x18);
    iVar8 = UnityEngine.Component::get_transform(fVar17,param_1,0);
    unaff_r8 = *(undefined4 **)(param_1 + 0x1c);
    unaff_r6 = *unaff_r10;
    uVar7 = *(undefined4 *)(param_1 + 0x20);
    uStack_a4 = UnityEngine.Time::get_deltaTime(0,0);
    unaff_r4 = 0;
    uStack_a0 = 0;
    pcStack_a8 = (char *)uVar7;
    UnityEngine.Vector3::op_Multiply(&uStack_74,0,unaff_r6,unaff_r8);
    pcVar14 = (char *)0x0;
    if (iVar8 != 0) {
      pcStack_a8 = (char *)0x0;
      uStack_a4 = 0;
      UnityEngine.Transform::Translate(iVar8,uStack_74,uStack_70,uStack_6c);
      pcVar14 = (char *)AudioManager::GetInstance(0,0);
      iVar8 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar8 != 0) {
        param_1 = 0;
        UnityEngine.Transform::get_position(&uStack_80,iVar8,0);
        if (pcVar14 != (char *)0x0) {
          pcStack_a8 = (char *)uStack_78;
          uStack_a4 = 0;
          AudioManager::PlaySoundSingleAt
                    (pcVar14,*(undefined4 *)PTR_DAT_0127dd18,uStack_80,uStack_7c);
          return;
        }
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x40) = 1;
    if (*(int *)(param_1 + 0x14) != 0) {
      UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_1 + 0x14),0);
      *(undefined4 *)(param_1 + 0x3c) = uStack_30;
      *(undefined8 *)(param_1 + 0x34) = uStack_38;
      uVar18 = FloatVectorAdd(CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x38)),
                              0x3f0000003f000000,2);
      fVar17 = (float)uVar18;
      *(float *)(param_1 + 0x38) = fVar17;
      goto LAB_0012cd0a;
    }
  }
LAB_0012ce90:
  uVar18 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  aiStack_b0[1] = 0x12ce95;
  puStack_c4 = unaff_r8;
  puStack_c0 = unaff_r10;
  uStack_bc = (char *)unaff_r4;
  pcStack_b8 = pcVar14;
  pcStack_b4 = (char *)unaff_r6;
  aiStack_b0[0] = (int)register0x00000054 + -8;
  if (cRam0141d29c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    cRam0141d29c = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
  }
  if ((iVar8 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar8,0), iVar10 == 0)) {
LAB_0012d13c:
    func_0x00e899f0();
    return;
  }
  iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
  puVar1 = PTR_DAT_0127cc1c;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
  }
  if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
    iVar10 = UnityEngine.Component::get_gameObject(iVar8,0);
    if (iVar10 == 0) goto LAB_0012d13c;
    iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
    iVar11 = *(int *)puVar1;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
    }
    if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
      iVar10 = UnityEngine.Component::get_gameObject(iVar8,0);
      if (iVar10 == 0) goto LAB_0012d13c;
      iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 8)) {
        iVar10 = UnityEngine.Component::get_gameObject(iVar8,0);
        if (iVar10 == 0) goto LAB_0012d13c;
        iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
        iVar11 = *(int *)puVar1;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 4)) {
          iVar10 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar10 == 0) goto LAB_0012d13c;
          iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
          iVar11 = *(int *)puVar1;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar1;
          }
          if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  iVar10 = UnityEngine.Component::get_gameObject(iVar8,0);
  if (iVar10 == 0) goto LAB_0012d13c;
  uVar7 = UnityEngine.GameObject::get_tag(iVar10,0);
  puVar2 = PTR_DAT_0127ccac;
  iVar10 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar2;
  }
  uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = System.String::op_Inequality(0,uVar7,uVar9,0);
  if (iVar10 != 1) {
    return;
  }
  uVar7 = UnityEngine.Component::get_gameObject((int)uVar18,0);
  UnityEngine.Object::DestroyObject(0,uVar7,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 == 0)) goto LAB_0012d13c;
  iVar10 = GameWorld::GetPlayer(iVar10,0);
  iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
  if (iVar8 == 0) goto LAB_0012d13c;
  iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
  iVar11 = *(int *)puVar1;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
  }
  if (iVar8 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
    return;
  }
  if (iVar10 == 0) goto LAB_0012d13c;
  iVar8 = *(int *)((int)uVar18 + 0x10);
  if (cRam0141c594 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd,iVar8,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar7;
    uVar7 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar7;
    uVar7 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar7;
    cRam0141c594 = '\x01';
  }
  iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar10 + 0x38),0,0);
  if (iVar11 == 0) {
LAB_0007d284:
    piVar5 = (int *)(iVar10 + 0x48);
    if (*piVar5 != 0) {
      uVar7 = PlayerSkill::GetSkill(*piVar5,8);
      uVar9 = Player::GetDamageReduceItemAssist(iVar10);
      if (*(int *)(iVar10 + 0x48) != 0) {
        uVar20 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x3f8000003f800000,2);
        uVar18 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f8000003f800000,2);
        uVar18 = FloatVectorMult(uVar18,uVar20,2,0x20);
        uVar7 = PlayerSkill::GetSkill(*(int *)(iVar10 + 0x48),0x1c);
        uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0x3f8000003f800000,2);
        uVar18 = FloatVectorMult(uVar18,uVar20,2,0x20);
        iVar11 = Player::IsPowerUp(iVar10,2);
        uVar7 = extraout_s0;
        if (iVar11 == 1) {
          uVar7 = _UNK_0007d4ec;
        }
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uVar7),2,0x20);
        iVar11 = Player::IsPowerUp(iVar10,3);
        uVar7 = extraout_s0_00;
        if (iVar11 == 1) {
          uVar7 = _UNK_0007d4f0;
        }
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,uVar7),2,0x20);
        iVar11 = Player::IsPowerUp(iVar10,8);
        uVar20 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        uVar7 = extraout_s0_01;
        if (iVar11 == 1) {
          uVar7 = _UNK_0007d4f4;
        }
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_01,uVar7),2,0x20);
        uVar18 = FloatVectorMult(uVar20,uVar18,2,0x20);
        iVar11 = Player::InPlayingState(iVar10);
        puVar1 = PTR_DAT_0127cb14;
        if (iVar11 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
          uVar18 = FPToFixed(uVar18,0,0,3,0x20);
          iVar8 = (int)uVar18;
          iVar11 = GameMode::IsMultiPlayer(iVar11,0);
          if (iVar11 != 1) goto LAB_0007d3de;
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          uStack_f4 = 0;
          PlayerOnHitRequest::_ctor(iVar10,(int)(short)uVar18,0,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) &&
             (iVar11 = GameApp::GetNetworkManager(iVar11,0), pcVar14 = pcStack_b4,
             puVar15 = puStack_c0, iVar11 != 0)) {
            pcStack_b4 = pcStack_b8;
            pcStack_b8 = uStack_bc;
            iVar8 = *(int *)(iVar11 + 0x38);
            if (iVar8 == 0) {
              iVar8 = func_0x00e899f0(0,iVar10,0);
            }
            SendPacketCache::AddPacket(iVar8,iVar10);
            uStack_bc = pcStack_b8;
            pcStack_b8 = pcStack_b4;
            puStack_c4 = puVar15;
            puStack_c0 = (undefined4 *)param_1;
            pcStack_b4 = pcVar14;
            if (cRam0141dd30 == '\0') {
              uVar7 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar7;
              uVar7 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
              uVar7 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
              uVar7 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
            }
            puVar1 = PTR_DAT_0127e81c;
            uStack_d8 = 0;
            *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
            iVar13 = *(int *)(iVar11 + 0x30);
            iVar8 = func_0x001a2a3c(iVar10,*(undefined4 *)puVar1);
            if (iVar8 != 0) {
              uVar7 = func_0x001a2a3c(iVar10,*(undefined4 *)puVar1);
              func_0x00e97d5c(auStack_ec + 7,4,uVar7);
              iVar8 = (*(code *)*unaff_s20)((int)((ulonglong)unaff_d8 >> 0x20));
              if (iVar8 != 0) {
                if (*(uint *)(iVar8 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127c1ec;
                *(uint *)(iVar11 + 0x30) = iVar13 + (uint)*(byte *)(iVar8 + 0x11) + 2;
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_e4,0,0);
                uStack_10c = *(undefined4 *)(iVar11 + 0x20);
                uStack_108 = *(undefined4 *)(iVar11 + 0x24);
                uStack_104 = *(undefined4 *)(iVar11 + 0x28);
                uStack_110 = uStack_dc;
                uStack_100 = 0;
                System.DateTime::op_Subtraction(auStack_ec,0,uStack_e4,uStack_e0);
                uStack_d8 = auStack_ec[0];
                dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d8,0);
                puVar2 = PTR_DAT_0127cb14;
                if ((float)dVar19 <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                uVar7 = *(undefined4 *)(iVar11 + 0x2c);
                dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d8,0);
                if (iVar8 != 0) {
                  uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                  *(float *)(iVar8 + 0x24) = (float)uVar18 / (float)dVar19;
                  iVar8 = GameApp::GetInstance(0,0);
                  uVar7 = *(undefined4 *)(iVar11 + 0x30);
                  dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_d8,0);
                  if (iVar8 != 0) {
                    uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                    *(float *)(iVar8 + 0x28) = (float)uVar18 / (float)dVar19;
                    iVar8 = GameApp::GetInstance(0,0);
                    if (iVar8 != 0) {
                      if (fRam001a2944 < *(float *)(iVar8 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        if (iVar8 == 0) goto LAB_001a293e;
                        uStack_f0 = *(undefined4 *)(iVar8 + 0x24);
                        uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_f0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
                        UnityEngine.Debug::Log(0,uVar7,0);
                      }
                      *(undefined8 *)(iVar11 + 0x2c) = 0;
                      iVar8 = *(int *)puVar1;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_fc,0,0);
                      *(undefined4 *)(iVar11 + 0x28) = uStack_f4;
                      *(undefined8 *)(iVar11 + 0x20) = uStack_fc;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar8 = -extraout_r1;
            uStack_114 = 0x1a2943;
            piStack_118 = aiStack_b0;
            if (cRam0141dd28 == '\0') {
              uVar7 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar7;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar8 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(int *)(iVar8 + 0x38) != 0) {
                uVar12 = SendPacketCache::isEmpty();
                bVar16 = uVar12 != 0;
                if (!bVar16) {
                  uVar12 = (uint)*(byte *)(iVar8 + 0x40);
                }
                if (bVar16 || uVar12 != 0) {
                  return;
                }
                if (*(int *)(iVar8 + 0x38) != 0) {
                  uVar7 = SendPacketCache::SendPacket();
                  iVar10 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  iStack_1b8 = *(int *)(iVar8 + 0x18);
                  if (iStack_1b8 != 0) {
                    ppiStack_184 = &piStack_118;
                    puStack_17c = (undefined1 *)&uStack_1e0;
                    iStack_188 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_18c = PTR____gxx_personality_sj0_0127c070;
                    iStack_180 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_1a4);
                    if (cVar3 == '\0') {
                      uStack_1a0 = 0xffffffff;
                      uVar7 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                      uStack_1a0 = 0xffffffff;
                      uVar7 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                      uStack_1a0 = 0xffffffff;
                      uVar7 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                      uStack_1a0 = 0xffffffff;
                      uVar7 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                      uStack_1a0 = 0xffffffff;
                      uVar7 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
                    }
                    if (iVar10 == 0) {
                      uStack_1a0 = 1;
                      func_0x00e899f0();
                    }
                    uStack_1a0 = 2;
                    iStack_1bc = iVar10;
                    func_0x00e97d5c(&uStack_1b4,4,iVar10);
                    uStack_1a0 = 3;
                    iStack_1c0 = (*(code *)*puStack_1b0)(uStack_1b4);
                    iVar8 = *(int *)(iStack_1b8 + 0x30);
                    if (iVar8 == 0) {
                      uStack_1a0 = 4;
                      iVar8 = func_0x00e899f0();
                      iStack_1c0 = extraout_r2;
                    }
                    if (iStack_1c0 == 0) {
                      uStack_1a0 = 5;
                      iVar8 = func_0x00e899f0();
                      iStack_1c0 = extraout_r2_00;
                    }
                    iStack_1c8 = *(int *)(iVar8 + 0xc);
                    uStack_1c4 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_1a0 = 6;
                    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar7 = uStack_1c4;
                    uStack_1a0 = 7;
                    uStack_1c4 = uVar9;
                    System.AsyncCallback::_ctor(uVar9,iStack_1b8,uVar7,0);
                    uVar7 = uStack_1c4;
                    iVar10 = *(int *)(iStack_1b8 + 0x30);
                    iVar8 = iStack_1c0;
                    if (iVar10 == 0) {
                      uStack_1a0 = 8;
                      func_0x00e899f0();
                      iVar8 = extraout_r1_00;
                      iVar10 = extraout_r2_01;
                    }
                    uVar18 = CONCAT44(iVar8,iStack_1c8);
                    if (iStack_1c8 == 0) {
                      uStack_1a0 = 9;
                      uVar18 = func_0x00e899f0();
                      iVar10 = extraout_r2_02;
                    }
                    iVar8 = (int)((ulonglong)uVar18 >> 0x20);
                    uStack_1d8 = *(undefined4 *)(iVar10 + 0xc);
                    uStack_1a0 = 10;
                    uStack_1e0 = 0;
                    uStack_1dc = uVar7;
                    uStack_1d4 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar18,iVar8,0,*(undefined4 *)(iVar8 + 0xc));
                    uStack_1a0 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_1bc,0);
                    __Unwind_SjLj_Unregister(auStack_1a4);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  else {
    fVar17 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
    piVar5 = (int *)(iVar10 + 0x48);
    if (*piVar5 != 0) {
      fVar4 = (float)PlayerSkill::GetSkill(*piVar5,10);
      if (fVar4 <= fVar17) goto LAB_0007d284;
      Player::ShowDefent(iVar10);
      iVar11 = UnityEngine.Random::Range(0,0,100,0);
      piVar5 = (int *)AudioManager::GetInstance();
      iVar13 = *(int *)(iVar10 + 0xc);
      if (iVar13 != 0) {
        if (iVar11 < 0x32) {
          UnityEngine.Transform::get_position(&uStack_e0,iVar13,0);
          if (piVar5 != (int *)0x0) {
            puVar15 = &uStack_e0;
            puVar6 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UnityEngine.Transform::get_position(auStack_ec,iVar13,0);
          if (piVar5 != (int *)0x0) {
            puVar15 = auStack_ec;
            puVar6 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            uStack_f4 = puVar15[2];
            AudioManager::PlaySoundSingleAt(piVar5,*puVar6,*puVar15,puVar15[1]);
            piVar5 = (int *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = GameApp::GetInstance(0,0);
            if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
              iVar10 = GameMode::IsMultiPlayer(iVar11,0);
              if (iVar10 != 1) {
                return;
              }
              iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              uStack_f4 = 0;
              PlayerOnHitRequest::_ctor(iVar10,0,0,0);
              if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = GameApp::GetInstance(0,0);
              if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
                NetworkManager::SendRequest(iVar11,iVar10,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_0007d3de:
  } while (*piVar5 == 0);
  fVar17 = (float)PlayerSkill::GetSkill(*piVar5,0x2e);
  if (0.0 < fVar17) {
    Player::AddTempBuff(iVar10,8,2);
  }
  if (cRam0141c584 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    uVar7 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar7;
    uVar7 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar7;
    uVar7 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar7;
    cRam0141c584 = '\x01';
  }
  iVar11 = Player::InPlayingState(iVar10);
  if (iVar11 == 1) {
    iVar11 = *(int *)(iVar10 + 0x124) - iVar8;
    *(int *)(iVar10 + 0x124) = iVar11;
    iVar11 = UnityEngine.Mathf::Clamp(0,iVar11,0,*(undefined4 *)(iVar10 + 0x128));
    *(int *)(iVar10 + 0x124) = iVar11;
    if (iVar11 < 1) {
      func_0x00e97d5c(&puStack_c4,0x13,iVar10);
      (*(code *)*puStack_c0)(puStack_c4);
      puVar1 = PTR_DAT_0127cc68;
      iVar11 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x10);
      func_0x00e97d5c(&puStack_c4,5,iVar10);
      (*(code *)*puStack_c0)(puStack_c4,uVar7);
    }
    else {
      iVar11 = AudioManager::GetInstance();
      if (iVar11 == 0) goto LAB_0007ce8c;
      AudioManager::PlaySound(iVar11,*(undefined4 *)PTR_DAT_0127d088);
    }
    iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar11 == 0) || (iVar11 = UnityEngine.Component::get_transform(iVar11,0), iVar11 == 0)) {
LAB_0007ce8c:
      uVar18 = func_0x00e899f0();
      iVar8 = (int)uVar18;
      iVar10 = *(int *)(iVar8 + 0x124) - (int)((ulonglong)uVar18 >> 0x20);
      *(int *)(iVar8 + 0x124) = iVar10;
      uStack_d8 = 0;
      uVar7 = UnityEngine.Mathf::Clamp(0,iVar10,0,*(undefined4 *)(iVar8 + 0x128));
      *(undefined4 *)(iVar8 + 0x124) = uVar7;
      return;
    }
    iVar11 = UnityEngine.Transform::Find(iVar11,*(undefined4 *)PTR_DAT_0127d084,0);
    iVar13 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
    if (iVar13 == 1) {
      if ((iVar11 == 0) ||
         (iVar11 = UnityEngine.Component::GetComponent<GUILayer>
                             (iVar11,*(undefined4 *)PTR_DAT_0127ca80), iVar11 == 0))
      goto LAB_0007ce8c;
      uVar18 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      ScreenBloodScript::NewBlood(iVar11,(int)uVar18,0);
    }
  }
  *(undefined1 *)(iVar10 + 300) = 0;
  return;
}



// void MantisBoomerangScript__OnTriggerEnter (MantisBoomerangScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x128e94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MantisBoomerangScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  bool bVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined4 **ppuStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141d29c == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    cRam0141d29c = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
  }
  if ((param_2 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(param_2,0), iVar9 == 0)) {
LAB_0012d13c:
    func_0x00e899f0();
    return;
  }
  iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
  puVar1 = PTR_DAT_0127cc1c;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
    iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
    if (iVar9 == 0) goto LAB_0012d13c;
    iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
    iVar10 = *(int *)puVar1;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
      iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar9 == 0) goto LAB_0012d13c;
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 8)) {
        iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar9 == 0) goto LAB_0012d13c;
        iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 4)) {
          iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
          if (iVar9 == 0) goto LAB_0012d13c;
          iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
          iVar10 = *(int *)puVar1;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
  if (iVar9 == 0) goto LAB_0012d13c;
  uVar8 = UnityEngine.GameObject::get_tag(iVar9,0);
  puVar2 = PTR_DAT_0127ccac;
  iVar9 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  uVar14 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = System.String::op_Inequality(0,uVar8,uVar14,0);
  if (iVar9 != 1) {
    return;
  }
  uVar8 = UnityEngine.Component::get_gameObject(param_1,0);
  UnityEngine.Object::DestroyObject(0,uVar8,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_0012d13c;
  iVar9 = GameWorld::GetPlayer(iVar9,0);
  iVar10 = UnityEngine.Component::get_gameObject(param_2,0);
  if (iVar10 == 0) goto LAB_0012d13c;
  iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
  iVar11 = *(int *)puVar1;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
  }
  if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
    return;
  }
  if (iVar9 == 0) goto LAB_0012d13c;
  iVar10 = *(int *)(param_1 + 0x10);
  if (cRam0141c594 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd,iVar10,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar8;
    uVar8 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar8;
    uVar8 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar8;
    cRam0141c594 = '\x01';
  }
  iVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x38),0,0);
  if (iVar11 == 0) {
LAB_0007d284:
    piVar6 = (int *)(iVar9 + 0x48);
    if (*piVar6 != 0) {
      uVar8 = PlayerSkill::GetSkill(*piVar6,8);
      uVar14 = Player::GetDamageReduceItemAssist(iVar9);
      if (*(int *)(iVar9 + 0x48) != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar14,uVar14),0x3f8000003f800000,2);
        uVar17 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        uVar8 = PlayerSkill::GetSkill(*(int *)(iVar9 + 0x48),0x1c);
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        iVar11 = Player::IsPowerUp(iVar9,2);
        uVar8 = extraout_s0;
        if (iVar11 == 1) {
          uVar8 = _UNK_0007d4ec;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar8),2,0x20);
        iVar11 = Player::IsPowerUp(iVar9,3);
        uVar8 = extraout_s0_00;
        if (iVar11 == 1) {
          uVar8 = _UNK_0007d4f0;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar8),2,0x20);
        iVar11 = Player::IsPowerUp(iVar9,8);
        uVar19 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uVar8 = extraout_s0_01;
        if (iVar11 == 1) {
          uVar8 = _UNK_0007d4f4;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_01,uVar8),2,0x20);
        uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
        iVar11 = Player::InPlayingState(iVar9);
        puVar1 = PTR_DAT_0127cb14;
        if (iVar11 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          iVar10 = (int)uVar17;
          iVar11 = GameMode::IsMultiPlayer(iVar11,0);
          if (iVar11 != 1) goto LAB_0007d3de;
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          uStack_4c = 0;
          PlayerOnHitRequest::_ctor(iVar9,(int)(short)uVar17,0,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
            iVar10 = *(int *)(iVar11 + 0x38);
            if (iVar10 == 0) {
              iVar10 = func_0x00e899f0(0,iVar9,0);
            }
            SendPacketCache::AddPacket(iVar10,iVar9);
            if (cRam0141dd30 == '\0') {
              uVar8 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar8;
              uVar8 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
              uVar8 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
              uVar8 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar8;
            }
            puVar1 = PTR_DAT_0127e81c;
            uStack_30 = 0;
            *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
            iVar13 = *(int *)(iVar11 + 0x30);
            iVar10 = func_0x001a2a3c(iVar9,*(undefined4 *)puVar1);
            if (iVar10 != 0) {
              uVar8 = func_0x001a2a3c(iVar9,*(undefined4 *)puVar1);
              func_0x00e97d5c(auStack_44 + 7,4,uVar8);
              iVar9 = (*(code *)*unaff_s20)((int)((ulonglong)unaff_d8 >> 0x20));
              if (iVar9 != 0) {
                if (*(uint *)(iVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127c1ec;
                *(uint *)(iVar11 + 0x30) = iVar13 + (uint)*(byte *)(iVar9 + 0x11) + 2;
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_3c,0,0);
                uStack_64 = *(undefined4 *)(iVar11 + 0x20);
                uStack_60 = *(undefined4 *)(iVar11 + 0x24);
                uStack_5c = *(undefined4 *)(iVar11 + 0x28);
                uStack_68 = uStack_34;
                uStack_58 = 0;
                System.DateTime::op_Subtraction(auStack_44,0,uStack_3c,uStack_38);
                uStack_30 = auStack_44[0];
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                puVar2 = PTR_DAT_0127cb14;
                if ((float)dVar18 <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar9 = GameApp::GetInstance(0,0);
                uVar8 = *(undefined4 *)(iVar11 + 0x2c);
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                if (iVar9 != 0) {
                  uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                  *(float *)(iVar9 + 0x24) = (float)uVar17 / (float)dVar18;
                  iVar9 = GameApp::GetInstance(0,0);
                  uVar8 = *(undefined4 *)(iVar11 + 0x30);
                  dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                  if (iVar9 != 0) {
                    uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
                    *(float *)(iVar9 + 0x28) = (float)uVar17 / (float)dVar18;
                    iVar9 = GameApp::GetInstance(0,0);
                    if (iVar9 != 0) {
                      if (fRam001a2944 < *(float *)(iVar9 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar9 = GameApp::GetInstance(0,0);
                        if (iVar9 == 0) goto LAB_001a293e;
                        uStack_48 = *(undefined4 *)(iVar9 + 0x24);
                        uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar8,0);
                        UnityEngine.Debug::Log(0,uVar8,0);
                      }
                      *(undefined8 *)(iVar11 + 0x2c) = 0;
                      iVar9 = *(int *)puVar1;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_54,0,0);
                      *(undefined4 *)(iVar11 + 0x28) = uStack_4c;
                      *(undefined8 *)(iVar11 + 0x20) = uStack_54;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar9 = -extraout_r1;
            uStack_6c = 0x1a2943;
            puStack_70 = auStack_44 + 0xf;
            if (cRam0141dd28 == '\0') {
              uVar8 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar8;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar9 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(int *)(iVar9 + 0x38) != 0) {
                uVar12 = SendPacketCache::isEmpty();
                bVar16 = uVar12 != 0;
                if (!bVar16) {
                  uVar12 = (uint)*(byte *)(iVar9 + 0x40);
                }
                if (bVar16 || uVar12 != 0) {
                  return;
                }
                if (*(int *)(iVar9 + 0x38) != 0) {
                  uVar8 = SendPacketCache::SendPacket();
                  iVar10 = func_0x001a2a3c(uVar8,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  iStack_118 = *(int *)(iVar9 + 0x18);
                  if (iStack_118 != 0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = (undefined1 *)&uStack_140;
                    iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar3 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar8 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar8;
                      uStack_100 = 0xffffffff;
                      uVar8 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
                      uStack_100 = 0xffffffff;
                      uVar8 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                      uStack_100 = 0xffffffff;
                      uVar8 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar8;
                      uStack_100 = 0xffffffff;
                      uVar8 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar8;
                    }
                    if (iVar10 == 0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    iStack_11c = iVar10;
                    func_0x00e97d5c(&uStack_114,4,iVar10);
                    uStack_100 = 3;
                    iStack_120 = (*(code *)*puStack_110)(uStack_114);
                    iVar9 = *(int *)(iStack_118 + 0x30);
                    if (iVar9 == 0) {
                      uStack_100 = 4;
                      iVar9 = func_0x00e899f0();
                      iStack_120 = extraout_r2;
                    }
                    if (iStack_120 == 0) {
                      uStack_100 = 5;
                      iVar9 = func_0x00e899f0();
                      iStack_120 = extraout_r2_00;
                    }
                    iStack_128 = *(int *)(iVar9 + 0xc);
                    uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar8 = uStack_124;
                    uStack_100 = 7;
                    uStack_124 = uVar14;
                    System.AsyncCallback::_ctor(uVar14,iStack_118,uVar8,0);
                    uVar8 = uStack_124;
                    iVar10 = *(int *)(iStack_118 + 0x30);
                    iVar9 = iStack_120;
                    if (iVar10 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar9 = extraout_r1_00;
                      iVar10 = extraout_r2_01;
                    }
                    uVar17 = CONCAT44(iVar9,iStack_128);
                    if (iStack_128 == 0) {
                      uStack_100 = 9;
                      uVar17 = func_0x00e899f0();
                      iVar10 = extraout_r2_02;
                    }
                    iVar9 = (int)((ulonglong)uVar17 >> 0x20);
                    uStack_138 = *(undefined4 *)(iVar10 + 0xc);
                    uStack_100 = 10;
                    uStack_140 = 0;
                    uStack_13c = uVar8;
                    uStack_134 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar17,iVar9,0,*(undefined4 *)(iVar9 + 0xc));
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_11c,0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  else {
    fVar4 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
    piVar6 = (int *)(iVar9 + 0x48);
    if (*piVar6 != 0) {
      fVar5 = (float)PlayerSkill::GetSkill(*piVar6,10);
      if (fVar5 <= fVar4) goto LAB_0007d284;
      Player::ShowDefent(iVar9);
      iVar11 = UnityEngine.Random::Range(0,0,100,0);
      piVar6 = (int *)AudioManager::GetInstance();
      iVar13 = *(int *)(iVar9 + 0xc);
      if (iVar13 != 0) {
        if (iVar11 < 0x32) {
          UnityEngine.Transform::get_position(&uStack_38,iVar13,0);
          if (piVar6 != (int *)0x0) {
            puVar15 = &uStack_38;
            puVar7 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UnityEngine.Transform::get_position(auStack_44,iVar13,0);
          if (piVar6 != (int *)0x0) {
            puVar15 = auStack_44;
            puVar7 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            uStack_4c = puVar15[2];
            AudioManager::PlaySoundSingleAt(piVar6,*puVar7,*puVar15,puVar15[1]);
            piVar6 = (int *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = GameApp::GetInstance(0,0);
            if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
              iVar9 = GameMode::IsMultiPlayer(iVar11,0);
              if (iVar9 != 1) {
                return;
              }
              iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              uStack_4c = 0;
              PlayerOnHitRequest::_ctor(iVar9,0,0,0);
              if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = GameApp::GetInstance(0,0);
              if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
                NetworkManager::SendRequest(iVar11,iVar9,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_0007d3de:
  } while (*piVar6 == 0);
  fVar4 = (float)PlayerSkill::GetSkill(*piVar6,0x2e);
  if (0.0 < fVar4) {
    Player::AddTempBuff(iVar9,8,2);
  }
  if (cRam0141c584 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    uVar8 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar8;
    uVar8 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar8;
    uVar8 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar8;
    cRam0141c584 = '\x01';
  }
  iVar11 = Player::InPlayingState(iVar9);
  if (iVar11 == 1) {
    iVar11 = *(int *)(iVar9 + 0x124) - iVar10;
    *(int *)(iVar9 + 0x124) = iVar11;
    iVar11 = UnityEngine.Mathf::Clamp(0,iVar11,0,*(undefined4 *)(iVar9 + 0x128));
    *(int *)(iVar9 + 0x124) = iVar11;
    if (iVar11 < 1) {
      func_0x00e97d5c(auStack_44 + 10,0x13,iVar9);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar1 = PTR_DAT_0127cc68;
      iVar11 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 10,5,iVar9);
      (*(code *)*unaff_r10)(unaff_r8,uVar8);
    }
    else {
      iVar11 = AudioManager::GetInstance();
      if (iVar11 == 0) goto LAB_0007ce8c;
      AudioManager::PlaySound(iVar11,*(undefined4 *)PTR_DAT_0127d088);
    }
    iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar11 == 0) || (iVar11 = UnityEngine.Component::get_transform(iVar11,0), iVar11 == 0)) {
LAB_0007ce8c:
      uVar17 = func_0x00e899f0();
      iVar9 = (int)uVar17;
      iVar10 = *(int *)(iVar9 + 0x124) - (int)((ulonglong)uVar17 >> 0x20);
      *(int *)(iVar9 + 0x124) = iVar10;
      uStack_30 = 0;
      uVar8 = UnityEngine.Mathf::Clamp(0,iVar10,0,*(undefined4 *)(iVar9 + 0x128));
      *(undefined4 *)(iVar9 + 0x124) = uVar8;
      return;
    }
    iVar11 = UnityEngine.Transform::Find(iVar11,*(undefined4 *)PTR_DAT_0127d084,0);
    iVar13 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
    if (iVar13 == 1) {
      if ((iVar11 == 0) ||
         (iVar11 = UnityEngine.Component::GetComponent<GUILayer>
                             (iVar11,*(undefined4 *)PTR_DAT_0127ca80), iVar11 == 0))
      goto LAB_0007ce8c;
      uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      ScreenBloodScript::NewBlood(iVar11,(int)uVar17,0);
    }
  }
  *(undefined1 *)(iVar9 + 300) = 0;
  return;
}



