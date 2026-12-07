// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Scorpion___ctor (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x130cec

void Scorpion::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141d3b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d3b8 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(param_1 + 0x1fc) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x90) = uVar4;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(param_1 + 0xd0) = 0xc2c80000;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x5c);
  *(undefined4 *)(param_1 + 0xdc) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x108) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(param_1 + 0x170) = uStack_18;
  *(undefined8 *)(param_1 + 0x168) = uStack_20;
  iVar3 = *(int *)puVar1;
  uVar4 = extraout_s1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar4 = extraout_s1_00;
  }
  uVar5 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(param_1 + 0x174) = (int)uVar5;
  uVar4 = func_0x00e919f4((int)uVar5,*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x17c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x1a0) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_24;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_2c;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x1b4) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x1bc) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar4;
  System.Object::_ctor(param_1,0);
  return;
}



// void Scorpion__RandomRunAnimation (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x130d7c

void Scorpion::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141d3bc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d3bc = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Scorpion__OnDead (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x130de4

void Scorpion::OnDead(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d3c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d3c0 = '\x01';
  }
  Enemy::OnDead(param_1,0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x70);
  func_0x00e97d5c(&uStack_18,6,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}



// void Scorpion__Init (Scorpion_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x130e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scorpion::Init(int param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  code *pcVar16;
  code *pcVar17;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar19;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  int *piStack_23c;
  int *piStack_238;
  int *piStack_234;
  undefined *puStack_230;
  code *pcStack_22c;
  int ***pppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [8];
  undefined4 uStack_1f8;
  undefined4 auStack_1f4 [3];
  undefined8 uStack_1e8;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined8 uStack_1c8;
  int iStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  undefined1 *puStack_1b4;
  undefined *puStack_1b0;
  code *pcStack_1ac;
  int **ppiStack_1a8;
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  code *pcStack_194;
  undefined *puStack_190;
  undefined4 uStack_18c;
  undefined *puStack_188;
  code *pcStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined4 uStack_154;
  code *pcStack_150;
  undefined *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined4 uStack_114;
  code *pcStack_110;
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
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  undefined4 uStack_a8;
  undefined4 auStack_a0 [3];
  undefined1 auStack_94 [8];
  undefined4 uStack_8c;
  undefined *apuStack_88 [3];
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  
  pcVar17 = (code *)0x141d3c4;
  if (cRam0141d3c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar7;
    uVar7 = func_0x00e8f1d0(0x260);
    *(undefined4 *)PTR_DAT_0127dd84 = uVar7;
    cRam0141d3c4 = '\x01';
  }
  Enemy::Init(param_1,param_2,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(int *)(param_1 + 0x48) = iStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  RandomRunAnimation(param_1);
  iVar8 = Enemy::get_IsElite(param_1,0);
  if (iVar8 == 0) {
LAB_00134f14:
    puVar15 = PTR_DAT_0127dc64;
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127dd84;
    **(undefined4 **)(*(int *)puVar15 + 0x50) = *(undefined4 *)(param_1 + 0xa8);
    return;
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
  uVar18 = FloatVectorAdd(CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x74)),0,2);
  uVar7 = (undefined4)uVar18;
  *(undefined4 *)(param_1 + 0x74) = uVar7;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar8 = UnityEngine.Animation::get_Item
                      (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0);
    uVar7 = extraout_s0;
    if (iVar8 != 0) {
      UnityEngine.AnimationState::set_speed(iVar8,0x3fc00000,0);
      goto LAB_00134f14;
    }
  }
  iVar8 = func_0x00e899f0(uVar7);
  uStack_24 = 0x134f45;
  puVar14 = auStack_7c + 0x2c;
  puVar15 = (undefined *)0x141d3c8;
  piStack_28 = (int *)(auStack_7c + 0x74);
  if (cRam0141d3c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar7;
    uVar7 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar7;
    uVar7 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar7;
    cRam0141d3c8 = '\x01';
  }
  uStack_60 = 0;
  piStack_64 = (int *)0x0;
  uStack_70 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (iVar9 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        iVar9 = GameApp::GetGameMode(iVar9,0);
        if (iVar9 != 0) {
          iVar9 = GameMode::IsSingle(iVar9,0);
          if (iVar9 != 1) {
            return;
          }
          goto LAB_00135096;
        }
      }
    }
    else {
LAB_00135096:
      puVar15 = PTR_DAT_0127c980;
      if (*(char *)(iVar8 + 0xe1) != '\0') {
        return;
      }
      iVar9 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar15;
      }
      iVar9 = Enemy::AnimationPlayed
                        (iVar8,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x58),0x3f19999a,0);
      if (iVar9 != 1) {
        return;
      }
      func_0x00e97d5c(&uStack_58,0x26,iVar8);
      (*(code *)*uStack_54)(auStack_7c,uStack_58);
      if (*(int *)(iVar8 + 0xc) != 0) {
        puVar14 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position(apuStack_88,*(int *)(iVar8 + 0xc),0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          pcVar17 = *(code **)(iVar8 + 0x174);
          UnityEngine.Transform::get_position(auStack_94,*(int *)(iVar8 + 0xc),0);
          pcStack_1a0 = (code *)0x0;
          UnityEngine.Vector3::_ctor(&piStack_64,apuStack_88[0],pcVar17,uStack_8c);
          puVar15 = apuStack_88[0];
          if (*(int *)(iVar8 + 0x1c) != 0) {
            UnityEngine.Transform::get_position(auStack_a0,*(int *)(iVar8 + 0x1c),0);
            if (*(int *)(iVar8 + 0x1c) != 0) {
              uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              unaff_d8 = CONCAT44(uVar7,auStack_a0[0]);
              unaff_r10 = (int *)0x0;
              UnityEngine.Transform::get_position(auStack_ac,*(int *)(iVar8 + 0x1c),0);
              if (*(int *)(iVar8 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(auStack_b8,*(int *)(iVar8 + 0x1c),0);
                uVar18 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_a8),
                                        0x3fc000003fc00000,2);
                uStack_c0 = 0;
                uStack_c4 = 0;
                uStack_bc = 0;
                pcStack_1a0 = (code *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_c4,auStack_a0[0],(int)uVar18,uStack_b0);
                pcStack_1a0 = (code *)uStack_bc;
                piStack_19c = piStack_64;
                uStack_198 = uStack_60;
                pcStack_194 = (code *)uStack_5c;
                puStack_190 = (undefined *)0x0;
                UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,uStack_c4,uStack_c0);
                uStack_68 = uStack_c8;
                uStack_70 = uStack_d0;
                fVar10 = (float)UnityEngine.Vector3::get_magnitude(&uStack_70,0);
                UnityEngine.Physics::get_gravity(auStack_dc,0,0);
                unaff_d8 = CONCAT44(uVar7,uStack_d8);
                UnityEngine.Vector3::get_up(&uStack_e8,0,0);
                uVar18 = CONCAT44(0x41400000,fVar10 / 12.0);
                uStack_198 = 0;
                pcStack_1a0 = (code *)uStack_e0;
                uVar19 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
                uVar18 = FloatVectorMult(uVar18,uVar19,2,0x20);
                uVar18 = FloatVectorAdd(uVar18,0xc0000000c0000000,2);
                piStack_19c = (int *)((float)uVar18 / (fVar10 / 12.0));
                UnityEngine.Vector3::op_Multiply(&uStack_f4,0,uStack_e8,uStack_e4);
                UnityEngine.Vector3::get_normalized(&uStack_100,&uStack_70,0);
                pcStack_1a0 = (code *)uStack_f8;
                piStack_19c = (int *)0x41400000;
                uStack_198 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_10c,0,uStack_100,uStack_fc);
                pcStack_1a0 = (code *)uStack_ec;
                piStack_19c = (int *)uStack_10c;
                uStack_198 = uStack_108;
                pcStack_194 = (code *)uStack_104;
                puStack_190 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&puStack_118,0,uStack_f4,uStack_f0);
                puStack_188 = puStack_118;
                uStack_180 = uStack_114;
                pcStack_184 = pcStack_110;
                piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd88,0);
                uVar5 = uStack_5c;
                uVar7 = uStack_60;
                piVar12 = piStack_64;
                if (piVar11 != (int *)0x0) {
                  if (*piVar11 != *(int *)PTR_DAT_0127c750) {
                    piVar11 = (int *)0x0;
                  }
                  unaff_r10 = piVar11;
                }
                UnityEngine.Vector3::get_up(&uStack_124,0,0);
                pcStack_1a0 = (code *)uStack_11c;
                piStack_19c = (int *)0x40000000;
                uStack_198 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_130,0,uStack_124,uStack_120);
                pcStack_1a0 = (code *)uVar5;
                piStack_19c = (int *)uStack_130;
                uStack_198 = uStack_12c;
                pcStack_194 = (code *)uStack_128;
                puStack_190 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_13c,0,piVar12,uVar7);
                pcStack_1a0 = pcStack_184;
                piStack_19c = (int *)0x0;
                UnityEngine.Vector3::op_UnaryNegation(&uStack_148,0,puStack_188,uStack_180);
                unaff_r11 = 0;
                pcStack_1a0 = (code *)uStack_140;
                piStack_19c = (int *)0x0;
                UnityEngine.Quaternion::LookRotation(&puStack_158,0,uStack_148,uStack_144);
                pcStack_1a0 = (code *)puStack_134;
                piStack_19c = (int *)puStack_158;
                uStack_198 = uStack_154;
                pcStack_194 = pcStack_150;
                puStack_190 = puStack_14c;
                uStack_18c = 0;
                piVar12 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_13c,uStack_138);
                puVar14 = puStack_134;
                puVar15 = puStack_14c;
                pcVar17 = pcStack_150;
                if (((piVar12 != (int *)0x0) &&
                    (puVar15 = puStack_14c, *piVar12 == *(int *)PTR_DAT_0127c750)) &&
                   (puVar15 = puStack_14c, piVar12 != (int *)0x0)) {
                  iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (piVar12,*(undefined4 *)PTR_DAT_0127d790);
                  puVar4 = puStack_188;
                  puVar15 = puStack_14c;
                  if (iVar9 != 0) {
                    *(undefined4 *)(iVar9 + 0x28) = 1;
                    *(undefined4 *)(iVar9 + 0x2c) = 0;
                    *(undefined **)(iVar9 + 0x10) = puStack_188;
                    *(undefined4 *)(iVar9 + 0x14) = uStack_180;
                    *(code **)(iVar9 + 0x18) = pcStack_184;
                    pcVar17 = (code *)PTR_DAT_0127cb14;
                    *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar8 + 0xa8);
                    *(undefined4 *)(iVar9 + 0x30) = *(undefined4 *)(iVar8 + 0x3c);
                    *(undefined1 *)(iVar8 + 0xe1) = 1;
                    if (((*(byte *)(*(int *)pcVar17 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pcVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar9 = GameApp::GetInstance(0,0);
                    puVar15 = puVar4;
                    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                      iVar8 = 0;
                      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
                      uVar7 = uStack_5c;
                      unaff_r11 = uStack_60;
                      unaff_r10 = piStack_64;
                      if (iVar9 != 1) {
                        return;
                      }
                      UnityEngine.Vector3::get_up(&uStack_164,0,0);
                      pcStack_1a0 = (code *)uStack_15c;
                      piStack_19c = (int *)0x40000000;
                      uStack_198 = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_170,0,uStack_164,uStack_160);
                      pcStack_1a0 = (code *)uVar7;
                      piStack_19c = (int *)uStack_170;
                      uStack_198 = uStack_16c;
                      pcStack_194 = (code *)uStack_168;
                      puStack_190 = (undefined *)0x0;
                      UnityEngine.Vector3::op_Addition(&uStack_17c,0,unaff_r10,unaff_r11);
                      puVar14 = (undefined1 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                      pcStack_1a0 = (code *)puStack_174;
                      piStack_19c = (int *)puVar4;
                      uStack_198 = uStack_180;
                      pcStack_194 = pcStack_184;
                      puStack_190 = (undefined *)0x0;
                      EnemyShotRequest::_ctor(puVar14,2,uStack_17c,uStack_178);
                      if (((*(byte *)(*(int *)pcVar17 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pcVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar9 = GameApp::GetInstance(0,0);
                      if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0))
                      {
                        NetworkManager::SendRequest(iVar9,puVar14,0);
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
    }
  }
  uVar18 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar18 >> 0x20);
  piVar11 = (int *)uVar18;
  uStack_1a4 = 0x13548d;
  uStack_1c8 = unaff_d8;
  iStack_1c0 = iVar8;
  piStack_1bc = unaff_r10;
  uStack_1b8 = unaff_r11;
  puStack_1b4 = puVar14;
  puStack_1b0 = puVar15;
  pcStack_1ac = pcVar17;
  ppiStack_1a8 = &piStack_28;
  if (cRam0141d168 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc,piVar12,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141d168 = '\x01';
  }
  if (piVar11[0x1a] == 0) {
    pcVar17 = (code *)piVar11[0x25];
LAB_0010bcd0:
    piVar13 = (int *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *piVar13;
    }
    if (pcVar17 == *(code **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pcVar16 = (code *)piVar11[0x25];
      if (pcVar16 != (code *)0x0) {
        puVar15 = (undefined *)piVar11[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_1d0,0x23,piVar11);
    (*(code *)*puStack_1cc)(uStack_1d0);
    if ((char)piVar11[0x70] != '\0') {
      if (piVar11[0x71] == 0) goto LAB_0010c22c;
      piVar13 = (int *)0x0;
      iVar8 = Timer::Ready(piVar11[0x71],0);
      if (iVar8 == 1) {
        *(undefined1 *)(piVar11 + 0x70) = 0;
        *(undefined1 *)(piVar11 + 0x72) = 0;
        piVar11[0x1d] = (int)((float)piVar11[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar11[0x6e] != '\0') {
      if (piVar11[0x6f] == 0) goto LAB_0010c22c;
      piVar13 = (int *)0x0;
      iVar8 = Timer::Ready(piVar11[0x6f],0);
      if (iVar8 == 1) {
        *(undefined1 *)(piVar11 + 0x6e) = 0;
        piVar11[0x1d] = (int)((float)piVar11[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar11[0x5f] == 0) goto LAB_0010c22c;
    iVar8 = Timer::Ready(piVar11[0x5f],0);
    if (iVar8 == 1) {
      if (piVar11[3] != 0) {
        puVar15 = (undefined *)piVar11[0x65];
        piVar12 = (int *)0x0;
        pcVar17 = (code *)piVar11[0x66];
        piVar13 = (int *)piVar11[0x67];
        UnityEngine.Transform::get_position(&puStack_1dc,piVar11[3],0);
        puStack_220 = puStack_1dc;
        uStack_21c = uStack_1d8;
        uStack_218 = uStack_1d4;
        uStack_214 = 0;
        fVar10 = (float)UnityEngine.Vector3::Distance(0,puVar15,pcVar17,piVar13);
        if (1.0 < fVar10) {
          iVar8 = UnityEngine.Time::get_time(0,0);
          piVar11[100] = iVar8;
        }
        if (piVar11[3] != 0) {
          piVar13 = piVar11 + 0x65;
          UnityEngine.Transform::get_position(&uStack_1e8,piVar11[3],0);
          piVar11[0x67] = iStack_1e0;
          *(undefined8 *)piVar13 = uStack_1e8;
          if (piVar11[0x5f] != 0) {
            Timer::Do(piVar11[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    piVar12 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010c22c;
    iVar8 = GameMode::IsSingle(iVar8,0);
    if ((iVar8 == 1) && (6 < piVar11[0xf] - 8U)) {
      uVar7 = UnityEngine.Time::get_time(0,0);
      uVar18 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,piVar11[0x32]),2,0x20);
      if ((float)uVar18 <= 15.0) {
LAB_0010beee:
        if (piVar11[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_1f4,piVar11[3],0);
        fVar10 = fRam0010c234;
        uVar18 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_1f4[0]),4);
        if ((float)uVar18 <= fRam0010c234) {
          if (piVar11[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_200,piVar11[3],0);
          uVar18 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_1f8),4);
          if ((float)uVar18 <= fVar10) goto LAB_0010c02e;
        }
      }
      else {
        uVar7 = UnityEngine.Time::get_time(0,0);
        uVar18 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_00,piVar11[0x34]),2,0x20)
        ;
        if ((float)uVar18 <= 15.0) goto LAB_0010beee;
        uVar7 = UnityEngine.Time::get_time(0,0);
        uVar18 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_01,piVar11[100]),2,0x20);
        if ((float)uVar18 <= 15.0) goto LAB_0010beee;
      }
      if (piVar11[0x13] != 0) {
        puVar15 = (undefined *)GameWorld::GetEnemies(piVar11[0x13],0);
        if ((piVar11[2] != 0) &&
           (pcVar17 = (code *)UnityEngine.Object::get_name(piVar11[2],0),
           puVar15 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_1d0,0x25,puVar15);
          (*(code *)*puStack_1cc)(uStack_1d0,pcVar17);
          if (piVar11[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(piVar11[2],0,0);
            piVar13 = (int *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piVar13;
            }
            piStack_210 = piVar12;
            puVar15 = (undefined *)
                      UnityEngine.GameObject::FindGameObjectsWithTag
                                (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 4),0);
            if (puVar15 != (undefined *)0x0) {
              piVar12 = (int *)piVar11[0xf];
              pcVar17 = (code *)piVar11[0x13];
              uVar1 = *(ushort *)(piVar11 + 0x7a);
              piVar13 = (int *)(uint)uVar1;
              if (*(int *)(puVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(puVar15 + 0x10) != 0) &&
                 (iVar8 = UnityEngine.GameObject::get_transform(*(int *)(puVar15 + 0x10),0),
                 iVar8 != 0)) {
                puVar15 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_20c,iVar8,0);
                if (pcVar17 != (code *)0x0) {
                  uStack_218 = (uint)*(byte *)((int)piVar11 + 0x1ea);
                  puStack_220 = puStack_208;
                  uStack_21c = uStack_204;
                  uStack_214 = 0;
                  GameWorld::SpawnEnemy(pcVar17,piVar12,(int)(short)uVar1,uStack_20c);
                  if (piVar11[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(piVar11[0x13],0);
                    piVar12 = piStack_210;
                    goto LAB_0010c02e;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    if (piVar11[0x13] == 0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(piVar11[0x13],0);
    if (iVar8 != 0) {
      return;
    }
    if (piVar11[0x14] == 0) goto LAB_0010c22c;
    iVar8 = Player::InPlayingState(piVar11[0x14],0);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(iVar8,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar6 = piVar11[0xf];
    if (0xe < uVar6) {
      return;
    }
    if ((1 << (uVar6 & 0xff) & 0x6700U) != 0) {
      piVar13 = (int *)piVar11[0x25];
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar4;
      }
      if (piVar13 != *(int **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_1d0,0x25,piVar11);
      iVar8 = (*(code *)*puStack_1cc)(uStack_1d0);
      puVar15 = puVar4;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      if (piVar11[0x14] != 0) {
        Player::OnWin(piVar11[0x14],0);
        piVar13 = (int *)PTR_DAT_0127cc68;
        pcVar17 = (code *)piVar11[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pcVar17 != (code *)0x0) {
          puVar15 = *(undefined **)(*(int *)(*piVar13 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_1d0,5,pcVar17);
          (*(code *)*puStack_1cc)(uStack_1d0,puVar15);
          if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
             (iVar8 = GameWorld::GetPlayer(iVar8,0), iVar8 != 0)) {
            iVar8 = Player::get_NeverGotHit(iVar8,0);
            if (iVar8 != 1) {
              return;
            }
            if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) &&
               (iVar8 = UserState::get_Achievement(iVar8,0), iVar8 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar8,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar6 != 0xb) {
      return;
    }
    if (piVar11 != (int *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar6 <= *(byte *)(*piVar11 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar11 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar8 = MainMantis::AreBothDead(piVar11,0);
        if (iVar8 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_1d0,0x25,piVar11);
        iVar8 = (*(code *)*puStack_1cc)(uStack_1d0);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar13 = (int *)0x0;
    uVar7 = Player::GetGameObject(piVar11[0x1a],0);
    iVar8 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
    if (iVar8 != 1) {
LAB_0010bcb0:
      pcVar16 = (code *)piVar11[0x25];
      puVar15 = (undefined *)piVar11[0x1a];
      pcVar17 = pcVar16;
      if (puVar15 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar16 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_1d0,4,pcVar16);
      pcVar17 = (code *)*puStack_1cc;
      puStack_220 = puStack_1cc;
      (*pcVar17)(uStack_1d0,piVar11,piVar12,puVar15);
      goto LAB_0010bd20;
    }
    piVar11[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = Lobby::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
      if (iVar8 == 1) {
        func_0x00e97d5c(&uStack_1d0,0x1e,piVar11);
        (*(code *)*puStack_1cc)(uStack_1d0);
        func_0x00e97d5c(&uStack_1d0,0x19,piVar11);
        (*(code *)*puStack_1cc)(uStack_1d0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar8 = func_0x00e899f0();
  uStack_224 = 0x10c235;
  piStack_23c = piVar12;
  piStack_238 = piVar11;
  piStack_234 = piVar13;
  puStack_230 = puVar15;
  pcStack_22c = pcVar17;
  pppiStack_228 = &ppiStack_1a8;
  if (cRam0141cf90 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    cRam0141cf90 = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar15;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_244,6,iVar8);
  (*(code *)*puStack_240)(uStack_244,uVar7,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (iVar9 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c46c;
      iVar9 = GameMode::IsSingle(iVar9,0);
      if (iVar9 != 1) {
        return;
      }
    }
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
      if (iVar9 == 1) {
        sVar2 = *(short *)(iVar8 + 0x6c);
        sVar3 = *(short *)(iVar8 + 0x1e8);
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar7,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
          NetworkManager::SendRequest(iVar8,uVar7,0);
          return;
        }
      }
      else {
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar9,0);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)(iVar9 + 0x29) = 1;
          *(undefined1 *)(iVar9 + 0x28) = 1;
          *(undefined4 *)(iVar9 + 0x18) = 0;
          func_0x00e97d5c(&uStack_244,0x11,iVar8);
          (*(code *)*puStack_240)(uStack_244,iVar9);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Scorpion__CheckHit (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x130f44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scorpion::CheckHit(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  code *pcVar16;
  code *unaff_r6;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  int *piStack_21c;
  int *piStack_218;
  int *piStack_214;
  undefined *puStack_210;
  code *pcStack_20c;
  undefined1 **ppuStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined4 uStack_1d8;
  undefined4 auStack_1d4 [3];
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined8 uStack_1a8;
  int iStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined1 *puStack_194;
  undefined *puStack_190;
  code *pcStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  code *pcStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  code *pcStack_174;
  undefined *puStack_170;
  undefined4 uStack_16c;
  undefined *puStack_168;
  code *pcStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined *puStack_f8;
  undefined4 uStack_f4;
  code *pcStack_f0;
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
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 auStack_80 [3];
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined *apuStack_68 [3];
  undefined1 auStack_5c [12];
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar14 = auStack_5c + 0x2c;
  puVar15 = (undefined *)0x141d3c8;
  if (cRam0141d3c8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar8;
    uVar8 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar8;
    uVar8 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar8;
    cRam0141d3c8 = '\x01';
  }
  uStack_40 = 0;
  piStack_44 = (int *)0x0;
  uStack_50 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (iVar9 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        iVar9 = GameApp::GetGameMode(iVar9,0);
        if (iVar9 != 0) {
          iVar9 = GameMode::IsSingle(iVar9,0);
          if (iVar9 != 1) {
            return;
          }
          goto LAB_00135096;
        }
      }
    }
    else {
LAB_00135096:
      puVar15 = PTR_DAT_0127c980;
      if (*(char *)(param_1 + 0xe1) != '\0') {
        return;
      }
      iVar9 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar15;
      }
      iVar9 = Enemy::AnimationPlayed
                        (param_1,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x58),0x3f19999a,0);
      if (iVar9 != 1) {
        return;
      }
      func_0x00e97d5c(&uStack_38,0x26,param_1);
      (*(code *)*uStack_34)(auStack_5c,uStack_38);
      if (*(int *)(param_1 + 0xc) != 0) {
        puVar14 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position(apuStack_68,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          unaff_r6 = *(code **)(param_1 + 0x174);
          UnityEngine.Transform::get_position(auStack_74,*(int *)(param_1 + 0xc),0);
          pcStack_180 = (code *)0x0;
          UnityEngine.Vector3::_ctor(&piStack_44,apuStack_68[0],unaff_r6,uStack_6c);
          puVar15 = apuStack_68[0];
          if (*(int *)(param_1 + 0x1c) != 0) {
            UnityEngine.Transform::get_position(auStack_80,*(int *)(param_1 + 0x1c),0);
            if (*(int *)(param_1 + 0x1c) != 0) {
              uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              unaff_d8 = CONCAT44(uVar8,auStack_80[0]);
              unaff_r10 = (int *)0x0;
              UnityEngine.Transform::get_position(auStack_8c,*(int *)(param_1 + 0x1c),0);
              if (*(int *)(param_1 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(auStack_98,*(int *)(param_1 + 0x1c),0);
                uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_88),
                                        0x3fc000003fc00000,2);
                uStack_a0 = 0;
                uStack_a4 = 0;
                uStack_9c = 0;
                pcStack_180 = (code *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_a4,auStack_80[0],(int)uVar17,uStack_90);
                pcStack_180 = (code *)uStack_9c;
                piStack_17c = piStack_44;
                uStack_178 = uStack_40;
                pcStack_174 = (code *)uStack_3c;
                puStack_170 = (undefined *)0x0;
                UnityEngine.Vector3::op_Subtraction(&uStack_b0,0,uStack_a4,uStack_a0);
                uStack_48 = uStack_a8;
                uStack_50 = uStack_b0;
                fVar10 = (float)UnityEngine.Vector3::get_magnitude(&uStack_50,0);
                UnityEngine.Physics::get_gravity(auStack_bc,0,0);
                unaff_d8 = CONCAT44(uVar8,uStack_b8);
                UnityEngine.Vector3::get_up(&uStack_c8,0,0);
                uVar17 = CONCAT44(0x41400000,fVar10 / 12.0);
                uStack_178 = 0;
                pcStack_180 = (code *)uStack_c0;
                uVar18 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
                uVar17 = FloatVectorMult(uVar17,uVar18,2,0x20);
                uVar17 = FloatVectorAdd(uVar17,0xc0000000c0000000,2);
                piStack_17c = (int *)((float)uVar17 / (fVar10 / 12.0));
                UnityEngine.Vector3::op_Multiply(&uStack_d4,0,uStack_c8,uStack_c4);
                UnityEngine.Vector3::get_normalized(&uStack_e0,&uStack_50,0);
                pcStack_180 = (code *)uStack_d8;
                piStack_17c = (int *)0x41400000;
                uStack_178 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_ec,0,uStack_e0,uStack_dc);
                pcStack_180 = (code *)uStack_cc;
                piStack_17c = (int *)uStack_ec;
                uStack_178 = uStack_e8;
                pcStack_174 = (code *)uStack_e4;
                puStack_170 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&puStack_f8,0,uStack_d4,uStack_d0);
                puStack_168 = puStack_f8;
                uStack_160 = uStack_f4;
                pcStack_164 = pcStack_f0;
                piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd88,0);
                uVar5 = uStack_3c;
                uVar8 = uStack_40;
                piVar12 = piStack_44;
                if (piVar11 != (int *)0x0) {
                  if (*piVar11 != *(int *)PTR_DAT_0127c750) {
                    piVar11 = (int *)0x0;
                  }
                  unaff_r10 = piVar11;
                }
                UnityEngine.Vector3::get_up(&uStack_104,0,0);
                pcStack_180 = (code *)uStack_fc;
                piStack_17c = (int *)0x40000000;
                uStack_178 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_110,0,uStack_104,uStack_100);
                pcStack_180 = (code *)uVar5;
                piStack_17c = (int *)uStack_110;
                uStack_178 = uStack_10c;
                pcStack_174 = (code *)uStack_108;
                puStack_170 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_11c,0,piVar12,uVar8);
                pcStack_180 = pcStack_164;
                piStack_17c = (int *)0x0;
                UnityEngine.Vector3::op_UnaryNegation(&uStack_128,0,puStack_168,uStack_160);
                unaff_r11 = 0;
                pcStack_180 = (code *)uStack_120;
                piStack_17c = (int *)0x0;
                UnityEngine.Quaternion::LookRotation(&puStack_138,0,uStack_128,uStack_124);
                pcStack_180 = (code *)puStack_114;
                piStack_17c = (int *)puStack_138;
                uStack_178 = uStack_134;
                pcStack_174 = pcStack_130;
                puStack_170 = puStack_12c;
                uStack_16c = 0;
                piVar12 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_11c,uStack_118);
                puVar14 = puStack_114;
                puVar15 = puStack_12c;
                unaff_r6 = pcStack_130;
                if (((piVar12 != (int *)0x0) &&
                    (puVar15 = puStack_12c, *piVar12 == *(int *)PTR_DAT_0127c750)) &&
                   (puVar15 = puStack_12c, piVar12 != (int *)0x0)) {
                  iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (piVar12,*(undefined4 *)PTR_DAT_0127d790);
                  puVar4 = puStack_168;
                  puVar15 = puStack_12c;
                  if (iVar9 != 0) {
                    *(undefined4 *)(iVar9 + 0x28) = 1;
                    *(undefined4 *)(iVar9 + 0x2c) = 0;
                    *(undefined **)(iVar9 + 0x10) = puStack_168;
                    *(undefined4 *)(iVar9 + 0x14) = uStack_160;
                    *(code **)(iVar9 + 0x18) = pcStack_164;
                    unaff_r6 = (code *)PTR_DAT_0127cb14;
                    *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(param_1 + 0xa8);
                    *(undefined4 *)(iVar9 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
                    *(undefined1 *)(param_1 + 0xe1) = 1;
                    if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar9 = GameApp::GetInstance(0,0);
                    puVar15 = puVar4;
                    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                      param_1 = 0;
                      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
                      uVar8 = uStack_3c;
                      unaff_r11 = uStack_40;
                      unaff_r10 = piStack_44;
                      if (iVar9 != 1) {
                        return;
                      }
                      UnityEngine.Vector3::get_up(&uStack_144,0,0);
                      pcStack_180 = (code *)uStack_13c;
                      piStack_17c = (int *)0x40000000;
                      uStack_178 = 0;
                      UnityEngine.Vector3::op_Multiply(&uStack_150,0,uStack_144,uStack_140);
                      pcStack_180 = (code *)uVar8;
                      piStack_17c = (int *)uStack_150;
                      uStack_178 = uStack_14c;
                      pcStack_174 = (code *)uStack_148;
                      puStack_170 = (undefined *)0x0;
                      UnityEngine.Vector3::op_Addition(&uStack_15c,0,unaff_r10,unaff_r11);
                      puVar14 = (undefined1 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                      pcStack_180 = (code *)puStack_154;
                      piStack_17c = (int *)puVar4;
                      uStack_178 = uStack_160;
                      pcStack_174 = pcStack_164;
                      puStack_170 = (undefined *)0x0;
                      EnemyShotRequest::_ctor(puVar14,2,uStack_15c,uStack_158);
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar9 = GameApp::GetInstance(0,0);
                      if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0))
                      {
                        NetworkManager::SendRequest(iVar9,puVar14,0);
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
    }
  }
  uVar17 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar17 >> 0x20);
  piVar11 = (int *)uVar17;
  uStack_184 = 0x13548d;
  uStack_1a8 = unaff_d8;
  iStack_1a0 = param_1;
  piStack_19c = unaff_r10;
  uStack_198 = unaff_r11;
  puStack_194 = puVar14;
  puStack_190 = puVar15;
  pcStack_18c = unaff_r6;
  puStack_188 = auStack_5c + 0x54;
  if (cRam0141d168 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc,piVar12,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar8;
    uVar8 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    cRam0141d168 = '\x01';
  }
  if (piVar11[0x1a] == 0) {
    unaff_r6 = (code *)piVar11[0x25];
LAB_0010bcd0:
    piVar13 = (int *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piVar13;
    }
    if (unaff_r6 == *(code **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pcVar16 = (code *)piVar11[0x25];
      if (pcVar16 != (code *)0x0) {
        puVar15 = (undefined *)piVar11[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_1b0,0x23,piVar11);
    (*(code *)*puStack_1ac)(uStack_1b0);
    if ((char)piVar11[0x70] != '\0') {
      if (piVar11[0x71] == 0) goto LAB_0010c22c;
      piVar13 = (int *)0x0;
      iVar9 = Timer::Ready(piVar11[0x71],0);
      if (iVar9 == 1) {
        *(undefined1 *)(piVar11 + 0x70) = 0;
        *(undefined1 *)(piVar11 + 0x72) = 0;
        piVar11[0x1d] = (int)((float)piVar11[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar11[0x6e] != '\0') {
      if (piVar11[0x6f] == 0) goto LAB_0010c22c;
      piVar13 = (int *)0x0;
      iVar9 = Timer::Ready(piVar11[0x6f],0);
      if (iVar9 == 1) {
        *(undefined1 *)(piVar11 + 0x6e) = 0;
        piVar11[0x1d] = (int)((float)piVar11[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar11[0x5f] == 0) goto LAB_0010c22c;
    iVar9 = Timer::Ready(piVar11[0x5f],0);
    if (iVar9 == 1) {
      if (piVar11[3] != 0) {
        puVar15 = (undefined *)piVar11[0x65];
        piVar12 = (int *)0x0;
        unaff_r6 = (code *)piVar11[0x66];
        piVar13 = (int *)piVar11[0x67];
        UnityEngine.Transform::get_position(&puStack_1bc,piVar11[3],0);
        puStack_200 = puStack_1bc;
        uStack_1fc = uStack_1b8;
        uStack_1f8 = uStack_1b4;
        uStack_1f4 = 0;
        fVar10 = (float)UnityEngine.Vector3::Distance(0,puVar15,unaff_r6,piVar13);
        if (1.0 < fVar10) {
          iVar9 = UnityEngine.Time::get_time(0,0);
          piVar11[100] = iVar9;
        }
        if (piVar11[3] != 0) {
          piVar13 = piVar11 + 0x65;
          UnityEngine.Transform::get_position(&uStack_1c8,piVar11[3],0);
          piVar11[0x67] = iStack_1c0;
          *(undefined8 *)piVar13 = uStack_1c8;
          if (piVar11[0x5f] != 0) {
            Timer::Do(piVar11[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    piVar12 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c22c;
    iVar9 = GameMode::IsSingle(iVar9,0);
    if ((iVar9 == 1) && (6 < piVar11[0xf] - 8U)) {
      uVar8 = UnityEngine.Time::get_time(0,0);
      uVar17 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1,piVar11[0x32]),2,0x20);
      if ((float)uVar17 <= 15.0) {
LAB_0010beee:
        if (piVar11[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_1d4,piVar11[3],0);
        fVar10 = fRam0010c234;
        uVar17 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_1d4[0]),4);
        if ((float)uVar17 <= fRam0010c234) {
          if (piVar11[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_1e0,piVar11[3],0);
          uVar17 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_1d8),4);
          if ((float)uVar17 <= fVar10) goto LAB_0010c02e;
        }
      }
      else {
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar17 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_00,piVar11[0x34]),2,0x20)
        ;
        if ((float)uVar17 <= 15.0) goto LAB_0010beee;
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar17 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_01,piVar11[100]),2,0x20);
        if ((float)uVar17 <= 15.0) goto LAB_0010beee;
      }
      if (piVar11[0x13] != 0) {
        puVar15 = (undefined *)GameWorld::GetEnemies(piVar11[0x13],0);
        if ((piVar11[2] != 0) &&
           (unaff_r6 = (code *)UnityEngine.Object::get_name(piVar11[2],0),
           puVar15 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_1b0,0x25,puVar15);
          (*(code *)*puStack_1ac)(uStack_1b0,unaff_r6);
          if (piVar11[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(piVar11[2],0,0);
            piVar13 = (int *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *piVar13;
            }
            piStack_1f0 = piVar12;
            puVar15 = (undefined *)
                      UnityEngine.GameObject::FindGameObjectsWithTag
                                (0,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 4),0);
            if (puVar15 != (undefined *)0x0) {
              piVar12 = (int *)piVar11[0xf];
              unaff_r6 = (code *)piVar11[0x13];
              uVar1 = *(ushort *)(piVar11 + 0x7a);
              piVar13 = (int *)(uint)uVar1;
              if (*(int *)(puVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(puVar15 + 0x10) != 0) &&
                 (iVar9 = UnityEngine.GameObject::get_transform(*(int *)(puVar15 + 0x10),0),
                 iVar9 != 0)) {
                puVar15 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_1ec,iVar9,0);
                if (unaff_r6 != (code *)0x0) {
                  uStack_1f8 = (uint)*(byte *)((int)piVar11 + 0x1ea);
                  puStack_200 = puStack_1e8;
                  uStack_1fc = uStack_1e4;
                  uStack_1f4 = 0;
                  GameWorld::SpawnEnemy(unaff_r6,piVar12,(int)(short)uVar1,uStack_1ec);
                  if (piVar11[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(piVar11[0x13],0);
                    piVar12 = piStack_1f0;
                    goto LAB_0010c02e;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    if (piVar11[0x13] == 0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(piVar11[0x13],0);
    if (iVar9 != 0) {
      return;
    }
    if (piVar11[0x14] == 0) goto LAB_0010c22c;
    iVar9 = Player::InPlayingState(piVar11[0x14],0);
    if (iVar9 != 1) {
      return;
    }
    if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(iVar9,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar6 = piVar11[0xf];
    if (0xe < uVar6) {
      return;
    }
    if ((1 << (uVar6 & 0xff) & 0x6700U) != 0) {
      piVar13 = (int *)piVar11[0x25];
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      if (piVar13 != *(int **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_1b0,0x25,piVar11);
      iVar9 = (*(code *)*puStack_1ac)(uStack_1b0);
      puVar15 = puVar4;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      if (piVar11[0x14] != 0) {
        Player::OnWin(piVar11[0x14],0);
        piVar13 = (int *)PTR_DAT_0127cc68;
        unaff_r6 = (code *)piVar11[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (code *)0x0) {
          puVar15 = *(undefined **)(*(int *)(*piVar13 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_1b0,5,unaff_r6);
          (*(code *)*puStack_1ac)(uStack_1b0,puVar15);
          if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) &&
             (iVar9 = GameWorld::GetPlayer(iVar9,0), iVar9 != 0)) {
            iVar9 = Player::get_NeverGotHit(iVar9,0);
            if (iVar9 != 1) {
              return;
            }
            if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if (((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) &&
               (iVar9 = UserState::get_Achievement(iVar9,0), iVar9 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar9,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar6 != 0xb) {
      return;
    }
    if (piVar11 != (int *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar6 <= *(byte *)(*piVar11 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar11 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar9 = MainMantis::AreBothDead(piVar11,0);
        if (iVar9 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_1b0,0x25,piVar11);
        iVar9 = (*(code *)*puStack_1ac)(uStack_1b0);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar13 = (int *)0x0;
    uVar8 = Player::GetGameObject(piVar11[0x1a],0);
    iVar9 = UnityEngine.Object::op_Equality(0,uVar8,0,0);
    if (iVar9 != 1) {
LAB_0010bcb0:
      pcVar16 = (code *)piVar11[0x25];
      puVar15 = (undefined *)piVar11[0x1a];
      unaff_r6 = pcVar16;
      if (puVar15 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar16 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_1b0,4,pcVar16);
      unaff_r6 = (code *)*puStack_1ac;
      puStack_200 = puStack_1ac;
      (*unaff_r6)(uStack_1b0,piVar11,piVar12,puVar15);
      goto LAB_0010bd20;
    }
    piVar11[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
      if (iVar9 == 1) {
        func_0x00e97d5c(&uStack_1b0,0x1e,piVar11);
        (*(code *)*puStack_1ac)(uStack_1b0);
        func_0x00e97d5c(&uStack_1b0,0x19,piVar11);
        (*(code *)*puStack_1ac)(uStack_1b0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar9 = func_0x00e899f0();
  uStack_204 = 0x10c235;
  piStack_21c = piVar12;
  piStack_218 = piVar11;
  piStack_214 = piVar13;
  puStack_210 = puVar15;
  pcStack_20c = unaff_r6;
  ppuStack_208 = &puStack_188;
  if (cRam0141cf90 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    cRam0141cf90 = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar15;
  }
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_224,6,iVar9);
  (*(code *)*puStack_220)(uStack_224,uVar8,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
    if (iVar7 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010c46c;
      iVar7 = GameMode::IsSingle(iVar7,0);
      if (iVar7 != 1) {
        return;
      }
    }
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
      iVar7 = GameMode::IsMultiPlayer(iVar7,0);
      if (iVar7 == 1) {
        sVar2 = *(short *)(iVar9 + 0x6c);
        sVar3 = *(short *)(iVar9 + 0x1e8);
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar8,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
          NetworkManager::SendRequest(iVar9,uVar8,0);
          return;
        }
      }
      else {
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar7,0);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)(iVar7 + 0x29) = 1;
          *(undefined1 *)(iVar7 + 0x28) = 1;
          *(undefined4 *)(iVar7 + 0x18) = 0;
          func_0x00e97d5c(&uStack_224,0x11,iVar9);
          (*(code *)*puStack_220)(uStack_224,iVar7);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Scorpion__DoLogic (Scorpion_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x13148c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scorpion::DoLogic(int *param_1,int *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined *unaff_r5;
  code *pcVar11;
  code *unaff_r6;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined *puStack_90;
  code *pcStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined4 auStack_54 [3];
  undefined8 uStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d168 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,param_2,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141d168 = '\x01';
  }
  if (param_1[0x1a] == 0) {
    unaff_r6 = (code *)param_1[0x25];
LAB_0010bcd0:
    piVar10 = (int *)PTR_DAT_0127cac4;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *piVar10;
    }
    if (unaff_r6 == *(code **)(*(int *)(iVar6 + 0x50) + 0x14)) {
      pcVar11 = (code *)param_1[0x25];
      if (pcVar11 != (code *)0x0) {
        unaff_r5 = (undefined *)param_1[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_30,0x23,param_1);
    (*(code *)*puStack_2c)(uStack_30);
    if ((char)param_1[0x70] != '\0') {
      if (param_1[0x71] == 0) goto LAB_0010c22c;
      piVar10 = (int *)0x0;
      iVar6 = Timer::Ready(param_1[0x71],0);
      if (iVar6 == 1) {
        *(undefined1 *)(param_1 + 0x70) = 0;
        *(undefined1 *)(param_1 + 0x72) = 0;
        param_1[0x1d] = (int)((float)param_1[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)param_1[0x6e] != '\0') {
      if (param_1[0x6f] == 0) goto LAB_0010c22c;
      piVar10 = (int *)0x0;
      iVar6 = Timer::Ready(param_1[0x6f],0);
      if (iVar6 == 1) {
        *(undefined1 *)(param_1 + 0x6e) = 0;
        param_1[0x1d] = (int)((float)param_1[0x1d] / _UNK_0010c0f4);
      }
    }
    if (param_1[0x5f] == 0) goto LAB_0010c22c;
    iVar6 = Timer::Ready(param_1[0x5f],0);
    if (iVar6 == 1) {
      if (param_1[3] != 0) {
        unaff_r5 = (undefined *)param_1[0x65];
        param_2 = (int *)0x0;
        unaff_r6 = (code *)param_1[0x66];
        piVar10 = (int *)param_1[0x67];
        UnityEngine.Transform::get_position(&puStack_3c,param_1[3],0);
        puStack_80 = puStack_3c;
        uStack_7c = uStack_38;
        uStack_78 = uStack_34;
        uStack_74 = 0;
        fVar7 = (float)UnityEngine.Vector3::Distance(0,unaff_r5,unaff_r6,piVar10);
        if (1.0 < fVar7) {
          iVar6 = UnityEngine.Time::get_time(0,0);
          param_1[100] = iVar6;
        }
        if (param_1[3] != 0) {
          piVar10 = param_1 + 0x65;
          UnityEngine.Transform::get_position(&uStack_48,param_1[3],0);
          param_1[0x67] = iStack_40;
          *(undefined8 *)piVar10 = uStack_48;
          if (param_1[0x5f] != 0) {
            Timer::Do(param_1[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    param_2 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010c22c;
    iVar6 = GameMode::IsSingle(iVar6,0);
    if ((iVar6 == 1) && (6 < param_1[0xf] - 8U)) {
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,param_1[0x32]),2,0x20);
      if ((float)uVar12 <= 15.0) {
LAB_0010beee:
        if (param_1[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_54,param_1[3],0);
        fVar7 = fRam0010c234;
        uVar12 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_54[0]),4);
        if ((float)uVar12 <= fRam0010c234) {
          if (param_1[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_60,param_1[3],0);
          uVar12 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_58),4);
          if ((float)uVar12 <= fVar7) goto LAB_0010c02e;
        }
      }
      else {
        uVar5 = UnityEngine.Time::get_time(0,0);
        uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1_00,param_1[0x34]),2,0x20)
        ;
        if ((float)uVar12 <= 15.0) goto LAB_0010beee;
        uVar5 = UnityEngine.Time::get_time(0,0);
        uVar12 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1_01,param_1[100]),2,0x20);
        if ((float)uVar12 <= 15.0) goto LAB_0010beee;
      }
      if (param_1[0x13] != 0) {
        unaff_r5 = (undefined *)GameWorld::GetEnemies(param_1[0x13],0);
        if ((param_1[2] != 0) &&
           (unaff_r6 = (code *)UnityEngine.Object::get_name(param_1[2],0),
           unaff_r5 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_30,0x25,unaff_r5);
          (*(code *)*puStack_2c)(uStack_30,unaff_r6);
          if (param_1[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(param_1[2],0,0);
            piVar10 = (int *)PTR_DAT_0127ccac;
            iVar6 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *piVar10;
            }
            piStack_70 = param_2;
            unaff_r5 = (undefined *)
                       UnityEngine.GameObject::FindGameObjectsWithTag
                                 (0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 4),0);
            if (unaff_r5 != (undefined *)0x0) {
              param_2 = (int *)param_1[0xf];
              unaff_r6 = (code *)param_1[0x13];
              uVar1 = *(ushort *)(param_1 + 0x7a);
              piVar10 = (int *)(uint)uVar1;
              if (*(int *)(unaff_r5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(unaff_r5 + 0x10) != 0) &&
                 (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(unaff_r5 + 0x10),0),
                 iVar6 != 0)) {
                unaff_r5 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_6c,iVar6,0);
                if (unaff_r6 != (code *)0x0) {
                  uStack_78 = (uint)*(byte *)((int)param_1 + 0x1ea);
                  puStack_80 = puStack_68;
                  uStack_7c = uStack_64;
                  uStack_74 = 0;
                  GameWorld::SpawnEnemy(unaff_r6,param_2,(int)(short)uVar1,uStack_6c);
                  if (param_1[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(param_1[0x13],0);
                    param_2 = piStack_70;
                    goto LAB_0010c02e;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    if (param_1[0x13] == 0) goto LAB_0010c22c;
    iVar6 = GameWorld::get_State(param_1[0x13],0);
    if (iVar6 != 0) {
      return;
    }
    if (param_1[0x14] == 0) goto LAB_0010c22c;
    iVar6 = Player::InPlayingState(param_1[0x14],0);
    if (iVar6 != 1) {
      return;
    }
    if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010c22c;
    iVar6 = GameMode::get_ModePlay(iVar6,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar6 != 2) {
      return;
    }
    uVar8 = param_1[0xf];
    if (0xe < uVar8) {
      return;
    }
    if ((1 << (uVar8 & 0xff) & 0x6700U) != 0) {
      piVar10 = (int *)param_1[0x25];
      iVar6 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar4;
      }
      if (piVar10 != *(int **)(*(int *)(iVar6 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_30,0x25,param_1);
      iVar6 = (*(code *)*puStack_2c)(uStack_30);
      unaff_r5 = puVar4;
      if (iVar6 != 1) {
        return;
      }
LAB_0010c15a:
      if (param_1[0x14] != 0) {
        Player::OnWin(param_1[0x14],0);
        piVar10 = (int *)PTR_DAT_0127cc68;
        unaff_r6 = (code *)param_1[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (code *)0x0) {
          unaff_r5 = *(undefined **)(*(int *)(*piVar10 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_30,5,unaff_r6);
          (*(code *)*puStack_2c)(uStack_30,unaff_r5);
          if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
             (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 != 0)) {
            iVar6 = Player::get_NeverGotHit(iVar6,0);
            if (iVar6 != 1) {
              return;
            }
            if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
               (iVar6 = UserState::get_Achievement(iVar6,0), iVar6 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar6,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar8 != 0xb) {
      return;
    }
    if (param_1 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar8 <= *(byte *)(*param_1 + 0xa8)) &&
         (*(int *)(*(int *)(*param_1 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar6 = MainMantis::AreBothDead(param_1,0);
        if (iVar6 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_30,0x25,param_1);
        iVar6 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar6 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar10 = (int *)0x0;
    uVar5 = Player::GetGameObject(param_1[0x1a],0);
    iVar6 = UnityEngine.Object::op_Equality(0,uVar5,0,0);
    if (iVar6 != 1) {
LAB_0010bcb0:
      pcVar11 = (code *)param_1[0x25];
      unaff_r5 = (undefined *)param_1[0x1a];
      unaff_r6 = pcVar11;
      if (unaff_r5 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar11 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_30,4,pcVar11);
      unaff_r6 = (code *)*puStack_2c;
      puStack_80 = puStack_2c;
      (*unaff_r6)(uStack_30,param_1,param_2,unaff_r5);
      goto LAB_0010bd20;
    }
    param_1[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    if (iVar6 != 0) {
      iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
      if (iVar6 == 1) {
        func_0x00e97d5c(&uStack_30,0x1e,param_1);
        (*(code *)*puStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,0x19,param_1);
        (*(code *)*puStack_2c)(uStack_30);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar6 = func_0x00e899f0();
  uStack_84 = 0x10c235;
  piStack_9c = param_2;
  piStack_98 = param_1;
  piStack_94 = piVar10;
  puStack_90 = unaff_r5;
  pcStack_8c = unaff_r6;
  puStack_88 = auStack_54 + 0x13;
  if (cRam0141cf90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141cf90 = '\x01';
  }
  puVar4 = PTR_DAT_0127c980;
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_a4,6,iVar6);
  (*(code *)*puStack_a0)(uStack_a4,uVar5,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = Lobby::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (iVar9 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c46c;
      iVar9 = GameMode::IsSingle(iVar9,0);
      if (iVar9 != 1) {
        return;
      }
    }
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
      if (iVar9 == 1) {
        sVar2 = *(short *)(iVar6 + 0x6c);
        sVar3 = *(short *)(iVar6 + 0x1e8);
        uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar5,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
          NetworkManager::SendRequest(iVar6,uVar5,0);
          return;
        }
      }
      else {
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar9,0);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar6 + 0x6c);
          *(undefined1 *)(iVar9 + 0x29) = 1;
          *(undefined1 *)(iVar9 + 0x28) = 1;
          *(undefined4 *)(iVar9 + 0x18) = 0;
          func_0x00e97d5c(&uStack_a4,0x11,iVar6);
          (*(code *)*puStack_a0)(uStack_a4,iVar9);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// bool Scorpion__RaycastTargetPlayer (Scorpion_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x131494

undefined4 Scorpion::RaycastTargetPlayer(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d3cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d3cc = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0xc),0);
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    UnityEngine.Vector3::_ctor(&uStack_38,0,0x3f000000,0,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_44,0,uStack_2c,uStack_28,uStack_24,uStack_38,uStack_34,uStack_30,0);
    if (*(int *)(param_1 + 0x1c) != 0) {
      UnityEngine.Transform::get_position(&uStack_50,*(int *)(param_1 + 0x1c),0);
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_54 = 0;
      UnityEngine.Vector3::_ctor(&uStack_5c,0,0x3f000000,0,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_68,0,uStack_50,uStack_4c,uStack_48,uStack_5c,uStack_58,uStack_54,0);
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_74,*(int *)(param_1 + 0xc),0);
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        UnityEngine.Vector3::_ctor(&uStack_80,0,0x3f000000,0,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_8c,0,uStack_74,uStack_70,uStack_6c,uStack_80,uStack_7c,uStack_78,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_98,0,uStack_68,uStack_64,uStack_60,uStack_8c,uStack_88,uStack_84,0);
        uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_b0 = 0;
        uStack_9c = 0;
        uStack_a0 = 0;
        UnityEngine.Ray::_ctor
                  (&uStack_b0,uStack_44,uStack_40,uStack_3c,uStack_98,uStack_94,uStack_90,0);
        puVar1 = PTR_DAT_0127cc1c;
        *(undefined4 *)(param_1 + 0x114) = uStack_b0;
        *(undefined4 *)(param_1 + 0x118) = uStack_ac;
        *(undefined4 *)(param_1 + 0x11c) = uStack_a8;
        *(undefined4 *)(param_1 + 0x120) = uStack_a4;
        *(ulonglong *)(param_1 + 0x124) = CONCAT44(uStack_9c,uStack_a0);
        iVar3 = *(int *)puVar1;
        uVar2 = *(undefined4 *)(param_1 + 0x114);
        uVar9 = *(undefined4 *)(param_1 + 0x118);
        uVar5 = *(undefined4 *)(param_1 + 0x11c);
        uVar6 = *(undefined4 *)(param_1 + 0x120);
        uVar8 = *(undefined4 *)(param_1 + 0x124);
        uVar7 = *(undefined4 *)(param_1 + 0x128);
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        uVar2 = UnityEngine.Physics::Raycast
                          (0,uVar2,uVar9,uVar5,uVar6,uVar8,uVar7,param_2,0x42c80000,
                           1 << (*(uint *)(iVar3 + 0x30) & 0x1f) |
                           1 << (*(uint *)(iVar3 + 4) & 0x1f) | 1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                           1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                           1 << (*(uint *)(iVar3 + 0x14) & 0x1f) |
                           1 << (*(uint *)(iVar3 + 0x24) & 0x1f),0);
        return uVar2;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  fVar4 = (float)Enemy::get_SqrDistanceFromPlayer(iVar3,0);
  uVar2 = Enemy::get_AttackRange(iVar3,0);
  uVar5 = Enemy::get_AttackRange(iVar3,0);
  uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar5,uVar5),2,0x20);
  if (((float)uVar10 <= fVar4) || (*(char *)(iVar3 + 0x178) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// bool Scorpion__CouldEnterAttackState (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1316d0

undefined4 Scorpion::CouldEnterAttackState(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  fVar1 = (float)Enemy::get_SqrDistanceFromPlayer(param_1,0);
  uVar2 = Enemy::get_AttackRange(param_1,0);
  uVar3 = Enemy::get_AttackRange(param_1,0);
  uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  if (((float)uVar4 <= fVar1) || (*(char *)(param_1 + 0x178) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// void Scorpion__OnAttack (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x131720

void Scorpion::OnAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d3d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d3d0 = '\x01';
  }
  Enemy::OnAttack(param_1,0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_20,6,param_1);
  (*(code *)*puStack_1c)(uStack_20,uVar2,8);
  *(undefined1 *)(param_1 + 0xe1) = 0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  return;
}



