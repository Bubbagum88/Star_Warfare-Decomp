// Reaver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Reaver___ctor (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b218

void Reaver::_ctor(int param_1)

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
  
  if (cRam0141d2e8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d2e8 = '\x01';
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



// void Reaver__RandomRunAnimation (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b2a8

void Reaver::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141d2ec == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d2ec = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Reaver__OnDead (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b310

void Reaver::OnDead(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d2f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d2f0 = '\x01';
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



// void Reaver__Init (Reaver_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x12b388

void Reaver::Init(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r1;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 *puStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  int **ppiStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *puStack_1a0;
  float fStack_19c;
  undefined *puStack_198;
  undefined *puStack_194;
  undefined *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined *puStack_184;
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
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined *puStack_150;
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
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined *puStack_110;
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
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  
  puVar12 = (undefined *)0x141d2f4;
  if (cRam0141d2f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar2;
    uVar2 = func_0x00e8f1d0(0x248);
    *(undefined4 *)PTR_DAT_0127dd24 = uVar2;
    cRam0141d2f4 = '\x01';
  }
  Enemy::Init(param_1,param_2,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(int *)(param_1 + 0x48) = iStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  RandomRunAnimation(param_1);
  iVar3 = Enemy::get_IsElite(param_1,0);
  if (iVar3 == 0) {
LAB_0012f442:
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127dd24;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x200) = uVar2;
    puVar11 = PTR_DAT_0127dc20;
    iVar3 = *(int *)(param_1 + 0xa8);
    piVar4 = *(int **)(*(int *)PTR_DAT_0127dc20 + 0x50);
    *piVar4 = iVar3;
    piVar4[1] = iVar3;
    iVar5 = *(int *)(param_1 + 0x164);
    if (iVar5 != 0) {
      param_1 = *(int *)(iVar5 + 8);
    }
    uVar2 = extraout_s0_00;
    if (iVar5 != 0 && param_1 != 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        func_0x00e89b48();
        uVar2 = func_0x00e89944();
        iVar3 = extraout_r1;
      }
      iVar5 = *(int *)(param_1 + 0x10);
      if (iVar5 != 0) {
        iVar3 = *(int *)(*(int *)puVar11 + 0x50);
        uVar2 = *(undefined4 *)(iVar5 + 0x14);
      }
      if (iVar5 != 0) {
        *(undefined4 *)(iVar3 + 8) = uVar2;
        return;
      }
    }
  }
  else {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
    uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x74)),0,2);
    uVar2 = (undefined4)uVar14;
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar3 = UnityEngine.Animation::get_Item
                          (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0),
       uVar2 = extraout_s0, iVar3 != 0)) {
      UnityEngine.AnimationState::set_speed(iVar3,0x3fc00000,0);
      goto LAB_0012f442;
    }
  }
  iVar3 = func_0x00e899f0(uVar2);
  uStack_24 = 0x12f4b3;
  puVar10 = auStack_7c + 0x2c;
  puVar11 = (undefined *)0x141d2f8;
  piStack_28 = (int *)(auStack_7c + 0x74);
  if (cRam0141d2f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar2;
    uVar2 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar2;
    cRam0141d2f8 = '\x01';
  }
  puStack_60 = (undefined *)0x0;
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_0012fa28:
    uVar14 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    iVar3 = (int)uVar14;
    uStack_1a4 = 0x12fa2d;
    puStack_1b4 = puVar10;
    puStack_1b0 = puVar11;
    puStack_1ac = puVar12;
    ppiStack_1a8 = &piStack_28;
    if (cRam0141d2fc == '\x01') {
      iVar9 = *(int *)PTR_DAT_0127cac4;
    }
    else {
      iVar9 = func_0x00e8e7f8(0xe3);
      *(int *)PTR_DAT_0127cac4 = iVar9;
      cRam0141d2fc = '\x01';
    }
    iVar13 = *(int *)(iVar3 + 0x94);
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)PTR_DAT_0127cac4;
    }
    if (iVar13 != **(int **)(iVar9 + 0x50)) {
      *(undefined1 *)(iVar3 + 0x78) = 1;
      if (iVar5 == 0) {
        iVar3 = func_0x00e899f0();
        *(undefined1 *)(iVar3 + 0xe0) = 0;
        return;
      }
      *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) - *(int *)(iVar5 + 0x14);
      *(undefined1 *)(iVar3 + 0xe0) = 0;
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar14 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                              CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x200)),2,0x20);
      if (11.0 < (float)uVar14) {
        uVar2 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar3 + 200) = uVar2;
        uVar2 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar3 + 0x200) = uVar2;
        puVar12 = PTR_DAT_0127cac4;
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar12;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_1bc,0xd,iVar3);
        (*(code *)*puStack_1b8)(uStack_1bc,uVar2);
      }
    }
    return;
  }
  iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
  if (iVar5 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0012fa28;
    iVar5 = GameMode::IsSingle(iVar5,0);
    if (iVar5 != 1) {
      return;
    }
  }
  puVar11 = PTR_DAT_0127c980;
  if (*(char *)(iVar3 + 0xe1) == '\0') {
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar11;
    }
    iVar5 = Enemy::AnimationPlayed
                      (iVar3,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58),0x3f19999a,0);
    if (iVar5 == 1) {
      func_0x00e97d5c(&uStack_58,0x26,iVar3);
      (*(code *)*uStack_54)(auStack_7c,uStack_58);
      if (*(int *)(iVar3 + 0xc) != 0) {
        puVar10 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position(apuStack_88,*(int *)(iVar3 + 0xc),0);
        if (*(int *)(iVar3 + 0xc) != 0) {
          puVar12 = *(undefined **)(iVar3 + 0x174);
          UnityEngine.Transform::get_position(auStack_94,*(int *)(iVar3 + 0xc),0);
          puStack_1a0 = (undefined1 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_64,apuStack_88[0],puVar12,uStack_8c);
          puVar11 = apuStack_88[0];
          if (*(int *)(iVar3 + 0x1c) != 0) {
            UnityEngine.Transform::get_position(auStack_a0,*(int *)(iVar3 + 0x1c),0);
            if (*(int *)(iVar3 + 0x1c) != 0) {
              UnityEngine.Transform::get_position(auStack_ac,*(int *)(iVar3 + 0x1c),0);
              if (*(int *)(iVar3 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(auStack_b8,*(int *)(iVar3 + 0x1c),0);
                uVar14 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_a8),
                                        0x3fc000003fc00000,2);
                uStack_c0 = 0;
                uStack_c4 = 0;
                uStack_bc = 0;
                puStack_1a0 = (undefined1 *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_c4,auStack_a0[0],(int)uVar14,uStack_b0);
                puStack_1a0 = (undefined1 *)uStack_bc;
                fStack_19c = (float)uStack_64;
                puStack_198 = puStack_60;
                puStack_194 = (undefined *)uStack_5c;
                puStack_190 = (undefined *)0x0;
                UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,uStack_c4,uStack_c0);
                uStack_68 = uStack_c8;
                uStack_70 = uStack_d0;
                fVar6 = (float)UnityEngine.Vector3::get_magnitude(&uStack_70,0);
                UnityEngine.Physics::get_gravity(auStack_dc,0,0);
                UnityEngine.Vector3::get_up(&uStack_e8,0,0);
                uVar14 = CONCAT44(0x41400000,fVar6 / 12.0);
                puStack_198 = (undefined *)0x0;
                puStack_1a0 = (undefined1 *)uStack_e0;
                uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_d8),
                                         0xbf000000bf000000,2,0x20);
                uVar15 = FloatVectorMult(uVar14,uVar15,2,0x20);
                uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
                uVar14 = FloatVectorAdd(uVar14,0xc0000000c0000000,2);
                fStack_19c = (float)uVar14 / (fVar6 / 12.0);
                UnityEngine.Vector3::op_Multiply(&uStack_f4,0,uStack_e8,uStack_e4);
                UnityEngine.Vector3::get_normalized(&uStack_100,&uStack_70,0);
                puStack_1a0 = (undefined1 *)uStack_f8;
                fStack_19c = 12.0;
                puStack_198 = (undefined *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_10c,0,uStack_100,uStack_fc);
                puStack_1a0 = (undefined1 *)uStack_ec;
                fStack_19c = (float)uStack_10c;
                puStack_198 = (undefined *)uStack_108;
                puStack_194 = (undefined *)uStack_104;
                puStack_190 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_118,0,uStack_f4,uStack_f0);
                uStack_188 = uStack_118;
                uStack_180 = uStack_114;
                puStack_184 = puStack_110;
                piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd28,0);
                uVar8 = uStack_5c;
                puVar12 = puStack_60;
                uVar2 = uStack_64;
                piVar4 = (int *)0x0;
                if (piVar7 != (int *)0x0) {
                  if (*piVar7 != *(int *)PTR_DAT_0127c750) {
                    piVar7 = (int *)0x0;
                  }
                  piVar4 = piVar7;
                }
                UnityEngine.Vector3::get_up(&uStack_124,0,0);
                puStack_1a0 = (undefined1 *)uStack_11c;
                fStack_19c = 2.0;
                puStack_198 = (undefined *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_130,0,uStack_124,uStack_120);
                puStack_1a0 = (undefined1 *)uVar8;
                fStack_19c = (float)uStack_130;
                puStack_198 = (undefined *)uStack_12c;
                puStack_194 = (undefined *)uStack_128;
                puStack_190 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_13c,0,uVar2,puVar12);
                puStack_1a0 = puStack_184;
                fStack_19c = 0.0;
                UnityEngine.Vector3::op_UnaryNegation(&uStack_148,0,uStack_188,uStack_180);
                puStack_1a0 = (undefined1 *)uStack_140;
                fStack_19c = 0.0;
                UnityEngine.Quaternion::LookRotation(&uStack_158,0,uStack_148,uStack_144);
                puStack_1a0 = puStack_134;
                fStack_19c = (float)uStack_158;
                puStack_198 = (undefined *)uStack_154;
                puStack_194 = puStack_150;
                puStack_190 = puStack_14c;
                uStack_18c = 0;
                piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar4,uStack_13c,uStack_138);
                puVar10 = puStack_134;
                puVar11 = puStack_14c;
                puVar12 = puStack_150;
                if ((((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                    (piVar4 != (int *)0x0)) &&
                   (puVar11 = (undefined *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (piVar4,*(undefined4 *)PTR_DAT_0127d790), uVar2 = uStack_188
                   , puVar11 != (undefined *)0x0)) {
                  *(undefined4 *)(puVar11 + 0x28) = 1;
                  *(undefined4 *)(puVar11 + 0x2c) = 2;
                  *(undefined4 *)(puVar11 + 0x10) = uStack_188;
                  *(undefined4 *)(puVar11 + 0x14) = uStack_180;
                  *(undefined **)(puVar11 + 0x18) = puStack_184;
                  uVar8 = *(undefined4 *)(iVar3 + 0xa8);
                  *(undefined4 *)(puVar11 + 0x20) = uVar8;
                  *(undefined4 *)(puVar11 + 0x24) = uVar8;
                  iVar5 = *(int *)(iVar3 + 0x164);
                  if (iVar5 != 0) {
                    puVar12 = *(undefined **)(iVar5 + 8);
                  }
                  if (iVar5 != 0 && puVar12 != (undefined *)0x0) {
                    if (*(int *)(puVar12 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)(puVar12 + 0x10) != 0) {
                      *(undefined4 *)(puVar11 + 0x1c) =
                           *(undefined4 *)(*(int *)(puVar12 + 0x10) + 0x14);
                      puVar12 = PTR_DAT_0127cb14;
                      *(undefined4 *)(puVar11 + 0x30) = *(undefined4 *)(iVar3 + 0x3c);
                      *(undefined1 *)(iVar3 + 0xe1) = 1;
                      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = GameApp::GetInstance(0,0);
                      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                        iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                        uVar1 = uStack_5c;
                        puVar11 = puStack_60;
                        uVar8 = uStack_64;
                        if (iVar3 != 1) {
                          return;
                        }
                        UnityEngine.Vector3::get_up(&uStack_164,0,0);
                        puStack_1a0 = (undefined1 *)uStack_15c;
                        fStack_19c = 2.0;
                        puStack_198 = (undefined *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_170,0,uStack_164,uStack_160);
                        puStack_1a0 = (undefined1 *)uVar1;
                        fStack_19c = (float)uStack_170;
                        puStack_198 = (undefined *)uStack_16c;
                        puStack_194 = (undefined *)uStack_168;
                        puStack_190 = (undefined *)0x0;
                        UnityEngine.Vector3::op_Addition(&uStack_17c,0,uVar8,puVar11);
                        puVar10 = (undefined1 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                        puStack_1a0 = puStack_174;
                        fStack_19c = (float)uVar2;
                        puStack_198 = (undefined *)uStack_180;
                        puStack_194 = puStack_184;
                        puStack_190 = (undefined *)0x0;
                        EnemyShotRequest::_ctor(puVar10,5,uStack_17c,uStack_178);
                        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = GameApp::GetInstance(0,0);
                        if ((iVar3 != 0) &&
                           (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                          NetworkManager::SendRequest(iVar3,puVar10,0);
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
      goto LAB_0012fa28;
    }
  }
  return;
}



// void Reaver__CheckHit (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12b4b4

void Reaver::CheckHit(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined *unaff_r6;
  int iVar12;
  undefined8 uVar13;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined1 *puStack_194;
  undefined *puStack_190;
  undefined *puStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined1 *puStack_180;
  float fStack_17c;
  undefined *puStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined *puStack_164;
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
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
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
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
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
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar10 = auStack_5c + 0x2c;
  puVar11 = (undefined *)0x141d2f8;
  if (cRam0141d2f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar2;
    uVar2 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar2;
    cRam0141d2f8 = '\x01';
  }
  puStack_40 = (undefined *)0x0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_0012fa28:
    uVar13 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    uStack_184 = 0x12fa2d;
    puStack_194 = puVar10;
    puStack_190 = puVar11;
    puStack_18c = unaff_r6;
    puStack_188 = auStack_5c + 0x54;
    if (cRam0141d2fc == '\x01') {
      iVar8 = *(int *)PTR_DAT_0127cac4;
    }
    else {
      iVar8 = func_0x00e8e7f8(0xe3);
      *(int *)PTR_DAT_0127cac4 = iVar8;
      cRam0141d2fc = '\x01';
    }
    iVar12 = *(int *)(iVar3 + 0x94);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)PTR_DAT_0127cac4;
    }
    if (iVar12 != **(int **)(iVar8 + 0x50)) {
      *(undefined1 *)(iVar3 + 0x78) = 1;
      if (iVar9 == 0) {
        iVar3 = func_0x00e899f0();
        *(undefined1 *)(iVar3 + 0xe0) = 0;
        return;
      }
      *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) - *(int *)(iVar9 + 0x14);
      *(undefined1 *)(iVar3 + 0xe0) = 0;
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar13 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                              CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x200)),2,0x20);
      if (11.0 < (float)uVar13) {
        uVar2 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar3 + 200) = uVar2;
        uVar2 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar3 + 0x200) = uVar2;
        puVar11 = PTR_DAT_0127cac4;
        iVar9 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar11;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_19c,0xd,iVar3);
        (*(code *)*puStack_198)(uStack_19c,uVar2);
      }
    }
    return;
  }
  iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
  if (iVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0012fa28;
    iVar3 = GameMode::IsSingle(iVar3,0);
    if (iVar3 != 1) {
      return;
    }
  }
  puVar11 = PTR_DAT_0127c980;
  if (*(char *)(param_1 + 0xe1) == '\0') {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar11;
    }
    iVar3 = Enemy::AnimationPlayed
                      (param_1,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58),0x3f19999a,0);
    if (iVar3 == 1) {
      func_0x00e97d5c(&uStack_38,0x26,param_1);
      (*(code *)*uStack_34)(auStack_5c,uStack_38);
      if (*(int *)(param_1 + 0xc) != 0) {
        puVar10 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position(apuStack_68,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          unaff_r6 = *(undefined **)(param_1 + 0x174);
          UnityEngine.Transform::get_position(auStack_74,*(int *)(param_1 + 0xc),0);
          puStack_180 = (undefined1 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_44,apuStack_68[0],unaff_r6,uStack_6c);
          puVar11 = apuStack_68[0];
          if (*(int *)(param_1 + 0x1c) != 0) {
            UnityEngine.Transform::get_position(auStack_80,*(int *)(param_1 + 0x1c),0);
            if (*(int *)(param_1 + 0x1c) != 0) {
              UnityEngine.Transform::get_position(auStack_8c,*(int *)(param_1 + 0x1c),0);
              if (*(int *)(param_1 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(auStack_98,*(int *)(param_1 + 0x1c),0);
                uVar13 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_88),
                                        0x3fc000003fc00000,2);
                uStack_a0 = 0;
                uStack_a4 = 0;
                uStack_9c = 0;
                puStack_180 = (undefined1 *)0x0;
                UnityEngine.Vector3::_ctor(&uStack_a4,auStack_80[0],(int)uVar13,uStack_90);
                puStack_180 = (undefined1 *)uStack_9c;
                fStack_17c = (float)uStack_44;
                puStack_178 = puStack_40;
                puStack_174 = (undefined *)uStack_3c;
                puStack_170 = (undefined *)0x0;
                UnityEngine.Vector3::op_Subtraction(&uStack_b0,0,uStack_a4,uStack_a0);
                uStack_48 = uStack_a8;
                uStack_50 = uStack_b0;
                fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_50,0);
                UnityEngine.Physics::get_gravity(auStack_bc,0,0);
                UnityEngine.Vector3::get_up(&uStack_c8,0,0);
                uVar13 = CONCAT44(0x41400000,fVar4 / 12.0);
                puStack_178 = (undefined *)0x0;
                puStack_180 = (undefined1 *)uStack_c0;
                uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_b8),
                                         0xbf000000bf000000,2,0x20);
                uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
                uVar13 = FloatVectorMult(uVar13,uVar14,2,0x20);
                uVar13 = FloatVectorAdd(uVar13,0xc0000000c0000000,2);
                fStack_17c = (float)uVar13 / (fVar4 / 12.0);
                UnityEngine.Vector3::op_Multiply(&uStack_d4,0,uStack_c8,uStack_c4);
                UnityEngine.Vector3::get_normalized(&uStack_e0,&uStack_50,0);
                puStack_180 = (undefined1 *)uStack_d8;
                fStack_17c = 12.0;
                puStack_178 = (undefined *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_ec,0,uStack_e0,uStack_dc);
                puStack_180 = (undefined1 *)uStack_cc;
                fStack_17c = (float)uStack_ec;
                puStack_178 = (undefined *)uStack_e8;
                puStack_174 = (undefined *)uStack_e4;
                puStack_170 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_f8,0,uStack_d4,uStack_d0);
                uStack_168 = uStack_f8;
                uStack_160 = uStack_f4;
                puStack_164 = puStack_f0;
                piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd28,0);
                uVar7 = uStack_3c;
                puVar11 = puStack_40;
                uVar2 = uStack_44;
                piVar6 = (int *)0x0;
                if (piVar5 != (int *)0x0) {
                  if (*piVar5 != *(int *)PTR_DAT_0127c750) {
                    piVar5 = (int *)0x0;
                  }
                  piVar6 = piVar5;
                }
                UnityEngine.Vector3::get_up(&uStack_104,0,0);
                puStack_180 = (undefined1 *)uStack_fc;
                fStack_17c = 2.0;
                puStack_178 = (undefined *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_110,0,uStack_104,uStack_100);
                puStack_180 = (undefined1 *)uVar7;
                fStack_17c = (float)uStack_110;
                puStack_178 = (undefined *)uStack_10c;
                puStack_174 = (undefined *)uStack_108;
                puStack_170 = (undefined *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_11c,0,uVar2,puVar11);
                puStack_180 = puStack_164;
                fStack_17c = 0.0;
                UnityEngine.Vector3::op_UnaryNegation(&uStack_128,0,uStack_168,uStack_160);
                puStack_180 = (undefined1 *)uStack_120;
                fStack_17c = 0.0;
                UnityEngine.Quaternion::LookRotation(&uStack_138,0,uStack_128,uStack_124);
                puStack_180 = puStack_114;
                fStack_17c = (float)uStack_138;
                puStack_178 = (undefined *)uStack_134;
                puStack_174 = puStack_130;
                puStack_170 = puStack_12c;
                uStack_16c = 0;
                piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_11c,uStack_118);
                puVar10 = puStack_114;
                puVar11 = puStack_12c;
                unaff_r6 = puStack_130;
                if ((((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) &&
                    (piVar6 != (int *)0x0)) &&
                   (puVar11 = (undefined *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (piVar6,*(undefined4 *)PTR_DAT_0127d790), uVar2 = uStack_168
                   , puVar11 != (undefined *)0x0)) {
                  *(undefined4 *)(puVar11 + 0x28) = 1;
                  *(undefined4 *)(puVar11 + 0x2c) = 2;
                  *(undefined4 *)(puVar11 + 0x10) = uStack_168;
                  *(undefined4 *)(puVar11 + 0x14) = uStack_160;
                  *(undefined **)(puVar11 + 0x18) = puStack_164;
                  uVar7 = *(undefined4 *)(param_1 + 0xa8);
                  *(undefined4 *)(puVar11 + 0x20) = uVar7;
                  *(undefined4 *)(puVar11 + 0x24) = uVar7;
                  iVar3 = *(int *)(param_1 + 0x164);
                  if (iVar3 != 0) {
                    unaff_r6 = *(undefined **)(iVar3 + 8);
                  }
                  if (iVar3 != 0 && unaff_r6 != (undefined *)0x0) {
                    if (*(int *)(unaff_r6 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)(unaff_r6 + 0x10) != 0) {
                      *(undefined4 *)(puVar11 + 0x1c) =
                           *(undefined4 *)(*(int *)(unaff_r6 + 0x10) + 0x14);
                      unaff_r6 = PTR_DAT_0127cb14;
                      *(undefined4 *)(puVar11 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
                      *(undefined1 *)(param_1 + 0xe1) = 1;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = GameApp::GetInstance(0,0);
                      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                        iVar3 = GameMode::IsMultiPlayer(iVar3,0);
                        uVar1 = uStack_3c;
                        puVar11 = puStack_40;
                        uVar7 = uStack_44;
                        if (iVar3 != 1) {
                          return;
                        }
                        UnityEngine.Vector3::get_up(&uStack_144,0,0);
                        puStack_180 = (undefined1 *)uStack_13c;
                        fStack_17c = 2.0;
                        puStack_178 = (undefined *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_150,0,uStack_144,uStack_140);
                        puStack_180 = (undefined1 *)uVar1;
                        fStack_17c = (float)uStack_150;
                        puStack_178 = (undefined *)uStack_14c;
                        puStack_174 = (undefined *)uStack_148;
                        puStack_170 = (undefined *)0x0;
                        UnityEngine.Vector3::op_Addition(&uStack_15c,0,uVar7,puVar11);
                        puVar10 = (undefined1 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                        puStack_180 = puStack_154;
                        fStack_17c = (float)uVar2;
                        puStack_178 = (undefined *)uStack_160;
                        puStack_174 = puStack_164;
                        puStack_170 = (undefined *)0x0;
                        EnemyShotRequest::_ctor(puVar10,5,uStack_15c,uStack_158);
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = GameApp::GetInstance(0,0);
                        if ((iVar3 != 0) &&
                           (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                          NetworkManager::SendRequest(iVar3,puVar10,0);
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
      goto LAB_0012fa28;
    }
  }
  return;
}



// void Reaver__OnHit (Reaver_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x12ba2c

void Reaver::OnHit(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d2fc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d2fc = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar4 != **(int **)(iVar2 + 0x50)) {
    *(undefined1 *)(param_1 + 0x78) = 1;
    if (param_2 == 0) {
      iVar2 = func_0x00e899f0();
      *(undefined1 *)(iVar2 + 0xe0) = 0;
      return;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - *(int *)(param_2 + 0x14);
    *(undefined1 *)(param_1 + 0xe0) = 0;
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar5 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                           CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x200)),2,0x20);
    if (11.0 < (float)uVar5) {
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 200) = uVar3;
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x200) = uVar3;
      puVar1 = PTR_DAT_0127cac4;
      iVar2 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
    }
  }
  return;
}



// void Reaver__SetCriticalAttack (Reaver_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x12bb30

void Reaver::SetCriticalAttack(int param_1)

{
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return;
}



// void Reaver__OnHitResponse (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12bb38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reaver::OnHitResponse(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  code *pcVar13;
  code *unaff_r6;
  int *piVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar15;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  undefined *puStack_100;
  code *pcStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 auStack_c4 [3];
  undefined8 uStack_b8;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int *piStack_78;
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
  undefined4 *puStack_24;
  
  puVar12 = (undefined *)0x141d300;
  if (cRam0141d300 == '\0') {
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    cRam0141d300 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar9 = GameWorld::GetHitBloodPool(*(int *)(param_1 + 0x4c),0);
    Enemy::GetPosition(&uStack_34,param_1,0);
    UnityEngine.Vector3::get_zero(&uStack_40,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
    if (iVar9 != 0) {
      uStack_70 = uStack_40;
      uStack_6c = uStack_3c;
      uStack_68 = uStack_38;
      uStack_64 = uStack_50;
      uStack_60 = uStack_4c;
      uStack_5c = uStack_48;
      uStack_58 = uStack_44;
      uStack_54 = 0;
      ObjectPool::CreateObject(iVar9,uStack_34,uStack_30,uStack_2c);
      uVar8 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorSub(CONCAT44(uVar8,uVar8),
                              CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x200)),2,0x20);
      if (11.0 < (float)uVar15) {
        uVar8 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(param_1 + 200) = uVar8;
        uVar8 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(param_1 + 0x200) = uVar8;
        puVar12 = PTR_DAT_0127cac4;
        iVar9 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar12;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*puStack_24)(uStack_28,uVar8);
      }
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  piVar14 = (int *)((ulonglong)uVar15 >> 0x20);
  piVar10 = (int *)uVar15;
  uStack_74 = 0x12fc55;
  piStack_78 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d168 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc,piVar14,0);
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
  if (piVar10[0x1a] == 0) {
    unaff_r6 = (code *)piVar10[0x25];
LAB_0010bcd0:
    piVar11 = (int *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piVar11;
    }
    if (unaff_r6 == *(code **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pcVar13 = (code *)piVar10[0x25];
      if (pcVar13 != (code *)0x0) {
        puVar12 = (undefined *)piVar10[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_a0,0x23,piVar10);
    (*(code *)*puStack_9c)(uStack_a0);
    if ((char)piVar10[0x70] != '\0') {
      if (piVar10[0x71] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar9 = Timer::Ready(piVar10[0x71],0);
      if (iVar9 == 1) {
        *(undefined1 *)(piVar10 + 0x70) = 0;
        *(undefined1 *)(piVar10 + 0x72) = 0;
        piVar10[0x1d] = (int)((float)piVar10[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar10[0x6e] != '\0') {
      if (piVar10[0x6f] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar9 = Timer::Ready(piVar10[0x6f],0);
      if (iVar9 == 1) {
        *(undefined1 *)(piVar10 + 0x6e) = 0;
        piVar10[0x1d] = (int)((float)piVar10[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar10[0x5f] == 0) goto LAB_0010c22c;
    iVar9 = Timer::Ready(piVar10[0x5f],0);
    if (iVar9 == 1) {
      if (piVar10[3] != 0) {
        puVar12 = (undefined *)piVar10[0x65];
        piVar14 = (int *)0x0;
        unaff_r6 = (code *)piVar10[0x66];
        piVar11 = (int *)piVar10[0x67];
        UnityEngine.Transform::get_position(&puStack_ac,piVar10[3],0);
        puStack_f0 = puStack_ac;
        uStack_ec = uStack_a8;
        uStack_e8 = uStack_a4;
        uStack_e4 = 0;
        fVar5 = (float)UnityEngine.Vector3::Distance(0,puVar12,unaff_r6,piVar11);
        if (1.0 < fVar5) {
          iVar9 = UnityEngine.Time::get_time(0,0);
          piVar10[100] = iVar9;
        }
        if (piVar10[3] != 0) {
          piVar11 = piVar10 + 0x65;
          UnityEngine.Transform::get_position(&uStack_b8,piVar10[3],0);
          piVar10[0x67] = iStack_b0;
          *(undefined8 *)piVar11 = uStack_b8;
          if (piVar10[0x5f] != 0) {
            Timer::Do(piVar10[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    piVar14 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c22c;
    iVar9 = GameMode::IsSingle(iVar9,0);
    if ((iVar9 == 1) && (6 < piVar10[0xf] - 8U)) {
      uVar8 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1,piVar10[0x32]),2,0x20);
      if ((float)uVar15 <= 15.0) {
LAB_0010beee:
        if (piVar10[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_c4,piVar10[3],0);
        fVar5 = fRam0010c234;
        uVar15 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_c4[0]),4);
        if ((float)uVar15 <= fRam0010c234) {
          if (piVar10[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_d0,piVar10[3],0);
          uVar15 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_c8),4);
          if ((float)uVar15 <= fVar5) goto LAB_0010c02e;
        }
      }
      else {
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_00,piVar10[0x34]),2,0x20)
        ;
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_01,piVar10[100]),2,0x20);
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
      }
      if (piVar10[0x13] != 0) {
        puVar12 = (undefined *)GameWorld::GetEnemies(piVar10[0x13],0);
        if ((piVar10[2] != 0) &&
           (unaff_r6 = (code *)UnityEngine.Object::get_name(piVar10[2],0),
           puVar12 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_a0,0x25,puVar12);
          (*(code *)*puStack_9c)(uStack_a0,unaff_r6);
          if (piVar10[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(piVar10[2],0,0);
            piVar11 = (int *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *piVar11;
            }
            piStack_e0 = piVar14;
            puVar12 = (undefined *)
                      UnityEngine.GameObject::FindGameObjectsWithTag
                                (0,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 4),0);
            if (puVar12 != (undefined *)0x0) {
              piVar14 = (int *)piVar10[0xf];
              unaff_r6 = (code *)piVar10[0x13];
              uVar1 = *(ushort *)(piVar10 + 0x7a);
              piVar11 = (int *)(uint)uVar1;
              if (*(int *)(puVar12 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(puVar12 + 0x10) != 0) &&
                 (iVar9 = UnityEngine.GameObject::get_transform(*(int *)(puVar12 + 0x10),0),
                 iVar9 != 0)) {
                puVar12 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_dc,iVar9,0);
                if (unaff_r6 != (code *)0x0) {
                  uStack_e8 = (uint)*(byte *)((int)piVar10 + 0x1ea);
                  puStack_f0 = puStack_d8;
                  uStack_ec = uStack_d4;
                  uStack_e4 = 0;
                  GameWorld::SpawnEnemy(unaff_r6,piVar14,(int)(short)uVar1,uStack_dc);
                  if (piVar10[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(piVar10[0x13],0);
                    piVar14 = piStack_e0;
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
    if (piVar10[0x13] == 0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(piVar10[0x13],0);
    if (iVar9 != 0) {
      return;
    }
    if (piVar10[0x14] == 0) goto LAB_0010c22c;
    iVar9 = Player::InPlayingState(piVar10[0x14],0);
    if (iVar9 != 1) {
      return;
    }
    if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(iVar9,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar6 = piVar10[0xf];
    if (0xe < uVar6) {
      return;
    }
    if ((1 << (uVar6 & 0xff) & 0x6700U) != 0) {
      piVar11 = (int *)piVar10[0x25];
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar4;
      }
      if (piVar11 != *(int **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_a0,0x25,piVar10);
      iVar9 = (*(code *)*puStack_9c)(uStack_a0);
      puVar12 = puVar4;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      if (piVar10[0x14] != 0) {
        Player::OnWin(piVar10[0x14],0);
        piVar11 = (int *)PTR_DAT_0127cc68;
        unaff_r6 = (code *)piVar10[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (code *)0x0) {
          puVar12 = *(undefined **)(*(int *)(*piVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_a0,5,unaff_r6);
          (*(code *)*puStack_9c)(uStack_a0,puVar12);
          if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) &&
             (iVar9 = GameWorld::GetPlayer(iVar9,0), iVar9 != 0)) {
            iVar9 = Player::get_NeverGotHit(iVar9,0);
            if (iVar9 != 1) {
              return;
            }
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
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
    if (piVar10 != (int *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar6 <= *(byte *)(*piVar10 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar10 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar9 = MainMantis::AreBothDead(piVar10,0);
        if (iVar9 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_a0,0x25,piVar10);
        iVar9 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar11 = (int *)0x0;
    uVar8 = Player::GetGameObject(piVar10[0x1a],0);
    iVar9 = UnityEngine.Object::op_Equality(0,uVar8,0,0);
    if (iVar9 != 1) {
LAB_0010bcb0:
      pcVar13 = (code *)piVar10[0x25];
      puVar12 = (undefined *)piVar10[0x1a];
      unaff_r6 = pcVar13;
      if (puVar12 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar13 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_a0,4,pcVar13);
      unaff_r6 = (code *)*puStack_9c;
      puStack_f0 = puStack_9c;
      (*unaff_r6)(uStack_a0,piVar10,piVar14,puVar12);
      goto LAB_0010bd20;
    }
    piVar10[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
      if (iVar9 == 1) {
        func_0x00e97d5c(&uStack_a0,0x1e,piVar10);
        (*(code *)*puStack_9c)(uStack_a0);
        func_0x00e97d5c(&uStack_a0,0x19,piVar10);
        (*(code *)*puStack_9c)(uStack_a0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar9 = func_0x00e899f0();
  uStack_f4 = 0x10c235;
  piStack_10c = piVar14;
  piStack_108 = piVar10;
  piStack_104 = piVar11;
  puStack_100 = puVar12;
  pcStack_fc = unaff_r6;
  ppiStack_f8 = &piStack_78;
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
  puVar12 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar12;
  }
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_114,6,iVar9);
  (*(code *)*puStack_110)(uStack_114,uVar8,8);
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
    puVar12 = PTR_DAT_0127cb14;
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
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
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
          func_0x00e97d5c(&uStack_114,0x11,iVar9);
          (*(code *)*puStack_110)(uStack_114,iVar7);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Reaver__DoLogic (Reaver_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12bc54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reaver::DoLogic(int *param_1,int *param_2)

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



// bool Reaver__RaycastTargetPlayer (Reaver_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x12bc5c

undefined4 Reaver::RaycastTargetPlayer(int param_1,undefined4 param_2)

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
  
  if (cRam0141d304 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d304 = '\x01';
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



// bool Reaver__CouldEnterAttackState (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12be98

undefined4 Reaver::CouldEnterAttackState(int param_1)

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



// void Reaver__OnAttack (Reaver_o* __this, const MethodInfo* method);
// RVA 0x12bee8

void Reaver::OnAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d308 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d308 = '\x01';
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



