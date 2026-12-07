// MantisHookScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisHookScript___ctor (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x1294a8

void MantisHookScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MantisHookScript__Start (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x1294b4

void MantisHookScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Vector3::get_magnitude(param_1 + 0x10,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



// void MantisHookScript__Update (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x1294c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MantisHookScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 unaff_r4;
  undefined4 uVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int unaff_r6;
  undefined8 *puVar18;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  bool bVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  ulonglong unaff_d8;
  undefined4 *unaff_s20;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  undefined1 ***pppuStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  ulonglong uStack_160;
  undefined1 **ppuStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  char *pcStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  char *pcStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined8 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  float fStack_30;
  undefined1 auStack_2c [4];
  
  if (cRam0141d2a8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141d2a8 = '\x01';
  }
  iVar10 = UnityEngine.Component::get_transform(param_1,0);
  pcVar16 = &cRam0141d2a8;
  if (iVar10 != 0) {
    UnityEngine.Transform::get_position(auStack_34,iVar10,0);
    puVar1 = PTR_DAT_0127cb44;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fStack_30);
    iVar10 = *(int *)PTR_DAT_0127cb44;
    uVar9 = extraout_s1_02;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
      uVar9 = extraout_s1_03;
    }
    puVar18 = (undefined8 *)(param_1 + 0x10);
    uVar22 = FixedToFP(CONCAT44(uVar9,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar22 = FloatVectorAdd(uVar22,0,2);
    if ((float)uVar22 <= fStack_30) {
      puStack_7c = (undefined4 *)(param_1 + 0x18);
      puStack_78 = (undefined4 *)(param_1 + 0x14);
    }
    else {
      puVar17 = (undefined4 *)(param_1 + 0x14);
      *puVar17 = 0;
      puStack_78 = puVar17;
      UnityEngine.Vector3::Normalize(puVar18,0);
      puStack_7c = (undefined4 *)(param_1 + 0x18);
      puStack_90 = (undefined4 *)*puStack_7c;
      uStack_8c = *(undefined4 *)(param_1 + 0x20);
      pcStack_88 = (char *)0x0;
      UnityEngine.Vector3::op_Multiply
                (uStack_8c,&uStack_40,0,*(undefined4 *)(param_1 + 0x10),*puVar17);
      *(undefined4 *)(param_1 + 0x18) = uStack_38;
      *puVar18 = uStack_40;
    }
    unaff_r4 = 0;
    puStack_74 = puVar18;
    iVar10 = UnityEngine.Component::get_transform(param_1,0);
    pcVar16 = *(char **)(param_1 + 0x10);
    unaff_r10 = *(undefined4 **)(param_1 + 0x14);
    unaff_r8 = *(undefined4 **)(param_1 + 0x18);
    uStack_8c = UnityEngine.Time::get_deltaTime(0,0);
    pcStack_88 = (char *)0x0;
    puStack_90 = unaff_r8;
    UnityEngine.Vector3::op_Multiply(&uStack_4c,0,pcVar16,unaff_r10);
    unaff_r6 = 0;
    if (iVar10 != 0) {
      puStack_90 = (undefined4 *)0x0;
      uStack_8c = 0;
      UnityEngine.Transform::Translate(iVar10,uStack_4c,uStack_48,uStack_44);
      unaff_r6 = UnityEngine.Component::get_transform(param_1,0);
      iVar10 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar10 != 0) {
        unaff_r8 = (undefined4 *)0x0;
        UnityEngine.Transform::get_position(&uStack_58,iVar10,0);
        puStack_90 = (undefined4 *)*puStack_7c;
        uStack_8c = 0x41200000;
        pcStack_88 = (char *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_64,0,*(undefined4 *)puStack_74,*puStack_78);
        puStack_90 = puStack_50;
        uStack_8c = uStack_64;
        pcStack_88 = pcStack_60;
        uStack_84 = uStack_5c;
        uStack_80 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_70,0,uStack_58,uStack_54);
        unaff_r4 = uStack_5c;
        pcVar16 = pcStack_60;
        if (unaff_r6 != 0) {
          puStack_90 = (undefined4 *)0x0;
          UnityEngine.Transform::LookAt(unaff_r6,uStack_70,uStack_6c,uStack_68);
          return;
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar22 >> 0x20);
  uStack_94 = 0x12d677;
  puStack_ac = unaff_r8;
  puStack_a8 = unaff_r10;
  uStack_a4 = (char *)unaff_r4;
  pcStack_a0 = pcVar16;
  pcStack_9c = (char *)unaff_r6;
  puStack_98 = auStack_2c + 0x24;
  if (cRam0141d2ac == '\0') {
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    cRam0141d2ac = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
  }
  if ((iVar10 == 0) || (iVar11 = UnityEngine.Component::get_gameObject(iVar10,0), iVar11 == 0)) {
LAB_0012d920:
    func_0x00e899f0();
    return;
  }
  iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
  puVar1 = PTR_DAT_0127cc1c;
  iVar12 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) {
    iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
    if (iVar11 == 0) goto LAB_0012d920;
    iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
    iVar12 = *(int *)puVar1;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar1;
    }
    if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
      iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
      if (iVar11 == 0) goto LAB_0012d920;
      iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
      iVar12 = *(int *)puVar1;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 8)) {
        iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
        if (iVar11 == 0) goto LAB_0012d920;
        iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
        iVar12 = *(int *)puVar1;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar1;
        }
        if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 4)) {
          iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
          if (iVar11 == 0) goto LAB_0012d920;
          iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
          iVar12 = *(int *)puVar1;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar1;
          }
          if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
  if (iVar11 == 0) goto LAB_0012d920;
  uVar9 = UnityEngine.GameObject::get_tag(iVar11,0);
  puVar2 = PTR_DAT_0127ccac;
  iVar11 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar2;
  }
  uVar15 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = System.String::op_Inequality(0,uVar9,uVar15,0);
  if (iVar11 != 1) {
    return;
  }
  uVar9 = UnityEngine.Component::get_gameObject((int)uVar22,0);
  UnityEngine.Object::DestroyObject(0,uVar9,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 == 0) || (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 == 0)) goto LAB_0012d920;
  iVar11 = GameWorld::GetPlayer(iVar11,0);
  iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
  if (iVar10 == 0) goto LAB_0012d920;
  iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
  iVar12 = *(int *)puVar1;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  if (iVar10 != *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) {
    return;
  }
  if (iVar11 == 0) goto LAB_0012d920;
  iVar10 = *(int *)((int)uVar22 + 0x1c);
  uStack_bc = unaff_d8;
  if (cRam0141c594 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd,iVar10,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar9;
    uVar9 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar9;
    uVar9 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar9;
    cRam0141c594 = '\x01';
  }
  iVar12 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x38),0,0);
  if (iVar12 == 0) {
LAB_0007d284:
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      uVar9 = PlayerSkill::GetSkill(*piVar7,8);
      uVar15 = Player::GetDamageReduceItemAssist(iVar11);
      if (*(int *)(iVar11 + 0x48) != 0) {
        uVar21 = FloatVectorAdd(CONCAT44(uVar15,uVar15),0x3f8000003f800000,2);
        uVar22 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x3f8000003f800000,2);
        uVar22 = FloatVectorMult(uVar22,uVar21,2,0x20);
        uVar9 = PlayerSkill::GetSkill(*(int *)(iVar11 + 0x48),0x1c);
        uVar21 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x3f8000003f800000,2);
        uVar22 = FloatVectorMult(uVar22,uVar21,2,0x20);
        iVar12 = Player::IsPowerUp(iVar11,2);
        uVar9 = extraout_s0;
        if (iVar12 == 1) {
          uVar9 = _UNK_0007d4ec;
        }
        uVar22 = FloatVectorMult(uVar22,CONCAT44(extraout_s1,uVar9),2,0x20);
        iVar12 = Player::IsPowerUp(iVar11,3);
        uVar9 = extraout_s0_00;
        if (iVar12 == 1) {
          uVar9 = _UNK_0007d4f0;
        }
        uVar22 = FloatVectorMult(uVar22,CONCAT44(extraout_s1_00,uVar9),2,0x20);
        iVar12 = Player::IsPowerUp(iVar11,8);
        uVar21 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uVar9 = extraout_s0_01;
        if (iVar12 == 1) {
          uVar9 = _UNK_0007d4f4;
        }
        uVar22 = FloatVectorMult(uVar22,CONCAT44(extraout_s1_01,uVar9),2,0x20);
        uVar22 = FloatVectorMult(uVar21,uVar22,2,0x20);
        iVar12 = Player::InPlayingState(iVar11);
        puVar1 = PTR_DAT_0127cb14;
        if (iVar12 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar12 = GameApp::GetInstance(0,0);
        if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
          uVar22 = FPToFixed(uVar22,0,0,3,0x20);
          iVar10 = (int)uVar22;
          iVar12 = GameMode::IsMultiPlayer(iVar12,0);
          if (iVar12 != 1) goto LAB_0007d3de;
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          uStack_dc = 0;
          PlayerOnHitRequest::_ctor(iVar11,(int)(short)uVar22,0,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) &&
             (iVar12 = GameApp::GetNetworkManager(iVar12,0), pcVar16 = pcStack_9c,
             puVar17 = puStack_a8, uVar4 = uStack_bc, iVar12 != 0)) {
            pcStack_9c = pcStack_a0;
            pcStack_a0 = uStack_a4;
            iVar10 = *(int *)(iVar12 + 0x38);
            if (iVar10 == 0) {
              iVar10 = func_0x00e899f0(0,iVar11,0);
            }
            SendPacketCache::AddPacket(iVar10,iVar11);
            uStack_a4 = pcStack_a0;
            pcStack_a0 = pcStack_9c;
            puStack_ac = puVar17;
            puStack_a8 = (undefined4 *)param_1;
            pcStack_9c = pcVar16;
            if (cRam0141dd30 == '\0') {
              uVar9 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar9;
              uVar9 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
              uVar9 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
              uVar9 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar9;
              uVar9 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar9;
              uVar9 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
            }
            puVar1 = PTR_DAT_0127e81c;
            uStack_bc = uStack_bc & 0xffffffff00000000;
            uStack_c0 = 0;
            *(int *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + 1;
            iVar14 = *(int *)(iVar12 + 0x30);
            iVar10 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
            if (iVar10 != 0) {
              uVar9 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
              func_0x00e97d5c((int)&uStack_bc + 4,4,uVar9);
              iVar10 = (*(code *)*unaff_s20)(uStack_bc._4_4_);
              if (iVar10 != 0) {
                if (*(uint *)(iVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127c1ec;
                *(uint *)(iVar12 + 0x30) = iVar14 + (uint)*(byte *)(iVar10 + 0x11) + 2;
                iVar10 = *(int *)puVar1;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_cc,0,0);
                uStack_f4 = *(undefined4 *)(iVar12 + 0x20);
                uStack_f0 = *(undefined4 *)(iVar12 + 0x24);
                uStack_ec = *(undefined4 *)(iVar12 + 0x28);
                uStack_f8 = uStack_c4;
                uStack_e8 = 0;
                System.DateTime::op_Subtraction(&uStack_d4,0,uStack_cc,uStack_c8);
                uStack_bc = CONCAT44(uStack_bc._4_4_,uStack_d0);
                uStack_c0 = uStack_d4;
                dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_c0,0);
                puVar2 = PTR_DAT_0127cb14;
                if ((float)dVar20 <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                uVar9 = *(undefined4 *)(iVar12 + 0x2c);
                dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_c0,0);
                if (iVar10 != 0) {
                  uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                  *(float *)(iVar10 + 0x24) = (float)uVar22 / (float)dVar20;
                  iVar10 = GameApp::GetInstance(0,0);
                  uVar9 = *(undefined4 *)(iVar12 + 0x30);
                  dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_c0,0);
                  if (iVar10 != 0) {
                    uVar22 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                    *(float *)(iVar10 + 0x28) = (float)uVar22 / (float)dVar20;
                    iVar10 = GameApp::GetInstance(0,0);
                    if (iVar10 != 0) {
                      if (fRam001a2944 < *(float *)(iVar10 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar10 = GameApp::GetInstance(0,0);
                        if (iVar10 == 0) goto LAB_001a293e;
                        uStack_d8 = *(undefined4 *)(iVar10 + 0x24);
                        uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_d8);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar9,0);
                        UnityEngine.Debug::Log(0,uVar9,0);
                      }
                      *(undefined8 *)(iVar12 + 0x2c) = 0;
                      iVar10 = *(int *)puVar1;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_e4,0,0);
                      *(undefined4 *)(iVar12 + 0x28) = uStack_dc;
                      *(undefined8 *)(iVar12 + 0x20) = uStack_e4;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar10 = -extraout_r1;
            uStack_fc = 0x1a2943;
            ppuStack_100 = &puStack_98;
            if (cRam0141dd28 == '\0') {
              uVar9 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar9;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar10 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(int *)(iVar10 + 0x38) != 0) {
                uVar13 = SendPacketCache::isEmpty();
                bVar19 = uVar13 != 0;
                if (!bVar19) {
                  uVar13 = (uint)*(byte *)(iVar10 + 0x40);
                }
                if (bVar19 || uVar13 != 0) {
                  return;
                }
                if (*(int *)(iVar10 + 0x38) != 0) {
                  uVar9 = SendPacketCache::SendPacket();
                  iVar11 = func_0x001a2a3c(uVar9,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  iStack_1a8 = *(int *)(iVar10 + 0x18);
                  if (iStack_1a8 != 0) {
                    pppuStack_174 = &ppuStack_100;
                    uStack_160 = uVar4;
                    puStack_16c = (undefined1 *)&uStack_1d0;
                    iStack_178 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_17c = PTR____gxx_personality_sj0_0127c070;
                    iStack_170 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_194);
                    if (cVar3 == '\0') {
                      uStack_190 = 0xffffffff;
                      uVar9 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar9;
                      uStack_190 = 0xffffffff;
                      uVar9 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                      uStack_190 = 0xffffffff;
                      uVar9 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                      uStack_190 = 0xffffffff;
                      uVar9 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar9;
                      uStack_190 = 0xffffffff;
                      uVar9 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar9;
                    }
                    if (iVar11 == 0) {
                      uStack_190 = 1;
                      func_0x00e899f0();
                    }
                    uStack_190 = 2;
                    iStack_1ac = iVar11;
                    func_0x00e97d5c(&uStack_1a4,4,iVar11);
                    uStack_190 = 3;
                    iStack_1b0 = (*(code *)*puStack_1a0)(uStack_1a4);
                    iVar10 = *(int *)(iStack_1a8 + 0x30);
                    if (iVar10 == 0) {
                      uStack_190 = 4;
                      iVar10 = func_0x00e899f0();
                      iStack_1b0 = extraout_r2;
                    }
                    if (iStack_1b0 == 0) {
                      uStack_190 = 5;
                      iVar10 = func_0x00e899f0();
                      iStack_1b0 = extraout_r2_00;
                    }
                    iStack_1b8 = *(int *)(iVar10 + 0xc);
                    uStack_1b4 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_190 = 6;
                    uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar9 = uStack_1b4;
                    uStack_190 = 7;
                    uStack_1b4 = uVar15;
                    System.AsyncCallback::_ctor(uVar15,iStack_1a8,uVar9,0);
                    uVar9 = uStack_1b4;
                    iVar11 = *(int *)(iStack_1a8 + 0x30);
                    iVar10 = iStack_1b0;
                    if (iVar11 == 0) {
                      uStack_190 = 8;
                      func_0x00e899f0();
                      iVar10 = extraout_r1_00;
                      iVar11 = extraout_r2_01;
                    }
                    uVar22 = CONCAT44(iVar10,iStack_1b8);
                    if (iStack_1b8 == 0) {
                      uStack_190 = 9;
                      uVar22 = func_0x00e899f0();
                      iVar11 = extraout_r2_02;
                    }
                    iVar10 = (int)((ulonglong)uVar22 >> 0x20);
                    uStack_1c8 = *(undefined4 *)(iVar11 + 0xc);
                    uStack_190 = 10;
                    uStack_1d0 = 0;
                    uStack_1cc = uVar9;
                    uStack_1c4 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar22,iVar10,0,*(undefined4 *)(iVar10 + 0xc));
                    uStack_190 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_1ac,0);
                    __Unwind_SjLj_Unregister(auStack_194);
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
    fVar5 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      fVar6 = (float)PlayerSkill::GetSkill(*piVar7,10);
      if (fVar6 <= fVar5) goto LAB_0007d284;
      Player::ShowDefent(iVar11);
      iVar12 = UnityEngine.Random::Range(0,0,100,0);
      piVar7 = (int *)AudioManager::GetInstance();
      iVar14 = *(int *)(iVar11 + 0xc);
      if (iVar14 != 0) {
        if (iVar12 < 0x32) {
          UnityEngine.Transform::get_position(&uStack_c8,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar17 = &uStack_c8;
            puVar8 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UnityEngine.Transform::get_position(&uStack_d4,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar17 = &uStack_d4;
            puVar8 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            uStack_dc = puVar17[2];
            AudioManager::PlaySoundSingleAt(piVar7,*puVar8,*puVar17,puVar17[1]);
            piVar7 = (int *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = GameApp::GetInstance(0,0);
            if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
              iVar11 = GameMode::IsMultiPlayer(iVar12,0);
              if (iVar11 != 1) {
                return;
              }
              iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              uStack_dc = 0;
              PlayerOnHitRequest::_ctor(iVar11,0,0,0);
              if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar12 = GameApp::GetInstance(0,0);
              if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
                NetworkManager::SendRequest(iVar12,iVar11,0);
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
  } while (*piVar7 == 0);
  fVar5 = (float)PlayerSkill::GetSkill(*piVar7,0x2e);
  if (0.0 < fVar5) {
    Player::AddTempBuff(iVar11,8,2);
  }
  if (cRam0141c584 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar9;
    uVar9 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar9;
    uVar9 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar9;
    uVar9 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar9;
    cRam0141c584 = '\x01';
  }
  iVar12 = Player::InPlayingState(iVar11);
  if (iVar12 == 1) {
    iVar12 = *(int *)(iVar11 + 0x124) - iVar10;
    *(int *)(iVar11 + 0x124) = iVar12;
    iVar12 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar11 + 0x128));
    *(int *)(iVar11 + 0x124) = iVar12;
    if (iVar12 < 1) {
      func_0x00e97d5c(&puStack_ac,0x13,iVar11);
      (*(code *)*puStack_a8)(puStack_ac);
      puVar1 = PTR_DAT_0127cc68;
      iVar12 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x10);
      func_0x00e97d5c(&puStack_ac,5,iVar11);
      (*(code *)*puStack_a8)(puStack_ac,uVar9);
    }
    else {
      iVar12 = AudioManager::GetInstance();
      if (iVar12 == 0) goto LAB_0007ce8c;
      AudioManager::PlaySound(iVar12,*(undefined4 *)PTR_DAT_0127d088);
    }
    iVar12 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_transform(iVar12,0), iVar12 == 0)) {
LAB_0007ce8c:
      uVar22 = func_0x00e899f0();
      iVar10 = (int)uVar22;
      uStack_bc = CONCAT44(&puStack_98,iVar11);
      iVar11 = *(int *)(iVar10 + 0x124) - (int)((ulonglong)uVar22 >> 0x20);
      *(int *)(iVar10 + 0x124) = iVar11;
      uStack_c0 = 0;
      uVar9 = UnityEngine.Mathf::Clamp(0,iVar11,0,*(undefined4 *)(iVar10 + 0x128));
      *(undefined4 *)(iVar10 + 0x124) = uVar9;
      return;
    }
    iVar12 = UnityEngine.Transform::Find(iVar12,*(undefined4 *)PTR_DAT_0127d084,0);
    iVar14 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
    if (iVar14 == 1) {
      if ((iVar12 == 0) ||
         (iVar12 = UnityEngine.Component::GetComponent<GUILayer>
                             (iVar12,*(undefined4 *)PTR_DAT_0127ca80), iVar12 == 0))
      goto LAB_0007ce8c;
      uVar22 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      ScreenBloodScript::NewBlood(iVar12,(int)uVar22,0);
    }
  }
  *(undefined1 *)(iVar11 + 300) = 0;
  return;
}



// void MantisHookScript__OnTriggerEnter (MantisHookScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x129678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MantisHookScript::OnTriggerEnter(int param_1,int param_2)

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
  
  if (cRam0141d2ac == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    cRam0141d2ac = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
  }
  if ((param_2 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(param_2,0), iVar9 == 0)) {
LAB_0012d920:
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
    if (iVar9 == 0) goto LAB_0012d920;
    iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
    iVar10 = *(int *)puVar1;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
      iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar9 == 0) goto LAB_0012d920;
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 8)) {
        iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar9 == 0) goto LAB_0012d920;
        iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        if (iVar9 != *(int *)(*(int *)(iVar10 + 0x50) + 4)) {
          iVar9 = UnityEngine.Component::get_gameObject(param_2,0);
          if (iVar9 == 0) goto LAB_0012d920;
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
  if (iVar9 == 0) goto LAB_0012d920;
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
  if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_0012d920;
  iVar9 = GameWorld::GetPlayer(iVar9,0);
  iVar10 = UnityEngine.Component::get_gameObject(param_2,0);
  if (iVar10 == 0) goto LAB_0012d920;
  iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
  iVar11 = *(int *)puVar1;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
  }
  if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
    return;
  }
  if (iVar9 == 0) goto LAB_0012d920;
  iVar10 = *(int *)(param_1 + 0x1c);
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



