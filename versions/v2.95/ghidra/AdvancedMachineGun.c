// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedMachineGun___ctor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29b0

int AdvancedMachineGun::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x114) = 1;
  *(undefined4 *)(param_1 + 0x118) = 0x40600000;
  *(undefined4 *)(param_1 + 0x11c) = 0x41f00000;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// int32_t AdvancedMachineGun__GetWeaponType (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29cc

undefined4 AdvancedMachineGun::GetWeaponType(void)

{
  return 0x15;
}



// System_String_o* AdvancedMachineGun__GetAnimationSuffix (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29d0

undefined4 AdvancedMachineGun::GetAnimationSuffix(void)

{
  undefined4 uVar1;
  
  if (cRam0141c8a0 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d074;
  }
  uVar1 = func_0x00e8f1d0(0x16d);
  *(undefined4 *)PTR_DAT_0127d074 = uVar1;
  cRam0141c8a0 = 1;
  return uVar1;
}



// System_String_o* AdvancedMachineGun__GetAnimationSuffixAlter (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2a10

undefined4 AdvancedMachineGun::GetAnimationSuffixAlter(void)

{
  undefined4 uVar1;
  
  if (cRam0141c8a4 == '\x01') {
    return *(undefined4 *)PTR_DAT_0127d074;
  }
  uVar1 = func_0x00e8f1d0(0x16d);
  *(undefined4 *)PTR_DAT_0127d074 = uVar1;
  cRam0141c8a4 = 1;
  return uVar1;
}



// void AdvancedMachineGun__Init (AdvancedMachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xa2a50

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AdvancedMachineGun::Init(int param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined *puVar15;
  int *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  undefined8 uStack_2cc;
  undefined4 uStack_2c4;
  undefined *puStack_2c0;
  int *piStack_2bc;
  int ***pppiStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  int iStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  int *piStack_288;
  int *piStack_284;
  undefined4 *puStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  uint uStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [8];
  float fStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  uint uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined2 auStack_1ac [2];
  uint uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [8];
  float fStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined *puStack_120;
  undefined *puStack_10c;
  int iStack_108;
  int ***pppiStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  undefined8 uStack_f0;
  int ***pppiStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c8a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5fc);
    *(undefined4 *)PTR_DAT_0127d444 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar4;
    cRam0141c8a8 = '\x01';
  }
  Weapon::Init(param_1,param_2,0);
  puVar15 = PTR_DAT_0127d364;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x104) = uVar4;
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d428,0);
  piVar6 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar5;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    uStack_5c = 0x3f4ccccd;
    uStack_58 = 0;
    ObjectPool::Init(*(int *)(param_1 + 0x104),*(undefined4 *)PTR_DAT_0127d42c,piVar6,8);
    piVar6 = (int *)func_0x00e919f4(*(undefined4 *)puVar15);
    ObjectPool::_ctor(piVar6,0);
    *(int **)(param_1 + 0x108) = piVar6;
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d430,0);
    piVar5 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar7;
    }
    if (*(int *)(param_1 + 0x108) != 0) {
      uStack_5c = 0x3e6147ae;
      unaff_r10 = (int *)0x0;
      uStack_58 = 0;
      ObjectPool::Init(*(int *)(param_1 + 0x108),*(undefined4 *)PTR_DAT_0127d434,piVar5,3);
      uVar4 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d444,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0x24),0);
        UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
        uStack_5c = uStack_2c;
        uStack_58 = uStack_44;
        uStack_54 = uStack_40;
        piStack_50 = piStack_3c;
        uStack_4c = uStack_38;
        uStack_48 = 0;
        uVar4 = UnityEngine.Object::Instantiate(0,uVar4,uStack_34,uStack_30);
        iVar8 = func_0x000a3bfc(uVar4,*(undefined4 *)PTR_DAT_0127c750);
        *(int *)(param_1 + 0x2c) = iVar8;
        piVar6 = piStack_3c;
        if ((iVar8 != 0) && (iVar8 = UnityEngine.GameObject::get_transform(iVar8,0), iVar8 != 0)) {
          UnityEngine.Transform::set_parent(iVar8,*(undefined4 *)(param_1 + 0x24),0);
          *(undefined1 *)(param_1 + 0xd4) = 0;
          func_0x00e97d5c(&uStack_28,5,param_1);
          (*(code *)*puStack_24)(uStack_28);
          iVar8 = Weapon::set_ExplodeSoundName(param_1,*(undefined4 *)PTR_DAT_0127d448,0);
          return iVar8;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_60 = 0xa6cd7;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(iVar8,0);
  if (*(int *)(iVar8 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar8 + 0x80));
    iVar9 = Player::GetSkills(*(int *)(iVar8 + 0x40),0);
    if (iVar9 != 0) {
      iVar9 = PlayerSkill::GetSkill(iVar9,0x14,0);
      uVar16 = FloatVectorAdd(CONCAT44(iVar9,iVar9),0x3f8000003f800000,2);
      uVar16 = FloatVectorMult(unaff_d8,uVar16,2,0x20);
      *(int *)(iVar8 + 0x80) = (int)uVar16;
      return iVar9;
    }
  }
  uVar16 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_74 = 0xa6d23;
  uStack_84 = unaff_d8;
  iStack_7c = iVar8;
  ppiStack_78 = &piStack_64;
  uVar4 = Weapon::GetDamageAfterBoothByArmor((int)uVar16,iVar9,0);
  if (iVar9 != 0) {
    uVar10 = PlayerSkill::GetSkill(iVar9,0x14,0);
    uVar16 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
    uVar16 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar16,2,0x20);
    return (int)uVar16;
  }
  iVar8 = func_0x00e899f0();
  uStack_88 = 0xa6d63;
  pppiStack_8c = &ppiStack_78;
  iVar9 = UnityEngine.Time::get_time(0,0);
  uVar16 = FloatVectorSub(CONCAT44(iVar9,iVar9),CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x124))
                          ,2,0x20);
  if ((float)uVar16 < _UNK_000a6da4) {
    return iVar9;
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar8 + 0x124) = uVar4;
  cVar3 = cRam0141c8b8;
  puStack_fc = (undefined1 *)&uStack_2b0;
  iStack_108 = _DAT_000a7c8c + 0xa6de4;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  iStack_100 = (_DAT_000a7c90 | 1) + 0xa6df8;
  iStack_138 = iVar8;
  pppiStack_104 = (int ***)&pppiStack_8c;
  uStack_f0 = unaff_d8;
  __Unwind_SjLj_Register(auStack_124);
  if (cVar3 == '\0') {
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    piVar6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_120 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar4;
  }
  puVar15 = PTR_DAT_0127cb14;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_178 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_120 = (undefined *)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  uVar4 = extraout_s0;
  if (iVar8 == 0) {
LAB_000a7de4:
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e899f0(uVar4);
  }
  else {
    puStack_120 = (undefined *)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 != 0) {
      puStack_120 = (undefined *)0xffffffff;
      iVar8 = GameWorld::GetEnemies(iVar8,0);
      uVar16 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_138 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar16 = FPToFixed(uVar16,0,0,3,0x20);
      uVar4 = (undefined4)uVar16;
      uStack_134 = uVar4;
      if (iVar8 != 0) {
        piStack_274 = (int *)puVar15;
        puStack_120 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_140,0x1d);
        puStack_120 = (undefined *)0xffffffff;
        iVar8 = (*(code *)*puStack_13c)(uStack_140);
        if (iVar8 == 0) goto LAB_000a7dea;
        puStack_120 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_120 = (undefined *)0xffffffff;
        iStack_130 = (*(code *)*puStack_13c)(uStack_140);
        if (iStack_130 == 0) {
          puStack_120 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_278 = (undefined4 *)PTR_DAT_0127c754;
          piStack_27c = (int *)PTR_DAT_0127cac4;
          piStack_284 = (int *)PTR_DAT_0127cb64;
          piStack_288 = (int *)PTR_DAT_0127c380;
          puStack_28c = (undefined4 *)PTR_DAT_0127d45c;
          puStack_290 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_120 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_150,1,*puStack_278,iStack_130);
          puStack_120 = (undefined *)0x2c;
          iVar8 = (*(code *)*puStack_14c)(uStack_150);
          piVar5 = piStack_274;
          piVar6 = (int *)PTR_DAT_0127c314;
          if (iVar8 == 0) break;
          puStack_120 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_158,0,*puStack_278,iStack_130);
          puStack_120 = (undefined *)0x2;
          uVar4 = (*(code *)*puStack_154)(uStack_158);
          puStack_120 = (undefined *)0x3;
          puVar11 = (undefined4 *)func_0x0008a690(uVar4,*piStack_27c);
          if (puVar11 == (undefined4 *)0x0) {
            puStack_120 = (undefined *)0x4;
            func_0x00e899f0();
            puVar11 = extraout_r1;
          }
          puStack_120 = (undefined *)0x5;
          puStack_280 = puVar11;
          iVar8 = Enemy::GetState(puVar11,0);
          iVar9 = *piStack_27c;
          if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
            iStack_294 = iVar8;
            if (*(int *)(iVar9 + 0x60) == 0) {
              puStack_120 = (undefined *)0x6;
              func_0x00e97f1c();
              iVar9 = *piStack_27c;
              iVar8 = iStack_294;
            }
            else {
            }
          }
          if (iVar8 != **(int **)(iVar9 + 0x50)) {
            puStack_120 = (undefined *)0x7;
            iVar8 = Enemy::GetState(puStack_280,0);
            iVar9 = *piStack_27c;
            if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
              iStack_294 = iVar8;
              if (*(int *)(iVar9 + 0x60) == 0) {
                puStack_120 = (undefined *)0x8;
                func_0x00e97f1c();
                iVar9 = *piStack_27c;
                iVar8 = iStack_294;
              }
              else {
              }
            }
            if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
              iVar8 = *(int *)(iStack_138 + 0x40);
              if (iVar8 == 0) {
                puStack_120 = (undefined *)0x9;
                iVar8 = func_0x00e899f0();
              }
              puStack_120 = (undefined *)0xa;
              iStack_294 = Player::GetTransform(iVar8,0);
              puStack_120 = (undefined *)0xb;
              iVar8 = Enemy::GetTransform(puStack_280,0);
              if (iVar8 == 0) {
                puStack_120 = (undefined *)0xc;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
              }
              puStack_120 = (undefined *)0xd;
              UnityEngine.Transform::get_position(&uStack_184,iVar8,0);
              iVar8 = iStack_294;
              if (iStack_294 == 0) {
                puStack_120 = (undefined *)0xe;
                func_0x00e899f0();
              }
              puStack_120 = (undefined *)0xf;
              uStack_2b0 = uStack_17c;
              piStack_2ac = (int *)0x0;
              UnityEngine.Transform::InverseTransformPoint(auStack_190,iVar8,uStack_184,uStack_180);
              fVar13 = fStack_188;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_188);
              iVar8 = *(int *)(iStack_138 + 0x40);
              if (iVar8 == 0) {
                puStack_120 = (undefined *)0x10;
                iVar8 = func_0x00e899f0();
              }
              puStack_120 = (undefined *)0x11;
              iVar8 = Player::GetTransform(iVar8,0);
              if (iVar8 == 0) {
                puStack_120 = (undefined *)0x12;
                func_0x00e899f0();
                iVar8 = extraout_r1_01;
              }
              puStack_120 = (undefined *)0x13;
              UnityEngine.Transform::get_position(&uStack_19c,iVar8,0);
              puStack_120 = (undefined *)0x14;
              iVar8 = Enemy::GetTransform(puStack_280,0);
              if (iVar8 == 0) {
                puStack_120 = (undefined *)0x15;
                func_0x00e899f0();
                iVar8 = extraout_r1_02;
              }
              puStack_120 = (undefined *)0x16;
              UnityEngine.Transform::get_position(&uStack_1a8,iVar8,0);
              puStack_120 = (undefined *)0x17;
              uStack_2b0 = uStack_1a8;
              piStack_2ac = piStack_1a4;
              uStack_2a8 = uStack_1a0;
              uStack_2a4 = 0;
              fVar12 = (float)UnityEngine.Vector3::Distance(0,uStack_19c,uStack_198,uStack_194);
              if ((fVar12 < *(float *)(iStack_138 + 0x118)) && (0.0 < fVar13)) {
                iVar8 = *(int *)(iStack_138 + 0x40);
                if (iVar8 == 0) {
                  puStack_120 = (undefined *)0x18;
                  iVar8 = func_0x00e899f0();
                }
                puStack_120 = (undefined *)0x19;
                iStack_294 = Player::GetTransform(iVar8,0);
                puStack_120 = (undefined *)0x1a;
                uVar4 = Enemy::GetTransform(puStack_280,0);
                puStack_120 = (undefined *)0x1b;
                fVar13 = (float)GetHorizontalAbsAngle(uVar4,iStack_294,uVar4);
                if (fVar13 < *(float *)(iStack_138 + 0x11c)) {
                  puStack_120 = (undefined *)0x1c;
                  auStack_1ac[0] = Enemy::get_EnemyID(puStack_280,0);
                  puStack_120 = (undefined *)0x1d;
                  iStack_294 = func_0x00e91990(*piStack_284,auStack_1ac);
                  if (((*(byte *)(*piStack_288 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_288 + 0x60) == 0)) {
                    puStack_120 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_120 = (undefined *)0x1f;
                  uVar4 = System.String::Concat(0,*puStack_28c,iStack_294,0);
                  puStack_120 = (undefined *)0x20;
                  UnityEngine.Debug::Log(0,uVar4,0);
                  puStack_120 = (undefined *)0x21;
                  iStack_294 = func_0x00e919f4(*puStack_290);
                  puStack_120 = (undefined *)0x22;
                  DamageProperty::_ctor(iStack_294,0);
                  iVar8 = iStack_294;
                  if (iStack_294 == 0) {
                    puStack_120 = (undefined *)0x23;
                    func_0x00e899f0();
                    iVar8 = extraout_r2;
                  }
                  *(undefined4 *)(iVar8 + 0x14) = uStack_134;
                  *(undefined4 *)(iVar8 + 0x18) = 0x15;
                  puStack_120 = (undefined *)0x24;
                  iVar8 = Enemy::GetTransform(puStack_280,0);
                  if (iVar8 == 0) {
                    puStack_120 = (undefined *)0x25;
                    func_0x00e899f0();
                    iVar8 = extraout_r1_03;
                  }
                  puStack_120 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&uStack_1b8,iVar8,0);
                  puStack_120 = (undefined *)0x27;
                  UnityEngine.Vector3::get_up(&piStack_1c4,0,0);
                  puStack_120 = (undefined *)0x28;
                  uStack_2b0 = uStack_1b0;
                  piStack_2ac = piStack_1c4;
                  uStack_2a8 = uStack_1c0;
                  uStack_2a4 = uStack_1bc;
                  uStack_2a0 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_1d0,0,uStack_1b8,uStack_1b4);
                  *(undefined4 *)(iStack_294 + 0x24) = uStack_1c8;
                  *(undefined8 *)(iStack_294 + 0x1c) = uStack_1d0;
                  *(undefined1 *)(iStack_294 + 0x28) = 1;
                  *(undefined1 *)(iStack_294 + 0x29) = 1;
                  puStack_120 = (undefined *)0x29;
                  Enemy::HitEnemy(puStack_280,iStack_294,0);
                }
              }
            }
          }
        }
        unaff_r10 = (int *)0x0;
        puVar15 = (undefined *)0xffffffff;
        puStack_120 = (undefined *)0xffffffff;
        iVar8 = func_0x00e91ac4(iStack_130,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar8 != 0) {
          puStack_120 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_140,0,*piVar6);
          puStack_120 = (undefined *)0xffffffff;
          (*(code *)*puStack_13c)(uStack_140);
        }
        uStack_12c = 0;
        if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
          puStack_120 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_120 = (undefined *)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        uVar4 = extraout_s0_00;
        if (iVar8 != 0) {
          puStack_120 = (undefined *)0xffffffff;
          iVar8 = GameApp::GetGameMode(iVar8,0);
          if (iVar8 == 0) goto LAB_000a7dea;
          puStack_120 = (undefined *)0xffffffff;
          iVar8 = GameMode::get_ModePlay(iVar8,0);
          uVar4 = uStack_12c;
          if (iVar8 == 9) {
            if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
              puStack_120 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_120 = (undefined *)0xffffffff;
            iVar8 = GameApp::GetInstance(0,0);
            uVar4 = extraout_s0_01;
            if (iVar8 != 0) {
              puStack_120 = (undefined *)0xffffffff;
              piStack_274 = piVar5;
              iVar8 = GameApp::GetGameWorld(iVar8,0);
              if (iVar8 == 0) goto LAB_000a7dea;
              puStack_120 = (undefined *)0xffffffff;
              iVar8 = GameWorld::GetCMIGifts(iVar8,0);
              uVar4 = extraout_s0_02;
              if (iVar8 != 0) {
                piStack_284 = (int *)0x0;
                puStack_120 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_1e0,iVar8,*(undefined4 *)PTR_DAT_0127d29c);
                uStack_168 = uStack_1e0;
                uStack_164 = uStack_1dc;
                uStack_160 = uStack_1d8;
                uStack_15c = uStack_1d4;
                piStack_27c = (int *)PTR_DAT_0127d130;
                puStack_280 = (undefined4 *)PTR_DAT_0127d17c;
                piStack_288 = (int *)PTR_DAT_0127d374;
                while( true ) {
                  puStack_120 = (undefined *)0x49;
                  iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_168,*piStack_27c);
                  piVar5 = piStack_274;
                  unaff_r10 = piStack_284;
                  if (iVar8 != 1) break;
                  puStack_120 = (undefined *)0x4a;
                  puStack_278 = (undefined4 *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStack_168,*puStack_280);
                  if (puStack_278 != (undefined4 *)0x0) {
                    puStack_120 = (undefined *)0x2d;
                    uVar4 = CMIGift::GetTransform(puStack_278,0);
                    puStack_120 = (undefined *)0x2e;
                    iVar8 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
                    if (iVar8 == 1) {
                      iVar8 = *(int *)(iStack_138 + 0x40);
                      if (iVar8 == 0) {
                        puStack_120 = (undefined *)0x2f;
                        iVar8 = func_0x00e899f0();
                      }
                      puStack_120 = (undefined *)0x30;
                      puStack_28c = (undefined4 *)Player::GetTransform(iVar8,0);
                      puStack_120 = (undefined *)0x31;
                      CMIGift::GetPosition(&uStack_1ec,puStack_278,0);
                      puVar11 = puStack_28c;
                      if (puStack_28c == (undefined4 *)0x0) {
                        puStack_120 = (undefined *)0x32;
                        func_0x00e899f0();
                      }
                      puStack_120 = (undefined *)0x33;
                      uStack_2b0 = uStack_1e4;
                      piStack_2ac = (int *)0x0;
                      UnityEngine.Transform::InverseTransformPoint
                                (auStack_1f8,puVar11,uStack_1ec,uStack_1e8);
                      fVar13 = fStack_1f0;
                      uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar4,fStack_1f0);
                      iVar8 = *(int *)(iStack_138 + 0x40);
                      if (iVar8 == 0) {
                        puStack_120 = (undefined *)0x34;
                        iVar8 = func_0x00e899f0();
                      }
                      puStack_120 = (undefined *)0x35;
                      iVar8 = Player::GetTransform(iVar8,0);
                      if (iVar8 == 0) {
                        puStack_120 = (undefined *)0x36;
                        func_0x00e899f0();
                        iVar8 = extraout_r1_04;
                      }
                      puStack_120 = (undefined *)0x37;
                      UnityEngine.Transform::get_position(&uStack_204,iVar8,0);
                      puStack_120 = (undefined *)0x38;
                      CMIGift::GetPosition(&uStack_210,puStack_278,0);
                      piVar6 = piStack_20c;
                      puStack_120 = (undefined *)0x39;
                      uStack_2b0 = uStack_210;
                      piStack_2ac = piStack_20c;
                      uStack_2a8 = uStack_208;
                      uStack_2a4 = 0;
                      fVar12 = (float)UnityEngine.Vector3::Distance
                                                (0,uStack_204,uStack_200,uStack_1fc);
                      if ((fVar12 < *(float *)(iStack_138 + 0x118)) && (0.0 < fVar13)) {
                        iVar8 = *(int *)(iStack_138 + 0x40);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x3a;
                          iVar8 = func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x3b;
                        puStack_28c = (undefined4 *)Player::GetTransform(iVar8,0);
                        puStack_120 = (undefined *)0x3c;
                        uVar10 = CMIGift::GetTransform(puStack_278,0);
                        puStack_120 = (undefined *)0x3d;
                        fVar13 = (float)GetHorizontalAbsAngle(uVar10,puStack_28c,uVar10);
                        if (fVar13 < *(float *)(iStack_138 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar4,*(undefined4 *)(iStack_138 + 0x80));
                          puStack_120 = (undefined *)0x3e;
                          puStack_28c = (undefined4 *)CMIGift::GetId(puStack_278,0);
                          puStack_120 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_148,6,iStack_138);
                          puStack_120 = (undefined *)0x40;
                          puStack_290 = (undefined4 *)(*(code *)*puStack_144)(uStack_148);
                          puStack_120 = (undefined *)0x41;
                          puStack_278 = (undefined4 *)func_0x00e919f4(*piStack_288);
                          uVar16 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_120 = (undefined *)0x42;
                          uStack_2b0 = (uint)puStack_290 & 0xff;
                          piStack_2ac = (int *)0x0;
                          PlayerHitItemRequest::_ctor(puStack_278,(int)uVar16,puStack_28c,0);
                          if (((*(byte *)(*piStack_274 + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_274 + 0x60) == 0)) {
                            puStack_120 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_120 = (undefined *)0x44;
                          iVar8 = GameApp::GetInstance(0,0);
                          if (iVar8 == 0) {
                            puStack_120 = (undefined *)0x45;
                            iVar8 = func_0x00e899f0();
                          }
                          puStack_120 = (undefined *)0x46;
                          iVar8 = GameApp::GetNetworkManager(iVar8,0);
                          if (iVar8 == 0) {
                            puStack_120 = (undefined *)0x47;
                            iVar8 = func_0x00e899f0();
                          }
                          puStack_120 = (undefined *)0x48;
                          NetworkManager::SendRequest(iVar8,puStack_278,0);
                        }
                      }
                    }
                  }
                }
                uVar4 = 0x27d;
                uStack_220 = CONCAT44(uStack_164,uStack_168);
                auVar2._8_4_ = uStack_160;
                auVar2._0_8_ = uStack_220;
                auVar2._12_4_ = uStack_15c;
                puVar15 = (undefined *)0xffffffff;
                uStack_218 = auVar2._8_8_;
                puStack_120 = (undefined *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                if (iVar8 == 0) goto LAB_000a7e0a;
                puStack_120 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_120 = (undefined *)0xffffffff;
                (*(code *)*puStack_13c)(uStack_140);
                uVar4 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            puVar15 = (undefined *)0xffffffff;
            uStack_128 = uVar4;
            if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
              puStack_120 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_120 = (undefined *)0xffffffff;
            iVar8 = GameApp::GetInstance(0,0);
            uVar4 = extraout_s0_03;
            if (iVar8 != 0) {
              puStack_120 = (undefined *)0xffffffff;
              iVar8 = GameApp::GetGameMode(iVar8,0);
              if (iVar8 != 0) {
                puStack_120 = (undefined *)0xffffffff;
                iVar8 = GameMode::IsVSMode(iVar8,0);
                if (iVar8 != 1) {
LAB_000a7dc0:
                  iVar8 = __Unwind_SjLj_Unregister(auStack_124);
                  return iVar8;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_120 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_120 = (undefined *)0xffffffff;
                uVar16 = FixedToFP(CONCAT44(uStack_134,uStack_134),0,0,0,0x20);
                uVar4 = VSMath::GetDamageInVS(0,(int)uVar16,0);
                unaff_d8 = CONCAT44(uVar4,uVar4);
                if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
                  puStack_120 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_120 = (undefined *)0xffffffff;
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  puStack_120 = (undefined *)0xffffffff;
                  piStack_274 = piVar5;
                  iVar8 = GameApp::GetGameWorld(iVar8,0);
                  uVar4 = extraout_s0_04;
                  if (iVar8 == 0) goto LAB_000a7de4;
                  puStack_120 = (undefined *)0xffffffff;
                  iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
                  if (iVar8 != 0) {
                    uVar16 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_28c = (undefined4 *)uVar16;
                    puStack_120 = (undefined *)0xffffffff;
                    piStack_284 = unaff_r10;
                    System.Collections.Generic.List<Cookie>::GetEnumerator
                              (&uStack_230,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
                    uStack_178 = uStack_230;
                    uStack_174 = uStack_22c;
                    uStack_170 = uStack_228;
                    uStack_16c = uStack_224;
                    piStack_27c = (int *)PTR_DAT_0127cacc;
                    puStack_280 = (undefined4 *)PTR_DAT_0127cae0;
                    piStack_288 = (int *)PTR_DAT_0127cc34;
LAB_000a79ec:
                    do {
                      puStack_120 = (undefined *)0x6e;
                      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_178,*piStack_27c);
                      piVar6 = piStack_284;
                      if (iVar8 != 1) goto LAB_000a7ddc;
                      puStack_120 = (undefined *)0x6f;
                      puStack_278 = (undefined4 *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStack_178,*puStack_280);
                      if (puStack_278 != (undefined4 *)0x0) {
                        if (((*(byte *)(*piStack_274 + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_274 + 0x60) == 0)) {
                          puStack_120 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_120 = (undefined *)0x4c;
                        iVar8 = GameApp::GetInstance(0,0);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x4d;
                          iVar8 = func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x4e;
                        iVar8 = GameApp::GetGameMode(iVar8,0);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x4f;
                          iVar8 = func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x50;
                        iVar8 = GameMode::IsTeamMode(iVar8,0);
                        if (iVar8 == 1) {
                          puStack_120 = (undefined *)0x51;
                          iVar8 = Player::IsSameTeam(puStack_278,*(undefined4 *)(iStack_138 + 0x40),
                                                     0);
                          if (iVar8 != 0) goto LAB_000a79ec;
                        }
                        iVar8 = *(int *)(iStack_138 + 0x40);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x52;
                          iVar8 = func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x53;
                        puStack_290 = (undefined4 *)Player::GetTransform(iVar8,0);
                        puStack_120 = (undefined *)0x54;
                        iVar8 = Player::GetTransform(puStack_278,0);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x55;
                          func_0x00e899f0();
                          iVar8 = extraout_r1_05;
                        }
                        puStack_120 = (undefined *)0x56;
                        UnityEngine.Transform::get_position(&uStack_23c,iVar8,0);
                        puVar11 = puStack_290;
                        if (puStack_290 == (undefined4 *)0x0) {
                          puStack_120 = (undefined *)0x57;
                          func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x58;
                        uStack_2b0 = uStack_234;
                        piStack_2ac = (int *)0x0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (auStack_248,puVar11,uStack_23c,uStack_238);
                        fVar13 = fStack_240;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_240);
                        iVar8 = *(int *)(iStack_138 + 0x40);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x59;
                          iVar8 = func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x5a;
                        iVar8 = Player::GetTransform(iVar8,0);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x5b;
                          func_0x00e899f0();
                          iVar8 = extraout_r1_06;
                        }
                        puStack_120 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position(&uStack_254,iVar8,0);
                        puStack_120 = (undefined *)0x5d;
                        iVar8 = Player::GetTransform(puStack_278,0);
                        if (iVar8 == 0) {
                          puStack_120 = (undefined *)0x5e;
                          func_0x00e899f0();
                          iVar8 = extraout_r1_07;
                        }
                        puStack_120 = (undefined *)0x5f;
                        UnityEngine.Transform::get_position(&uStack_260,iVar8,0);
                        puStack_120 = (undefined *)0x60;
                        uStack_2b0 = uStack_260;
                        piStack_2ac = piStack_25c;
                        uStack_2a8 = uStack_258;
                        uStack_2a4 = 0;
                        fVar12 = (float)UnityEngine.Vector3::Distance
                                                  (0,uStack_254,uStack_250,uStack_24c);
                        if ((fVar12 < *(float *)(iStack_138 + 0x118)) && (0.0 < fVar13)) {
                          iVar8 = *(int *)(iStack_138 + 0x40);
                          if (iVar8 == 0) {
                            puStack_120 = (undefined *)0x61;
                            iVar8 = func_0x00e899f0();
                          }
                          puStack_120 = (undefined *)0x62;
                          puStack_290 = (undefined4 *)Player::GetTransform(iVar8,0);
                          puStack_120 = (undefined *)0x63;
                          uVar4 = Player::GetTransform(puStack_278,0);
                          puStack_120 = (undefined *)0x64;
                          fVar13 = (float)GetHorizontalAbsAngle(uVar4,puStack_290,uVar4);
                          if (fVar13 < *(float *)(iStack_138 + 0x11c)) {
                            puStack_120 = (undefined *)0x65;
                            puStack_290 = (undefined4 *)Player::GetUserID(puStack_278,0);
                            puStack_120 = (undefined *)0x66;
                            puStack_278 = (undefined4 *)func_0x00e919f4(*piStack_288);
                            puStack_120 = (undefined *)0x67;
                            uStack_2b0 = 0x15;
                            piStack_2ac = (int *)0x0;
                            PlayerHitPlayerRequest::_ctor(puStack_278,puStack_28c,puStack_290,0);
                            if (((*(byte *)(*piStack_274 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_274 + 0x60) == 0)) {
                              puStack_120 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_120 = (undefined *)0x69;
                            iVar8 = GameApp::GetInstance(0,0);
                            if (iVar8 == 0) {
                              puStack_120 = (undefined *)0x6a;
                              iVar8 = func_0x00e899f0();
                            }
                            puStack_120 = (undefined *)0x6b;
                            iVar8 = GameApp::GetNetworkManager(iVar8,0);
                            if (iVar8 == 0) {
                              puStack_120 = (undefined *)0x6c;
                              iVar8 = func_0x00e899f0();
                            }
                            puStack_120 = (undefined *)0x6d;
                            NetworkManager::SendRequest(iVar8,puStack_278,0);
                          }
                        }
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_000a7dea;
            }
          }
        }
      }
      goto LAB_000a7de4;
    }
  }
LAB_000a7dea:
  puStack_120 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar4 = 0xffffffff;
  puStack_120 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_120 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_120 = puVar15;
  func_0x00e899f0();
  puStack_120 = (undefined *)0xffffffff;
  iVar8 = func_0x00085808(piVar6);
  uStack_2b4 = 0xa7e1d;
  piStack_2bc = (int *)uVar4;
  pppiStack_2b8 = (int ***)&pppiStack_8c;
  if (*(int *)(iVar8 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar8 + 0x104),0);
  }
  iVar8 = *(int *)(iVar8 + 0x108);
  if (iVar8 == 0) {
    return 0;
  }
  uStack_2c4 = piStack_2bc;
  if (*(int *)(iVar8 + 8) != 0) {
    iVar9 = 0;
    uStack_2cc = unaff_d8;
    puStack_2c0 = puVar15;
    piStack_2bc = piVar6;
    do {
      func_0x00e97d5c(&uStack_2d4,0x14);
      iVar14 = (*(code *)*puStack_2d0)(uStack_2d4);
      if (iVar14 <= iVar9) {
        return iVar14;
      }
      if (*(int *)(iVar8 + 8) == 0) break;
      func_0x00e97d5c(&uStack_2d4,0x1f);
      iVar14 = (*(code *)*puStack_2d0)(uStack_2d4,iVar9);
      if (iVar14 == 0) break;
      iVar14 = UnityEngine.GameObject::get_active(iVar14,0);
      if (iVar14 != 0) {
        uVar4 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar8 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_2d4,0x1f);
        uVar10 = (*(code *)*puStack_2d0)(uStack_2d4,iVar9);
        uVar16 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar10,uVar10),2,0x20);
        if (*(float *)(iVar8 + 0x14) < (float)uVar16) {
          if (*(int *)(iVar8 + 8) == 0) break;
          func_0x00e97d5c(&uStack_2d4,0x1f);
          iVar14 = (*(code *)*puStack_2d0)(uStack_2d4,iVar9);
          if (iVar14 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar14,0,0);
        }
      }
      iVar9 = iVar9 + 1;
    } while (*(int *)(iVar8 + 8) != 0);
    iVar8 = func_0x00e899f0();
  }
  return iVar8;
LAB_000a7ddc:
  uVar4 = 0x3b5;
  uStack_270 = CONCAT44(uStack_174,uStack_178);
  auVar1._8_4_ = uStack_170;
  auVar1._0_8_ = uStack_270;
  auVar1._12_4_ = uStack_16c;
  puVar15 = (undefined *)0xffffffff;
  uStack_268 = auVar1._8_8_;
  puStack_120 = (undefined *)0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar8 != 0) {
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_120 = (undefined *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__DamageBoothByArmor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2cd8

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AdvancedMachineGun::DamageBoothByArmor(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined *puVar12;
  undefined4 *unaff_r6;
  int *piVar13;
  undefined4 *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined8 uStack_26c;
  undefined4 uStack_264;
  undefined *puStack_260;
  undefined4 *puStack_25c;
  int ***pppiStack_258;
  undefined4 uStack_254;
  uint uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_234;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  undefined4 *puStack_224;
  undefined4 *puStack_220;
  int *piStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  uint uStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [8];
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  uint uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [8];
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined2 auStack_14c [2];
  uint uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [8];
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor(param_1,0);
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(param_1 + 0x40),0);
    if (iVar4 != 0) {
      iVar4 = PlayerSkill::GetSkill(iVar4,0x14,0);
      uVar14 = FloatVectorAdd(CONCAT44(iVar4,iVar4),0x3f8000003f800000,2);
      uVar14 = FloatVectorMult(unaff_d8,uVar14,2,0x20);
      *(int *)(param_1 + 0x80) = (int)uVar14;
      return iVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  iStack_18 = 0xa6d23;
  uStack_28 = unaff_d8;
  iStack_20 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar5 = Weapon::GetDamageAfterBoothByArmor((int)uVar14,iVar4,0);
  if (iVar4 != 0) {
    uVar6 = PlayerSkill::GetSkill(iVar4,0x14,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar14,2,0x20);
    return (int)uVar14;
  }
  iVar4 = func_0x00e899f0();
  uStack_2c = 0xa6d63;
  ppiStack_30 = &piStack_1c;
  iVar7 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(iVar7,iVar7),CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x124))
                          ,2,0x20);
  if ((float)uVar14 < _UNK_000a6da4) {
    return iVar7;
  }
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x124) = uVar5;
  cVar3 = cRam0141c8b8;
  puStack_9c = (undefined1 *)&uStack_250;
  iStack_a8 = _DAT_000a7c8c + 0xa6de4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_000a7c90 | 1) + 0xa6df8;
  iStack_d8 = iVar4;
  pppiStack_a4 = &ppiStack_30;
  uStack_90 = unaff_d8;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar3 == '\0') {
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar5;
  }
  puVar12 = PTR_DAT_0127cb14;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_c0 = (undefined *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  uVar5 = extraout_s0;
  if (iVar4 == 0) {
LAB_000a7de4:
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e899f0(uVar5);
  }
  else {
    puStack_c0 = (undefined *)0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 != 0) {
      puStack_c0 = (undefined *)0xffffffff;
      iVar4 = GameWorld::GetEnemies(iVar4,0);
      uVar14 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_d8 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar14 = FPToFixed(uVar14,0,0,3,0x20);
      uVar5 = (undefined4)uVar14;
      uStack_d4 = uVar5;
      if (iVar4 != 0) {
        piStack_214 = (int *)puVar12;
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_e0,0x1d);
        puStack_c0 = (undefined *)0xffffffff;
        iVar4 = (*(code *)*puStack_dc)(uStack_e0);
        if (iVar4 == 0) goto LAB_000a7dea;
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_c0 = (undefined *)0xffffffff;
        iStack_d0 = (*(code *)*puStack_dc)(uStack_e0);
        if (iStack_d0 == 0) {
          puStack_c0 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_218 = (undefined4 *)PTR_DAT_0127c754;
          piStack_21c = (int *)PTR_DAT_0127cac4;
          puStack_224 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_228 = (int *)PTR_DAT_0127c380;
          puStack_22c = (undefined4 *)PTR_DAT_0127d45c;
          puStack_230 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_c0 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_f0,1,*puStack_218,iStack_d0);
          puStack_c0 = (undefined *)0x2c;
          iVar4 = (*(code *)*puStack_ec)(uStack_f0);
          piVar13 = piStack_214;
          unaff_r6 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar4 == 0) break;
          puStack_c0 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_f8,0,*puStack_218,iStack_d0);
          puStack_c0 = (undefined *)0x2;
          uVar5 = (*(code *)*puStack_f4)(uStack_f8);
          puStack_c0 = (undefined *)0x3;
          puVar8 = (undefined4 *)func_0x0008a690(uVar5,*piStack_21c);
          if (puVar8 == (undefined4 *)0x0) {
            puStack_c0 = (undefined *)0x4;
            func_0x00e899f0();
            puVar8 = extraout_r1;
          }
          puStack_c0 = (undefined *)0x5;
          puStack_220 = puVar8;
          iVar4 = Enemy::GetState(puVar8,0);
          iVar7 = *piStack_21c;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
            iStack_234 = iVar4;
            if (*(int *)(iVar7 + 0x60) == 0) {
              puStack_c0 = (undefined *)0x6;
              func_0x00e97f1c();
              iVar7 = *piStack_21c;
              iVar4 = iStack_234;
            }
            else {
            }
          }
          if (iVar4 != **(int **)(iVar7 + 0x50)) {
            puStack_c0 = (undefined *)0x7;
            iVar4 = Enemy::GetState(puStack_220,0);
            iVar7 = *piStack_21c;
            if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
              iStack_234 = iVar4;
              if (*(int *)(iVar7 + 0x60) == 0) {
                puStack_c0 = (undefined *)0x8;
                func_0x00e97f1c();
                iVar7 = *piStack_21c;
                iVar4 = iStack_234;
              }
              else {
              }
            }
            if (iVar4 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
              iVar4 = *(int *)(iStack_d8 + 0x40);
              if (iVar4 == 0) {
                puStack_c0 = (undefined *)0x9;
                iVar4 = func_0x00e899f0();
              }
              puStack_c0 = (undefined *)0xa;
              iStack_234 = Player::GetTransform(iVar4,0);
              puStack_c0 = (undefined *)0xb;
              iVar4 = Enemy::GetTransform(puStack_220,0);
              if (iVar4 == 0) {
                puStack_c0 = (undefined *)0xc;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
              }
              puStack_c0 = (undefined *)0xd;
              UnityEngine.Transform::get_position(&uStack_124,iVar4,0);
              iVar4 = iStack_234;
              if (iStack_234 == 0) {
                puStack_c0 = (undefined *)0xe;
                func_0x00e899f0();
              }
              puStack_c0 = (undefined *)0xf;
              uStack_250 = uStack_11c;
              puStack_24c = (undefined4 *)0x0;
              UnityEngine.Transform::InverseTransformPoint(auStack_130,iVar4,uStack_124,uStack_120);
              fVar10 = fStack_128;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_128);
              iVar4 = *(int *)(iStack_d8 + 0x40);
              if (iVar4 == 0) {
                puStack_c0 = (undefined *)0x10;
                iVar4 = func_0x00e899f0();
              }
              puStack_c0 = (undefined *)0x11;
              iVar4 = Player::GetTransform(iVar4,0);
              if (iVar4 == 0) {
                puStack_c0 = (undefined *)0x12;
                func_0x00e899f0();
                iVar4 = extraout_r1_01;
              }
              puStack_c0 = (undefined *)0x13;
              UnityEngine.Transform::get_position(&uStack_13c,iVar4,0);
              puStack_c0 = (undefined *)0x14;
              iVar4 = Enemy::GetTransform(puStack_220,0);
              if (iVar4 == 0) {
                puStack_c0 = (undefined *)0x15;
                func_0x00e899f0();
                iVar4 = extraout_r1_02;
              }
              puStack_c0 = (undefined *)0x16;
              UnityEngine.Transform::get_position(&uStack_148,iVar4,0);
              puStack_c0 = (undefined *)0x17;
              uStack_250 = uStack_148;
              puStack_24c = puStack_144;
              uStack_248 = uStack_140;
              uStack_244 = 0;
              fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_13c,uStack_138,uStack_134);
              if ((fVar9 < *(float *)(iStack_d8 + 0x118)) && (0.0 < fVar10)) {
                iVar4 = *(int *)(iStack_d8 + 0x40);
                if (iVar4 == 0) {
                  puStack_c0 = (undefined *)0x18;
                  iVar4 = func_0x00e899f0();
                }
                puStack_c0 = (undefined *)0x19;
                iStack_234 = Player::GetTransform(iVar4,0);
                puStack_c0 = (undefined *)0x1a;
                uVar5 = Enemy::GetTransform(puStack_220,0);
                puStack_c0 = (undefined *)0x1b;
                fVar10 = (float)GetHorizontalAbsAngle(uVar5,iStack_234,uVar5);
                if (fVar10 < *(float *)(iStack_d8 + 0x11c)) {
                  puStack_c0 = (undefined *)0x1c;
                  auStack_14c[0] = Enemy::get_EnemyID(puStack_220,0);
                  puStack_c0 = (undefined *)0x1d;
                  iStack_234 = func_0x00e91990(*puStack_224,auStack_14c);
                  if (((*(byte *)(*piStack_228 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_228 + 0x60) == 0)) {
                    puStack_c0 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_c0 = (undefined *)0x1f;
                  uVar5 = System.String::Concat(0,*puStack_22c,iStack_234,0);
                  puStack_c0 = (undefined *)0x20;
                  UnityEngine.Debug::Log(0,uVar5,0);
                  puStack_c0 = (undefined *)0x21;
                  iStack_234 = func_0x00e919f4(*puStack_230);
                  puStack_c0 = (undefined *)0x22;
                  DamageProperty::_ctor(iStack_234,0);
                  iVar4 = iStack_234;
                  if (iStack_234 == 0) {
                    puStack_c0 = (undefined *)0x23;
                    func_0x00e899f0();
                    iVar4 = extraout_r2;
                  }
                  *(undefined4 *)(iVar4 + 0x14) = uStack_d4;
                  *(undefined4 *)(iVar4 + 0x18) = 0x15;
                  puStack_c0 = (undefined *)0x24;
                  iVar4 = Enemy::GetTransform(puStack_220,0);
                  if (iVar4 == 0) {
                    puStack_c0 = (undefined *)0x25;
                    func_0x00e899f0();
                    iVar4 = extraout_r1_03;
                  }
                  puStack_c0 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&uStack_158,iVar4,0);
                  puStack_c0 = (undefined *)0x27;
                  UnityEngine.Vector3::get_up(&puStack_164,0,0);
                  puStack_c0 = (undefined *)0x28;
                  uStack_250 = uStack_150;
                  puStack_24c = puStack_164;
                  uStack_248 = uStack_160;
                  uStack_244 = uStack_15c;
                  uStack_240 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_170,0,uStack_158,uStack_154);
                  *(undefined4 *)(iStack_234 + 0x24) = uStack_168;
                  *(undefined8 *)(iStack_234 + 0x1c) = uStack_170;
                  *(undefined1 *)(iStack_234 + 0x28) = 1;
                  *(undefined1 *)(iStack_234 + 0x29) = 1;
                  puStack_c0 = (undefined *)0x29;
                  Enemy::HitEnemy(puStack_220,iStack_234,0);
                }
              }
            }
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar12 = (undefined *)0xffffffff;
        puStack_c0 = (undefined *)0xffffffff;
        iVar4 = func_0x00e91ac4(iStack_d0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar4 != 0) {
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_e0,0,*unaff_r6);
          puStack_c0 = (undefined *)0xffffffff;
          (*(code *)*puStack_dc)(uStack_e0);
        }
        uStack_cc = 0;
        if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_c0 = (undefined *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        uVar5 = extraout_s0_00;
        if (iVar4 != 0) {
          puStack_c0 = (undefined *)0xffffffff;
          iVar4 = GameApp::GetGameMode(iVar4,0);
          if (iVar4 == 0) goto LAB_000a7dea;
          puStack_c0 = (undefined *)0xffffffff;
          iVar4 = GameMode::get_ModePlay(iVar4,0);
          uVar5 = uStack_cc;
          if (iVar4 == 9) {
            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined *)0xffffffff;
            iVar4 = GameApp::GetInstance(0,0);
            uVar5 = extraout_s0_01;
            if (iVar4 != 0) {
              puStack_c0 = (undefined *)0xffffffff;
              piStack_214 = piVar13;
              iVar4 = GameApp::GetGameWorld(iVar4,0);
              if (iVar4 == 0) goto LAB_000a7dea;
              puStack_c0 = (undefined *)0xffffffff;
              iVar4 = GameWorld::GetCMIGifts(iVar4,0);
              uVar5 = extraout_s0_02;
              if (iVar4 != 0) {
                puStack_224 = (undefined4 *)0x0;
                puStack_c0 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_180,iVar4,*(undefined4 *)PTR_DAT_0127d29c);
                uStack_108 = uStack_180;
                uStack_104 = uStack_17c;
                uStack_100 = uStack_178;
                uStack_fc = uStack_174;
                piStack_21c = (int *)PTR_DAT_0127d130;
                puStack_220 = (undefined4 *)PTR_DAT_0127d17c;
                piStack_228 = (int *)PTR_DAT_0127d374;
                while( true ) {
                  puStack_c0 = (undefined *)0x49;
                  iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_108,*piStack_21c);
                  piVar13 = piStack_214;
                  unaff_r10 = puStack_224;
                  if (iVar4 != 1) break;
                  puStack_c0 = (undefined *)0x4a;
                  puStack_218 = (undefined4 *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStack_108,*puStack_220);
                  if (puStack_218 != (undefined4 *)0x0) {
                    puStack_c0 = (undefined *)0x2d;
                    uVar5 = CMIGift::GetTransform(puStack_218,0);
                    puStack_c0 = (undefined *)0x2e;
                    iVar4 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
                    if (iVar4 == 1) {
                      iVar4 = *(int *)(iStack_d8 + 0x40);
                      if (iVar4 == 0) {
                        puStack_c0 = (undefined *)0x2f;
                        iVar4 = func_0x00e899f0();
                      }
                      puStack_c0 = (undefined *)0x30;
                      puStack_22c = (undefined4 *)Player::GetTransform(iVar4,0);
                      puStack_c0 = (undefined *)0x31;
                      CMIGift::GetPosition(&uStack_18c,puStack_218,0);
                      puVar8 = puStack_22c;
                      if (puStack_22c == (undefined4 *)0x0) {
                        puStack_c0 = (undefined *)0x32;
                        func_0x00e899f0();
                      }
                      puStack_c0 = (undefined *)0x33;
                      uStack_250 = uStack_184;
                      puStack_24c = (undefined4 *)0x0;
                      UnityEngine.Transform::InverseTransformPoint
                                (auStack_198,puVar8,uStack_18c,uStack_188);
                      fVar10 = fStack_190;
                      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar5,fStack_190);
                      iVar4 = *(int *)(iStack_d8 + 0x40);
                      if (iVar4 == 0) {
                        puStack_c0 = (undefined *)0x34;
                        iVar4 = func_0x00e899f0();
                      }
                      puStack_c0 = (undefined *)0x35;
                      iVar4 = Player::GetTransform(iVar4,0);
                      if (iVar4 == 0) {
                        puStack_c0 = (undefined *)0x36;
                        func_0x00e899f0();
                        iVar4 = extraout_r1_04;
                      }
                      puStack_c0 = (undefined *)0x37;
                      UnityEngine.Transform::get_position(&uStack_1a4,iVar4,0);
                      puStack_c0 = (undefined *)0x38;
                      CMIGift::GetPosition(&uStack_1b0,puStack_218,0);
                      unaff_r6 = puStack_1ac;
                      puStack_c0 = (undefined *)0x39;
                      uStack_250 = uStack_1b0;
                      puStack_24c = puStack_1ac;
                      uStack_248 = uStack_1a8;
                      uStack_244 = 0;
                      fVar9 = (float)UnityEngine.Vector3::Distance
                                               (0,uStack_1a4,uStack_1a0,uStack_19c);
                      if ((fVar9 < *(float *)(iStack_d8 + 0x118)) && (0.0 < fVar10)) {
                        iVar4 = *(int *)(iStack_d8 + 0x40);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x3a;
                          iVar4 = func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x3b;
                        puStack_22c = (undefined4 *)Player::GetTransform(iVar4,0);
                        puStack_c0 = (undefined *)0x3c;
                        uVar6 = CMIGift::GetTransform(puStack_218,0);
                        puStack_c0 = (undefined *)0x3d;
                        fVar10 = (float)GetHorizontalAbsAngle(uVar6,puStack_22c,uVar6);
                        if (fVar10 < *(float *)(iStack_d8 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(iStack_d8 + 0x80));
                          puStack_c0 = (undefined *)0x3e;
                          puStack_22c = (undefined4 *)CMIGift::GetId(puStack_218,0);
                          puStack_c0 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_e8,6,iStack_d8);
                          puStack_c0 = (undefined *)0x40;
                          puStack_230 = (undefined4 *)(*(code *)*puStack_e4)(uStack_e8);
                          puStack_c0 = (undefined *)0x41;
                          puStack_218 = (undefined4 *)func_0x00e919f4(*piStack_228);
                          uVar14 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_c0 = (undefined *)0x42;
                          uStack_250 = (uint)puStack_230 & 0xff;
                          puStack_24c = (undefined4 *)0x0;
                          PlayerHitItemRequest::_ctor(puStack_218,(int)uVar14,puStack_22c,0);
                          if (((*(byte *)(*piStack_214 + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_214 + 0x60) == 0)) {
                            puStack_c0 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_c0 = (undefined *)0x44;
                          iVar4 = GameApp::GetInstance(0,0);
                          if (iVar4 == 0) {
                            puStack_c0 = (undefined *)0x45;
                            iVar4 = func_0x00e899f0();
                          }
                          puStack_c0 = (undefined *)0x46;
                          iVar4 = GameApp::GetNetworkManager(iVar4,0);
                          if (iVar4 == 0) {
                            puStack_c0 = (undefined *)0x47;
                            iVar4 = func_0x00e899f0();
                          }
                          puStack_c0 = (undefined *)0x48;
                          NetworkManager::SendRequest(iVar4,puStack_218,0);
                        }
                      }
                    }
                  }
                }
                uVar5 = 0x27d;
                uStack_1c0 = CONCAT44(uStack_104,uStack_108);
                auVar2._8_4_ = uStack_100;
                auVar2._0_8_ = uStack_1c0;
                auVar2._12_4_ = uStack_fc;
                puVar12 = (undefined *)0xffffffff;
                uStack_1b8 = auVar2._8_8_;
                puStack_c0 = (undefined *)0xffffffff;
                iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                if (iVar4 == 0) goto LAB_000a7e0a;
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_dc)(uStack_e0);
                uVar5 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            puVar12 = (undefined *)0xffffffff;
            uStack_c8 = uVar5;
            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined *)0xffffffff;
            iVar4 = GameApp::GetInstance(0,0);
            uVar5 = extraout_s0_03;
            if (iVar4 != 0) {
              puStack_c0 = (undefined *)0xffffffff;
              iVar4 = GameApp::GetGameMode(iVar4,0);
              if (iVar4 != 0) {
                puStack_c0 = (undefined *)0xffffffff;
                iVar4 = GameMode::IsVSMode(iVar4,0);
                if (iVar4 != 1) {
LAB_000a7dc0:
                  iVar4 = __Unwind_SjLj_Unregister(auStack_c4);
                  return iVar4;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_c0 = (undefined *)0xffffffff;
                uVar14 = FixedToFP(CONCAT44(uStack_d4,uStack_d4),0,0,0,0x20);
                uVar5 = VSMath::GetDamageInVS(0,(int)uVar14,0);
                unaff_d8 = CONCAT44(uVar5,uVar5);
                if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_c0 = (undefined *)0xffffffff;
                iVar4 = GameApp::GetInstance(0,0);
                if (iVar4 != 0) {
                  puStack_c0 = (undefined *)0xffffffff;
                  piStack_214 = piVar13;
                  iVar4 = GameApp::GetGameWorld(iVar4,0);
                  uVar5 = extraout_s0_04;
                  if (iVar4 == 0) goto LAB_000a7de4;
                  puStack_c0 = (undefined *)0xffffffff;
                  iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
                  if (iVar4 != 0) {
                    uVar14 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_22c = (undefined4 *)uVar14;
                    puStack_c0 = (undefined *)0xffffffff;
                    puStack_224 = unaff_r10;
                    System.Collections.Generic.List<Cookie>::GetEnumerator
                              (&uStack_1d0,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
                    uStack_118 = uStack_1d0;
                    uStack_114 = uStack_1cc;
                    uStack_110 = uStack_1c8;
                    uStack_10c = uStack_1c4;
                    piStack_21c = (int *)PTR_DAT_0127cacc;
                    puStack_220 = (undefined4 *)PTR_DAT_0127cae0;
                    piStack_228 = (int *)PTR_DAT_0127cc34;
LAB_000a79ec:
                    do {
                      puStack_c0 = (undefined *)0x6e;
                      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_118,*piStack_21c);
                      unaff_r6 = puStack_224;
                      if (iVar4 != 1) goto LAB_000a7ddc;
                      puStack_c0 = (undefined *)0x6f;
                      puStack_218 = (undefined4 *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStack_118,*puStack_220);
                      if (puStack_218 != (undefined4 *)0x0) {
                        if (((*(byte *)(*piStack_214 + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_214 + 0x60) == 0)) {
                          puStack_c0 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_c0 = (undefined *)0x4c;
                        iVar4 = GameApp::GetInstance(0,0);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x4d;
                          iVar4 = func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x4e;
                        iVar4 = GameApp::GetGameMode(iVar4,0);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x4f;
                          iVar4 = func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x50;
                        iVar4 = GameMode::IsTeamMode(iVar4,0);
                        if (iVar4 == 1) {
                          puStack_c0 = (undefined *)0x51;
                          iVar4 = Player::IsSameTeam(puStack_218,*(undefined4 *)(iStack_d8 + 0x40),0
                                                    );
                          if (iVar4 != 0) goto LAB_000a79ec;
                        }
                        iVar4 = *(int *)(iStack_d8 + 0x40);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x52;
                          iVar4 = func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x53;
                        puStack_230 = (undefined4 *)Player::GetTransform(iVar4,0);
                        puStack_c0 = (undefined *)0x54;
                        iVar4 = Player::GetTransform(puStack_218,0);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x55;
                          func_0x00e899f0();
                          iVar4 = extraout_r1_05;
                        }
                        puStack_c0 = (undefined *)0x56;
                        UnityEngine.Transform::get_position(&uStack_1dc,iVar4,0);
                        puVar8 = puStack_230;
                        if (puStack_230 == (undefined4 *)0x0) {
                          puStack_c0 = (undefined *)0x57;
                          func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x58;
                        uStack_250 = uStack_1d4;
                        puStack_24c = (undefined4 *)0x0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (auStack_1e8,puVar8,uStack_1dc,uStack_1d8);
                        fVar10 = fStack_1e0;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_1e0);
                        iVar4 = *(int *)(iStack_d8 + 0x40);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x59;
                          iVar4 = func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x5a;
                        iVar4 = Player::GetTransform(iVar4,0);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x5b;
                          func_0x00e899f0();
                          iVar4 = extraout_r1_06;
                        }
                        puStack_c0 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position(&uStack_1f4,iVar4,0);
                        puStack_c0 = (undefined *)0x5d;
                        iVar4 = Player::GetTransform(puStack_218,0);
                        if (iVar4 == 0) {
                          puStack_c0 = (undefined *)0x5e;
                          func_0x00e899f0();
                          iVar4 = extraout_r1_07;
                        }
                        puStack_c0 = (undefined *)0x5f;
                        UnityEngine.Transform::get_position(&uStack_200,iVar4,0);
                        puStack_c0 = (undefined *)0x60;
                        uStack_250 = uStack_200;
                        puStack_24c = puStack_1fc;
                        uStack_248 = uStack_1f8;
                        uStack_244 = 0;
                        fVar9 = (float)UnityEngine.Vector3::Distance
                                                 (0,uStack_1f4,uStack_1f0,uStack_1ec);
                        if ((fVar9 < *(float *)(iStack_d8 + 0x118)) && (0.0 < fVar10)) {
                          iVar4 = *(int *)(iStack_d8 + 0x40);
                          if (iVar4 == 0) {
                            puStack_c0 = (undefined *)0x61;
                            iVar4 = func_0x00e899f0();
                          }
                          puStack_c0 = (undefined *)0x62;
                          puStack_230 = (undefined4 *)Player::GetTransform(iVar4,0);
                          puStack_c0 = (undefined *)0x63;
                          uVar5 = Player::GetTransform(puStack_218,0);
                          puStack_c0 = (undefined *)0x64;
                          fVar10 = (float)GetHorizontalAbsAngle(uVar5,puStack_230,uVar5);
                          if (fVar10 < *(float *)(iStack_d8 + 0x11c)) {
                            puStack_c0 = (undefined *)0x65;
                            puStack_230 = (undefined4 *)Player::GetUserID(puStack_218,0);
                            puStack_c0 = (undefined *)0x66;
                            puStack_218 = (undefined4 *)func_0x00e919f4(*piStack_228);
                            puStack_c0 = (undefined *)0x67;
                            uStack_250 = 0x15;
                            puStack_24c = (undefined4 *)0x0;
                            PlayerHitPlayerRequest::_ctor(puStack_218,puStack_22c,puStack_230,0);
                            if (((*(byte *)(*piStack_214 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_214 + 0x60) == 0)) {
                              puStack_c0 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_c0 = (undefined *)0x69;
                            iVar4 = GameApp::GetInstance(0,0);
                            if (iVar4 == 0) {
                              puStack_c0 = (undefined *)0x6a;
                              iVar4 = func_0x00e899f0();
                            }
                            puStack_c0 = (undefined *)0x6b;
                            iVar4 = GameApp::GetNetworkManager(iVar4,0);
                            if (iVar4 == 0) {
                              puStack_c0 = (undefined *)0x6c;
                              iVar4 = func_0x00e899f0();
                            }
                            puStack_c0 = (undefined *)0x6d;
                            NetworkManager::SendRequest(iVar4,puStack_218,0);
                          }
                        }
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_000a7dea;
            }
          }
        }
      }
      goto LAB_000a7de4;
    }
  }
LAB_000a7dea:
  puStack_c0 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar5 = 0xffffffff;
  puStack_c0 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_c0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_c0 = puVar12;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  iVar4 = func_0x00085808(unaff_r6);
  uStack_254 = 0xa7e1d;
  puStack_25c = (undefined4 *)uVar5;
  pppiStack_258 = &ppiStack_30;
  if (*(int *)(iVar4 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar4 + 0x104),0);
  }
  iVar4 = *(int *)(iVar4 + 0x108);
  if (iVar4 == 0) {
    return 0;
  }
  uStack_264 = puStack_25c;
  if (*(int *)(iVar4 + 8) != 0) {
    iVar7 = 0;
    uStack_26c = unaff_d8;
    puStack_260 = puVar12;
    puStack_25c = unaff_r6;
    do {
      func_0x00e97d5c(&uStack_274,0x14);
      iVar11 = (*(code *)*puStack_270)(uStack_274);
      if (iVar11 <= iVar7) {
        return iVar11;
      }
      if (*(int *)(iVar4 + 8) == 0) break;
      func_0x00e97d5c(&uStack_274,0x1f);
      iVar11 = (*(code *)*puStack_270)(uStack_274,iVar7);
      if (iVar11 == 0) break;
      iVar11 = UnityEngine.GameObject::get_active(iVar11,0);
      if (iVar11 != 0) {
        uVar5 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar4 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_274,0x1f);
        uVar6 = (*(code *)*puStack_270)(uStack_274,iVar7);
        uVar14 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
        if (*(float *)(iVar4 + 0x14) < (float)uVar14) {
          if (*(int *)(iVar4 + 8) == 0) break;
          func_0x00e97d5c(&uStack_274,0x1f);
          iVar11 = (*(code *)*puStack_270)(uStack_274,iVar7);
          if (iVar11 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar11,0,0);
        }
      }
      iVar7 = iVar7 + 1;
    } while (*(int *)(iVar4 + 8) != 0);
    iVar4 = func_0x00e899f0();
  }
  return iVar4;
LAB_000a7ddc:
  uVar5 = 0x3b5;
  uStack_210 = CONCAT44(uStack_114,uStack_118);
  auVar1._8_4_ = uStack_110;
  auVar1._0_8_ = uStack_210;
  auVar1._12_4_ = uStack_10c;
  puVar12 = (undefined *)0xffffffff;
  uStack_208 = auVar1._8_8_;
  puStack_c0 = (undefined *)0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar4 != 0) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_c0 = (undefined *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// float AdvancedMachineGun__GetDamageAfterBoothByArmor (AdvancedMachineGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xa2d24

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AdvancedMachineGun::GetDamageAfterBoothByArmor(undefined4 param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined *puVar12;
  undefined4 *unaff_r6;
  int *piVar13;
  undefined4 *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined8 uStack_25c;
  undefined4 uStack_254;
  undefined *puStack_250;
  undefined4 *puStack_24c;
  int **ppiStack_248;
  undefined4 uStack_244;
  uint uStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int iStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  int *piStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  uint uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [8];
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  uint uStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [8];
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined2 auStack_13c [2];
  uint uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  uVar4 = Weapon::GetDamageAfterBoothByArmor(param_1,param_2,0);
  if (param_2 != 0) {
    uVar5 = PlayerSkill::GetSkill(param_2,0x14,0);
    uVar14 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar14,2,0x20);
    return (int)uVar14;
  }
  iVar6 = func_0x00e899f0();
  iStack_18 = 0xa6d63;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  iVar7 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(iVar7,iVar7),CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x124))
                          ,2,0x20);
  if ((float)uVar14 < _UNK_000a6da4) {
    return iVar7;
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x124) = uVar4;
  cVar3 = cRam0141c8b8;
  puStack_8c = (undefined1 *)&uStack_240;
  iStack_98 = _DAT_000a7c8c + 0xa6de4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000a7c90 | 1) + 0xa6df8;
  iStack_c8 = iVar6;
  ppiStack_94 = &piStack_1c;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_b0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar4;
  }
  puVar12 = PTR_DAT_0127cb14;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_b0 = (undefined *)0xffffffff;
  iVar6 = GameApp::GetInstance(0,0);
  uVar4 = extraout_s0;
  if (iVar6 == 0) {
LAB_000a7de4:
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e899f0(uVar4);
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = GameApp::GetGameWorld(iVar6,0);
    if (iVar6 != 0) {
      puStack_b0 = (undefined *)0xffffffff;
      iVar6 = GameWorld::GetEnemies(iVar6,0);
      uVar14 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_c8 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar14 = FPToFixed(uVar14,0,0,3,0x20);
      uVar4 = (undefined4)uVar14;
      uStack_c4 = uVar4;
      if (iVar6 != 0) {
        piStack_204 = (int *)puVar12;
        puStack_b0 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_d0,0x1d);
        puStack_b0 = (undefined *)0xffffffff;
        iVar6 = (*(code *)*puStack_cc)(uStack_d0);
        if (iVar6 == 0) goto LAB_000a7dea;
        puStack_b0 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_b0 = (undefined *)0xffffffff;
        iStack_c0 = (*(code *)*puStack_cc)(uStack_d0);
        if (iStack_c0 == 0) {
          puStack_b0 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_208 = (undefined4 *)PTR_DAT_0127c754;
          piStack_20c = (int *)PTR_DAT_0127cac4;
          puStack_214 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_218 = (int *)PTR_DAT_0127c380;
          puStack_21c = (undefined4 *)PTR_DAT_0127d45c;
          puStack_220 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_b0 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_e0,1,*puStack_208,iStack_c0);
          puStack_b0 = (undefined *)0x2c;
          iVar6 = (*(code *)*puStack_dc)(uStack_e0);
          piVar13 = piStack_204;
          unaff_r6 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar6 == 0) break;
          puStack_b0 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_e8,0,*puStack_208,iStack_c0);
          puStack_b0 = (undefined *)0x2;
          uVar4 = (*(code *)*puStack_e4)(uStack_e8);
          puStack_b0 = (undefined *)0x3;
          puVar8 = (undefined4 *)func_0x0008a690(uVar4,*piStack_20c);
          if (puVar8 == (undefined4 *)0x0) {
            puStack_b0 = (undefined *)0x4;
            func_0x00e899f0();
            puVar8 = extraout_r1;
          }
          puStack_b0 = (undefined *)0x5;
          puStack_210 = puVar8;
          iVar6 = Enemy::GetState(puVar8,0);
          iVar7 = *piStack_20c;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
            iStack_224 = iVar6;
            if (*(int *)(iVar7 + 0x60) == 0) {
              puStack_b0 = (undefined *)0x6;
              func_0x00e97f1c();
              iVar7 = *piStack_20c;
              iVar6 = iStack_224;
            }
            else {
            }
          }
          if (iVar6 != **(int **)(iVar7 + 0x50)) {
            puStack_b0 = (undefined *)0x7;
            iVar6 = Enemy::GetState(puStack_210,0);
            iVar7 = *piStack_20c;
            if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
              iStack_224 = iVar6;
              if (*(int *)(iVar7 + 0x60) == 0) {
                puStack_b0 = (undefined *)0x8;
                func_0x00e97f1c();
                iVar7 = *piStack_20c;
                iVar6 = iStack_224;
              }
              else {
              }
            }
            if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
              iVar6 = *(int *)(iStack_c8 + 0x40);
              if (iVar6 == 0) {
                puStack_b0 = (undefined *)0x9;
                iVar6 = func_0x00e899f0();
              }
              puStack_b0 = (undefined *)0xa;
              iStack_224 = Player::GetTransform(iVar6,0);
              puStack_b0 = (undefined *)0xb;
              iVar6 = Enemy::GetTransform(puStack_210,0);
              if (iVar6 == 0) {
                puStack_b0 = (undefined *)0xc;
                func_0x00e899f0();
                iVar6 = extraout_r1_00;
              }
              puStack_b0 = (undefined *)0xd;
              UnityEngine.Transform::get_position(&uStack_114,iVar6,0);
              iVar6 = iStack_224;
              if (iStack_224 == 0) {
                puStack_b0 = (undefined *)0xe;
                func_0x00e899f0();
              }
              puStack_b0 = (undefined *)0xf;
              uStack_240 = uStack_10c;
              puStack_23c = (undefined4 *)0x0;
              UnityEngine.Transform::InverseTransformPoint(auStack_120,iVar6,uStack_114,uStack_110);
              fVar10 = fStack_118;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_118);
              iVar6 = *(int *)(iStack_c8 + 0x40);
              if (iVar6 == 0) {
                puStack_b0 = (undefined *)0x10;
                iVar6 = func_0x00e899f0();
              }
              puStack_b0 = (undefined *)0x11;
              iVar6 = Player::GetTransform(iVar6,0);
              if (iVar6 == 0) {
                puStack_b0 = (undefined *)0x12;
                func_0x00e899f0();
                iVar6 = extraout_r1_01;
              }
              puStack_b0 = (undefined *)0x13;
              UnityEngine.Transform::get_position(&uStack_12c,iVar6,0);
              puStack_b0 = (undefined *)0x14;
              iVar6 = Enemy::GetTransform(puStack_210,0);
              if (iVar6 == 0) {
                puStack_b0 = (undefined *)0x15;
                func_0x00e899f0();
                iVar6 = extraout_r1_02;
              }
              puStack_b0 = (undefined *)0x16;
              UnityEngine.Transform::get_position(&uStack_138,iVar6,0);
              puStack_b0 = (undefined *)0x17;
              uStack_240 = uStack_138;
              puStack_23c = puStack_134;
              uStack_238 = uStack_130;
              uStack_234 = 0;
              fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_12c,uStack_128,uStack_124);
              if ((fVar9 < *(float *)(iStack_c8 + 0x118)) && (0.0 < fVar10)) {
                iVar6 = *(int *)(iStack_c8 + 0x40);
                if (iVar6 == 0) {
                  puStack_b0 = (undefined *)0x18;
                  iVar6 = func_0x00e899f0();
                }
                puStack_b0 = (undefined *)0x19;
                iStack_224 = Player::GetTransform(iVar6,0);
                puStack_b0 = (undefined *)0x1a;
                uVar4 = Enemy::GetTransform(puStack_210,0);
                puStack_b0 = (undefined *)0x1b;
                fVar10 = (float)GetHorizontalAbsAngle(uVar4,iStack_224,uVar4);
                if (fVar10 < *(float *)(iStack_c8 + 0x11c)) {
                  puStack_b0 = (undefined *)0x1c;
                  auStack_13c[0] = Enemy::get_EnemyID(puStack_210,0);
                  puStack_b0 = (undefined *)0x1d;
                  iStack_224 = func_0x00e91990(*puStack_214,auStack_13c);
                  if (((*(byte *)(*piStack_218 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_218 + 0x60) == 0)) {
                    puStack_b0 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_b0 = (undefined *)0x1f;
                  uVar4 = System.String::Concat(0,*puStack_21c,iStack_224,0);
                  puStack_b0 = (undefined *)0x20;
                  UnityEngine.Debug::Log(0,uVar4,0);
                  puStack_b0 = (undefined *)0x21;
                  iStack_224 = func_0x00e919f4(*puStack_220);
                  puStack_b0 = (undefined *)0x22;
                  DamageProperty::_ctor(iStack_224,0);
                  iVar6 = iStack_224;
                  if (iStack_224 == 0) {
                    puStack_b0 = (undefined *)0x23;
                    func_0x00e899f0();
                    iVar6 = extraout_r2;
                  }
                  *(undefined4 *)(iVar6 + 0x14) = uStack_c4;
                  *(undefined4 *)(iVar6 + 0x18) = 0x15;
                  puStack_b0 = (undefined *)0x24;
                  iVar6 = Enemy::GetTransform(puStack_210,0);
                  if (iVar6 == 0) {
                    puStack_b0 = (undefined *)0x25;
                    func_0x00e899f0();
                    iVar6 = extraout_r1_03;
                  }
                  puStack_b0 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&uStack_148,iVar6,0);
                  puStack_b0 = (undefined *)0x27;
                  UnityEngine.Vector3::get_up(&puStack_154,0,0);
                  puStack_b0 = (undefined *)0x28;
                  uStack_240 = uStack_140;
                  puStack_23c = puStack_154;
                  uStack_238 = uStack_150;
                  uStack_234 = uStack_14c;
                  uStack_230 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_160,0,uStack_148,uStack_144);
                  *(undefined4 *)(iStack_224 + 0x24) = uStack_158;
                  *(undefined8 *)(iStack_224 + 0x1c) = uStack_160;
                  *(undefined1 *)(iStack_224 + 0x28) = 1;
                  *(undefined1 *)(iStack_224 + 0x29) = 1;
                  puStack_b0 = (undefined *)0x29;
                  Enemy::HitEnemy(puStack_210,iStack_224,0);
                }
              }
            }
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar12 = (undefined *)0xffffffff;
        puStack_b0 = (undefined *)0xffffffff;
        iVar6 = func_0x00e91ac4(iStack_c0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar6 != 0) {
          puStack_b0 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_d0,0,*unaff_r6);
          puStack_b0 = (undefined *)0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
        }
        uStack_bc = 0;
        if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
          puStack_b0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_b0 = (undefined *)0xffffffff;
        iVar6 = GameApp::GetInstance(0,0);
        uVar4 = extraout_s0_00;
        if (iVar6 != 0) {
          puStack_b0 = (undefined *)0xffffffff;
          iVar6 = GameApp::GetGameMode(iVar6,0);
          if (iVar6 == 0) goto LAB_000a7dea;
          puStack_b0 = (undefined *)0xffffffff;
          iVar6 = GameMode::get_ModePlay(iVar6,0);
          uVar4 = uStack_bc;
          if (iVar6 == 9) {
            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
              puStack_b0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined *)0xffffffff;
            iVar6 = GameApp::GetInstance(0,0);
            uVar4 = extraout_s0_01;
            if (iVar6 != 0) {
              puStack_b0 = (undefined *)0xffffffff;
              piStack_204 = piVar13;
              iVar6 = GameApp::GetGameWorld(iVar6,0);
              if (iVar6 == 0) goto LAB_000a7dea;
              puStack_b0 = (undefined *)0xffffffff;
              iVar6 = GameWorld::GetCMIGifts(iVar6,0);
              uVar4 = extraout_s0_02;
              if (iVar6 != 0) {
                puStack_214 = (undefined4 *)0x0;
                puStack_b0 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_170,iVar6,*(undefined4 *)PTR_DAT_0127d29c);
                uStack_f8 = uStack_170;
                uStack_f4 = uStack_16c;
                uStack_f0 = uStack_168;
                uStack_ec = uStack_164;
                piStack_20c = (int *)PTR_DAT_0127d130;
                puStack_210 = (undefined4 *)PTR_DAT_0127d17c;
                piStack_218 = (int *)PTR_DAT_0127d374;
                while( true ) {
                  puStack_b0 = (undefined *)0x49;
                  iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_f8,*piStack_20c);
                  piVar13 = piStack_204;
                  unaff_r10 = puStack_214;
                  if (iVar6 != 1) break;
                  puStack_b0 = (undefined *)0x4a;
                  puStack_208 = (undefined4 *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStack_f8,*puStack_210);
                  if (puStack_208 != (undefined4 *)0x0) {
                    puStack_b0 = (undefined *)0x2d;
                    uVar4 = CMIGift::GetTransform(puStack_208,0);
                    puStack_b0 = (undefined *)0x2e;
                    iVar6 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
                    if (iVar6 == 1) {
                      iVar6 = *(int *)(iStack_c8 + 0x40);
                      if (iVar6 == 0) {
                        puStack_b0 = (undefined *)0x2f;
                        iVar6 = func_0x00e899f0();
                      }
                      puStack_b0 = (undefined *)0x30;
                      puStack_21c = (undefined4 *)Player::GetTransform(iVar6,0);
                      puStack_b0 = (undefined *)0x31;
                      CMIGift::GetPosition(&uStack_17c,puStack_208,0);
                      puVar8 = puStack_21c;
                      if (puStack_21c == (undefined4 *)0x0) {
                        puStack_b0 = (undefined *)0x32;
                        func_0x00e899f0();
                      }
                      puStack_b0 = (undefined *)0x33;
                      uStack_240 = uStack_174;
                      puStack_23c = (undefined4 *)0x0;
                      UnityEngine.Transform::InverseTransformPoint
                                (auStack_188,puVar8,uStack_17c,uStack_178);
                      fVar10 = fStack_180;
                      uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar4,fStack_180);
                      iVar6 = *(int *)(iStack_c8 + 0x40);
                      if (iVar6 == 0) {
                        puStack_b0 = (undefined *)0x34;
                        iVar6 = func_0x00e899f0();
                      }
                      puStack_b0 = (undefined *)0x35;
                      iVar6 = Player::GetTransform(iVar6,0);
                      if (iVar6 == 0) {
                        puStack_b0 = (undefined *)0x36;
                        func_0x00e899f0();
                        iVar6 = extraout_r1_04;
                      }
                      puStack_b0 = (undefined *)0x37;
                      UnityEngine.Transform::get_position(&uStack_194,iVar6,0);
                      puStack_b0 = (undefined *)0x38;
                      CMIGift::GetPosition(&uStack_1a0,puStack_208,0);
                      unaff_r6 = puStack_19c;
                      puStack_b0 = (undefined *)0x39;
                      uStack_240 = uStack_1a0;
                      puStack_23c = puStack_19c;
                      uStack_238 = uStack_198;
                      uStack_234 = 0;
                      fVar9 = (float)UnityEngine.Vector3::Distance
                                               (0,uStack_194,uStack_190,uStack_18c);
                      if ((fVar9 < *(float *)(iStack_c8 + 0x118)) && (0.0 < fVar10)) {
                        iVar6 = *(int *)(iStack_c8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x3a;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x3b;
                        puStack_21c = (undefined4 *)Player::GetTransform(iVar6,0);
                        puStack_b0 = (undefined *)0x3c;
                        uVar5 = CMIGift::GetTransform(puStack_208,0);
                        puStack_b0 = (undefined *)0x3d;
                        fVar10 = (float)GetHorizontalAbsAngle(uVar5,puStack_21c,uVar5);
                        if (fVar10 < *(float *)(iStack_c8 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar4,*(undefined4 *)(iStack_c8 + 0x80));
                          puStack_b0 = (undefined *)0x3e;
                          puStack_21c = (undefined4 *)CMIGift::GetId(puStack_208,0);
                          puStack_b0 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_d8,6,iStack_c8);
                          puStack_b0 = (undefined *)0x40;
                          puStack_220 = (undefined4 *)(*(code *)*puStack_d4)(uStack_d8);
                          puStack_b0 = (undefined *)0x41;
                          puStack_208 = (undefined4 *)func_0x00e919f4(*piStack_218);
                          uVar14 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_b0 = (undefined *)0x42;
                          uStack_240 = (uint)puStack_220 & 0xff;
                          puStack_23c = (undefined4 *)0x0;
                          PlayerHitItemRequest::_ctor(puStack_208,(int)uVar14,puStack_21c,0);
                          if (((*(byte *)(*piStack_204 + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_204 + 0x60) == 0)) {
                            puStack_b0 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_b0 = (undefined *)0x44;
                          iVar6 = GameApp::GetInstance(0,0);
                          if (iVar6 == 0) {
                            puStack_b0 = (undefined *)0x45;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_b0 = (undefined *)0x46;
                          iVar6 = GameApp::GetNetworkManager(iVar6,0);
                          if (iVar6 == 0) {
                            puStack_b0 = (undefined *)0x47;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_b0 = (undefined *)0x48;
                          NetworkManager::SendRequest(iVar6,puStack_208,0);
                        }
                      }
                    }
                  }
                }
                uVar4 = 0x27d;
                uStack_1b0 = CONCAT44(uStack_f4,uStack_f8);
                auVar2._8_4_ = uStack_f0;
                auVar2._0_8_ = uStack_1b0;
                auVar2._12_4_ = uStack_ec;
                puVar12 = (undefined *)0xffffffff;
                uStack_1a8 = auVar2._8_8_;
                puStack_b0 = (undefined *)0xffffffff;
                iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                if (iVar6 == 0) goto LAB_000a7e0a;
                puStack_b0 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_b0 = (undefined *)0xffffffff;
                (*(code *)*puStack_cc)(uStack_d0);
                uVar4 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            puVar12 = (undefined *)0xffffffff;
            uStack_b8 = uVar4;
            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
              puStack_b0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined *)0xffffffff;
            iVar6 = GameApp::GetInstance(0,0);
            uVar4 = extraout_s0_03;
            if (iVar6 != 0) {
              puStack_b0 = (undefined *)0xffffffff;
              iVar6 = GameApp::GetGameMode(iVar6,0);
              if (iVar6 != 0) {
                puStack_b0 = (undefined *)0xffffffff;
                iVar6 = GameMode::IsVSMode(iVar6,0);
                if (iVar6 != 1) {
LAB_000a7dc0:
                  iVar6 = __Unwind_SjLj_Unregister(auStack_b4);
                  return iVar6;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_b0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_b0 = (undefined *)0xffffffff;
                uVar14 = FixedToFP(CONCAT44(uStack_c4,uStack_c4),0,0,0,0x20);
                uVar4 = VSMath::GetDamageInVS(0,(int)uVar14,0);
                unaff_d8 = CONCAT44(uVar4,uVar4);
                if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
                  puStack_b0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_b0 = (undefined *)0xffffffff;
                iVar6 = GameApp::GetInstance(0,0);
                if (iVar6 != 0) {
                  puStack_b0 = (undefined *)0xffffffff;
                  piStack_204 = piVar13;
                  iVar6 = GameApp::GetGameWorld(iVar6,0);
                  uVar4 = extraout_s0_04;
                  if (iVar6 == 0) goto LAB_000a7de4;
                  puStack_b0 = (undefined *)0xffffffff;
                  iVar6 = GameWorld::GetRemotePlayers(iVar6,0);
                  if (iVar6 != 0) {
                    uVar14 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_21c = (undefined4 *)uVar14;
                    puStack_b0 = (undefined *)0xffffffff;
                    puStack_214 = unaff_r10;
                    System.Collections.Generic.List<Cookie>::GetEnumerator
                              (&uStack_1c0,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
                    uStack_108 = uStack_1c0;
                    uStack_104 = uStack_1bc;
                    uStack_100 = uStack_1b8;
                    uStack_fc = uStack_1b4;
                    piStack_20c = (int *)PTR_DAT_0127cacc;
                    puStack_210 = (undefined4 *)PTR_DAT_0127cae0;
                    piStack_218 = (int *)PTR_DAT_0127cc34;
LAB_000a79ec:
                    do {
                      puStack_b0 = (undefined *)0x6e;
                      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_108,*piStack_20c);
                      unaff_r6 = puStack_214;
                      if (iVar6 != 1) goto LAB_000a7ddc;
                      puStack_b0 = (undefined *)0x6f;
                      puStack_208 = (undefined4 *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStack_108,*puStack_210);
                      if (puStack_208 != (undefined4 *)0x0) {
                        if (((*(byte *)(*piStack_204 + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_204 + 0x60) == 0)) {
                          puStack_b0 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_b0 = (undefined *)0x4c;
                        iVar6 = GameApp::GetInstance(0,0);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x4d;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x4e;
                        iVar6 = GameApp::GetGameMode(iVar6,0);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x4f;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x50;
                        iVar6 = GameMode::IsTeamMode(iVar6,0);
                        if (iVar6 == 1) {
                          puStack_b0 = (undefined *)0x51;
                          iVar6 = Player::IsSameTeam(puStack_208,*(undefined4 *)(iStack_c8 + 0x40),0
                                                    );
                          if (iVar6 != 0) goto LAB_000a79ec;
                        }
                        iVar6 = *(int *)(iStack_c8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x52;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x53;
                        puStack_220 = (undefined4 *)Player::GetTransform(iVar6,0);
                        puStack_b0 = (undefined *)0x54;
                        iVar6 = Player::GetTransform(puStack_208,0);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x55;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_05;
                        }
                        puStack_b0 = (undefined *)0x56;
                        UnityEngine.Transform::get_position(&uStack_1cc,iVar6,0);
                        puVar8 = puStack_220;
                        if (puStack_220 == (undefined4 *)0x0) {
                          puStack_b0 = (undefined *)0x57;
                          func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x58;
                        uStack_240 = uStack_1c4;
                        puStack_23c = (undefined4 *)0x0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (auStack_1d8,puVar8,uStack_1cc,uStack_1c8);
                        fVar10 = fStack_1d0;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_1d0);
                        iVar6 = *(int *)(iStack_c8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x59;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x5a;
                        iVar6 = Player::GetTransform(iVar6,0);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x5b;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_06;
                        }
                        puStack_b0 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position(&uStack_1e4,iVar6,0);
                        puStack_b0 = (undefined *)0x5d;
                        iVar6 = Player::GetTransform(puStack_208,0);
                        if (iVar6 == 0) {
                          puStack_b0 = (undefined *)0x5e;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_07;
                        }
                        puStack_b0 = (undefined *)0x5f;
                        UnityEngine.Transform::get_position(&uStack_1f0,iVar6,0);
                        puStack_b0 = (undefined *)0x60;
                        uStack_240 = uStack_1f0;
                        puStack_23c = puStack_1ec;
                        uStack_238 = uStack_1e8;
                        uStack_234 = 0;
                        fVar9 = (float)UnityEngine.Vector3::Distance
                                                 (0,uStack_1e4,uStack_1e0,uStack_1dc);
                        if ((fVar9 < *(float *)(iStack_c8 + 0x118)) && (0.0 < fVar10)) {
                          iVar6 = *(int *)(iStack_c8 + 0x40);
                          if (iVar6 == 0) {
                            puStack_b0 = (undefined *)0x61;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_b0 = (undefined *)0x62;
                          puStack_220 = (undefined4 *)Player::GetTransform(iVar6,0);
                          puStack_b0 = (undefined *)0x63;
                          uVar4 = Player::GetTransform(puStack_208,0);
                          puStack_b0 = (undefined *)0x64;
                          fVar10 = (float)GetHorizontalAbsAngle(uVar4,puStack_220,uVar4);
                          if (fVar10 < *(float *)(iStack_c8 + 0x11c)) {
                            puStack_b0 = (undefined *)0x65;
                            puStack_220 = (undefined4 *)Player::GetUserID(puStack_208,0);
                            puStack_b0 = (undefined *)0x66;
                            puStack_208 = (undefined4 *)func_0x00e919f4(*piStack_218);
                            puStack_b0 = (undefined *)0x67;
                            uStack_240 = 0x15;
                            puStack_23c = (undefined4 *)0x0;
                            PlayerHitPlayerRequest::_ctor(puStack_208,puStack_21c,puStack_220,0);
                            if (((*(byte *)(*piStack_204 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_204 + 0x60) == 0)) {
                              puStack_b0 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_b0 = (undefined *)0x69;
                            iVar6 = GameApp::GetInstance(0,0);
                            if (iVar6 == 0) {
                              puStack_b0 = (undefined *)0x6a;
                              iVar6 = func_0x00e899f0();
                            }
                            puStack_b0 = (undefined *)0x6b;
                            iVar6 = GameApp::GetNetworkManager(iVar6,0);
                            if (iVar6 == 0) {
                              puStack_b0 = (undefined *)0x6c;
                              iVar6 = func_0x00e899f0();
                            }
                            puStack_b0 = (undefined *)0x6d;
                            NetworkManager::SendRequest(iVar6,puStack_208,0);
                          }
                        }
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_000a7dea;
            }
          }
        }
      }
      goto LAB_000a7de4;
    }
  }
LAB_000a7dea:
  puStack_b0 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar4 = 0xffffffff;
  puStack_b0 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_b0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_b0 = puVar12;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  iVar6 = func_0x00085808(unaff_r6);
  uStack_244 = 0xa7e1d;
  puStack_24c = (undefined4 *)uVar4;
  ppiStack_248 = &piStack_1c;
  if (*(int *)(iVar6 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar6 + 0x104),0);
  }
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 == 0) {
    return 0;
  }
  uStack_254 = puStack_24c;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = 0;
    uStack_25c = unaff_d8;
    puStack_250 = puVar12;
    puStack_24c = unaff_r6;
    do {
      func_0x00e97d5c(&uStack_264,0x14);
      iVar11 = (*(code *)*puStack_260)(uStack_264);
      if (iVar11 <= iVar7) {
        return iVar11;
      }
      if (*(int *)(iVar6 + 8) == 0) break;
      func_0x00e97d5c(&uStack_264,0x1f);
      iVar11 = (*(code *)*puStack_260)(uStack_264,iVar7);
      if (iVar11 == 0) break;
      iVar11 = UnityEngine.GameObject::get_active(iVar11,0);
      if (iVar11 != 0) {
        uVar4 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar6 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_264,0x1f);
        uVar5 = (*(code *)*puStack_260)(uStack_264,iVar7);
        uVar14 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2,0x20);
        if (*(float *)(iVar6 + 0x14) < (float)uVar14) {
          if (*(int *)(iVar6 + 8) == 0) break;
          func_0x00e97d5c(&uStack_264,0x1f);
          iVar11 = (*(code *)*puStack_260)(uStack_264,iVar7);
          if (iVar11 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar11,0,0);
        }
      }
      iVar7 = iVar7 + 1;
    } while (*(int *)(iVar6 + 8) != 0);
    iVar6 = func_0x00e899f0();
  }
  return iVar6;
LAB_000a7ddc:
  uVar4 = 0x3b5;
  uStack_200 = CONCAT44(uStack_104,uStack_108);
  auVar1._8_4_ = uStack_100;
  auVar1._0_8_ = uStack_200;
  auVar1._12_4_ = uStack_fc;
  puVar12 = (undefined *)0xffffffff;
  uStack_1f8 = auVar1._8_8_;
  puStack_b0 = (undefined *)0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar6 != 0) {
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_b0 = (undefined *)0xffffffff;
    (*(code *)*puStack_cc)(uStack_d0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__Loop (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa2d64

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedMachineGun::Loop(int param_1)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined *puVar13;
  undefined4 *unaff_r6;
  int *piVar14;
  undefined4 *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar15;
  undefined8 unaff_d8;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined8 uStack_23c;
  undefined4 uStack_234;
  undefined *puStack_230;
  undefined4 *puStack_22c;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  int *piStack_1ec;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  uint uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [8];
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  uint uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [8];
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined2 auStack_11c [2];
  uint uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uVar5 = UnityEngine.Time::get_time(0,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x124)),2,0x20);
  if ((float)uVar15 < _UNK_000a6da4) {
    return;
  }
  uVar5 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x124) = uVar5;
  cVar4 = cRam0141c8b8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_220;
  iStack_78 = _DAT_000a7c8c + 0xa6de4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000a7c90 | 1) + 0xa6df8;
  iStack_a8 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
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
    uVar5 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar5;
  }
  puVar13 = PTR_DAT_0127cb14;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = GameApp::GetInstance(0,0);
  uVar5 = extraout_s0;
  if (iVar6 == 0) {
LAB_000a7de4:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0(uVar5);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = GameApp::GetGameWorld(iVar6,0);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = GameWorld::GetEnemies(iVar6,0);
      uVar15 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_a8 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar15 = FPToFixed(uVar15,0,0,3,0x20);
      uVar5 = (undefined4)uVar15;
      uStack_a4 = uVar5;
      if (iVar6 != 0) {
        piStack_1e4 = (int *)puVar13;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_b0,0x1d);
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = (*(code *)*puStack_ac)(uStack_b0);
        if (iVar6 == 0) goto LAB_000a7dea;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_90 = (undefined *)0xffffffff;
        iStack_a0 = (*(code *)*puStack_ac)(uStack_b0);
        if (iStack_a0 == 0) {
          puStack_90 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_1e8 = (undefined4 *)PTR_DAT_0127c754;
          piStack_1ec = (int *)PTR_DAT_0127cac4;
          puStack_1f4 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_1f8 = (int *)PTR_DAT_0127c380;
          puStack_1fc = (undefined4 *)PTR_DAT_0127d45c;
          puStack_200 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_90 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_c0,1,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2c;
          iVar6 = (*(code *)*puStack_bc)(uStack_c0);
          piVar14 = piStack_1e4;
          unaff_r6 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar6 == 0) break;
          puStack_90 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_c8,0,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2;
          uVar5 = (*(code *)*puStack_c4)(uStack_c8);
          puStack_90 = (undefined *)0x3;
          puVar7 = (undefined4 *)func_0x0008a690(uVar5,*piStack_1ec);
          if (puVar7 == (undefined4 *)0x0) {
            puStack_90 = (undefined *)0x4;
            func_0x00e899f0();
            puVar7 = extraout_r1;
          }
          puStack_90 = (undefined *)0x5;
          puStack_1f0 = puVar7;
          iVar6 = Enemy::GetState(puVar7,0);
          iVar8 = *piStack_1ec;
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
            iStack_204 = iVar6;
            if (*(int *)(iVar8 + 0x60) == 0) {
              puStack_90 = (undefined *)0x6;
              func_0x00e97f1c();
              iVar8 = *piStack_1ec;
              iVar6 = iStack_204;
            }
            else {
            }
          }
          if (iVar6 != **(int **)(iVar8 + 0x50)) {
            puStack_90 = (undefined *)0x7;
            iVar6 = Enemy::GetState(puStack_1f0,0);
            iVar8 = *piStack_1ec;
            if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
              iStack_204 = iVar6;
              if (*(int *)(iVar8 + 0x60) == 0) {
                puStack_90 = (undefined *)0x8;
                func_0x00e97f1c();
                iVar8 = *piStack_1ec;
                iVar6 = iStack_204;
              }
              else {
              }
            }
            if (iVar6 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
              iVar6 = *(int *)(iStack_a8 + 0x40);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x9;
                iVar6 = func_0x00e899f0();
              }
              puStack_90 = (undefined *)0xa;
              iStack_204 = Player::GetTransform(iVar6,0);
              puStack_90 = (undefined *)0xb;
              iVar6 = Enemy::GetTransform(puStack_1f0,0);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0xc;
                func_0x00e899f0();
                iVar6 = extraout_r1_00;
              }
              puStack_90 = (undefined *)0xd;
              UnityEngine.Transform::get_position(&uStack_f4,iVar6,0);
              iVar6 = iStack_204;
              if (iStack_204 == 0) {
                puStack_90 = (undefined *)0xe;
                func_0x00e899f0();
              }
              puStack_90 = (undefined *)0xf;
              uStack_220 = uStack_ec;
              puStack_21c = (undefined4 *)0x0;
              UnityEngine.Transform::InverseTransformPoint(auStack_100,iVar6,uStack_f4,uStack_f0);
              fVar10 = fStack_f8;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_f8);
              iVar6 = *(int *)(iStack_a8 + 0x40);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x10;
                iVar6 = func_0x00e899f0();
              }
              puStack_90 = (undefined *)0x11;
              iVar6 = Player::GetTransform(iVar6,0);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x12;
                func_0x00e899f0();
                iVar6 = extraout_r1_01;
              }
              puStack_90 = (undefined *)0x13;
              UnityEngine.Transform::get_position(&uStack_10c,iVar6,0);
              puStack_90 = (undefined *)0x14;
              iVar6 = Enemy::GetTransform(puStack_1f0,0);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x15;
                func_0x00e899f0();
                iVar6 = extraout_r1_02;
              }
              puStack_90 = (undefined *)0x16;
              UnityEngine.Transform::get_position(&uStack_118,iVar6,0);
              puStack_90 = (undefined *)0x17;
              uStack_220 = uStack_118;
              puStack_21c = puStack_114;
              uStack_218 = uStack_110;
              uStack_214 = 0;
              fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_10c,uStack_108,uStack_104);
              if ((fVar9 < *(float *)(iStack_a8 + 0x118)) && (0.0 < fVar10)) {
                iVar6 = *(int *)(iStack_a8 + 0x40);
                if (iVar6 == 0) {
                  puStack_90 = (undefined *)0x18;
                  iVar6 = func_0x00e899f0();
                }
                puStack_90 = (undefined *)0x19;
                iStack_204 = Player::GetTransform(iVar6,0);
                puStack_90 = (undefined *)0x1a;
                uVar5 = Enemy::GetTransform(puStack_1f0,0);
                puStack_90 = (undefined *)0x1b;
                fVar10 = (float)GetHorizontalAbsAngle(uVar5,iStack_204,uVar5);
                if (fVar10 < *(float *)(iStack_a8 + 0x11c)) {
                  puStack_90 = (undefined *)0x1c;
                  auStack_11c[0] = Enemy::get_EnemyID(puStack_1f0,0);
                  puStack_90 = (undefined *)0x1d;
                  iStack_204 = func_0x00e91990(*puStack_1f4,auStack_11c);
                  if (((*(byte *)(*piStack_1f8 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1f8 + 0x60) == 0)) {
                    puStack_90 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_90 = (undefined *)0x1f;
                  uVar5 = System.String::Concat(0,*puStack_1fc,iStack_204,0);
                  puStack_90 = (undefined *)0x20;
                  UnityEngine.Debug::Log(0,uVar5,0);
                  puStack_90 = (undefined *)0x21;
                  iStack_204 = func_0x00e919f4(*puStack_200);
                  puStack_90 = (undefined *)0x22;
                  DamageProperty::_ctor(iStack_204,0);
                  iVar6 = iStack_204;
                  if (iStack_204 == 0) {
                    puStack_90 = (undefined *)0x23;
                    func_0x00e899f0();
                    iVar6 = extraout_r2;
                  }
                  *(undefined4 *)(iVar6 + 0x14) = uStack_a4;
                  *(undefined4 *)(iVar6 + 0x18) = 0x15;
                  puStack_90 = (undefined *)0x24;
                  iVar6 = Enemy::GetTransform(puStack_1f0,0);
                  if (iVar6 == 0) {
                    puStack_90 = (undefined *)0x25;
                    func_0x00e899f0();
                    iVar6 = extraout_r1_03;
                  }
                  puStack_90 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&uStack_128,iVar6,0);
                  puStack_90 = (undefined *)0x27;
                  UnityEngine.Vector3::get_up(&puStack_134,0,0);
                  puStack_90 = (undefined *)0x28;
                  uStack_220 = uStack_120;
                  puStack_21c = puStack_134;
                  uStack_218 = uStack_130;
                  uStack_214 = uStack_12c;
                  uStack_210 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_140,0,uStack_128,uStack_124);
                  *(undefined4 *)(iStack_204 + 0x24) = uStack_138;
                  *(undefined8 *)(iStack_204 + 0x1c) = uStack_140;
                  *(undefined1 *)(iStack_204 + 0x28) = 1;
                  *(undefined1 *)(iStack_204 + 0x29) = 1;
                  puStack_90 = (undefined *)0x29;
                  Enemy::HitEnemy(puStack_1f0,iStack_204,0);
                }
              }
            }
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar13 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*unaff_r6);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
        }
        uStack_9c = 0;
        if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = GameApp::GetInstance(0,0);
        uVar5 = extraout_s0_00;
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          iVar6 = GameApp::GetGameMode(iVar6,0);
          if (iVar6 == 0) goto LAB_000a7dea;
          puStack_90 = (undefined *)0xffffffff;
          iVar6 = GameMode::get_ModePlay(iVar6,0);
          uVar5 = uStack_9c;
          if (iVar6 == 9) {
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            iVar6 = GameApp::GetInstance(0,0);
            uVar5 = extraout_s0_01;
            if (iVar6 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              piStack_1e4 = piVar14;
              iVar6 = GameApp::GetGameWorld(iVar6,0);
              if (iVar6 == 0) goto LAB_000a7dea;
              puStack_90 = (undefined *)0xffffffff;
              iVar6 = GameWorld::GetCMIGifts(iVar6,0);
              uVar5 = extraout_s0_02;
              if (iVar6 != 0) {
                puStack_1f4 = (undefined4 *)0x0;
                puStack_90 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_150,iVar6,*(undefined4 *)PTR_DAT_0127d29c);
                uStack_d8 = uStack_150;
                uStack_d4 = uStack_14c;
                uStack_d0 = uStack_148;
                uStack_cc = uStack_144;
                piStack_1ec = (int *)PTR_DAT_0127d130;
                puStack_1f0 = (undefined4 *)PTR_DAT_0127d17c;
                piStack_1f8 = (int *)PTR_DAT_0127d374;
                while( true ) {
                  puStack_90 = (undefined *)0x49;
                  iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_d8,*piStack_1ec);
                  piVar14 = piStack_1e4;
                  unaff_r10 = puStack_1f4;
                  if (iVar6 != 1) break;
                  puStack_90 = (undefined *)0x4a;
                  puStack_1e8 = (undefined4 *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStack_d8,*puStack_1f0);
                  if (puStack_1e8 != (undefined4 *)0x0) {
                    puStack_90 = (undefined *)0x2d;
                    uVar5 = CMIGift::GetTransform(puStack_1e8,0);
                    puStack_90 = (undefined *)0x2e;
                    iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
                    if (iVar6 == 1) {
                      iVar6 = *(int *)(iStack_a8 + 0x40);
                      if (iVar6 == 0) {
                        puStack_90 = (undefined *)0x2f;
                        iVar6 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x30;
                      puStack_1fc = (undefined4 *)Player::GetTransform(iVar6,0);
                      puStack_90 = (undefined *)0x31;
                      CMIGift::GetPosition(&uStack_15c,puStack_1e8,0);
                      puVar7 = puStack_1fc;
                      if (puStack_1fc == (undefined4 *)0x0) {
                        puStack_90 = (undefined *)0x32;
                        func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x33;
                      uStack_220 = uStack_154;
                      puStack_21c = (undefined4 *)0x0;
                      UnityEngine.Transform::InverseTransformPoint
                                (auStack_168,puVar7,uStack_15c,uStack_158);
                      fVar10 = fStack_160;
                      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar5,fStack_160);
                      iVar6 = *(int *)(iStack_a8 + 0x40);
                      if (iVar6 == 0) {
                        puStack_90 = (undefined *)0x34;
                        iVar6 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x35;
                      iVar6 = Player::GetTransform(iVar6,0);
                      if (iVar6 == 0) {
                        puStack_90 = (undefined *)0x36;
                        func_0x00e899f0();
                        iVar6 = extraout_r1_04;
                      }
                      puStack_90 = (undefined *)0x37;
                      UnityEngine.Transform::get_position(&uStack_174,iVar6,0);
                      puStack_90 = (undefined *)0x38;
                      CMIGift::GetPosition(&uStack_180,puStack_1e8,0);
                      unaff_r6 = puStack_17c;
                      puStack_90 = (undefined *)0x39;
                      uStack_220 = uStack_180;
                      puStack_21c = puStack_17c;
                      uStack_218 = uStack_178;
                      uStack_214 = 0;
                      fVar9 = (float)UnityEngine.Vector3::Distance
                                               (0,uStack_174,uStack_170,uStack_16c);
                      if ((fVar9 < *(float *)(iStack_a8 + 0x118)) && (0.0 < fVar10)) {
                        iVar6 = *(int *)(iStack_a8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x3a;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x3b;
                        puStack_1fc = (undefined4 *)Player::GetTransform(iVar6,0);
                        puStack_90 = (undefined *)0x3c;
                        uVar11 = CMIGift::GetTransform(puStack_1e8,0);
                        puStack_90 = (undefined *)0x3d;
                        fVar10 = (float)GetHorizontalAbsAngle(uVar11,puStack_1fc,uVar11);
                        if (fVar10 < *(float *)(iStack_a8 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(iStack_a8 + 0x80));
                          puStack_90 = (undefined *)0x3e;
                          puStack_1fc = (undefined4 *)CMIGift::GetId(puStack_1e8,0);
                          puStack_90 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_b8,6,iStack_a8);
                          puStack_90 = (undefined *)0x40;
                          puStack_200 = (undefined4 *)(*(code *)*puStack_b4)(uStack_b8);
                          puStack_90 = (undefined *)0x41;
                          puStack_1e8 = (undefined4 *)func_0x00e919f4(*piStack_1f8);
                          uVar15 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_90 = (undefined *)0x42;
                          uStack_220 = (uint)puStack_200 & 0xff;
                          puStack_21c = (undefined4 *)0x0;
                          PlayerHitItemRequest::_ctor(puStack_1e8,(int)uVar15,puStack_1fc,0);
                          if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                            puStack_90 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_90 = (undefined *)0x44;
                          iVar6 = GameApp::GetInstance(0,0);
                          if (iVar6 == 0) {
                            puStack_90 = (undefined *)0x45;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x46;
                          iVar6 = GameApp::GetNetworkManager(iVar6,0);
                          if (iVar6 == 0) {
                            puStack_90 = (undefined *)0x47;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x48;
                          NetworkManager::SendRequest(iVar6,puStack_1e8,0);
                        }
                      }
                    }
                  }
                }
                uVar5 = 0x27d;
                uStack_190 = CONCAT44(uStack_d4,uStack_d8);
                auVar3._8_4_ = uStack_d0;
                auVar3._0_8_ = uStack_190;
                auVar3._12_4_ = uStack_cc;
                puVar13 = (undefined *)0xffffffff;
                uStack_188 = auVar3._8_8_;
                puStack_90 = (undefined *)0xffffffff;
                iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                if (iVar6 == 0) goto LAB_000a7e0a;
                puStack_90 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_90 = (undefined *)0xffffffff;
                (*(code *)*puStack_ac)(uStack_b0);
                uVar5 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            puVar13 = (undefined *)0xffffffff;
            uStack_98 = uVar5;
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            iVar6 = GameApp::GetInstance(0,0);
            uVar5 = extraout_s0_03;
            if (iVar6 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              iVar6 = GameApp::GetGameMode(iVar6,0);
              if (iVar6 != 0) {
                puStack_90 = (undefined *)0xffffffff;
                iVar6 = GameMode::IsVSMode(iVar6,0);
                if (iVar6 != 1) {
LAB_000a7dc0:
                  __Unwind_SjLj_Unregister(auStack_94);
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                uVar15 = FixedToFP(CONCAT44(uStack_a4,uStack_a4),0,0,0,0x20);
                uVar5 = VSMath::GetDamageInVS(0,(int)uVar15,0);
                unaff_d8 = CONCAT44(uVar5,uVar5);
                if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                iVar6 = GameApp::GetInstance(0,0);
                if (iVar6 != 0) {
                  puStack_90 = (undefined *)0xffffffff;
                  piStack_1e4 = piVar14;
                  iVar6 = GameApp::GetGameWorld(iVar6,0);
                  uVar5 = extraout_s0_04;
                  if (iVar6 == 0) goto LAB_000a7de4;
                  puStack_90 = (undefined *)0xffffffff;
                  iVar6 = GameWorld::GetRemotePlayers(iVar6,0);
                  if (iVar6 != 0) {
                    uVar15 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_1fc = (undefined4 *)uVar15;
                    puStack_90 = (undefined *)0xffffffff;
                    puStack_1f4 = unaff_r10;
                    System.Collections.Generic.List<Cookie>::GetEnumerator
                              (&uStack_1a0,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
                    uStack_e8 = uStack_1a0;
                    uStack_e4 = uStack_19c;
                    uStack_e0 = uStack_198;
                    uStack_dc = uStack_194;
                    piStack_1ec = (int *)PTR_DAT_0127cacc;
                    puStack_1f0 = (undefined4 *)PTR_DAT_0127cae0;
                    piStack_1f8 = (int *)PTR_DAT_0127cc34;
LAB_000a79ec:
                    do {
                      puStack_90 = (undefined *)0x6e;
                      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_e8,*piStack_1ec);
                      unaff_r6 = puStack_1f4;
                      if (iVar6 != 1) goto LAB_000a7ddc;
                      puStack_90 = (undefined *)0x6f;
                      puStack_1e8 = (undefined4 *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStack_e8,*puStack_1f0);
                      if (puStack_1e8 != (undefined4 *)0x0) {
                        if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                          puStack_90 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_90 = (undefined *)0x4c;
                        iVar6 = GameApp::GetInstance(0,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x4d;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x4e;
                        iVar6 = GameApp::GetGameMode(iVar6,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x4f;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x50;
                        iVar6 = GameMode::IsTeamMode(iVar6,0);
                        if (iVar6 == 1) {
                          puStack_90 = (undefined *)0x51;
                          iVar6 = Player::IsSameTeam(puStack_1e8,*(undefined4 *)(iStack_a8 + 0x40),0
                                                    );
                          if (iVar6 != 0) goto LAB_000a79ec;
                        }
                        iVar6 = *(int *)(iStack_a8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x52;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x53;
                        puStack_200 = (undefined4 *)Player::GetTransform(iVar6,0);
                        puStack_90 = (undefined *)0x54;
                        iVar6 = Player::GetTransform(puStack_1e8,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x55;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_05;
                        }
                        puStack_90 = (undefined *)0x56;
                        UnityEngine.Transform::get_position(&uStack_1ac,iVar6,0);
                        puVar7 = puStack_200;
                        if (puStack_200 == (undefined4 *)0x0) {
                          puStack_90 = (undefined *)0x57;
                          func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x58;
                        uStack_220 = uStack_1a4;
                        puStack_21c = (undefined4 *)0x0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (auStack_1b8,puVar7,uStack_1ac,uStack_1a8);
                        fVar10 = fStack_1b0;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_1b0);
                        iVar6 = *(int *)(iStack_a8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x59;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x5a;
                        iVar6 = Player::GetTransform(iVar6,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x5b;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_06;
                        }
                        puStack_90 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position(&uStack_1c4,iVar6,0);
                        puStack_90 = (undefined *)0x5d;
                        iVar6 = Player::GetTransform(puStack_1e8,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x5e;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_07;
                        }
                        puStack_90 = (undefined *)0x5f;
                        UnityEngine.Transform::get_position(&uStack_1d0,iVar6,0);
                        puStack_90 = (undefined *)0x60;
                        uStack_220 = uStack_1d0;
                        puStack_21c = puStack_1cc;
                        uStack_218 = uStack_1c8;
                        uStack_214 = 0;
                        fVar9 = (float)UnityEngine.Vector3::Distance
                                                 (0,uStack_1c4,uStack_1c0,uStack_1bc);
                        if ((fVar9 < *(float *)(iStack_a8 + 0x118)) && (0.0 < fVar10)) {
                          iVar6 = *(int *)(iStack_a8 + 0x40);
                          if (iVar6 == 0) {
                            puStack_90 = (undefined *)0x61;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x62;
                          puStack_200 = (undefined4 *)Player::GetTransform(iVar6,0);
                          puStack_90 = (undefined *)0x63;
                          uVar5 = Player::GetTransform(puStack_1e8,0);
                          puStack_90 = (undefined *)0x64;
                          fVar10 = (float)GetHorizontalAbsAngle(uVar5,puStack_200,uVar5);
                          if (fVar10 < *(float *)(iStack_a8 + 0x11c)) {
                            puStack_90 = (undefined *)0x65;
                            puStack_200 = (undefined4 *)Player::GetUserID(puStack_1e8,0);
                            puStack_90 = (undefined *)0x66;
                            puStack_1e8 = (undefined4 *)func_0x00e919f4(*piStack_1f8);
                            puStack_90 = (undefined *)0x67;
                            uStack_220 = 0x15;
                            puStack_21c = (undefined4 *)0x0;
                            PlayerHitPlayerRequest::_ctor(puStack_1e8,puStack_1fc,puStack_200,0);
                            if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                              puStack_90 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_90 = (undefined *)0x69;
                            iVar6 = GameApp::GetInstance(0,0);
                            if (iVar6 == 0) {
                              puStack_90 = (undefined *)0x6a;
                              iVar6 = func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6b;
                            iVar6 = GameApp::GetNetworkManager(iVar6,0);
                            if (iVar6 == 0) {
                              puStack_90 = (undefined *)0x6c;
                              iVar6 = func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6d;
                            NetworkManager::SendRequest(iVar6,puStack_1e8,0);
                          }
                        }
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_000a7dea;
            }
          }
        }
      }
      goto LAB_000a7de4;
    }
  }
LAB_000a7dea:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar5 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_90 = puVar13;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = func_0x00085808(unaff_r6);
  uStack_224 = 0xa7e1d;
  puStack_22c = (undefined4 *)uVar5;
  puStack_228 = puVar1;
  if (*(int *)(iVar6 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar6 + 0x104),0);
  }
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 == 0) {
    return;
  }
  uStack_234 = puStack_22c;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar8 = 0;
    uStack_23c = unaff_d8;
    puStack_230 = puVar13;
    puStack_22c = unaff_r6;
    do {
      func_0x00e97d5c(&uStack_244,0x14);
      iVar12 = (*(code *)*puStack_240)(uStack_244);
      if (iVar12 <= iVar8) {
        return;
      }
      if (*(int *)(iVar6 + 8) == 0) break;
      func_0x00e97d5c(&uStack_244,0x1f);
      iVar12 = (*(code *)*puStack_240)(uStack_244,iVar8);
      if (iVar12 == 0) break;
      iVar12 = UnityEngine.GameObject::get_active(iVar12,0);
      if (iVar12 != 0) {
        uVar5 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar6 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_244,0x1f);
        uVar11 = (*(code *)*puStack_240)(uStack_244,iVar8);
        uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar11,uVar11),2,0x20);
        if (*(float *)(iVar6 + 0x14) < (float)uVar15) {
          if (*(int *)(iVar6 + 8) == 0) break;
          func_0x00e97d5c(&uStack_244,0x1f);
          iVar12 = (*(code *)*puStack_240)(uStack_244,iVar8);
          if (iVar12 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar12,0,0);
        }
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(iVar6 + 8) != 0);
    func_0x00e899f0();
  }
  return;
LAB_000a7ddc:
  uVar5 = 0x3b5;
  uStack_1e0 = CONCAT44(uStack_e4,uStack_e8);
  auVar2._8_4_ = uStack_e0;
  auVar2._0_8_ = uStack_1e0;
  auVar2._12_4_ = uStack_dc;
  puVar13 = (undefined *)0xffffffff;
  uStack_1d8 = auVar2._8_8_;
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar6 != 0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__MeleeAttack (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2da8

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancedMachineGun::MeleeAttack(int param_1)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined *puVar13;
  undefined4 *unaff_r6;
  int *piVar14;
  undefined4 *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar15;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined8 uStack_23c;
  undefined4 uStack_234;
  undefined *puStack_230;
  undefined4 *puStack_22c;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  int *piStack_1ec;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  uint uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [8];
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  uint uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [8];
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined2 auStack_11c [2];
  uint uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141c8b8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_220;
  iStack_78 = _DAT_000a7c8c + 0xa6de4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000a7c90 | 1) + 0xa6df8;
  iStack_a8 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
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
    uVar5 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar5;
  }
  puVar13 = PTR_DAT_0127cb14;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = GameApp::GetInstance(0,0);
  uVar5 = extraout_s0;
  if (iVar6 == 0) {
LAB_000a7de4:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0(uVar5);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = GameApp::GetGameWorld(iVar6,0);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = GameWorld::GetEnemies(iVar6,0);
      uVar15 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_a8 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar15 = FPToFixed(uVar15,0,0,3,0x20);
      uVar5 = (undefined4)uVar15;
      uStack_a4 = uVar5;
      if (iVar6 != 0) {
        piStack_1e4 = (int *)puVar13;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_b0,0x1d);
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = (*(code *)*puStack_ac)(uStack_b0);
        if (iVar6 == 0) goto LAB_000a7dea;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_90 = (undefined *)0xffffffff;
        iStack_a0 = (*(code *)*puStack_ac)(uStack_b0);
        if (iStack_a0 == 0) {
          puStack_90 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_1e8 = (undefined4 *)PTR_DAT_0127c754;
          piStack_1ec = (int *)PTR_DAT_0127cac4;
          puStack_1f4 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_1f8 = (int *)PTR_DAT_0127c380;
          puStack_1fc = (undefined4 *)PTR_DAT_0127d45c;
          puStack_200 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_90 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_c0,1,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2c;
          iVar6 = (*(code *)*puStack_bc)(uStack_c0);
          piVar14 = piStack_1e4;
          unaff_r6 = (undefined4 *)PTR_DAT_0127c314;
          if (iVar6 == 0) break;
          puStack_90 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_c8,0,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2;
          uVar5 = (*(code *)*puStack_c4)(uStack_c8);
          puStack_90 = (undefined *)0x3;
          puVar7 = (undefined4 *)func_0x0008a690(uVar5,*piStack_1ec);
          if (puVar7 == (undefined4 *)0x0) {
            puStack_90 = (undefined *)0x4;
            func_0x00e899f0();
            puVar7 = extraout_r1;
          }
          puStack_90 = (undefined *)0x5;
          puStack_1f0 = puVar7;
          iVar6 = Enemy::GetState(puVar7,0);
          iVar8 = *piStack_1ec;
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
            iStack_204 = iVar6;
            if (*(int *)(iVar8 + 0x60) == 0) {
              puStack_90 = (undefined *)0x6;
              func_0x00e97f1c();
              iVar8 = *piStack_1ec;
              iVar6 = iStack_204;
            }
            else {
            }
          }
          if (iVar6 != **(int **)(iVar8 + 0x50)) {
            puStack_90 = (undefined *)0x7;
            iVar6 = Enemy::GetState(puStack_1f0,0);
            iVar8 = *piStack_1ec;
            if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
              iStack_204 = iVar6;
              if (*(int *)(iVar8 + 0x60) == 0) {
                puStack_90 = (undefined *)0x8;
                func_0x00e97f1c();
                iVar8 = *piStack_1ec;
                iVar6 = iStack_204;
              }
              else {
              }
            }
            if (iVar6 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
              iVar6 = *(int *)(iStack_a8 + 0x40);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x9;
                iVar6 = func_0x00e899f0();
              }
              puStack_90 = (undefined *)0xa;
              iStack_204 = Player::GetTransform(iVar6,0);
              puStack_90 = (undefined *)0xb;
              iVar6 = Enemy::GetTransform(puStack_1f0,0);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0xc;
                func_0x00e899f0();
                iVar6 = extraout_r1_00;
              }
              puStack_90 = (undefined *)0xd;
              UnityEngine.Transform::get_position(&uStack_f4,iVar6,0);
              iVar6 = iStack_204;
              if (iStack_204 == 0) {
                puStack_90 = (undefined *)0xe;
                func_0x00e899f0();
              }
              puStack_90 = (undefined *)0xf;
              uStack_220 = uStack_ec;
              puStack_21c = (undefined4 *)0x0;
              UnityEngine.Transform::InverseTransformPoint(auStack_100,iVar6,uStack_f4,uStack_f0);
              fVar10 = fStack_f8;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_f8);
              iVar6 = *(int *)(iStack_a8 + 0x40);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x10;
                iVar6 = func_0x00e899f0();
              }
              puStack_90 = (undefined *)0x11;
              iVar6 = Player::GetTransform(iVar6,0);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x12;
                func_0x00e899f0();
                iVar6 = extraout_r1_01;
              }
              puStack_90 = (undefined *)0x13;
              UnityEngine.Transform::get_position(&uStack_10c,iVar6,0);
              puStack_90 = (undefined *)0x14;
              iVar6 = Enemy::GetTransform(puStack_1f0,0);
              if (iVar6 == 0) {
                puStack_90 = (undefined *)0x15;
                func_0x00e899f0();
                iVar6 = extraout_r1_02;
              }
              puStack_90 = (undefined *)0x16;
              UnityEngine.Transform::get_position(&uStack_118,iVar6,0);
              puStack_90 = (undefined *)0x17;
              uStack_220 = uStack_118;
              puStack_21c = puStack_114;
              uStack_218 = uStack_110;
              uStack_214 = 0;
              fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_10c,uStack_108,uStack_104);
              if ((fVar9 < *(float *)(iStack_a8 + 0x118)) && (0.0 < fVar10)) {
                iVar6 = *(int *)(iStack_a8 + 0x40);
                if (iVar6 == 0) {
                  puStack_90 = (undefined *)0x18;
                  iVar6 = func_0x00e899f0();
                }
                puStack_90 = (undefined *)0x19;
                iStack_204 = Player::GetTransform(iVar6,0);
                puStack_90 = (undefined *)0x1a;
                uVar5 = Enemy::GetTransform(puStack_1f0,0);
                puStack_90 = (undefined *)0x1b;
                fVar10 = (float)GetHorizontalAbsAngle(uVar5,iStack_204,uVar5);
                if (fVar10 < *(float *)(iStack_a8 + 0x11c)) {
                  puStack_90 = (undefined *)0x1c;
                  auStack_11c[0] = Enemy::get_EnemyID(puStack_1f0,0);
                  puStack_90 = (undefined *)0x1d;
                  iStack_204 = func_0x00e91990(*puStack_1f4,auStack_11c);
                  if (((*(byte *)(*piStack_1f8 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1f8 + 0x60) == 0)) {
                    puStack_90 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_90 = (undefined *)0x1f;
                  uVar5 = System.String::Concat(0,*puStack_1fc,iStack_204,0);
                  puStack_90 = (undefined *)0x20;
                  UnityEngine.Debug::Log(0,uVar5,0);
                  puStack_90 = (undefined *)0x21;
                  iStack_204 = func_0x00e919f4(*puStack_200);
                  puStack_90 = (undefined *)0x22;
                  DamageProperty::_ctor(iStack_204,0);
                  iVar6 = iStack_204;
                  if (iStack_204 == 0) {
                    puStack_90 = (undefined *)0x23;
                    func_0x00e899f0();
                    iVar6 = extraout_r2;
                  }
                  *(undefined4 *)(iVar6 + 0x14) = uStack_a4;
                  *(undefined4 *)(iVar6 + 0x18) = 0x15;
                  puStack_90 = (undefined *)0x24;
                  iVar6 = Enemy::GetTransform(puStack_1f0,0);
                  if (iVar6 == 0) {
                    puStack_90 = (undefined *)0x25;
                    func_0x00e899f0();
                    iVar6 = extraout_r1_03;
                  }
                  puStack_90 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&uStack_128,iVar6,0);
                  puStack_90 = (undefined *)0x27;
                  UnityEngine.Vector3::get_up(&puStack_134,0,0);
                  puStack_90 = (undefined *)0x28;
                  uStack_220 = uStack_120;
                  puStack_21c = puStack_134;
                  uStack_218 = uStack_130;
                  uStack_214 = uStack_12c;
                  uStack_210 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_140,0,uStack_128,uStack_124);
                  *(undefined4 *)(iStack_204 + 0x24) = uStack_138;
                  *(undefined8 *)(iStack_204 + 0x1c) = uStack_140;
                  *(undefined1 *)(iStack_204 + 0x28) = 1;
                  *(undefined1 *)(iStack_204 + 0x29) = 1;
                  puStack_90 = (undefined *)0x29;
                  Enemy::HitEnemy(puStack_1f0,iStack_204,0);
                }
              }
            }
          }
        }
        unaff_r10 = (undefined4 *)0x0;
        puVar13 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*unaff_r6);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
        }
        uStack_9c = 0;
        if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = GameApp::GetInstance(0,0);
        uVar5 = extraout_s0_00;
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          iVar6 = GameApp::GetGameMode(iVar6,0);
          if (iVar6 == 0) goto LAB_000a7dea;
          puStack_90 = (undefined *)0xffffffff;
          iVar6 = GameMode::get_ModePlay(iVar6,0);
          uVar5 = uStack_9c;
          if (iVar6 == 9) {
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            iVar6 = GameApp::GetInstance(0,0);
            uVar5 = extraout_s0_01;
            if (iVar6 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              piStack_1e4 = piVar14;
              iVar6 = GameApp::GetGameWorld(iVar6,0);
              if (iVar6 == 0) goto LAB_000a7dea;
              puStack_90 = (undefined *)0xffffffff;
              iVar6 = GameWorld::GetCMIGifts(iVar6,0);
              uVar5 = extraout_s0_02;
              if (iVar6 != 0) {
                puStack_1f4 = (undefined4 *)0x0;
                puStack_90 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_150,iVar6,*(undefined4 *)PTR_DAT_0127d29c);
                uStack_d8 = uStack_150;
                uStack_d4 = uStack_14c;
                uStack_d0 = uStack_148;
                uStack_cc = uStack_144;
                piStack_1ec = (int *)PTR_DAT_0127d130;
                puStack_1f0 = (undefined4 *)PTR_DAT_0127d17c;
                piStack_1f8 = (int *)PTR_DAT_0127d374;
                while( true ) {
                  puStack_90 = (undefined *)0x49;
                  iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_d8,*piStack_1ec);
                  piVar14 = piStack_1e4;
                  unaff_r10 = puStack_1f4;
                  if (iVar6 != 1) break;
                  puStack_90 = (undefined *)0x4a;
                  puStack_1e8 = (undefined4 *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStack_d8,*puStack_1f0);
                  if (puStack_1e8 != (undefined4 *)0x0) {
                    puStack_90 = (undefined *)0x2d;
                    uVar5 = CMIGift::GetTransform(puStack_1e8,0);
                    puStack_90 = (undefined *)0x2e;
                    iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
                    if (iVar6 == 1) {
                      iVar6 = *(int *)(iStack_a8 + 0x40);
                      if (iVar6 == 0) {
                        puStack_90 = (undefined *)0x2f;
                        iVar6 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x30;
                      puStack_1fc = (undefined4 *)Player::GetTransform(iVar6,0);
                      puStack_90 = (undefined *)0x31;
                      CMIGift::GetPosition(&uStack_15c,puStack_1e8,0);
                      puVar7 = puStack_1fc;
                      if (puStack_1fc == (undefined4 *)0x0) {
                        puStack_90 = (undefined *)0x32;
                        func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x33;
                      uStack_220 = uStack_154;
                      puStack_21c = (undefined4 *)0x0;
                      UnityEngine.Transform::InverseTransformPoint
                                (auStack_168,puVar7,uStack_15c,uStack_158);
                      fVar10 = fStack_160;
                      uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar5,fStack_160);
                      iVar6 = *(int *)(iStack_a8 + 0x40);
                      if (iVar6 == 0) {
                        puStack_90 = (undefined *)0x34;
                        iVar6 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x35;
                      iVar6 = Player::GetTransform(iVar6,0);
                      if (iVar6 == 0) {
                        puStack_90 = (undefined *)0x36;
                        func_0x00e899f0();
                        iVar6 = extraout_r1_04;
                      }
                      puStack_90 = (undefined *)0x37;
                      UnityEngine.Transform::get_position(&uStack_174,iVar6,0);
                      puStack_90 = (undefined *)0x38;
                      CMIGift::GetPosition(&uStack_180,puStack_1e8,0);
                      unaff_r6 = puStack_17c;
                      puStack_90 = (undefined *)0x39;
                      uStack_220 = uStack_180;
                      puStack_21c = puStack_17c;
                      uStack_218 = uStack_178;
                      uStack_214 = 0;
                      fVar9 = (float)UnityEngine.Vector3::Distance
                                               (0,uStack_174,uStack_170,uStack_16c);
                      if ((fVar9 < *(float *)(iStack_a8 + 0x118)) && (0.0 < fVar10)) {
                        iVar6 = *(int *)(iStack_a8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x3a;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x3b;
                        puStack_1fc = (undefined4 *)Player::GetTransform(iVar6,0);
                        puStack_90 = (undefined *)0x3c;
                        uVar11 = CMIGift::GetTransform(puStack_1e8,0);
                        puStack_90 = (undefined *)0x3d;
                        fVar10 = (float)GetHorizontalAbsAngle(uVar11,puStack_1fc,uVar11);
                        if (fVar10 < *(float *)(iStack_a8 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(iStack_a8 + 0x80));
                          puStack_90 = (undefined *)0x3e;
                          puStack_1fc = (undefined4 *)CMIGift::GetId(puStack_1e8,0);
                          puStack_90 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_b8,6,iStack_a8);
                          puStack_90 = (undefined *)0x40;
                          puStack_200 = (undefined4 *)(*(code *)*puStack_b4)(uStack_b8);
                          puStack_90 = (undefined *)0x41;
                          puStack_1e8 = (undefined4 *)func_0x00e919f4(*piStack_1f8);
                          uVar15 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_90 = (undefined *)0x42;
                          uStack_220 = (uint)puStack_200 & 0xff;
                          puStack_21c = (undefined4 *)0x0;
                          PlayerHitItemRequest::_ctor(puStack_1e8,(int)uVar15,puStack_1fc,0);
                          if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                             (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                            puStack_90 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_90 = (undefined *)0x44;
                          iVar6 = GameApp::GetInstance(0,0);
                          if (iVar6 == 0) {
                            puStack_90 = (undefined *)0x45;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x46;
                          iVar6 = GameApp::GetNetworkManager(iVar6,0);
                          if (iVar6 == 0) {
                            puStack_90 = (undefined *)0x47;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x48;
                          NetworkManager::SendRequest(iVar6,puStack_1e8,0);
                        }
                      }
                    }
                  }
                }
                uVar5 = 0x27d;
                uStack_190 = CONCAT44(uStack_d4,uStack_d8);
                auVar3._8_4_ = uStack_d0;
                auVar3._0_8_ = uStack_190;
                auVar3._12_4_ = uStack_cc;
                puVar13 = (undefined *)0xffffffff;
                uStack_188 = auVar3._8_8_;
                puStack_90 = (undefined *)0xffffffff;
                iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                if (iVar6 == 0) goto LAB_000a7e0a;
                puStack_90 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_90 = (undefined *)0xffffffff;
                (*(code *)*puStack_ac)(uStack_b0);
                uVar5 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            puVar13 = (undefined *)0xffffffff;
            uStack_98 = uVar5;
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            iVar6 = GameApp::GetInstance(0,0);
            uVar5 = extraout_s0_03;
            if (iVar6 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              iVar6 = GameApp::GetGameMode(iVar6,0);
              if (iVar6 != 0) {
                puStack_90 = (undefined *)0xffffffff;
                iVar6 = GameMode::IsVSMode(iVar6,0);
                if (iVar6 != 1) {
LAB_000a7dc0:
                  __Unwind_SjLj_Unregister(auStack_94);
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                uVar15 = FixedToFP(CONCAT44(uStack_a4,uStack_a4),0,0,0,0x20);
                uVar5 = VSMath::GetDamageInVS(0,(int)uVar15,0);
                unaff_d8 = CONCAT44(uVar5,uVar5);
                if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                iVar6 = GameApp::GetInstance(0,0);
                if (iVar6 != 0) {
                  puStack_90 = (undefined *)0xffffffff;
                  piStack_1e4 = piVar14;
                  iVar6 = GameApp::GetGameWorld(iVar6,0);
                  uVar5 = extraout_s0_04;
                  if (iVar6 == 0) goto LAB_000a7de4;
                  puStack_90 = (undefined *)0xffffffff;
                  iVar6 = GameWorld::GetRemotePlayers(iVar6,0);
                  if (iVar6 != 0) {
                    uVar15 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_1fc = (undefined4 *)uVar15;
                    puStack_90 = (undefined *)0xffffffff;
                    puStack_1f4 = unaff_r10;
                    System.Collections.Generic.List<Cookie>::GetEnumerator
                              (&uStack_1a0,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
                    uStack_e8 = uStack_1a0;
                    uStack_e4 = uStack_19c;
                    uStack_e0 = uStack_198;
                    uStack_dc = uStack_194;
                    piStack_1ec = (int *)PTR_DAT_0127cacc;
                    puStack_1f0 = (undefined4 *)PTR_DAT_0127cae0;
                    piStack_1f8 = (int *)PTR_DAT_0127cc34;
LAB_000a79ec:
                    do {
                      puStack_90 = (undefined *)0x6e;
                      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_e8,*piStack_1ec);
                      unaff_r6 = puStack_1f4;
                      if (iVar6 != 1) goto LAB_000a7ddc;
                      puStack_90 = (undefined *)0x6f;
                      puStack_1e8 = (undefined4 *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(&uStack_e8,*puStack_1f0);
                      if (puStack_1e8 != (undefined4 *)0x0) {
                        if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                          puStack_90 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_90 = (undefined *)0x4c;
                        iVar6 = GameApp::GetInstance(0,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x4d;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x4e;
                        iVar6 = GameApp::GetGameMode(iVar6,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x4f;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x50;
                        iVar6 = GameMode::IsTeamMode(iVar6,0);
                        if (iVar6 == 1) {
                          puStack_90 = (undefined *)0x51;
                          iVar6 = Player::IsSameTeam(puStack_1e8,*(undefined4 *)(iStack_a8 + 0x40),0
                                                    );
                          if (iVar6 != 0) goto LAB_000a79ec;
                        }
                        iVar6 = *(int *)(iStack_a8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x52;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x53;
                        puStack_200 = (undefined4 *)Player::GetTransform(iVar6,0);
                        puStack_90 = (undefined *)0x54;
                        iVar6 = Player::GetTransform(puStack_1e8,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x55;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_05;
                        }
                        puStack_90 = (undefined *)0x56;
                        UnityEngine.Transform::get_position(&uStack_1ac,iVar6,0);
                        puVar7 = puStack_200;
                        if (puStack_200 == (undefined4 *)0x0) {
                          puStack_90 = (undefined *)0x57;
                          func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x58;
                        uStack_220 = uStack_1a4;
                        puStack_21c = (undefined4 *)0x0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (auStack_1b8,puVar7,uStack_1ac,uStack_1a8);
                        fVar10 = fStack_1b0;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_1b0);
                        iVar6 = *(int *)(iStack_a8 + 0x40);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x59;
                          iVar6 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x5a;
                        iVar6 = Player::GetTransform(iVar6,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x5b;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_06;
                        }
                        puStack_90 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position(&uStack_1c4,iVar6,0);
                        puStack_90 = (undefined *)0x5d;
                        iVar6 = Player::GetTransform(puStack_1e8,0);
                        if (iVar6 == 0) {
                          puStack_90 = (undefined *)0x5e;
                          func_0x00e899f0();
                          iVar6 = extraout_r1_07;
                        }
                        puStack_90 = (undefined *)0x5f;
                        UnityEngine.Transform::get_position(&uStack_1d0,iVar6,0);
                        puStack_90 = (undefined *)0x60;
                        uStack_220 = uStack_1d0;
                        puStack_21c = puStack_1cc;
                        uStack_218 = uStack_1c8;
                        uStack_214 = 0;
                        fVar9 = (float)UnityEngine.Vector3::Distance
                                                 (0,uStack_1c4,uStack_1c0,uStack_1bc);
                        if ((fVar9 < *(float *)(iStack_a8 + 0x118)) && (0.0 < fVar10)) {
                          iVar6 = *(int *)(iStack_a8 + 0x40);
                          if (iVar6 == 0) {
                            puStack_90 = (undefined *)0x61;
                            iVar6 = func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x62;
                          puStack_200 = (undefined4 *)Player::GetTransform(iVar6,0);
                          puStack_90 = (undefined *)0x63;
                          uVar5 = Player::GetTransform(puStack_1e8,0);
                          puStack_90 = (undefined *)0x64;
                          fVar10 = (float)GetHorizontalAbsAngle(uVar5,puStack_200,uVar5);
                          if (fVar10 < *(float *)(iStack_a8 + 0x11c)) {
                            puStack_90 = (undefined *)0x65;
                            puStack_200 = (undefined4 *)Player::GetUserID(puStack_1e8,0);
                            puStack_90 = (undefined *)0x66;
                            puStack_1e8 = (undefined4 *)func_0x00e919f4(*piStack_1f8);
                            puStack_90 = (undefined *)0x67;
                            uStack_220 = 0x15;
                            puStack_21c = (undefined4 *)0x0;
                            PlayerHitPlayerRequest::_ctor(puStack_1e8,puStack_1fc,puStack_200,0);
                            if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_1e4 + 0x60) == 0)) {
                              puStack_90 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_90 = (undefined *)0x69;
                            iVar6 = GameApp::GetInstance(0,0);
                            if (iVar6 == 0) {
                              puStack_90 = (undefined *)0x6a;
                              iVar6 = func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6b;
                            iVar6 = GameApp::GetNetworkManager(iVar6,0);
                            if (iVar6 == 0) {
                              puStack_90 = (undefined *)0x6c;
                              iVar6 = func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6d;
                            NetworkManager::SendRequest(iVar6,puStack_1e8,0);
                          }
                        }
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_000a7dea;
            }
          }
        }
      }
      goto LAB_000a7de4;
    }
  }
LAB_000a7dea:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar5 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_90 = puVar13;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = func_0x00085808(unaff_r6);
  uStack_224 = 0xa7e1d;
  puStack_22c = (undefined4 *)uVar5;
  puStack_228 = puVar1;
  if (*(int *)(iVar6 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(iVar6 + 0x104),0);
  }
  iVar6 = *(int *)(iVar6 + 0x108);
  if (iVar6 == 0) {
    return;
  }
  uStack_234 = puStack_22c;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar8 = 0;
    uStack_23c = unaff_d8;
    puStack_230 = puVar13;
    puStack_22c = unaff_r6;
    do {
      func_0x00e97d5c(&uStack_244,0x14);
      iVar12 = (*(code *)*puStack_240)(uStack_244);
      if (iVar12 <= iVar8) {
        return;
      }
      if (*(int *)(iVar6 + 8) == 0) break;
      func_0x00e97d5c(&uStack_244,0x1f);
      iVar12 = (*(code *)*puStack_240)(uStack_244,iVar8);
      if (iVar12 == 0) break;
      iVar12 = UnityEngine.GameObject::get_active(iVar12,0);
      if (iVar12 != 0) {
        uVar5 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar6 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_244,0x1f);
        uVar11 = (*(code *)*puStack_240)(uStack_244,iVar8);
        uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar11,uVar11),2,0x20);
        if (*(float *)(iVar6 + 0x14) < (float)uVar15) {
          if (*(int *)(iVar6 + 8) == 0) break;
          func_0x00e97d5c(&uStack_244,0x1f);
          iVar12 = (*(code *)*puStack_240)(uStack_244,iVar8);
          if (iVar12 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar12,0,0);
        }
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(iVar6 + 8) != 0);
    func_0x00e899f0();
  }
  return;
LAB_000a7ddc:
  uVar5 = 0x3b5;
  uStack_1e0 = CONCAT44(uStack_e4,uStack_e8);
  auVar2._8_4_ = uStack_e0;
  auVar2._0_8_ = uStack_1e0;
  auVar2._12_4_ = uStack_dc;
  puVar13 = (undefined *)0xffffffff;
  uStack_1d8 = auVar2._8_8_;
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar6 != 0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__AutoDestructEffect (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa3e1c

void AdvancedMachineGun::AutoDestructEffect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::AutoDestruct(*(int *)(param_1 + 0x104),0);
  }
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= iVar5) {
        return;
      }
      if (*(int *)(iVar1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      iVar2 = (*(code *)*puStack_20)(uStack_24,iVar5);
      if (iVar2 == 0) break;
      iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
      if (iVar2 != 0) {
        uVar3 = UnityEngine.Time::get_time(0,0);
        if (*(int *)(iVar1 + 0x10) == 0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar4 = (*(code *)*puStack_20)(uStack_24,iVar5);
        uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
        if (*(float *)(iVar1 + 0x14) < (float)uVar6) {
          if (*(int *)(iVar1 + 8) == 0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          iVar2 = (*(code *)*puStack_20)(uStack_24,iVar5);
          if (iVar2 == 0) break;
          UnityEngine.GameObject::SetActiveRecursively(iVar2,0,0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (*(int *)(iVar1 + 8) != 0);
    func_0x00e899f0();
  }
  return;
}



// void AdvancedMachineGun__StopFire (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa3e44

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void AdvancedMachineGun::StopFire(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  
  if (cRam0141c8ac == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar3;
    uVar3 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar3;
    uVar3 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar3;
    uVar3 = func_0x00e8f1d0(0x601);
    cRam0141c8ac = '\x01';
    *(undefined4 *)PTR_DAT_0127d458 = uVar3;
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  uVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if ((int)uVar8 == 1) {
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_000a80b4;
    uVar8 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0);
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) goto LAB_000a80b4;
    UnityEngine.Renderer::set_enabled((int)uVar8,0,0);
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x104),0);
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    ObjectPool::DestructAll(*(int *)(param_1 + 0x108),0);
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  iVar4 = AudioManager::GetInstance(0,0);
  uVar3 = Weapon::get_Name(param_1,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127d44c,0);
  uVar6 = uVar3;
  if (iVar4 != 0) {
    AudioManager::StopSound(iVar4,uVar3,0);
    iVar4 = AudioManager::GetInstance(0,0);
    uVar3 = Weapon::get_Name(param_1,0);
    puVar2 = PTR_DAT_0127d450;
    uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)PTR_DAT_0127d450,0);
    uVar6 = uVar3;
    if (iVar4 != 0) {
      AudioManager::StopSound(iVar4,uVar3,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uVar3 = Weapon::get_Name(param_1,0);
      uVar3 = System.String::Concat(0,uVar3,*(undefined4 *)puVar2,0);
      uVar6 = uVar3;
      if (iVar4 != 0) {
        uVar5 = AudioManager::IsPlaying(iVar4,uVar3,0);
        bVar7 = uVar5 == 1;
        if (bVar7) {
          uVar5 = (uint)*(byte *)(param_1 + 0x114);
        }
        if (bVar7 && uVar5 == 0) {
          iVar4 = AudioManager::GetInstance(0,0);
          uVar3 = Weapon::get_Name(param_1,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat
                            (0,*(undefined4 *)PTR_DAT_0127d454,uVar3,*(undefined4 *)PTR_DAT_0127d458
                            );
          uVar6 = uVar3;
          if (iVar4 == 0) goto LAB_000a80b4;
          AudioManager::PlaySoundSingle(iVar4,uVar3,0);
          uVar3 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0x110) = uVar3;
          *(undefined1 *)(param_1 + 0x114) = 1;
        }
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar8 = FloatVectorSub(CONCAT44((int)uVar8,(int)uVar8),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x110)),2,0x20);
        if ((float)uVar8 <= 1.0) {
          return;
        }
        uVar3 = 0;
        if (*(int *)(param_1 + 0x28) != 0) {
          uVar8 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0);
          uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar3 = 0;
          if ((int)uVar8 != 0) {
            if (pcRam01423de0 == (code *)0x0) {
              pcRam01423de0 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423de0)((int)uVar8);
            return;
          }
        }
      }
    }
  }
LAB_000a80b4:
  func_0x00e899f0(uVar3,uVar6);
  return;
}



// void AdvancedMachineGun__GunOn (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa40c0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * AdvancedMachineGun::GunOn(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int iVar12;
  uint uVar13;
  int **ppiVar14;
  undefined4 unaff_r8;
  undefined4 *puVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined1 auStack_800 [4];
  int iStack_7fc;
  undefined1 auStack_7f8 [4];
  undefined1 auStack_7f4 [4];
  undefined4 uStack_7f0;
  undefined *puStack_7dc;
  int iStack_7d8;
  int ***pppiStack_7d4;
  int iStack_7d0;
  undefined1 *puStack_7cc;
  int **ppiStack_768;
  undefined4 uStack_764;
  undefined1 auStack_760 [4];
  int iStack_75c;
  undefined4 *puStack_758;
  undefined4 *puStack_754;
  undefined4 *puStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  undefined4 uStack_744;
  undefined4 *puStack_740;
  undefined4 uStack_73c;
  undefined4 *puStack_738;
  undefined4 uStack_734;
  undefined4 *puStack_730;
  int iStack_72c;
  int iStack_728;
  undefined1 auStack_724 [4];
  uint uStack_720;
  undefined *puStack_70c;
  int iStack_708;
  int **ppiStack_704;
  int iStack_700;
  undefined1 *puStack_6fc;
  int *piStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  int iStack_684;
  char *pcStack_680;
  int iStack_67c;
  int iStack_678;
  undefined4 uStack_674;
  int iStack_670;
  int iStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  int iStack_65c;
  undefined4 uStack_648;
  int iStack_644;
  undefined4 *puStack_640;
  int *piStack_63c;
  int iStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  int iStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  undefined4 uStack_600;
  undefined *puStack_5ec;
  int iStack_5e8;
  int **ppiStack_5e4;
  int iStack_5e0;
  undefined1 *puStack_5dc;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  int iStack_554;
  char *pcStack_550;
  int iStack_54c;
  undefined4 uStack_544;
  int iStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 auStack_530 [3];
  undefined4 uStack_524;
  int iStack_520;
  undefined4 *puStack_51c;
  int *piStack_518;
  int iStack_514;
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined8 uStack_4f0;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  int *piStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int *piStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  int iStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int aiStack_448 [4];
  int iStack_438;
  undefined4 *puStack_434;
  int *piStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined1 auStack_404 [4];
  uint uStack_400;
  undefined *puStack_3ec;
  int iStack_3e8;
  int **ppiStack_3e4;
  int iStack_3e0;
  undefined1 *puStack_3dc;
  int *piStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  int iStack_358;
  undefined4 uStack_354;
  int iStack_350;
  int iStack_34c;
  int aiStack_348 [2];
  undefined1 auStack_340 [12];
  undefined4 uStack_334;
  int iStack_330;
  undefined4 *puStack_32c;
  int *piStack_328;
  int iStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  int iStack_2f8;
  undefined1 auStack_2f4 [4];
  int iStack_2f0;
  undefined *puStack_2dc;
  int iStack_2d8;
  int **ppiStack_2d4;
  int iStack_2d0;
  undefined1 *puStack_2cc;
  int *piStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int iStack_250;
  int iStack_24c;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  int aiStack_238 [4];
  undefined4 uStack_228;
  int iStack_224;
  undefined4 *puStack_220;
  int *piStack_21c;
  int iStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  int iStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int **ppiStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  int iStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  int aiStack_128 [2];
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined1 *puStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined1 auStack_cc [16];
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *apuStack_ac [3];
  undefined8 in_stack_ffffff60;
  undefined8 in_stack_ffffff68;
  undefined8 in_stack_ffffff70;
  undefined8 in_stack_ffffff88;
  undefined4 uStack_70;
  undefined1 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOn(param_1,0);
  iVar12 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&iStack_18,8,param_1);
  uVar9 = (*(code *)*puStack_14)(iStack_18);
  if (iVar12 != 0) {
    piVar10 = (int *)Player::SetLowerBodyAnimation(iVar12,uVar9,0,0);
    return piVar10;
  }
  iVar11 = func_0x00e899f0(uVar9,uVar9);
  uStack_1c = 0xa80f9;
  iStack_2c = iVar12;
  iStack_28 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  Weapon::GunOff(iVar11,0);
  iVar12 = *(int *)(iVar11 + 0x40);
  func_0x00e97d5c(&uStack_34,8,iVar11);
  uVar9 = (*(code *)*puStack_30)(uStack_34);
  if (iVar12 != 0) {
    piVar10 = (int *)Player::SetLowerBodyAnimation(iVar12,uVar9,0xffffffff,0);
    *(undefined4 *)(iVar11 + 0x120) = 0;
    return piVar10;
  }
  iVar12 = func_0x00e899f0(uVar9,uVar9);
  uStack_38 = 0xa8139;
  ppiStack_3c = &piStack_20;
  if (cRam0141c8b0 == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar9;
    uVar9 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar9;
    uVar9 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar9;
    uVar9 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar9;
  }
  uStack_5c = 0;
  uStack_60 = 0;
  puStack_68 = (undefined4 *)0x0;
  puStack_6c = (undefined1 *)0x0;
  uStack_58 = 0;
  uStack_64 = 0;
  Weapon::CreateTrajectory(iVar12,0);
  if (((*(int *)(iVar12 + 0x28) == 0) ||
      (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar12 + 0x28),0),
      puVar2 = PTR_DAT_0127d040, iVar11 == 0)) ||
     (iVar11 = UnityEngine.Animation::get_Item(iVar11,*(undefined4 *)PTR_DAT_0127d040,0),
     iVar11 == 0)) {
LAB_000a82c2:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000a82c6:
                          } while ((*(int *)(iVar12 + 0x40) == 0) ||
                                  (iVar11 = Player::GetTransform(*(int *)(iVar12 + 0x40),0),
                                  iVar11 == 0));
                          UnityEngine.Transform::get_forward(apuStack_ac + 0xd,iVar11,0);
                          uStack_58 = uStack_70;
                          uStack_60 = (undefined4)in_stack_ffffff88;
                          uStack_5c = (undefined4)((ulonglong)in_stack_ffffff88 >> 0x20);
                          UnityEngine.Vector3::get_normalized(apuStack_ac + 10,&uStack_60,0);
                        } while (*(int *)(iVar12 + 0x24) == 0);
                        iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
                      } while (((*(int *)(iVar12 + 0x40) == 0) ||
                               (iVar4 = Player::GetTransform(*(int *)(iVar12 + 0x40),0), iVar4 == 0)
                               ) || (UnityEngine.Transform::get_rotation(apuStack_ac + 6,iVar4,0),
                                    iVar11 == 0));
                      UnityEngine.Transform::set_rotation
                                (iVar11,(int)((ulonglong)in_stack_ffffff68 >> 0x20),
                                 (int)in_stack_ffffff70,(int)((ulonglong)in_stack_ffffff70 >> 0x20))
                      ;
                    } while (*(int *)(iVar12 + 0x24) == 0);
                    iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
                  } while (*(int *)(iVar12 + 0x40) == 0);
                  uVar9 = Player::get_AngleV(*(int *)(iVar12 + 0x40),0);
                } while ((*(int *)(iVar12 + 0x24) == 0) ||
                        (iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0),
                        iVar4 == 0));
                UnityEngine.Transform::get_right(apuStack_ac + 3,iVar4,0);
                UnityEngine.Vector3::op_UnaryNegation
                          (apuStack_ac,0,(int)in_stack_ffffff60,
                           (int)((ulonglong)in_stack_ffffff60 >> 0x20));
                UnityEngine.Quaternion::AngleAxis(&puStack_bc,0,uVar9,apuStack_ac[0]);
              } while ((*(int *)(iVar12 + 0x24) == 0) ||
                      (iVar4 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0),
                      iVar4 == 0));
              UnityEngine.Transform::get_rotation(auStack_cc,iVar4,0);
              UnityEngine.Quaternion::op_Multiply(&uStack_dc,0,puStack_bc,iStack_b8);
            } while (iVar11 == 0);
            UnityEngine.Transform::set_rotation(iVar11,uStack_dc,iStack_d8,uStack_d4);
          } while ((*(int *)(iVar12 + 0x24) == 0) ||
                  (iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0),
                  iVar11 == 0));
          UnityEngine.Transform::get_forward(&puStack_e8,iVar11,0);
          uStack_64 = iStack_e0;
          puStack_6c = puStack_e8;
          puStack_68 = puStack_e4;
          UnityEngine.Vector3::get_normalized(&puStack_f4,&puStack_6c,0);
          uVar9 = uStack_f0;
          puVar15 = puStack_f4;
        } while (*(int *)(iVar12 + 0x24) == 0);
        iVar4 = *(int *)(iVar12 + 0x104);
        iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar12 + 0x24),0);
      } while (iVar11 == 0);
      UnityEngine.Transform::get_position(&puStack_100,iVar11,0);
      UnityEngine.Vector3::op_Multiply(&puStack_10c,0,puVar15,uVar9);
      UnityEngine.Vector3::op_Addition(&uStack_118,0,puStack_100,puStack_fc);
      UnityEngine.Quaternion::get_identity(aiStack_128,0,0);
    } while (((iVar4 == 0) ||
             (iVar11 = ObjectPool::CreateObject(iVar4,uStack_118,uStack_114,iStack_110), iVar11 == 0
             )) || (iVar4 = UnityEngine.GameObject::get_transform(iVar11,0), iVar4 == 0));
    UnityEngine.Transform::Rotate(iVar4,0x43340000,0,0);
    iVar4 = UnityEngine.Object::op_Equality(0,iVar11,0,0);
    if (iVar4 == 0) {
      iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar11,*(undefined4 *)PTR_DAT_0127d24c);
      if ((iVar11 == 0) || (iVar4 = UnityEngine.Component::get_transform(iVar11,0), iVar4 == 0))
      goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(iVar4,0x42b40000,0,0);
      if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&uStack_134,*(int *)(iVar12 + 0x24),0);
      *(int *)(iVar11 + 0x18) = iStack_12c;
      *(ulonglong *)(iVar11 + 0x10) = CONCAT44(iStack_130,uStack_134);
      if (*(int *)(iVar12 + 0x24) == 0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&uStack_140,*(int *)(iVar12 + 0x24),0);
      UnityEngine.Vector3::op_Multiply(&uStack_14c,0,puVar15,uVar9);
      UnityEngine.Vector3::op_Addition(&iStack_158,0,uStack_140,uStack_13c);
      *(undefined4 *)(iVar11 + 0x24) = uStack_150;
      *(ulonglong *)(iVar11 + 0x1c) = CONCAT44(piStack_154,iStack_158);
    }
    if ((*(int *)(iVar12 + 0x2c) != 0) &&
       (iVar11 = UnityEngine.GameObject::get_renderer(*(int *)(iVar12 + 0x2c),0), iVar11 != 0)) {
      piVar10 = (int *)UnityEngine.Renderer::set_enabled(iVar11,1,0);
      return piVar10;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(iVar11,2,0);
  if ((*(int *)(iVar12 + 0x28) == 0) ||
     (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar12 + 0x28),0), iVar11 == 0))
  goto LAB_000a82c2;
  UnityEngine.Animation::Play(iVar11,*(undefined4 *)puVar2,0);
  uVar9 = UnityEngine.Time::get_time(0,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar9,uVar9),
                          CONCAT44(extraout_s1,*(undefined4 *)(iVar12 + 0x10c)),2,0x20);
  if (1.0 <= (float)uVar16) goto LAB_000a82c6;
  iVar11 = AudioManager::GetInstance(0,0);
  uVar9 = Weapon::get_Name(iVar12,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127d454,uVar9,*(undefined4 *)PTR_DAT_0127d44c);
  cVar3 = cRam0141c408;
  if (iVar11 == 0) goto LAB_000a82c2;
  pppiStack_b4 = &ppiStack_3c;
  apuStack_ac[0] = auStack_120;
  iStack_b8 = iRam000640f8 + 0x63e36;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam000640fc | 1) + 0x63e48;
  iStack_e0 = iVar11;
  uStack_dc = uVar9;
  uVar9 = func_0x00e0bfbc(&uStack_d4);
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar13 = (uint)(cVar3 == '\0');
  uStack_d0 = 0xffffffff;
  iVar12 = AudioManager::LoadMusic(uVar9,uStack_dc);
  uStack_d0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iStack_e0,0);
  if (iVar11 != 0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&puStack_e8,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_e4)(puStack_e8);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_f0);
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_108 = (int *)PTR_DAT_0127c380;
      puStack_10c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_104 = iVar12;
    }
    do {
      uStack_d0 = uVar13;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar12 = (*(code *)*puStack_ec)(uStack_f0);
      if (iVar12 == 0) {
        iVar12 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar9 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_100);
      if (iVar12 == 0) {
        uStack_d0 = 4;
        iVar12 = func_0x00e899f0();
      }
      uStack_d0 = 5;
      iStack_110 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_104;
      if (iStack_104 == 0) {
        uStack_d0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_d0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
        uStack_d0 = 8;
        uStack_114 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_114;
      }
      uStack_d0 = 9;
      uVar9 = System.String::Concat(0,*puStack_10c,uVar9,0);
      iVar12 = iStack_110;
      if (iStack_110 == 0) {
        uStack_d0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1;
        iVar12 = extraout_r2;
      }
      uStack_d0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar9,0);
      uVar16 = CONCAT44(puStack_fc,&uStack_f0);
      uVar13 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_d0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&puStack_e8,0,*(undefined4 *)puVar2);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_e4)(puStack_e8);
    }
    if ((iVar12 == 0x6c) || (iVar12 != 0x73)) {
      uStack_d0 = 0xffffffff;
      AudioManager::PlaySound(iStack_e0,uStack_dc);
    }
    piVar10 = (int *)func_0x00e0bfa4(&uStack_d4);
    return piVar10;
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_d0 = 0xffffffff;
  uVar16 = func_0x00047c54(unaff_r8);
  iVar11 = (int)uVar16;
  iStack_130 = iVar12 + -0x96;
  aiStack_128[0] = extraout_r3 << 4;
  iVar12 = extraout_r3 << 7;
  aiStack_128[1] = 0x640f7;
  uStack_134 = 0xffffffff;
  uVar13 = (uint)bRam0141c428;
  iStack_12c = iVar12;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar4 = AudioManager::LoadSound(uVar13,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar4 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar9,0);
    if (iVar12 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar9 = UnityEngine.Component::get_transform(iVar11,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar9,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar12,0);
        iVar6 = UnityEngine.Component::get_transform(iVar11,0);
        if ((iVar6 != 0) && (UnityEngine.Transform::get_position(&uStack_148,iVar6,0), iVar5 != 0))
        {
          uStack_14c = 0;
          UnityEngine.Transform::set_position(iVar5,uStack_148,uStack_144,uStack_140);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar4,0);
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar11 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar11 + 0x10),0);
            uVar9 = UnityEngine.AudioClip::get_length(iVar4,0);
            piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar12,uVar9,0);
            return piVar10;
          }
        }
      }
    }
  }
  uStack_1f4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_150 = 0x64315;
  ppiStack_1c4 = &piStack_154;
  puStack_1bc = (undefined1 *)(aiStack_238 + 2);
  iVar5 = iRam00064618 + 0x6434e;
  iStack_1c0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  uStack_1ec = extraout_r2_00;
  iStack_1c8 = iVar5;
  iStack_158 = iVar12;
  piStack_154 = aiStack_128;
  uVar9 = func_0x00e0bfbc(auStack_1e4);
  uVar16 = uStack_1f4;
  if (cVar3 == '\0') {
    iStack_1e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_1e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar5 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_1e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_1e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_1e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar16 = uStack_1f4;
  }
  uStack_1f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1e0 = 0xffffffff;
  iVar12 = AudioManager::LoadMusic(uVar9,uStack_1f4._4_4_);
  uStack_1f4 = uVar16;
  iStack_1e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_1f4,0);
  if (iVar6 != 0) {
    iStack_1e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1fc,4);
    iStack_1e0 = 0xffffffff;
    iStack_1e8 = (*(code *)*puStack_1f8)(uStack_1fc);
    if (iStack_1e8 == 0) {
      iStack_1e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar5 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_204);
      puStack_210 = (undefined4 *)PTR_DAT_0127c754;
      puStack_214 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_21c = (int *)PTR_DAT_0127c380;
      puStack_220 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_218 = iVar12;
    }
    do {
      iStack_1e0 = iVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1e8);
      iStack_1e0 = 0xe;
      iVar12 = (*(code *)*puStack_200)(uStack_204);
      if (iVar12 == 0) {
        iVar12 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1e0 = 1;
      func_0x00e97d9c(&uStack_20c,0,*puStack_210,iStack_1e8);
      iStack_1e0 = 2;
      uVar9 = (*(code *)*puStack_208)(uStack_20c);
      iStack_1e0 = 3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_214);
      if (iVar12 == 0) {
        iStack_1e0 = 4;
        iVar12 = func_0x00e899f0();
      }
      iStack_1e0 = 5;
      iStack_224 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_218;
      if (iStack_218 == 0) {
        iStack_1e0 = 6;
        iVar12 = func_0x00e899f0();
      }
      iStack_1e0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
        iStack_1e0 = 8;
        uStack_228 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_228;
      }
      iStack_1e0 = 9;
      aiStack_238[2] = 0;
      uVar9 = System.String::Concat(0,*puStack_220,uVar9,uStack_1ec);
      iVar12 = iStack_224;
      if (iStack_224 == 0) {
        iStack_1e0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_00;
        iVar12 = extraout_r2_01;
      }
      iStack_1e0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar9,0);
      uVar16 = CONCAT44(puStack_210,&uStack_204);
      iVar5 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1e0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_1e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1f4;
    if (iVar11 != 0) {
      iStack_1e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1fc,0,*(undefined4 *)puVar2);
      iStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1f8)(uStack_1fc);
      uVar16 = uStack_1f4;
    }
    uStack_1f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1f4._0_4_ = (undefined4)uVar16;
    if ((iVar12 == 0x6d) || (iVar12 != 0x75)) {
      iStack_1e0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1f4,uStack_1f4._4_4_,uStack_1ec);
      uStack_1f4 = uVar16;
      uVar16 = uStack_1f4;
    }
    uStack_1f4 = uVar16;
    piVar10 = (int *)func_0x00e0bfa4(auStack_1e4);
    return piVar10;
  }
  iStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1e0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1e0 = 0xffffffff;
  func_0x00047c54(iVar11);
  aiStack_238[0] = extraout_r3_00 << 4;
  iVar6 = iVar12 * 0x80;
  aiStack_238[1] = 0x64617;
  uStack_244 = 0xffffffff;
  uVar13 = (uint)bRam0141c42c;
  iStack_250 = iVar11;
  iStack_24c = iVar4;
  iStack_240 = iVar12;
  iStack_23c = iVar5;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar12 = AudioManager::LoadSound(uVar13,extraout_r1_01);
  if (iVar12 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_260 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,extraout_r2_02);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar9,0);
    if (iVar5 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar9 = UnityEngine.Component::get_transform(iVar6,0);
      if (iVar11 != 0) {
        UnityEngine.Transform::set_parent(iVar11,uVar9,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar5,0);
        iVar4 = UnityEngine.Component::get_transform(iVar6,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_25c,iVar4,0);
          if (iVar11 != 0) {
            uStack_260 = 0;
            UnityEngine.Transform::set_position(iVar11,uStack_25c,uStack_258,uStack_254);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar9,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar12,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar6 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar12,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar5,uVar9,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uStack_300 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_264 = 0x64841;
  ppiStack_2d4 = &piStack_268;
  puStack_2cc = auStack_340;
  iStack_2d8 = iRam00064b3c + 0x6487a;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  iStack_2d0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_268 = aiStack_238;
  uVar9 = func_0x00e0bfbc(auStack_2f4);
  uVar16 = uStack_300;
  if (cVar3 == '\0') {
    iStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar5 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_2f0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar16 = uStack_300;
  }
  uStack_300._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_2f0 = 0xffffffff;
  iVar11 = AudioManager::LoadMusic(uVar9,uStack_300._4_4_);
  uStack_300 = uVar16;
  iStack_2f0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((undefined4)uStack_300,0);
  if (iVar4 != 0) {
    iStack_2f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_308,4);
    iStack_2f0 = 0xffffffff;
    iStack_2f8 = (*(code *)*puStack_304)(uStack_308);
    if (iStack_2f8 == 0) {
      iStack_2f0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar5 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_310);
      puStack_31c = (undefined4 *)PTR_DAT_0127c754;
      puStack_320 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_328 = (int *)PTR_DAT_0127c380;
      puStack_32c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_324 = iVar11;
    }
    do {
      iStack_2f0 = iVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2f8);
      iStack_2f0 = 0xe;
      iVar12 = (*(code *)*puStack_30c)(uStack_310);
      if (iVar12 == 0) {
        iVar12 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2f0 = 1;
      func_0x00e97d9c(&uStack_318,0,*puStack_31c,iStack_2f8);
      iStack_2f0 = 2;
      uVar9 = (*(code *)*puStack_314)(uStack_318);
      iStack_2f0 = 3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_320);
      if (iVar12 == 0) {
        iStack_2f0 = 4;
        iVar12 = func_0x00e899f0();
      }
      iStack_2f0 = 5;
      iStack_330 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_324;
      if (iStack_324 == 0) {
        iStack_2f0 = 6;
        iVar12 = func_0x00e899f0();
      }
      iStack_2f0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        iStack_2f0 = 8;
        uStack_334 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_334;
      }
      iStack_2f0 = 9;
      uVar9 = System.String::Concat(0,*puStack_32c,uVar9,0);
      iVar12 = iStack_330;
      if (iStack_330 == 0) {
        iStack_2f0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_02;
        iVar12 = extraout_r2_03;
      }
      iStack_2f0 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar9,0);
      uVar16 = CONCAT44(puStack_31c,&uStack_310);
      iVar5 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2f0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_2f8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_300;
    if (iVar11 != 0) {
      iStack_2f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_308,0,*(undefined4 *)puVar2);
      iStack_2f0 = 0xffffffff;
      (*(code *)*puStack_304)(uStack_308);
      uVar16 = uStack_300;
    }
    uStack_300._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_300._0_4_ = (undefined4)uVar16;
    if ((iVar12 == 0x6c) || (iVar12 != 0x73)) {
      iStack_2f0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_300,uStack_300._4_4_);
      uStack_300 = uVar16;
      uVar16 = uStack_300;
    }
    uStack_300 = uVar16;
    piVar10 = (int *)func_0x00e0bfa4(auStack_2f4);
    return piVar10;
  }
  iStack_2f0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2f0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2f0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar6);
  iVar4 = (int)uVar16;
  aiStack_348[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_34c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_348[1] = 0x64b3b;
  uStack_354 = 0xffffffff;
  uVar13 = (uint)bRam0141c430;
  iStack_35c = iVar6;
  iStack_358 = iVar12;
  iStack_350 = iVar11;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar12 = AudioManager::LoadSound(uVar13,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar12 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar12,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar11,uVar9,0);
    if (iVar11 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar11,0);
      uVar9 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar9,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar11,0);
        iVar6 = UnityEngine.Component::get_transform(iVar4,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_368,iVar6,0);
          if (iVar5 != 0) {
            uStack_36c = 0;
            UnityEngine.Transform::set_position(iVar5,uStack_368,uStack_364,uStack_360);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar11,uVar9,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar12,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar4 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar10,1,0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar4 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar12,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar11,uVar9,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_428 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_370 = 0x64d65;
  ppiStack_3e4 = &piStack_374;
  puStack_3dc = (undefined1 *)(aiStack_448 + 2);
  iStack_3e8 = iRam0006503c + 0x64d9e;
  uVar13 = (uint)bRam0141c414;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  iStack_3e0 = (uRam00065040 | 1) + 0x64db6;
  piStack_374 = aiStack_348;
  func_0x00e0bfbc(auStack_404);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_400 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_400 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar4 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_400 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_400 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_400 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uStack_400 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar11 != 0) {
    uStack_400 = 0xffffffff;
    func_0x00e97d5c(&uStack_410,4);
    uStack_400 = 0xffffffff;
    iStack_408 = (*(code *)*puStack_40c)(uStack_410);
    if (iStack_408 == 0) {
      uStack_400 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_418);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_42c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_430 = (int *)PTR_DAT_0127c380;
      puStack_434 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_400 = uVar13;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_408);
      uStack_400 = 0xc;
      iVar12 = (*(code *)*puStack_414)(uStack_418);
      if (iVar12 == 0) {
        iVar12 = 0x61;
        piVar10 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_400 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_408);
      uStack_400 = 2;
      uVar9 = (*(code *)*puStack_41c)(uStack_420);
      uStack_400 = 3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_42c);
      if (iVar12 == 0) {
        uStack_400 = 4;
        iVar12 = func_0x00e899f0();
      }
      uStack_400 = 5;
      iStack_438 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_430 + 0xad) & 1) != 0) && (*(int *)(*piStack_430 + 0x60) == 0)) {
        uStack_400 = 6;
        func_0x00e97f1c();
      }
      uStack_400 = 7;
      uVar9 = System.String::Concat(0,*puStack_434,uStack_428,0);
      iVar12 = iStack_438;
      if (iStack_438 == 0) {
        uStack_400 = 8;
        func_0x00e899f0(8,uVar9);
        uVar9 = extraout_r1_03;
        iVar12 = extraout_r2_04;
      }
      uStack_400 = 9;
      iVar12 = System.String::Equals(iVar12,uVar9,0);
      uVar16 = CONCAT44(puStack_424,&uStack_418);
      uVar13 = 0xb;
    } while (iVar12 == 0);
    piVar10 = (int *)0x1;
    iVar12 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_400 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d9c(&uStack_410,0,*(undefined4 *)puVar2);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_40c)(uStack_410);
    }
    if ((iVar12 == 0x61) || (iVar12 != 99)) {
      piVar10 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_404);
    return piVar10;
  }
  uStack_400 = 0xffffffff;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_400 = 0xffffffff;
  uStack_4f0 = func_0x00047c54(iVar4);
  cVar3 = cRam0141c418;
  aiStack_448[0] = extraout_r3_02 << 4;
  iStack_4b0 = uVar13 << 6;
  aiStack_448[1] = 0x6503b;
  piStack_4c4 = aiStack_448;
  puStack_4bc = (undefined1 *)auStack_530;
  iStack_4c8 = iRam00065398 + 0x6508a;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar10 = &iStack_4b0;
  uStack_4a8 = aiStack_448[2];
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  iStack_4c0 = (uRam0006539c | 1) + 0x650b2;
  iStack_4ac = extraout_r3_02;
  uVar9 = func_0x00e0bfbc(auStack_4e4);
  uVar16 = uStack_4f0;
  if (cVar3 == '\0') {
    piStack_4e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    piStack_4e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    piStack_4e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    piStack_4e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    piStack_4e0 = (int *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar16 = uStack_4f0;
  }
  uStack_4f0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_4e0 = (int *)0xffffffff;
  iVar11 = AudioManager::LoadMusic(uVar9,uStack_4f0._4_4_);
  uStack_4f0 = uVar16;
  piStack_4e0 = (int *)0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((undefined4)uStack_4f0,0);
  if (iVar4 != 0) {
    piStack_4e0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4f8,4);
    piStack_4e0 = (int *)0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f4)(uStack_4f8);
    if (iStack_4e8 == 0) {
      piStack_4e0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar10 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_500);
      puStack_50c = (undefined4 *)PTR_DAT_0127c754;
      puStack_510 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_518 = (int *)PTR_DAT_0127c380;
      puStack_51c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_514 = iVar11;
    }
    do {
      piStack_4e0 = piVar10;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4e8);
      piStack_4e0 = (int *)0xe;
      iVar12 = (*(code *)*puStack_4fc)(uStack_500);
      if (iVar12 == 0) goto LAB_0006535a;
      piStack_4e0 = (int *)0x1;
      func_0x00e97d9c(&uStack_508,0,*puStack_50c,iStack_4e8);
      piStack_4e0 = (int *)0x2;
      uVar9 = (*(code *)*puStack_504)(uStack_508);
      piStack_4e0 = (int *)0x3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_510);
      if (iVar12 == 0) {
        piStack_4e0 = (int *)0x4;
        iVar12 = func_0x00e899f0();
      }
      piStack_4e0 = (int *)0x5;
      iStack_520 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_514;
      if (iStack_514 == 0) {
        piStack_4e0 = (int *)0x6;
        iVar12 = func_0x00e899f0();
      }
      piStack_4e0 = (int *)0x7;
      uVar9 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_518 + 0xad) & 1) != 0) && (*(int *)(*piStack_518 + 0x60) == 0)) {
        piStack_4e0 = (int *)0x8;
        uStack_524 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_524;
      }
      piStack_4e0 = (int *)0x9;
      uVar9 = System.String::Concat(0,*puStack_51c,uVar9,0);
      iVar12 = iStack_520;
      if (iStack_520 == 0) {
        piStack_4e0 = (int *)0xa;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_04;
        iVar12 = extraout_r2_05;
      }
      piStack_4e0 = (int *)0xb;
      iVar12 = System.String::Equals(iVar12,uVar9,0);
      uVar16 = CONCAT44(puStack_50c,&uStack_500);
      piVar10 = (int *)0xd;
    } while (iVar12 == 0);
    iVar12 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4e0 = (int *)0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4f0;
      if (iVar11 != 0) {
        piStack_4e0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4f8,0,*(undefined4 *)puVar2);
        piStack_4e0 = (int *)0xffffffff;
        (*(code *)*puStack_4f4)(uStack_4f8);
        uVar16 = uStack_4f0;
      }
      uStack_4f0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4f0._0_4_ = (undefined4)uVar16;
      if ((iVar12 == 0x6c) || (iVar12 != 0x74)) {
        piStack_4e0 = (int *)0xffffffff;
        auStack_530[0] = uStack_4a8;
        AudioManager::PlaySoundAt((undefined4)uStack_4f0,uStack_4f0._4_4_,iStack_4b0,iStack_4ac);
        uStack_4f0 = uVar16;
        uVar16 = uStack_4f0;
      }
      uStack_4f0 = uVar16;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar4 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar12 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4e0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4e0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4e0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(&cRam0141c418);
  iStack_554 = (int)uVar16;
  iStack_538 = extraout_r3_03 << 4;
  iStack_53c = extraout_r3_03 << 7;
  uStack_534 = 0x65399;
  uStack_544 = 0xffffffff;
  pcStack_550 = &cRam0141c418;
  uVar13 = (uint)bRam0141c420;
  iStack_54c = iVar12;
  iStack_540 = iVar11;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar11 = AudioManager::LoadSound(uVar13,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar11 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar4,uVar9,0);
    if (iVar4 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_554,0);
      iVar12 = extraout_r3_03;
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar9,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
        if (iVar5 != 0) {
          uStack_558 = 0;
          UnityEngine.Transform::set_position(iVar5,extraout_r2_06,extraout_r3_03,auStack_530[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar4,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar11,0);
            iVar12 = iStack_554;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_554 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar12 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar7 = UnityEngine.AudioClip::get_length(iVar11,0);
            puVar15 = auStack_530;
            uVar9 = uStack_544;
            iVar12 = iStack_540;
            iVar11 = iStack_53c;
            iVar5 = iStack_538;
            uVar8 = uStack_534;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_614 = func_0x00e899f0();
  uVar9 = uStack_558;
  cVar3 = cRam0141c41c;
  uStack_55c = 0x655c9;
  ppiStack_5e4 = &piStack_560;
  puStack_5dc = (undefined1 *)&uStack_660;
  iStack_5c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5e8 = iRam0006592c + 0x65616;
  uStack_5c8 = uStack_558;
  iStack_60c = iStack_554;
  iStack_5e0 = (uRam00065930 | 1) + 0x65630;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  uStack_5d0 = extraout_r2_07;
  uStack_5cc = extraout_r3_04;
  piStack_560 = &iStack_538;
  uVar8 = func_0x00e0bfbc(auStack_604);
  uVar16 = uStack_614;
  if (cVar3 == '\0') {
    uStack_600 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_600 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_600 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_600 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_600 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar16 = uStack_614;
  }
  uStack_614._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_600 = 0xffffffff;
  iVar4 = AudioManager::LoadMusic(uVar8,uStack_614._4_4_);
  uStack_614 = uVar16;
  uStack_600 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((undefined4)uStack_614,0);
  if (iVar5 != 0) {
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_61c,4);
    uStack_600 = 0xffffffff;
    iStack_608 = (*(code *)*puStack_618)(uStack_61c);
    if (iStack_608 == 0) {
      uStack_600 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_624);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_63c = (int *)PTR_DAT_0127c380;
      puStack_640 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_638 = iVar4;
    }
    do {
      uStack_600 = uVar9;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar12 = (*(code *)*puStack_620)(uStack_624);
      if (iVar12 == 0) goto LAB_000658ee;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar9 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_634);
      if (iVar12 == 0) {
        uStack_600 = 4;
        iVar12 = func_0x00e899f0();
      }
      uStack_600 = 5;
      iStack_644 = UnityEngine.Object::get_name(iVar12,0);
      iVar12 = iStack_638;
      if (iStack_638 == 0) {
        uStack_600 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_600 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar12,0);
      if (((*(byte *)(*piStack_63c + 0xad) & 1) != 0) && (*(int *)(*piStack_63c + 0x60) == 0)) {
        uStack_600 = 8;
        uStack_648 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_648;
      }
      uStack_600 = 9;
      uStack_660 = 0;
      uVar9 = System.String::Concat(0,*puStack_640,uVar9,iStack_60c);
      iVar12 = iStack_644;
      if (iStack_644 == 0) {
        uStack_600 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_05;
        iVar12 = extraout_r2_08;
      }
      uStack_600 = 0xb;
      iVar12 = System.String::Equals(iVar12,uVar9,0);
      uVar16 = CONCAT44(puStack_630,&uStack_624);
      uVar9 = 0xd;
    } while (iVar12 == 0);
    iVar12 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_600 = 0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_614;
      if (iVar11 != 0) {
        uStack_600 = 0xffffffff;
        func_0x00e97d9c(&uStack_61c,0,*(undefined4 *)puVar2);
        uStack_600 = 0xffffffff;
        (*(code *)*puStack_618)(uStack_61c);
        uVar16 = uStack_614;
      }
      uStack_614._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_614._0_4_ = (undefined4)uVar16;
      if ((iVar12 == 0x6d) || (iVar12 != 0x76)) {
        uStack_600 = 0xffffffff;
        uStack_660 = uStack_5c8;
        iStack_65c = iStack_60c;
        AudioManager::PlaySoundAt((undefined4)uStack_614,uStack_614._4_4_,uStack_5d0,uStack_5cc);
        uStack_614 = uVar16;
        uVar16 = uStack_614;
      }
      uStack_614 = uVar16;
      func_0x00e0bfa4(auStack_604);
      if (iVar4 == iStack_5c4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar12 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_600 = 0xffffffff;
  func_0x00e899f0();
  uStack_600 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_600 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_668 = extraout_r3_05 << 4;
  uStack_664 = 0x6592d;
  iStack_66c = 0x7a;
  uStack_674 = 0xffffffff;
  pcStack_680 = &cRam0141c41c;
  iStack_684 = 0x3d00;
  uVar13 = (uint)bRam0141c424;
  iStack_67c = iVar12;
  iStack_678 = iVar11;
  iStack_670 = iVar4;
  if (uVar13 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar13;
  }
  iVar11 = AudioManager::LoadSound(uVar13,extraout_r1_06);
  iVar12 = extraout_r3_05;
  if (iVar11 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_688 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,iStack_65c);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar4,uVar9,0);
    if (iVar4 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_684,0);
      if (iVar5 != 0) {
        iVar12 = 0;
        UnityEngine.Transform::set_parent(iVar5,uVar9,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
        if (iVar5 != 0) {
          uStack_688 = 0;
          UnityEngine.Transform::set_position(iVar5,extraout_r2_09,extraout_r3_05,uStack_660);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar4,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar11,0);
            iVar12 = iStack_684;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_684 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar12 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar7 = UnityEngine.AudioClip::get_length(iVar11,0);
            puVar15 = &uStack_660;
            uVar9 = uStack_674;
            iVar12 = iStack_670;
            iVar11 = iStack_66c;
            iVar5 = iStack_668;
            uVar8 = uStack_664;
code_r0x0051c0d4:
            puVar15[-1] = uVar8;
            puVar15[-2] = iVar5;
            puVar15[-3] = iVar11;
            puVar15[-4] = iVar12;
            puVar15[-5] = uVar9;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar4,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar10 = (int *)(*pcRam01424a64)(iVar4,uVar7);
            return piVar10;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_68c = 0x65b5b;
  ppiVar14 = &piStack_690;
  puStack_6fc = auStack_760;
  iStack_708 = iRam00065ed0 + 0x65b94;
  uVar13 = (uint)bRam0141c434;
  puStack_70c = PTR____gxx_personality_sj0_0127c070;
  iStack_700 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_704 = ppiVar14;
  piStack_690 = &iStack_668;
  func_0x00e0bfbc(auStack_724);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_720 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_720 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_720 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_720 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_720 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uStack_720 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar8;
    bRam0141c434 = 1;
  }
  uStack_720 = 0xffffffff;
  iStack_72c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_720 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_72c,0);
  uStack_720 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(uVar9,0);
  if (iVar11 == 0) {
    uStack_720 = 0xffffffff;
    func_0x00e899f0();
    uStack_720 = 0xffffffff;
    func_0x00047c54(iVar12);
LAB_00065eba:
    uStack_720 = 0xffffffff;
    func_0x00e899f0();
    uStack_720 = 0xffffffff;
    uVar9 = 0x65ecf;
    piVar10 = (int *)func_0x00e0bfa0();
    iVar12 = 0x24;
    ppiVar14 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_720 = 0xffffffff;
    func_0x00e97d5c(&uStack_734,4);
    uStack_720 = 0xffffffff;
    iStack_728 = (*(code *)*puStack_730)(uStack_734);
    if (iStack_728 == 0) {
      uStack_720 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_73c);
      puStack_750 = (undefined4 *)PTR_DAT_0127c754;
      puStack_754 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_758 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_720 = uVar13;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_728);
      uStack_720 = 0xe;
      iVar12 = (*(code *)*puStack_738)(uStack_73c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_720 = 1;
      func_0x00e97d9c(&uStack_74c,0,*puStack_750,iStack_728);
      uStack_720 = 2;
      uVar9 = (*(code *)*puStack_748)(uStack_74c);
      uStack_720 = 3;
      iVar12 = func_0x00055ca4(uVar9,*puStack_754);
      if (iVar12 == 0) {
        uStack_720 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_07;
      }
      uStack_720 = 5;
      iStack_75c = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_720 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_720 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_758,0);
      uVar16 = CONCAT44(puStack_750,&uStack_73c);
      uVar13 = 0xd;
      if (iVar12 != 0) {
        uStack_720 = 8;
        iStack_75c = UnityEngine.Component::get_gameObject(iStack_75c,0);
        if (iStack_72c == 0) {
          uStack_720 = 9;
          func_0x00e899f0();
        }
        uStack_720 = 10;
        func_0x00e97d5c(&uStack_744,0x1e,iStack_72c);
        uStack_720 = 0xb;
        (*(code *)*puStack_740)(uStack_744,iStack_75c);
        uVar13 = 0xd;
        uVar16 = CONCAT44(puStack_750,&uStack_73c);
      }
    }
    uStack_720 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_728,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_720 = 0xffffffff;
      func_0x00e97d9c(&uStack_734,0,*(undefined4 *)puVar2);
      uStack_720 = 0xffffffff;
      (*(code *)*puStack_730)(uStack_734);
    }
    if (iStack_72c == 0) goto LAB_00065eba;
    uStack_720 = 0xffffffff;
    func_0x00e97d5c(&uStack_734,0x17,iStack_72c);
    uStack_720 = 0xffffffff;
    iVar12 = (*(code *)*puStack_730)(uStack_734);
    puVar2 = PTR_DAT_0127c750;
    if (iVar12 < 1) {
      piVar10 = (int *)func_0x00e0bfa4(auStack_724);
      return piVar10;
    }
    uStack_720 = 0xffffffff;
    func_0x00e97d5c(&uStack_734,0x15,iStack_72c);
    uStack_720 = 0xffffffff;
    piVar10 = (int *)(*(code *)*puStack_730)(uStack_734,0);
    iVar12 = *(int *)puVar2;
    uStack_720 = 0xffffffff;
    uVar9 = 0x65e73;
  }
  pppiStack_7d4 = &ppiStack_768;
  puStack_7cc = auStack_800;
  iStack_7d8 = _DAT_00066000 + 0x65f0a;
  puStack_7dc = PTR____gxx_personality_sj0_0127c070;
  iStack_7d0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_768 = ppiVar14;
  uStack_764 = uVar9;
  func_0x00e0bfbc(auStack_7f4);
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == iVar12) goto LAB_00065f66;
    uStack_7f0 = 0xffffffff;
    func_0x00e89e94(&iStack_7fc,*(undefined4 *)(*piVar10 + 0x18),iVar12);
    uStack_7f0 = 1;
    func_0x00e89b0c(iStack_7fc);
    uStack_7f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_7fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar12 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        func_0x00e0c148((undefined *)(iStack_7fc + -0xc),auStack_7f8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7f4);
  return piVar10;
}



// void AdvancedMachineGun__GunOff (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa40f8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * AdvancedMachineGun::GunOff(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int **ppiVar15;
  undefined4 unaff_r8;
  undefined4 *puVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  undefined1 auStack_7e0 [4];
  int iStack_7dc;
  undefined1 auStack_7d8 [4];
  undefined1 auStack_7d4 [4];
  undefined4 uStack_7d0;
  undefined *puStack_7bc;
  int iStack_7b8;
  int ***pppiStack_7b4;
  int iStack_7b0;
  undefined1 *puStack_7ac;
  int **ppiStack_748;
  undefined4 uStack_744;
  undefined1 auStack_740 [4];
  int iStack_73c;
  undefined4 *puStack_738;
  undefined4 *puStack_734;
  undefined4 *puStack_730;
  undefined4 uStack_72c;
  undefined4 *puStack_728;
  undefined4 uStack_724;
  undefined4 *puStack_720;
  undefined4 uStack_71c;
  undefined4 *puStack_718;
  undefined4 uStack_714;
  undefined4 *puStack_710;
  int iStack_70c;
  int iStack_708;
  undefined1 auStack_704 [4];
  uint uStack_700;
  undefined *puStack_6ec;
  int iStack_6e8;
  int **ppiStack_6e4;
  int iStack_6e0;
  undefined1 *puStack_6dc;
  int *piStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  int iStack_664;
  char *pcStack_660;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  int iStack_650;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  int iStack_63c;
  undefined4 uStack_628;
  int iStack_624;
  undefined4 *puStack_620;
  int *piStack_61c;
  int iStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  int iStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  int iStack_5c8;
  int **ppiStack_5c4;
  int iStack_5c0;
  undefined1 *puStack_5bc;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  char *pcStack_530;
  int iStack_52c;
  undefined4 uStack_524;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  undefined4 uStack_504;
  int iStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  int iStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  int *piStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int iStack_490;
  int iStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  int iStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int **ppiStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  int iStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  undefined4 uStack_314;
  int iStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  int iStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  int iStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int **ppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  undefined4 uStack_224;
  int iStack_220;
  int iStack_21c;
  int aiStack_218 [4];
  undefined4 uStack_208;
  int iStack_204;
  undefined4 *puStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  int iStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int **ppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  byte *pbStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int aiStack_108 [3];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 in_stack_ffffff80;
  undefined8 in_stack_ffffff88;
  undefined1 auStack_56 [2];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  Weapon::GunOff(param_1,0);
  iVar13 = *(int *)(param_1 + 0x40);
  func_0x00e97d5c(&iStack_1c,8,param_1);
  uVar9 = (*(code *)*puStack_18)(iStack_1c);
  if (iVar13 != 0) {
    piVar10 = (int *)Player::SetLowerBodyAnimation(iVar13,uVar9,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x120) = 0;
    return piVar10;
  }
  iVar13 = func_0x00e899f0(uVar9,uVar9);
  uStack_20 = 0xa8139;
  piStack_24 = (int *)(auStack_56 + 0x4e);
  if (cRam0141c8b0 == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar9;
    uVar9 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar9;
    uVar9 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar9;
    uVar9 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar9;
  }
  puStack_50 = (undefined4 *)0x0;
  uStack_54 = 0;
  uStack_4c = 0;
  Weapon::CreateTrajectory(iVar13,0);
  if (((*(int *)(iVar13 + 0x28) == 0) ||
      (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar13 + 0x28),0),
      puVar2 = PTR_DAT_0127d040, iVar11 == 0)) ||
     (iVar11 = UnityEngine.Animation::get_Item(iVar11,*(undefined4 *)PTR_DAT_0127d040,0),
     iVar11 == 0)) {
LAB_000a82c2:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000a82c6:
                          } while ((*(int *)(iVar13 + 0x40) == 0) ||
                                  (iVar11 = Player::GetTransform(*(int *)(iVar13 + 0x40),0),
                                  iVar11 == 0));
                          UnityEngine.Transform::get_forward(auStack_56 + -10,iVar11,0);
                          UnityEngine.Vector3::get_normalized(auStack_56 + -0x16,auStack_56 + 0xe,0)
                          ;
                        } while (*(int *)(iVar13 + 0x24) == 0);
                        iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                      } while (((*(int *)(iVar13 + 0x40) == 0) ||
                               (iVar5 = Player::GetTransform(*(int *)(iVar13 + 0x40),0), iVar5 == 0)
                               ) || (UnityEngine.Transform::get_rotation(auStack_56 + -0x26,iVar5,0)
                                    , iVar11 == 0));
                      UnityEngine.Transform::set_rotation
                                (iVar11,(int)((ulonglong)in_stack_ffffff80 >> 0x20),
                                 (int)in_stack_ffffff88,(int)((ulonglong)in_stack_ffffff88 >> 0x20))
                      ;
                    } while (*(int *)(iVar13 + 0x24) == 0);
                    iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
                  } while (*(int *)(iVar13 + 0x40) == 0);
                  uVar9 = Player::get_AngleV(*(int *)(iVar13 + 0x40),0);
                } while ((*(int *)(iVar13 + 0x24) == 0) ||
                        (iVar5 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                        iVar5 == 0));
                UnityEngine.Transform::get_right(&uStack_88,iVar5,0);
                UnityEngine.Vector3::op_UnaryNegation(&ppiStack_94,0,uStack_88,uStack_84);
                UnityEngine.Quaternion::AngleAxis(&uStack_a4,0,uVar9,ppiStack_94);
              } while ((*(int *)(iVar13 + 0x24) == 0) ||
                      (iVar5 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                      iVar5 == 0));
              UnityEngine.Transform::get_rotation(auStack_b4,iVar5,0);
              UnityEngine.Quaternion::op_Multiply(&puStack_c4,0,uStack_a4,uStack_a0);
            } while (iVar11 == 0);
            UnityEngine.Transform::set_rotation(iVar11,puStack_c4,iStack_c0,uStack_bc);
          } while ((*(int *)(iVar13 + 0x24) == 0) ||
                  (iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0),
                  iVar11 == 0));
          UnityEngine.Transform::get_forward(&uStack_d0,iVar11,0);
          uStack_4c = uStack_c8;
          uStack_54 = uStack_d0;
          puStack_50 = puStack_cc;
          UnityEngine.Vector3::get_normalized(&puStack_dc,&uStack_54,0);
          uVar9 = uStack_d8;
          puVar16 = puStack_dc;
        } while (*(int *)(iVar13 + 0x24) == 0);
        iVar5 = *(int *)(iVar13 + 0x104);
        iVar11 = UnityEngine.Component::get_transform(*(int *)(iVar13 + 0x24),0);
      } while (iVar11 == 0);
      UnityEngine.Transform::get_position(&piStack_e8,iVar11,0);
      UnityEngine.Vector3::op_Multiply(&uStack_f4,0,puVar16,uVar9);
      UnityEngine.Vector3::op_Addition(aiStack_108 + 2,0,piStack_e8,iStack_e4);
      UnityEngine.Quaternion::get_identity(&iStack_110,0,0);
    } while (((iVar5 == 0) ||
             (iVar11 = ObjectPool::CreateObject(iVar5,aiStack_108[2],uStack_fc,uStack_f8),
             iVar11 == 0)) || (iVar5 = UnityEngine.GameObject::get_transform(iVar11,0), iVar5 == 0))
    ;
    UnityEngine.Transform::Rotate(iVar5,0x43340000,0,0);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar11,0,0);
    if (iVar5 == 0) {
      iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar11,*(undefined4 *)PTR_DAT_0127d24c);
      if ((iVar11 == 0) || (iVar5 = UnityEngine.Component::get_transform(iVar11,0), iVar5 == 0))
      goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(iVar5,0x42b40000,0,0);
      if (*(int *)(iVar13 + 0x24) == 0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&uStack_11c,*(int *)(iVar13 + 0x24),0);
      *(undefined4 *)(iVar11 + 0x18) = uStack_114;
      *(ulonglong *)(iVar11 + 0x10) = CONCAT44(uStack_118,uStack_11c);
      if (*(int *)(iVar13 + 0x24) == 0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&uStack_128,*(int *)(iVar13 + 0x24),0);
      UnityEngine.Vector3::op_Multiply(&piStack_134,0,puVar16,uVar9);
      UnityEngine.Vector3::op_Addition(&pbStack_140,0,uStack_128,uStack_124);
      *(int *)(iVar11 + 0x24) = iStack_138;
      *(ulonglong *)(iVar11 + 0x1c) = CONCAT44(uStack_13c,pbStack_140);
    }
    if ((*(int *)(iVar13 + 0x2c) != 0) &&
       (iVar11 = UnityEngine.GameObject::get_renderer(*(int *)(iVar13 + 0x2c),0), iVar11 != 0)) {
      piVar10 = (int *)UnityEngine.Renderer::set_enabled(iVar11,1,0);
      return piVar10;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(iVar11,2,0);
  if ((*(int *)(iVar13 + 0x28) == 0) ||
     (iVar11 = UnityEngine.GameObject::get_animation(*(int *)(iVar13 + 0x28),0), iVar11 == 0))
  goto LAB_000a82c2;
  UnityEngine.Animation::Play(iVar11,*(undefined4 *)puVar2,0);
  uVar9 = UnityEngine.Time::get_time(0,0);
  uVar17 = FloatVectorSub(CONCAT44(uVar9,uVar9),
                          CONCAT44(extraout_s1,*(undefined4 *)(iVar13 + 0x10c)),2,0x20);
  if (1.0 <= (float)uVar17) goto LAB_000a82c6;
  iVar11 = AudioManager::GetInstance(0,0);
  uVar9 = Weapon::get_Name(iVar13,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = System.String::Concat
                    (0,*(undefined4 *)PTR_DAT_0127d454,uVar9,*(undefined4 *)PTR_DAT_0127d44c);
  cVar3 = cRam0141c408;
  if (iVar11 == 0) goto LAB_000a82c2;
  ppiStack_94 = &piStack_24;
  puStack_8c = (undefined1 *)(aiStack_108 + 2);
  iStack_98 = iRam000640f8 + 0x63e36;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam000640fc | 1) + 0x63e48;
  iStack_c0 = iVar11;
  uStack_bc = uVar9;
  uVar9 = func_0x00e0bfbc(auStack_b4);
  if (cVar3 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_b0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar14 = (uint)(cVar3 == '\0');
  uStack_b0 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar9,uStack_bc);
  uStack_b0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iStack_c0,0);
  if (iVar11 != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c8,4);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_c4)(uStack_c8);
    if (iStack_b8 == 0) {
      uStack_b0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_e4 = iVar13;
    }
    do {
      uStack_b0 = uVar14;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_b8);
      uStack_b0 = 0xe;
      iVar13 = (*(code *)*puStack_cc)(uStack_d0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar9 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_e0);
      if (iVar13 == 0) {
        uStack_b0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_b0 = 5;
      iStack_f0 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_e4;
      if (iStack_e4 == 0) {
        uStack_b0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_b0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        uStack_b0 = 8;
        uStack_f4 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_f4;
      }
      uStack_b0 = 9;
      uVar9 = System.String::Concat(0,*puStack_ec,uVar9,0);
      iVar13 = iStack_f0;
      if (iStack_f0 == 0) {
        uStack_b0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1;
        iVar13 = extraout_r2;
      }
      uStack_b0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar9,0);
      uVar17 = CONCAT44(puStack_dc,&uStack_d0);
      uVar14 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_b0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)puVar2);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      uStack_b0 = 0xffffffff;
      AudioManager::PlaySound(iStack_c0,uStack_bc);
    }
    piVar10 = (int *)func_0x00e0bfa4(auStack_b4);
    return piVar10;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b0 = 0xffffffff;
  uVar17 = func_0x00047c54(unaff_r8);
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar11 = (int)uVar17;
  iStack_110 = iVar13 + -0x96;
  aiStack_108[0] = extraout_r3 << 4;
  iVar13 = extraout_r3 << 7;
  aiStack_108[1] = 0x640f7;
  uStack_114 = 0xffffffff;
  pbVar12 = &bRam0141c428;
  uVar14 = (uint)bRam0141c428;
  iStack_10c = iVar13;
  if (uVar14 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar14;
  }
  iVar5 = AudioManager::LoadSound(uVar14,uVar9);
  if (iVar5 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pbVar12 = (byte *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,pbVar12,0);
    if (iVar13 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar4 = UnityEngine.Component::get_transform(iVar11,0);
      pbVar12 = (byte *)0x0;
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar4,0);
        pbVar12 = (byte *)UnityEngine.GameObject::get_transform(iVar13,0);
        iVar6 = UnityEngine.Component::get_transform(iVar11,0);
        if (iVar6 != 0) {
          uVar9 = 0;
          UnityEngine.Transform::get_position(&uStack_128,iVar6,0);
          if (pbVar12 != (byte *)0x0) {
            uStack_12c = 0;
            UnityEngine.Transform::set_position(pbVar12,uStack_128,uStack_124,uStack_120);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            pbVar12 = (byte *)UnityEngine.GameObject::AddComponent(iVar13,uVar4,0);
            if (((pbVar12 != (byte *)0x0) && (*(int *)pbVar12 == *(int *)PTR_DAT_0127c9a8)) &&
               (pbVar12 != (byte *)0x0)) {
              UnityEngine.AudioSource::set_clip(pbVar12,iVar5,0);
              UnityEngine.AudioSource::set_volume(pbVar12,*(undefined4 *)(iVar11 + 0x14),0);
              UnityEngine.AudioSource::Play(pbVar12,0);
              UnityEngine.AudioSource::set_playOnAwake(pbVar12,0,0);
              UnityEngine.AudioSource::set_mute(pbVar12,*(undefined1 *)(iVar11 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar5,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar13,uVar9,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_130 = 0x64315;
  ppiStack_1a4 = &piStack_134;
  puStack_19c = (undefined1 *)(aiStack_218 + 2);
  iVar6 = iRam00064618 + 0x6434e;
  iStack_1a0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  uStack_1cc = extraout_r2_00;
  iStack_1a8 = iVar6;
  pbStack_140 = pbVar12;
  uStack_13c = uVar9;
  iStack_138 = iVar13;
  piStack_134 = aiStack_108;
  uVar9 = func_0x00e0bfbc(auStack_1c4);
  uVar17 = uStack_1d4;
  if (cVar3 == '\0') {
    iStack_1c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_1c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_1c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_1c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_1c0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar17 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_1c0 = 0xffffffff;
  iVar13 = AudioManager::LoadMusic(uVar9,uStack_1d4._4_4_);
  uStack_1d4 = uVar17;
  iStack_1c0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((undefined4)uStack_1d4,0);
  if (iVar7 != 0) {
    iStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    iStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      iStack_1c0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      iVar6 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1f8 = iVar13;
    }
    do {
      iStack_1c0 = iVar6;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_1c8);
      iStack_1c0 = 0xe;
      iVar13 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar13 == 0) {
        iVar13 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      iStack_1c0 = 2;
      uVar9 = (*(code *)*puStack_1e8)(uStack_1ec);
      iStack_1c0 = 3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_1f4);
      if (iVar13 == 0) {
        iStack_1c0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_1c0 = 5;
      iStack_204 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_1f8;
      if (iStack_1f8 == 0) {
        iStack_1c0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_1c0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        iStack_1c0 = 8;
        uStack_208 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_208;
      }
      iStack_1c0 = 9;
      aiStack_218[2] = 0;
      uVar9 = System.String::Concat(0,*puStack_200,uVar9,uStack_1cc);
      iVar13 = iStack_204;
      if (iStack_204 == 0) {
        iStack_1c0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_00;
        iVar13 = extraout_r2_01;
      }
      iStack_1c0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar9,0);
      uVar17 = CONCAT44(puStack_1f0,&uStack_1e4);
      iVar6 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1c0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_1d4;
    if (iVar11 != 0) {
      iStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar2);
      iStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d8)(uStack_1dc);
      uVar17 = uStack_1d4;
    }
    uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_1d4._0_4_ = (undefined4)uVar17;
    if ((iVar13 == 0x6d) || (iVar13 != 0x75)) {
      iStack_1c0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1d4,uStack_1d4._4_4_,uStack_1cc);
      uStack_1d4 = uVar17;
      uVar17 = uStack_1d4;
    }
    uStack_1d4 = uVar17;
    piVar10 = (int *)func_0x00e0bfa4(auStack_1c4);
    return piVar10;
  }
  iStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1c0 = 0xffffffff;
  func_0x00047c54(iVar11);
  aiStack_218[0] = extraout_r3_00 << 4;
  iVar7 = iVar13 * 0x80;
  aiStack_218[1] = 0x64617;
  uStack_224 = 0xffffffff;
  uVar14 = (uint)bRam0141c42c;
  iStack_230 = iVar11;
  iStack_22c = iVar5;
  iStack_220 = iVar13;
  iStack_21c = iVar6;
  if (uVar14 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar14;
  }
  iVar13 = AudioManager::LoadSound(uVar14,extraout_r1_01);
  if (iVar13 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_240 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,extraout_r2_02);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar9,0);
    if (iVar6 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar9 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar11 != 0) {
        UnityEngine.Transform::set_parent(iVar11,uVar9,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar6,0);
        iVar5 = UnityEngine.Component::get_transform(iVar7,0);
        if (iVar5 != 0) {
          UnityEngine.Transform::get_position(&uStack_23c,iVar5,0);
          if (iVar11 != 0) {
            uStack_240 = 0;
            UnityEngine.Transform::set_position(iVar11,uStack_23c,uStack_238,uStack_234);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar9,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar13,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar7 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar7 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar13,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar6,uVar9,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  iStack_2b8 = iRam00064b3c + 0x6487a;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_248 = aiStack_218;
  uVar9 = func_0x00e0bfbc(auStack_2d4);
  uVar17 = uStack_2e0;
  if (cVar3 == '\0') {
    iStack_2d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    iStack_2d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    iStack_2d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_2d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    iStack_2d0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar17 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_2d0 = 0xffffffff;
  iVar11 = AudioManager::LoadMusic(uVar9,uStack_2e0._4_4_);
  uStack_2e0 = uVar17;
  iStack_2d0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((undefined4)uStack_2e0,0);
  if (iVar5 != 0) {
    iStack_2d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    iStack_2d0 = 0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      iStack_2d0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      iVar6 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_304 = iVar11;
    }
    do {
      iStack_2d0 = iVar6;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_2d8);
      iStack_2d0 = 0xe;
      iVar13 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2d0 = 1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      iStack_2d0 = 2;
      uVar9 = (*(code *)*puStack_2f4)(uStack_2f8);
      iStack_2d0 = 3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_300);
      if (iVar13 == 0) {
        iStack_2d0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_2d0 = 5;
      iStack_310 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_304;
      if (iStack_304 == 0) {
        iStack_2d0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_2d0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        iStack_2d0 = 8;
        uStack_314 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_314;
      }
      iStack_2d0 = 9;
      uVar9 = System.String::Concat(0,*puStack_30c,uVar9,0);
      iVar13 = iStack_310;
      if (iStack_310 == 0) {
        iStack_2d0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_02;
        iVar13 = extraout_r2_03;
      }
      iStack_2d0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar9,0);
      uVar17 = CONCAT44(puStack_2fc,&uStack_2f0);
      iVar6 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2d0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_2e0;
    if (iVar11 != 0) {
      iStack_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar2);
      iStack_2d0 = 0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar17 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_2e0._0_4_ = (undefined4)uVar17;
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      iStack_2d0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2e0,uStack_2e0._4_4_);
      uStack_2e0 = uVar17;
      uVar17 = uStack_2e0;
    }
    uStack_2e0 = uVar17;
    piVar10 = (int *)func_0x00e0bfa4(auStack_2d4);
    return piVar10;
  }
  iStack_2d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2d0 = 0xffffffff;
  uVar17 = func_0x00047c54(iVar7);
  iVar5 = (int)uVar17;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  uVar14 = (uint)bRam0141c430;
  iStack_33c = iVar7;
  iStack_338 = iVar13;
  iStack_330 = iVar11;
  if (uVar14 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar14;
  }
  iVar13 = AudioManager::LoadSound(uVar14,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar13 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar11,uVar9,0);
    if (iVar11 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar11,0);
      uVar9 = UnityEngine.Component::get_transform(iVar5,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar11,0);
        iVar7 = UnityEngine.Component::get_transform(iVar5,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_348,iVar7,0);
          if (iVar6 != 0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(iVar6,uStack_348,uStack_344,uStack_340);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar11,uVar9,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar13,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar5 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar10,1,0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar5 + 0x10),0);
              uVar9 = UnityEngine.AudioClip::get_length(iVar13,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar11,uVar9,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_408 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  iStack_3c8 = iRam0006503c + 0x64d9e;
  uVar14 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c0 = (uRam00065040 | 1) + 0x64db6;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_3e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    iVar5 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_3e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_3e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_3e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uStack_3e0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((int)uVar17,0);
  if (iVar11 != 0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xb;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar14;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar13 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar13 == 0) {
        iVar13 = 0x61;
        piVar10 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar9 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_40c);
      if (iVar13 == 0) {
        uStack_3e0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_3e0 = 5;
      iStack_418 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      uVar9 = System.String::Concat(0,*puStack_414,uStack_408,0);
      iVar13 = iStack_418;
      if (iStack_418 == 0) {
        uStack_3e0 = 8;
        func_0x00e899f0(8,uVar9);
        uVar9 = extraout_r1_03;
        iVar13 = extraout_r2_04;
      }
      uStack_3e0 = 9;
      iVar13 = System.String::Equals(iVar13,uVar9,0);
      uVar17 = CONCAT44(puStack_404,&uStack_3f8);
      uVar14 = 0xb;
    } while (iVar13 == 0);
    piVar10 = (int *)0x1;
    iVar13 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar2);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    if ((iVar13 == 0x61) || (iVar13 != 99)) {
      piVar10 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3e4);
    return piVar10;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(iVar5);
  cVar3 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  iStack_490 = uVar14 << 6;
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_4a8 = iRam00065398 + 0x6508a;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar10 = &iStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a0 = (uRam0006539c | 1) + 0x650b2;
  iStack_48c = extraout_r3_02;
  uVar9 = func_0x00e0bfbc(auStack_4c4);
  uVar17 = uStack_4d0;
  if (cVar3 == '\0') {
    piStack_4c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    piStack_4c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    piStack_4c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    piStack_4c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    piStack_4c0 = (int *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    uVar17 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  piStack_4c0 = (int *)0xffffffff;
  iVar11 = AudioManager::LoadMusic(uVar9,uStack_4d0._4_4_);
  uStack_4d0 = uVar17;
  piStack_4c0 = (int *)0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((undefined4)uStack_4d0,0);
  if (iVar5 != 0) {
    piStack_4c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    piStack_4c0 = (int *)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      piStack_4c0 = (int *)0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      piVar10 = (int *)0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4f4 = iVar11;
    }
    do {
      piStack_4c0 = piVar10;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_4c8);
      piStack_4c0 = (int *)0xe;
      iVar13 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar13 == 0) goto LAB_0006535a;
      piStack_4c0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      piStack_4c0 = (int *)0x2;
      uVar9 = (*(code *)*puStack_4e4)(uStack_4e8);
      piStack_4c0 = (int *)0x3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_4f0);
      if (iVar13 == 0) {
        piStack_4c0 = (int *)0x4;
        iVar13 = func_0x00e899f0();
      }
      piStack_4c0 = (int *)0x5;
      iStack_500 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_4f4;
      if (iStack_4f4 == 0) {
        piStack_4c0 = (int *)0x6;
        iVar13 = func_0x00e899f0();
      }
      piStack_4c0 = (int *)0x7;
      uVar9 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        piStack_4c0 = (int *)0x8;
        uStack_504 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_504;
      }
      piStack_4c0 = (int *)0x9;
      uVar9 = System.String::Concat(0,*puStack_4fc,uVar9,0);
      iVar13 = iStack_500;
      if (iStack_500 == 0) {
        piStack_4c0 = (int *)0xa;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_04;
        iVar13 = extraout_r2_05;
      }
      piStack_4c0 = (int *)0xb;
      iVar13 = System.String::Equals(iVar13,uVar9,0);
      uVar17 = CONCAT44(puStack_4ec,&uStack_4e0);
      piVar10 = (int *)0xd;
    } while (iVar13 == 0);
    iVar13 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4c0 = (int *)0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar17 = uStack_4d0;
      if (iVar11 != 0) {
        piStack_4c0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar2);
        piStack_4c0 = (int *)0xffffffff;
        (*(code *)*puStack_4d4)(uStack_4d8);
        uVar17 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_4d0._0_4_ = (undefined4)uVar17;
      if ((iVar13 == 0x6c) || (iVar13 != 0x74)) {
        piStack_4c0 = (int *)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt((undefined4)uStack_4d0,uStack_4d0._4_4_,iStack_490,iStack_48c);
        uStack_4d0 = uVar17;
        uVar17 = uStack_4d0;
      }
      uStack_4d0 = uVar17;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar5 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar13 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4c0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4c0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4c0 = (int *)0xffffffff;
  uVar17 = func_0x00047c54(&cRam0141c418);
  iStack_534 = (int)uVar17;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  pcStack_530 = &cRam0141c418;
  uVar14 = (uint)bRam0141c420;
  iStack_52c = iVar13;
  iStack_520 = iVar11;
  if (uVar14 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar14;
  }
  iVar11 = AudioManager::LoadSound(uVar14,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar11 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar9,0);
    if (iVar5 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_534,0);
      iVar13 = extraout_r3_03;
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar5,0);
        if (iVar6 != 0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(iVar6,extraout_r2_06,extraout_r3_03,auStack_510[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar11,0);
            iVar13 = iStack_534;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_534 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar11,0);
            puVar16 = auStack_510;
            uVar9 = uStack_524;
            iVar13 = iStack_520;
            iVar11 = iStack_51c;
            iVar6 = iStack_518;
            uVar4 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar9 = uStack_538;
  cVar3 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = (undefined1 *)&uStack_640;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5c8 = iRam0006592c + 0x65616;
  uStack_5a8 = uStack_538;
  iStack_5ec = iStack_534;
  iStack_5c0 = (uRam00065930 | 1) + 0x65630;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  uStack_5b0 = extraout_r2_07;
  uStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  uVar4 = func_0x00e0bfbc(auStack_5e4);
  uVar17 = uStack_5f4;
  if (cVar3 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_5e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_5e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_5e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_5e0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar17 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_5e0 = 0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar4,uStack_5f4._4_4_);
  uStack_5f4 = uVar17;
  uStack_5e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_5f4,0);
  if (iVar6 != 0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_618 = iVar5;
    }
    do {
      uStack_5e0 = uVar9;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar13 = (*(code *)*puStack_600)(uStack_604);
      if (iVar13 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar9 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_614);
      if (iVar13 == 0) {
        uStack_5e0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_5e0 = 5;
      iStack_624 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_618;
      if (iStack_618 == 0) {
        uStack_5e0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_5e0 = 7;
      uVar9 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        uStack_628 = uVar9;
        func_0x00e97f1c();
        uVar9 = uStack_628;
      }
      uStack_5e0 = 9;
      uStack_640 = 0;
      uVar9 = System.String::Concat(0,*puStack_620,uVar9,iStack_5ec);
      iVar13 = iStack_624;
      if (iStack_624 == 0) {
        uStack_5e0 = 10;
        func_0x00e899f0(10,uVar9);
        uVar9 = extraout_r1_05;
        iVar13 = extraout_r2_08;
      }
      uStack_5e0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar9,0);
      uVar17 = CONCAT44(puStack_610,&uStack_604);
      uVar9 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar17 = uStack_5f4;
      if (iVar11 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar2);
        uStack_5e0 = 0xffffffff;
        (*(code *)*puStack_5f8)(uStack_5fc);
        uVar17 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_5f4._0_4_ = (undefined4)uVar17;
      if ((iVar13 == 0x6d) || (iVar13 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        uStack_640 = uStack_5a8;
        iStack_63c = iStack_5ec;
        AudioManager::PlaySoundAt((undefined4)uStack_5f4,uStack_5f4._4_4_,uStack_5b0,uStack_5ac);
        uStack_5f4 = uVar17;
        uVar17 = uStack_5f4;
      }
      uStack_5f4 = uVar17;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar5 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar13 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  pcStack_660 = &cRam0141c41c;
  iStack_664 = 0x3d00;
  uVar14 = (uint)bRam0141c424;
  iStack_65c = iVar13;
  iStack_658 = iVar11;
  iStack_650 = iVar5;
  if (uVar14 == 0) {
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar14;
  }
  iVar11 = AudioManager::LoadSound(uVar14,extraout_r1_06);
  iVar13 = extraout_r3_05;
  if (iVar11 != 0) {
    uVar9 = UnityEngine.Object::get_name(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_668 = 0;
    uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar9,iStack_63c);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar9,0);
    if (iVar5 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar9 = UnityEngine.Component::get_transform(iStack_664,0);
      if (iVar6 != 0) {
        iVar13 = 0;
        UnityEngine.Transform::set_parent(iVar6,uVar9,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar5,0);
        if (iVar6 != 0) {
          uStack_668 = 0;
          UnityEngine.Transform::set_position(iVar6,extraout_r2_09,extraout_r3_05,uStack_640);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar9,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar11,0);
            iVar13 = iStack_664;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_664 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar11,0);
            puVar16 = &uStack_640;
            uVar9 = uStack_654;
            iVar13 = iStack_650;
            iVar11 = iStack_64c;
            iVar6 = iStack_648;
            uVar4 = uStack_644;
code_r0x0051c0d4:
            puVar16[-1] = uVar4;
            puVar16[-2] = iVar6;
            puVar16[-3] = iVar11;
            puVar16[-4] = iVar13;
            puVar16[-5] = uVar9;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar5,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar10 = (int *)(*pcRam01424a64)(iVar5,uVar8);
            return piVar10;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_66c = 0x65b5b;
  ppiVar15 = &piStack_670;
  puStack_6dc = auStack_740;
  iStack_6e8 = iRam00065ed0 + 0x65b94;
  uVar14 = (uint)bRam0141c434;
  puStack_6ec = PTR____gxx_personality_sj0_0127c070;
  iStack_6e0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6e4 = ppiVar15;
  piStack_670 = &iStack_648;
  func_0x00e0bfbc(auStack_704);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_700 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_700 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_700 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_700 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_700 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_700 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    bRam0141c434 = 1;
  }
  uStack_700 = 0xffffffff;
  iStack_70c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_70c,0);
  uStack_700 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(uVar9,0);
  if (iVar11 == 0) {
    uStack_700 = 0xffffffff;
    func_0x00e899f0();
    uStack_700 = 0xffffffff;
    func_0x00047c54(iVar13);
LAB_00065eba:
    uStack_700 = 0xffffffff;
    func_0x00e899f0();
    uStack_700 = 0xffffffff;
    uVar9 = 0x65ecf;
    piVar10 = (int *)func_0x00e0bfa0();
    iVar13 = 0x24;
    ppiVar15 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,4);
    uStack_700 = 0xffffffff;
    iStack_708 = (*(code *)*puStack_710)(uStack_714);
    if (iStack_708 == 0) {
      uStack_700 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_71c);
      puStack_730 = (undefined4 *)PTR_DAT_0127c754;
      puStack_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_700 = uVar14;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_708);
      uStack_700 = 0xe;
      iVar13 = (*(code *)*puStack_718)(uStack_71c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStack_700 = 1;
      func_0x00e97d9c(&uStack_72c,0,*puStack_730,iStack_708);
      uStack_700 = 2;
      uVar9 = (*(code *)*puStack_728)(uStack_72c);
      uStack_700 = 3;
      iVar13 = func_0x00055ca4(uVar9,*puStack_734);
      if (iVar13 == 0) {
        uStack_700 = 4;
        func_0x00e899f0();
        iVar13 = extraout_r1_07;
      }
      uStack_700 = 5;
      iStack_73c = iVar13;
      iVar13 = UnityEngine.Object::get_name(iVar13,0);
      if (iVar13 == 0) {
        uStack_700 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_700 = 7;
      iVar13 = System.String::StartsWith(iVar13,*puStack_738,0);
      uVar17 = CONCAT44(puStack_730,&uStack_71c);
      uVar14 = 0xd;
      if (iVar13 != 0) {
        uStack_700 = 8;
        iStack_73c = UnityEngine.Component::get_gameObject(iStack_73c,0);
        if (iStack_70c == 0) {
          uStack_700 = 9;
          func_0x00e899f0();
        }
        uStack_700 = 10;
        func_0x00e97d5c(&uStack_724,0x1e,iStack_70c);
        uStack_700 = 0xb;
        (*(code *)*puStack_720)(uStack_724,iStack_73c);
        uVar14 = 0xd;
        uVar17 = CONCAT44(puStack_730,&uStack_71c);
      }
    }
    uStack_700 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_700 = 0xffffffff;
      func_0x00e97d9c(&uStack_714,0,*(undefined4 *)puVar2);
      uStack_700 = 0xffffffff;
      (*(code *)*puStack_710)(uStack_714);
    }
    if (iStack_70c == 0) goto LAB_00065eba;
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,0x17,iStack_70c);
    uStack_700 = 0xffffffff;
    iVar13 = (*(code *)*puStack_710)(uStack_714);
    puVar2 = PTR_DAT_0127c750;
    if (iVar13 < 1) {
      piVar10 = (int *)func_0x00e0bfa4(auStack_704);
      return piVar10;
    }
    uStack_700 = 0xffffffff;
    func_0x00e97d5c(&uStack_714,0x15,iStack_70c);
    uStack_700 = 0xffffffff;
    piVar10 = (int *)(*(code *)*puStack_710)(uStack_714,0);
    iVar13 = *(int *)puVar2;
    uStack_700 = 0xffffffff;
    uVar9 = 0x65e73;
  }
  pppiStack_7b4 = &ppiStack_748;
  puStack_7ac = auStack_7e0;
  iStack_7b8 = _DAT_00066000 + 0x65f0a;
  puStack_7bc = PTR____gxx_personality_sj0_0127c070;
  iStack_7b0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_748 = ppiVar15;
  uStack_744 = uVar9;
  func_0x00e0bfbc(auStack_7d4);
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == iVar13) goto LAB_00065f66;
    uStack_7d0 = 0xffffffff;
    func_0x00e89e94(&iStack_7dc,*(undefined4 *)(*piVar10 + 0x18),iVar13);
    uStack_7d0 = 1;
    func_0x00e89b0c(iStack_7dc);
    uStack_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar13 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 < 1) {
        func_0x00e0c148((undefined *)(iStack_7dc + -0xc),auStack_7d8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7d4);
  return piVar10;
}



// void AdvancedMachineGun__CreateTrajectory (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa4138

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * AdvancedMachineGun::CreateTrajectory(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  byte *pbVar15;
  undefined4 unaff_r6;
  int **ppiVar16;
  undefined4 unaff_r8;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 auStack_7c0 [4];
  int iStack_7bc;
  undefined1 auStack_7b8 [4];
  undefined1 auStack_7b4 [4];
  undefined4 uStack_7b0;
  undefined *puStack_79c;
  int iStack_798;
  int ***pppiStack_794;
  int iStack_790;
  undefined1 *puStack_78c;
  int **ppiStack_728;
  undefined4 uStack_724;
  undefined1 auStack_720 [4];
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined4 *puStack_710;
  undefined4 uStack_70c;
  undefined4 *puStack_708;
  undefined4 uStack_704;
  undefined4 *puStack_700;
  undefined4 uStack_6fc;
  undefined4 *puStack_6f8;
  undefined4 uStack_6f4;
  undefined4 *puStack_6f0;
  int iStack_6ec;
  int iStack_6e8;
  undefined1 auStack_6e4 [4];
  uint uStack_6e0;
  undefined *puStack_6cc;
  int iStack_6c8;
  int **ppiStack_6c4;
  int iStack_6c0;
  undefined1 *puStack_6bc;
  int *piStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  int iStack_644;
  char *pcStack_640;
  int iStack_63c;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  int iStack_61c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int *piStack_5fc;
  int iStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  int iStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  int iStack_5a8;
  int **ppiStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  char *pcStack_510;
  int iStack_50c;
  undefined4 uStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  undefined4 uStack_4e4;
  int iStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  int iStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  int *piStack_4a0;
  undefined *puStack_48c;
  int iStack_488;
  int *piStack_484;
  int iStack_480;
  undefined1 *puStack_47c;
  int iStack_470;
  int iStack_46c;
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  int iStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  int iStack_3a8;
  int **ppiStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  int iStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  int iStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int **ppiStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int iStack_20c;
  undefined4 uStack_204;
  int iStack_200;
  int iStack_1fc;
  int aiStack_1f8 [4];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  undefined4 uStack_124;
  byte *pbStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined8 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa8;
  undefined1 auStack_46 [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c8b0 == '\0') {
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar13;
    uVar13 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar13;
    uVar13 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar13;
    uVar13 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar13;
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  Weapon::CreateTrajectory(param_1,0);
  if (((*(int *)(param_1 + 0x28) == 0) ||
      (iVar14 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0),
      puVar2 = PTR_DAT_0127d040, iVar14 == 0)) ||
     (iVar14 = UnityEngine.Animation::get_Item(iVar14,*(undefined4 *)PTR_DAT_0127d040,0),
     iVar14 == 0)) {
LAB_000a82c2:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000a82c6:
                          } while ((*(int *)(param_1 + 0x40) == 0) ||
                                  (iVar14 = Player::GetTransform(*(int *)(param_1 + 0x40),0),
                                  iVar14 == 0));
                          UnityEngine.Transform::get_forward(&uStack_44,iVar14,0);
                          uStack_24 = uStack_3c;
                          uStack_2c = uStack_44;
                          uStack_28 = uStack_40;
                          UnityEngine.Vector3::get_normalized(auStack_46 + -10,&uStack_2c,0);
                        } while (*(int *)(param_1 + 0x24) == 0);
                        iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                      } while (((*(int *)(param_1 + 0x40) == 0) ||
                               (iVar5 = Player::GetTransform(*(int *)(param_1 + 0x40),0), iVar5 == 0
                               )) || (UnityEngine.Transform::get_rotation(auStack_64 + 4,iVar5,0),
                                     iVar14 == 0));
                      UnityEngine.Transform::set_rotation
                                (iVar14,(int)in_stack_ffffffa0,
                                 (int)((ulonglong)in_stack_ffffffa0 >> 0x20),in_stack_ffffffa8);
                    } while (*(int *)(param_1 + 0x24) == 0);
                    iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
                  } while (*(int *)(param_1 + 0x40) == 0);
                  uVar13 = Player::get_AngleV(*(int *)(param_1 + 0x40),0);
                } while ((*(int *)(param_1 + 0x24) == 0) ||
                        (iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                        iVar5 == 0));
                UnityEngine.Transform::get_right(&puStack_6c,iVar5,0);
                UnityEngine.Vector3::op_UnaryNegation(&iStack_78,0,puStack_6c,uStack_68);
                UnityEngine.Quaternion::AngleAxis(&uStack_88,0,uVar13,iStack_78);
              } while ((*(int *)(param_1 + 0x24) == 0) ||
                      (iVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                      iVar5 == 0));
              UnityEngine.Transform::get_rotation(&iStack_98,iVar5,0);
              UnityEngine.Quaternion::op_Multiply(&uStack_a8,0,uStack_88,uStack_84);
            } while (iVar14 == 0);
            UnityEngine.Transform::set_rotation(iVar14,uStack_a8,puStack_a4,iStack_a0);
          } while ((*(int *)(param_1 + 0x24) == 0) ||
                  (iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0),
                  iVar14 == 0));
          UnityEngine.Transform::get_forward(&puStack_b4,iVar14,0);
          UnityEngine.Vector3::get_normalized(&puStack_c0,auStack_46 + 0xe,0);
          puVar4 = puStack_bc;
          puVar17 = puStack_c0;
        } while (*(int *)(param_1 + 0x24) == 0);
        iVar5 = *(int *)(param_1 + 0x104);
        iVar14 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      } while (iVar14 == 0);
      UnityEngine.Transform::get_position(&puStack_cc,iVar14,0);
      UnityEngine.Vector3::op_Multiply(auStack_d8,0,puVar17,puVar4);
      UnityEngine.Vector3::op_Addition(&uStack_e4,0,puStack_cc,piStack_c8);
      UnityEngine.Quaternion::get_identity(&uStack_f4,0,0);
    } while (((iVar5 == 0) ||
             (iVar14 = ObjectPool::CreateObject(iVar5,uStack_e4,uStack_e0,uStack_dc), iVar14 == 0))
            || (iVar5 = UnityEngine.GameObject::get_transform(iVar14,0), iVar5 == 0));
    UnityEngine.Transform::Rotate(iVar5,0x43340000,0,0);
    iVar5 = UnityEngine.Object::op_Equality(0,iVar14,0,0);
    if (iVar5 == 0) {
      iVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (iVar14,*(undefined4 *)PTR_DAT_0127d24c);
      if ((iVar14 == 0) || (iVar5 = UnityEngine.Component::get_transform(iVar14,0), iVar5 == 0))
      goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(iVar5,0x42b40000,0,0);
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&uStack_100,*(int *)(param_1 + 0x24),0);
      *(undefined4 *)(iVar14 + 0x18) = uStack_f8;
      *(ulonglong *)(iVar14 + 0x10) = CONCAT44(uStack_fc,uStack_100);
      if (*(int *)(param_1 + 0x24) == 0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&uStack_10c,*(int *)(param_1 + 0x24),0);
      UnityEngine.Vector3::op_Multiply(&iStack_118,0,puVar17,puVar4);
      UnityEngine.Vector3::op_Addition(&uStack_124,0,uStack_10c,uStack_108);
      *(undefined4 *)(iVar14 + 0x24) = uStack_11c;
      *(ulonglong *)(iVar14 + 0x1c) = CONCAT44(pbStack_120,uStack_124);
    }
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (iVar14 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x2c),0), iVar14 != 0)) {
      piVar6 = (int *)UnityEngine.Renderer::set_enabled(iVar14,1,0);
      return piVar6;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(iVar14,2,0);
  if ((*(int *)(param_1 + 0x28) == 0) ||
     (iVar14 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 0x28),0), iVar14 == 0))
  goto LAB_000a82c2;
  UnityEngine.Animation::Play(iVar14,*(undefined4 *)puVar2,0);
  uVar13 = UnityEngine.Time::get_time(0,0);
  uVar18 = FloatVectorSub(CONCAT44(uVar13,uVar13),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10c)),2,0x20);
  if (1.0 <= (float)uVar18) goto LAB_000a82c6;
  iVar14 = AudioManager::GetInstance(0,0);
  uVar13 = Weapon::get_Name(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_9c = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127d454,uVar13,*(undefined4 *)PTR_DAT_0127d44c);
  cVar3 = cRam0141c408;
  if (iVar14 == 0) goto LAB_000a82c2;
  puStack_74 = auStack_46 + 0x3e;
  uStack_44 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_40 = (undefined4)unaff_d12;
  uStack_3c = (undefined4)((ulonglong)unaff_d12 >> 0x20);
  puStack_6c = (undefined1 *)&uStack_e0;
  iStack_78 = iRam000640f8 + 0x63e36;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000640fc | 1) + 0x63e48;
  iStack_a0 = iVar14;
  uVar13 = func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_90 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
  }
  uStack_90 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar13,uStack_9c);
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iStack_a0,0);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_c4 = iVar14;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar14 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar14 == 0) {
        iVar14 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar13 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_c0);
      if (iVar14 == 0) {
        uStack_90 = 4;
        iVar14 = func_0x00e899f0();
      }
      uStack_90 = 5;
      iStack_d0 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_c4;
      if (iStack_c4 == 0) {
        uStack_90 = 6;
        iVar14 = func_0x00e899f0();
      }
      uStack_90 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        uStack_d4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_d4;
      }
      uStack_90 = 9;
      uVar13 = System.String::Concat(0,*puStack_cc,uVar13,0);
      iVar14 = iStack_d0;
      if (iStack_d0 == 0) {
        uStack_90 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1;
        iVar14 = extraout_r2;
      }
      uStack_90 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar14 == 0x6c) || (iVar14 != 0x73)) {
      uStack_90 = 0xffffffff;
      AudioManager::PlaySound(iStack_a0,uStack_9c);
    }
    piVar6 = (int *)func_0x00e0bfa4(auStack_94);
    return piVar6;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar18 = func_0x00047c54(unaff_r8);
  uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar5 = (int)uVar18;
  iStack_f0 = iVar14 + -0x96;
  iStack_e8 = extraout_r3 << 4;
  iVar14 = extraout_r3 << 7;
  uStack_e4 = 0x640f7;
  uStack_f4 = 0xffffffff;
  pbVar15 = &bRam0141c428;
  uVar7 = (uint)bRam0141c428;
  iStack_ec = iVar14;
  if (uVar7 == 0) {
    uVar8 = func_0x00e8e844(0x77);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar9 = AudioManager::LoadSound(uVar7,uVar13);
  if (iVar9 != 0) {
    uVar8 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pbVar15 = (byte *)System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar8,0);
    iVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar14,pbVar15,0);
    if (iVar14 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar14,0);
      uVar8 = UnityEngine.Component::get_transform(iVar5,0);
      pbVar15 = (byte *)0x0;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar8,0);
        pbVar15 = (byte *)UnityEngine.GameObject::get_transform(iVar14,0);
        iVar10 = UnityEngine.Component::get_transform(iVar5,0);
        if (iVar10 != 0) {
          uVar13 = 0;
          UnityEngine.Transform::get_position(&uStack_108,iVar10,0);
          if (pbVar15 != (byte *)0x0) {
            uStack_10c = 0;
            UnityEngine.Transform::set_position(pbVar15,uStack_108,uStack_104,uStack_100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            pbVar15 = (byte *)UnityEngine.GameObject::AddComponent(iVar14,uVar8,0);
            if (((pbVar15 != (byte *)0x0) && (*(int *)pbVar15 == *(int *)PTR_DAT_0127c9a8)) &&
               (pbVar15 != (byte *)0x0)) {
              UnityEngine.AudioSource::set_clip(pbVar15,iVar9,0);
              UnityEngine.AudioSource::set_volume(pbVar15,*(undefined4 *)(iVar5 + 0x14),0);
              UnityEngine.AudioSource::Play(pbVar15,0);
              UnityEngine.AudioSource::set_playOnAwake(pbVar15,0,0);
              UnityEngine.AudioSource::set_mute(pbVar15,*(undefined1 *)(iVar5 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar9,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar14,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uStack_1b4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_110 = 0x64315;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  iVar10 = iRam00064618 + 0x6434e;
  iStack_180 = (uRam0006461c | 1) + 0x6435c;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  uStack_1ac = extraout_r2_00;
  iStack_188 = iVar10;
  pbStack_120 = pbVar15;
  uStack_11c = uVar13;
  iStack_118 = iVar14;
  piStack_114 = &iStack_e8;
  uVar13 = func_0x00e0bfbc(auStack_1a4);
  uVar18 = uStack_1b4;
  if (cVar3 == '\0') {
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar10 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    iStack_1a0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar18 = uStack_1b4;
  }
  uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_1a0 = 0xffffffff;
  iVar14 = AudioManager::LoadMusic(uVar13,uStack_1b4._4_4_);
  uStack_1b4 = uVar18;
  iStack_1a0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((undefined4)uStack_1b4,0);
  if (iVar11 != 0) {
    iStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1bc,4);
    iStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iStack_1a8 == 0) {
      iStack_1a0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar10 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1d8 = iVar14;
    }
    do {
      iStack_1a0 = iVar10;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_1a8);
      iStack_1a0 = 0xe;
      iVar14 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar14 == 0) {
        iVar14 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      iStack_1a0 = 2;
      uVar13 = (*(code *)*puStack_1c8)(uStack_1cc);
      iStack_1a0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_1d4);
      if (iVar14 == 0) {
        iStack_1a0 = 4;
        iVar14 = func_0x00e899f0();
      }
      iStack_1a0 = 5;
      iStack_1e4 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_1d8;
      if (iStack_1d8 == 0) {
        iStack_1a0 = 6;
        iVar14 = func_0x00e899f0();
      }
      iStack_1a0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        iStack_1a0 = 8;
        uStack_1e8 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_1e8;
      }
      iStack_1a0 = 9;
      aiStack_1f8[2] = 0;
      uVar13 = System.String::Concat(0,*puStack_1e0,uVar13,uStack_1ac);
      iVar14 = iStack_1e4;
      if (iStack_1e4 == 0) {
        iStack_1a0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_00;
        iVar14 = extraout_r2_01;
      }
      iStack_1a0 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_1d0,&uStack_1c4);
      iVar10 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_1b4;
    if (iVar5 != 0) {
      iStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar2);
      iStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      uVar18 = uStack_1b4;
    }
    uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_1b4._0_4_ = (undefined4)uVar18;
    if ((iVar14 == 0x6d) || (iVar14 != 0x75)) {
      iStack_1a0 = 0xffffffff;
      AudioManager::PlaySound((undefined4)uStack_1b4,uStack_1b4._4_4_,uStack_1ac);
      uStack_1b4 = uVar18;
      uVar18 = uStack_1b4;
    }
    uStack_1b4 = uVar18;
    piVar6 = (int *)func_0x00e0bfa4(auStack_1a4);
    return piVar6;
  }
  iStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1a0 = 0xffffffff;
  func_0x00047c54(iVar5);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  iVar11 = iVar14 * 0x80;
  aiStack_1f8[1] = 0x64617;
  uStack_204 = 0xffffffff;
  uVar7 = (uint)bRam0141c42c;
  iStack_210 = iVar5;
  iStack_20c = iVar9;
  iStack_200 = iVar14;
  iStack_1fc = iVar10;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar14 = AudioManager::LoadSound(uVar7,extraout_r1_01);
  if (iVar14 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_220 = 0;
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,extraout_r2_02);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar10,uVar13,0);
    if (iVar10 != 0) {
      iVar5 = UnityEngine.GameObject::get_transform(iVar10,0);
      uVar13 = UnityEngine.Component::get_transform(iVar11,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_parent(iVar5,uVar13,0);
        iVar5 = UnityEngine.GameObject::get_transform(iVar10,0);
        iVar9 = UnityEngine.Component::get_transform(iVar11,0);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_position(&uStack_21c,iVar9,0);
          if (iVar5 != 0) {
            uStack_220 = 0;
            UnityEngine.Transform::set_position(iVar5,uStack_21c,uStack_218,uStack_214);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar10,uVar13,0);
            if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar6 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar6,iVar14,0);
              UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar11 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar6,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
              UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar11 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar14,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar10,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  iStack_298 = iRam00064b3c + 0x6487a;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam00064b40 | 1) + 0x6488c;
  piStack_228 = aiStack_1f8;
  uVar13 = func_0x00e0bfbc(auStack_2b4);
  uVar18 = uStack_2c0;
  if (cVar3 == '\0') {
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar10 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    iStack_2b0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar18 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_2b0 = 0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar13,uStack_2c0._4_4_);
  uStack_2c0 = uVar18;
  iStack_2b0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_2c0,0);
  if (iVar9 != 0) {
    iStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    iStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      iStack_2b0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      iVar10 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2e4 = iVar5;
    }
    do {
      iStack_2b0 = iVar10;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_2b8);
      iStack_2b0 = 0xe;
      iVar14 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar14 == 0) {
        iVar14 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      iStack_2b0 = 2;
      uVar13 = (*(code *)*puStack_2d4)(uStack_2d8);
      iStack_2b0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_2e0);
      if (iVar14 == 0) {
        iStack_2b0 = 4;
        iVar14 = func_0x00e899f0();
      }
      iStack_2b0 = 5;
      iStack_2f0 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_2e4;
      if (iStack_2e4 == 0) {
        iStack_2b0 = 6;
        iVar14 = func_0x00e899f0();
      }
      iStack_2b0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        iStack_2b0 = 8;
        uStack_2f4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_2f4;
      }
      iStack_2b0 = 9;
      uVar13 = System.String::Concat(0,*puStack_2ec,uVar13,0);
      iVar14 = iStack_2f0;
      if (iStack_2f0 == 0) {
        iStack_2b0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_02;
        iVar14 = extraout_r2_03;
      }
      iStack_2b0 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_2dc,&uStack_2d0);
      iVar10 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar18 = uStack_2c0;
    if (iVar5 != 0) {
      iStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar2);
      iStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar18 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_2c0._0_4_ = (undefined4)uVar18;
    if ((iVar14 == 0x6c) || (iVar14 != 0x73)) {
      iStack_2b0 = 0xffffffff;
      AudioManager::PlaySoundLoop((undefined4)uStack_2c0,uStack_2c0._4_4_);
      uStack_2c0 = uVar18;
      uVar18 = uStack_2c0;
    }
    uStack_2c0 = uVar18;
    piVar6 = (int *)func_0x00e0bfa4(auStack_2b4);
    return piVar6;
  }
  iStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2b0 = 0xffffffff;
  uVar18 = func_0x00047c54(iVar11);
  iVar9 = (int)uVar18;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  uVar7 = (uint)bRam0141c430;
  iStack_31c = iVar11;
  iStack_318 = iVar14;
  iStack_310 = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar14 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar14 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar14,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar13,0);
    if (iVar5 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar13 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar13,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar5,0);
        iVar11 = UnityEngine.Component::get_transform(iVar9,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_328,iVar11,0);
          if (iVar10 != 0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(iVar10,uStack_328,uStack_324,uStack_320);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar13,0);
            if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar6 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar6,iVar14,0);
              UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iVar9 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar6,1,0);
              UnityEngine.AudioSource::Play(piVar6,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
              UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar9 + 0x10),0);
              uVar13 = UnityEngine.AudioClip::get_length(iVar14,0);
              piVar6 = (int *)UnityEngine.Object::Destroy(0,iVar5,uVar13,0);
              return piVar6;
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uStack_3e8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  iStack_3a8 = iRam0006503c + 0x64d9e;
  uVar7 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam00065040 | 1) + 0x64db6;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_3c0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
  }
  uStack_3c0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar18,0);
  if (iVar5 != 0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xb;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar7;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar14 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar14 == 0) {
        iVar14 = 0x61;
        piVar6 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar13 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_3ec);
      if (iVar14 == 0) {
        uStack_3c0 = 4;
        iVar14 = func_0x00e899f0();
      }
      uStack_3c0 = 5;
      iStack_3f8 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      uVar13 = System.String::Concat(0,*puStack_3f4,uStack_3e8,0);
      iVar14 = iStack_3f8;
      if (iStack_3f8 == 0) {
        uStack_3c0 = 8;
        func_0x00e899f0(8,uVar13);
        uVar13 = extraout_r1_03;
        iVar14 = extraout_r2_04;
      }
      uStack_3c0 = 9;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar7 = 0xb;
    } while (iVar14 == 0);
    piVar6 = (int *)0x1;
    iVar14 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar2);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    if ((iVar14 == 0x61) || (iVar14 != 99)) {
      piVar6 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3c4);
    return piVar6;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(iVar9);
  cVar3 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  iStack_470 = uVar7 << 6;
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_488 = iRam00065398 + 0x6508a;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar6 = &iStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  iStack_480 = (uRam0006539c | 1) + 0x650b2;
  iStack_46c = extraout_r3_02;
  uVar13 = func_0x00e0bfbc(auStack_4a4);
  uVar18 = uStack_4b0;
  if (cVar3 == '\0') {
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    piStack_4a0 = (int *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar18 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  piStack_4a0 = (int *)0xffffffff;
  iVar5 = AudioManager::LoadMusic(uVar13,uStack_4b0._4_4_);
  uStack_4b0 = uVar18;
  piStack_4a0 = (int *)0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_4b0,0);
  if (iVar9 != 0) {
    piStack_4a0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    piStack_4a0 = (int *)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      piStack_4a0 = (int *)0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      piVar6 = (int *)0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4d4 = iVar5;
    }
    do {
      piStack_4a0 = piVar6;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_4a8);
      piStack_4a0 = (int *)0xe;
      iVar14 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar14 == 0) goto LAB_0006535a;
      piStack_4a0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      piStack_4a0 = (int *)0x2;
      uVar13 = (*(code *)*puStack_4c4)(uStack_4c8);
      piStack_4a0 = (int *)0x3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_4d0);
      if (iVar14 == 0) {
        piStack_4a0 = (int *)0x4;
        iVar14 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x5;
      iStack_4e0 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_4d4;
      if (iStack_4d4 == 0) {
        piStack_4a0 = (int *)0x6;
        iVar14 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        piStack_4a0 = (int *)0x8;
        uStack_4e4 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_4e4;
      }
      piStack_4a0 = (int *)0x9;
      uVar13 = System.String::Concat(0,*puStack_4dc,uVar13,0);
      iVar14 = iStack_4e0;
      if (iStack_4e0 == 0) {
        piStack_4a0 = (int *)0xa;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_04;
        iVar14 = extraout_r2_05;
      }
      piStack_4a0 = (int *)0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_4cc,&uStack_4c0);
      piVar6 = (int *)0xd;
    } while (iVar14 == 0);
    iVar14 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4a0 = (int *)0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_4b0;
      if (iVar5 != 0) {
        piStack_4a0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar2);
        piStack_4a0 = (int *)0xffffffff;
        (*(code *)*puStack_4b4)(uStack_4b8);
        uVar18 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_4b0._0_4_ = (undefined4)uVar18;
      if ((iVar14 == 0x6c) || (iVar14 != 0x74)) {
        piStack_4a0 = (int *)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt((undefined4)uStack_4b0,uStack_4b0._4_4_,iStack_470,iStack_46c);
        uStack_4b0 = uVar18;
        uVar18 = uStack_4b0;
      }
      uStack_4b0 = uVar18;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar9 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar14 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4a0 = (int *)0xffffffff;
  uVar18 = func_0x00047c54(&cRam0141c418);
  iStack_514 = (int)uVar18;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  pcStack_510 = &cRam0141c418;
  uVar7 = (uint)bRam0141c420;
  iStack_50c = iVar14;
  iStack_500 = iVar5;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,(int)((ulonglong)uVar18 >> 0x20));
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar13,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar13 = UnityEngine.Component::get_transform(iStack_514,0);
      iVar14 = extraout_r3_03;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar13,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar10 != 0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_06,extraout_r3_03,auStack_4f0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            iVar14 = iStack_514;
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iStack_514 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar6,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar14 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar6,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar5,0);
            puVar17 = auStack_4f0;
            uVar13 = uStack_504;
            iVar14 = iStack_500;
            iVar5 = iStack_4fc;
            iVar10 = iStack_4f8;
            uVar8 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar13 = uStack_518;
  cVar3 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = (undefined1 *)&uStack_620;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5a8 = iRam0006592c + 0x65616;
  uStack_588 = uStack_518;
  iStack_5cc = iStack_514;
  iStack_5a0 = (uRam00065930 | 1) + 0x65630;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  uStack_590 = extraout_r2_07;
  uStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  uVar8 = func_0x00e0bfbc(auStack_5c4);
  uVar18 = uStack_5d4;
  if (cVar3 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_5c0 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar18 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_5c0 = 0xffffffff;
  iVar9 = AudioManager::LoadMusic(uVar8,uStack_5d4._4_4_);
  uStack_5d4 = uVar18;
  uStack_5c0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_5d4,0);
  if (iVar10 != 0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_5f8 = iVar9;
    }
    do {
      uStack_5c0 = uVar13;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar14 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar13 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_5f4);
      if (iVar14 == 0) {
        uStack_5c0 = 4;
        iVar14 = func_0x00e899f0();
      }
      uStack_5c0 = 5;
      iStack_604 = UnityEngine.Object::get_name(iVar14,0);
      iVar14 = iStack_5f8;
      if (iStack_5f8 == 0) {
        uStack_5c0 = 6;
        iVar14 = func_0x00e899f0();
      }
      uStack_5c0 = 7;
      uVar13 = UnityEngine.Object::get_name(iVar14,0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        uStack_608 = uVar13;
        func_0x00e97f1c();
        uVar13 = uStack_608;
      }
      uStack_5c0 = 9;
      uStack_620 = 0;
      uVar13 = System.String::Concat(0,*puStack_600,uVar13,iStack_5cc);
      iVar14 = iStack_604;
      if (iStack_604 == 0) {
        uStack_5c0 = 10;
        func_0x00e899f0(10,uVar13);
        uVar13 = extraout_r1_05;
        iVar14 = extraout_r2_08;
      }
      uStack_5c0 = 0xb;
      iVar14 = System.String::Equals(iVar14,uVar13,0);
      uVar18 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar13 = 0xd;
    } while (iVar14 == 0);
    iVar14 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar18 = uStack_5d4;
      if (iVar5 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar2);
        uStack_5c0 = 0xffffffff;
        (*(code *)*puStack_5d8)(uStack_5dc);
        uVar18 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
      uStack_5d4._0_4_ = (undefined4)uVar18;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        uStack_620 = uStack_588;
        iStack_61c = iStack_5cc;
        AudioManager::PlaySoundAt((undefined4)uStack_5d4,uStack_5d4._4_4_,uStack_590,uStack_58c);
        uStack_5d4 = uVar18;
        uVar18 = uStack_5d4;
      }
      uStack_5d4 = uVar18;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar9 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  pcStack_640 = &cRam0141c41c;
  iStack_644 = 0x3d00;
  uVar7 = (uint)bRam0141c424;
  iStack_63c = iVar14;
  iStack_638 = iVar5;
  iStack_630 = iVar9;
  if (uVar7 == 0) {
    uVar13 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar13;
    uVar13 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar13;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar5 = AudioManager::LoadSound(uVar7,extraout_r1_06);
  iVar14 = extraout_r3_05;
  if (iVar5 != 0) {
    uVar13 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_648 = 0;
    uVar13 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar13,iStack_61c);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar13,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar13 = UnityEngine.Component::get_transform(iStack_644,0);
      if (iVar10 != 0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(iVar10,uVar13,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar10 != 0) {
          uStack_648 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_09,extraout_r3_05,uStack_620);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar13,0);
          if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar6,iVar5,0);
            iVar14 = iStack_644;
            UnityEngine.AudioSource::set_volume(piVar6,*(undefined4 *)(iStack_644 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar6,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar6,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar6,0,0);
            UnityEngine.AudioSource::set_mute(piVar6,*(undefined1 *)(iVar14 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar6,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar5,0);
            puVar17 = &uStack_620;
            uVar13 = uStack_634;
            iVar14 = iStack_630;
            iVar5 = iStack_62c;
            iVar10 = iStack_628;
            uVar8 = uStack_624;
code_r0x0051c0d4:
            puVar17[-1] = uVar8;
            puVar17[-2] = iVar10;
            puVar17[-3] = iVar5;
            puVar17[-4] = iVar14;
            puVar17[-5] = uVar13;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar6 = (int *)(*pcRam01424a64)(iVar9,uVar12);
            return piVar6;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uStack_64c = 0x65b5b;
  ppiVar16 = &piStack_650;
  puStack_6bc = auStack_720;
  iStack_6c8 = iRam00065ed0 + 0x65b94;
  uVar7 = (uint)bRam0141c434;
  puStack_6cc = PTR____gxx_personality_sj0_0127c070;
  iStack_6c0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6c4 = ppiVar16;
  piStack_650 = &iStack_628;
  func_0x00e0bfbc(auStack_6e4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uStack_6e0 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar8;
    bRam0141c434 = 1;
  }
  uStack_6e0 = 0xffffffff;
  iStack_6ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_6ec,0);
  uStack_6e0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(uVar13,0);
  if (iVar5 == 0) {
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    func_0x00047c54(iVar14);
LAB_00065eba:
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    uVar13 = 0x65ecf;
    piVar6 = (int *)func_0x00e0bfa0();
    iVar14 = 0x24;
    ppiVar16 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,4);
    uStack_6e0 = 0xffffffff;
    iStack_6e8 = (*(code *)*puStack_6f0)(uStack_6f4);
    if (iStack_6e8 == 0) {
      uStack_6e0 = 0xc;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_6fc);
      puStack_710 = (undefined4 *)PTR_DAT_0127c754;
      puStack_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_6e0 = uVar7;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_6e8);
      uStack_6e0 = 0xe;
      iVar14 = (*(code *)*puStack_6f8)(uStack_6fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStack_6e0 = 1;
      func_0x00e97d9c(&uStack_70c,0,*puStack_710,iStack_6e8);
      uStack_6e0 = 2;
      uVar13 = (*(code *)*puStack_708)(uStack_70c);
      uStack_6e0 = 3;
      iVar14 = func_0x00055ca4(uVar13,*puStack_714);
      if (iVar14 == 0) {
        uStack_6e0 = 4;
        func_0x00e899f0();
        iVar14 = extraout_r1_07;
      }
      uStack_6e0 = 5;
      iStack_71c = iVar14;
      iVar14 = UnityEngine.Object::get_name(iVar14,0);
      if (iVar14 == 0) {
        uStack_6e0 = 6;
        iVar14 = func_0x00e899f0();
      }
      uStack_6e0 = 7;
      iVar14 = System.String::StartsWith(iVar14,*puStack_718,0);
      uVar18 = CONCAT44(puStack_710,&uStack_6fc);
      uVar7 = 0xd;
      if (iVar14 != 0) {
        uStack_6e0 = 8;
        iStack_71c = UnityEngine.Component::get_gameObject(iStack_71c,0);
        if (iStack_6ec == 0) {
          uStack_6e0 = 9;
          func_0x00e899f0();
        }
        uStack_6e0 = 10;
        func_0x00e97d5c(&uStack_704,0x1e,iStack_6ec);
        uStack_6e0 = 0xb;
        (*(code *)*puStack_700)(uStack_704,iStack_71c);
        uVar7 = 0xd;
        uVar18 = CONCAT44(puStack_710,&uStack_6fc);
      }
    }
    uStack_6e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_6f4,0,*(undefined4 *)puVar2);
      uStack_6e0 = 0xffffffff;
      (*(code *)*puStack_6f0)(uStack_6f4);
    }
    if (iStack_6ec == 0) goto LAB_00065eba;
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x17,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    iVar14 = (*(code *)*puStack_6f0)(uStack_6f4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar14 < 1) {
      piVar6 = (int *)func_0x00e0bfa4(auStack_6e4);
      return piVar6;
    }
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x15,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_6f0)(uStack_6f4,0);
    iVar14 = *(int *)puVar2;
    uStack_6e0 = 0xffffffff;
    uVar13 = 0x65e73;
  }
  pppiStack_794 = &ppiStack_728;
  puStack_78c = auStack_7c0;
  iStack_798 = _DAT_00066000 + 0x65f0a;
  puStack_79c = PTR____gxx_personality_sj0_0127c070;
  iStack_790 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_728 = ppiVar16;
  uStack_724 = uVar13;
  func_0x00e0bfbc(auStack_7b4);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 == iVar14) goto LAB_00065f66;
    uStack_7b0 = 0xffffffff;
    func_0x00e89e94(&iStack_7bc,*(undefined4 *)(*piVar6 + 0x18),iVar14);
    uStack_7b0 = 1;
    func_0x00e89b0c(iStack_7bc);
    uStack_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar14 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStack_7bc + -0xc),auStack_7b8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7b4);
  return piVar6;
}



// void AdvancedMachineGun__Attack (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa4600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AdvancedMachineGun::Attack(undefined1 (*param_1) [16])

{
  byte bVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  uint uVar11;
  float fVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  int extraout_r2;
  undefined1 (*unaff_r5) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*unaff_r8) [16];
  undefined1 (*unaff_r10) [16];
  undefined1 (*unaff_r11) [16];
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d8;
  float fVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 auStack_564 [8];
  undefined4 uStack_55c;
  undefined4 auStack_558 [3];
  undefined4 auStack_54c [2];
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined1 (*pauStack_51c) [16];
  int iStack_518;
  undefined1 (*pauStack_514) [16];
  undefined1 (*pauStack_510) [16];
  undefined1 (*pauStack_50c) [16];
  int *piStack_508;
  undefined4 uStack_504;
  undefined1 (*pauStack_500) [16];
  undefined1 (*pauStack_4fc) [16];
  undefined1 (*pauStack_4f8) [16];
  undefined1 (*pauStack_4f4) [16];
  undefined1 (*pauStack_4f0) [16];
  uint uStack_4ec;
  undefined4 uStack_4e8;
  undefined1 (*pauStack_4e4) [16];
  undefined1 (*pauStack_4e0) [16];
  undefined1 (*pauStack_4dc) [16];
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined1 (*pauStack_4d0) [16];
  undefined1 (*pauStack_4cc) [16];
  undefined1 (*pauStack_4c8) [16];
  undefined1 (*pauStack_4c4) [16];
  undefined1 (*pauStack_4c0) [16];
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined1 (*pauStack_4b4) [16];
  undefined1 (*pauStack_4b0) [16];
  undefined1 (*pauStack_4ac) [16];
  undefined1 (*pauStack_4a8) [16];
  undefined8 uStack_4a4;
  undefined4 uStack_49c;
  undefined1 (*pauStack_498) [16];
  undefined1 (*pauStack_494) [16];
  undefined1 (*pauStack_490) [16];
  undefined8 uStack_48c;
  undefined4 uStack_484;
  undefined8 uStack_480;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined8 uStack_444;
  undefined4 uStack_43c;
  undefined1 (*pauStack_438) [16];
  undefined1 (*pauStack_434) [16];
  undefined1 (*pauStack_430) [16];
  undefined1 (*pauStack_42c) [16];
  undefined1 (*pauStack_428) [16];
  undefined1 (*pauStack_424) [16];
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined1 (*pauStack_418) [16];
  undefined1 auStack_414 [4];
  undefined4 uStack_410;
  undefined4 auStack_40c [2];
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined4 auStack_3ec [3];
  undefined1 (*pauStack_3e0) [16];
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined1 (*pauStack_3d0) [16];
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined1 (*pauStack_3c4) [16];
  undefined4 auStack_3c0 [3];
  undefined1 (*pauStack_3b4) [16];
  undefined1 (*pauStack_3b0) [16];
  undefined1 (*pauStack_3ac) [16];
  undefined8 uStack_3a8;
  undefined1 (*pauStack_3a0) [16];
  undefined1 (*pauStack_39c) [16];
  undefined1 (*pauStack_398) [16];
  undefined1 (*pauStack_394) [16];
  undefined1 (*pauStack_390) [16];
  undefined1 (*pauStack_38c) [16];
  int aiStack_388 [2];
  undefined1 (*pauStack_380) [16];
  undefined1 (*pauStack_37c) [16];
  undefined1 (*pauStack_378) [16];
  undefined4 uStack_374;
  uint uStack_370;
  undefined1 (*pauStack_36c) [16];
  undefined1 (*pauStack_368) [16];
  undefined4 uStack_364;
  undefined1 (*pauStack_354) [16];
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 (*pauStack_348) [16];
  uint *puStack_344;
  int *piStack_340;
  undefined1 (*pauStack_33c) [16];
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 (*pauStack_318) [16];
  undefined4 uStack_314;
  uint uStack_310;
  undefined1 (*pauStack_30c) [16];
  undefined1 (*pauStack_308) [16];
  undefined1 (*pauStack_304) [16];
  undefined1 (*pauStack_300) [16];
  undefined1 (*pauStack_2fc) [16];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined1 auStack_2ec [12];
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined8 uStack_2d4;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  undefined1 (*pauStack_2c0) [16];
  undefined1 (*pauStack_2bc) [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 (*pauStack_2ac) [16];
  undefined1 (*pauStack_2a8) [16];
  undefined4 uStack_2a4;
  undefined1 (*pauStack_2a0) [16];
  undefined1 (*pauStack_29c) [16];
  undefined1 (*pauStack_298) [16];
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined4 auStack_288 [3];
  undefined1 auStack_27c [12];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 (*pauStack_268) [16];
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined1 (*pauStack_25c) [16];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [12];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 (*pauStack_238) [16];
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 (*pauStack_22c) [16];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined1 (*pauStack_1f8) [16];
  undefined1 (*pauStack_1f4) [16];
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  uint uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined1 (*pauStack_1d4) [16];
  undefined1 (*pauStack_1d0) [16];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 (*pauStack_1c0) [16];
  undefined1 auStack_1bc [4];
  float fStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 (*pauStack_1a8) [16];
  undefined1 auStack_1a4 [4];
  float fStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 (*pauStack_190) [16];
  undefined1 auStack_18c [12];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 auStack_174 [3];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 auStack_150 [3];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 auStack_12c [3];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 auStack_114 [3];
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 auStack_fc [3];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 (*pauStack_dc) [16];
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 (*apauStack_d0 [2]) [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  ulonglong uStack_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 (*pauStack_50) [16];
  undefined1 (*pauStack_4c) [16];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c8b4 == '\0') {
    unaff_r5 = (undefined1 (*) [16])0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar7;
    uVar7 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar7;
    uVar7 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar7;
    uVar7 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    cRam0141c8b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
  }
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  pauStack_4c = (undefined1 (*) [16])0x0;
  uStack_7c = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_c8 = 0;
  pauStack_50 = (undefined1 (*) [16])0x0;
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  uVar21 = ZEXT48(&uStack_8c) << 0x20;
  pauVar8 = (undefined1 (*) [16])0x141c8b4;
  pauVar9 = param_1;
  if (*(int *)(param_1[2] + 8) != 0) {
    uVar20 = UnityEngine.GameObject::get_animation(*(int *)(param_1[2] + 8),0);
    puVar3 = PTR_DAT_0127d040;
    uVar21 = uVar20 & 0xffffffff00000000;
    if ((int)uVar20 != 0) {
      uVar20 = UnityEngine.Animation::get_Item((int)uVar20,*(undefined4 *)PTR_DAT_0127d040,0);
      uVar21 = uVar20 & 0xffffffff00000000;
      pauVar8 = (undefined1 (*) [16])puVar3;
      if ((int)uVar20 != 0) {
        UnityEngine.AnimationState::set_wrapMode((int)uVar20,2,0);
        uVar21 = (ulonglong)extraout_r1 << 0x20;
        if (*(int *)(param_1[2] + 8) != 0) {
          uVar20 = UnityEngine.GameObject::get_animation(*(int *)(param_1[2] + 8),0);
          uVar21 = uVar20 & 0xffffffff00000000;
          unaff_r5 = (undefined1 (*) [16])0x0;
          if ((int)uVar20 != 0) {
            UnityEngine.Animation::Play((int)uVar20,*(undefined4 *)puVar3,0);
            param_1[0x11][4] = 0;
            pauVar8 = (undefined1 (*) [16])UnityEngine.Time::get_time(0,0);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                *(undefined4 *)(param_1[0x10] + 0xc));
            unaff_r5 = (undefined1 (*) [16])AudioManager::GetInstance(0,0);
            pauVar9 = (undefined1 (*) [16])Weapon::get_Name(param_1,0);
            uVar17 = FloatVectorSub(CONCAT44(pauVar8,pauVar8),unaff_d8,2,0x20);
            iVar10 = *(int *)PTR_DAT_0127c380;
            unaff_r10 = param_1;
            if (1.0 <= (float)uVar17) {
              if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = (undefined1 (*) [16])0x0;
              uVar7 = System.String::Concat(0,pauVar9,*(undefined4 *)PTR_DAT_0127d44c,0);
              uVar21 = CONCAT44(uVar7,uVar7);
              if (unaff_r5 != (undefined1 (*) [16])0x0) {
                AudioManager::StopSound(unaff_r5,uVar7,0);
                iVar10 = AudioManager::GetInstance(0,0);
                uVar7 = Weapon::get_Name(param_1,0);
                pauStack_380 = (undefined1 (*) [16])0x0;
                uVar7 = System.String::Concat
                                  (0,*(undefined4 *)PTR_DAT_0127d454,uVar7,
                                   *(undefined4 *)PTR_DAT_0127d450);
                uVar21 = CONCAT44(uVar7,uVar7);
                pauVar8 = (undefined1 (*) [16])0x0;
                pauVar9 = param_1;
                if (iVar10 != 0) {
                  AudioManager::PlaySoundSingleLoop(iVar10,uVar7,0);
                  pauVar8 = (undefined1 (*) [16])PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar20 = GameApp::GetInstance(0,0);
                  uVar21 = uVar20 & 0xffffffff00000000;
                  if ((int)uVar20 != 0) {
                    uVar20 = GameApp::GetUserState((int)uVar20,0);
                    uVar21 = uVar20 & 0xffffffff00000000;
                    if ((int)uVar20 != 0) {
                      UserState::UseEnegy((int)uVar20,*(undefined4 *)(param_1[10] + 4),0);
                      uVar21 = UnityEngine.Object::op_Inequality
                                         (0,*(undefined4 *)(param_1[2] + 4),0,0);
                      if ((int)uVar21 == 1) {
                        uVar21 = uVar21 & 0xffffffff00000000;
                        if (*(int *)(param_1[2] + 0xc) != 0) {
                          uVar20 = UnityEngine.GameObject::get_renderer
                                             (*(int *)(param_1[2] + 0xc),0);
                          uVar21 = uVar20 & 0xffffffff00000000;
                          if ((int)uVar20 != 0) {
                            UnityEngine.Renderer::set_enabled((int)uVar20,1,0);
                            goto LAB_000a89c0;
                          }
                        }
                      }
                      else {
LAB_000a89c0:
                        uVar21 = UnityEngine.Camera::get_mainCamera(0,0);
                        unaff_r8 = (undefined1 (*) [16])uVar21;
                        uVar21 = uVar21 & 0xffffffff00000000;
                        if (unaff_r8 != (undefined1 (*) [16])0x0) {
                          piStack_340 = (int *)pauVar8;
                          unaff_r11 = (undefined1 (*) [16])
                                      UnityEngine.Component::get_transform(unaff_r8,0);
                          uVar20 = UnityEngine.Camera::get_mainCamera(0,0);
                          uVar21 = uVar20 & 0xffffffff00000000;
                          if ((int)uVar20 != 0) {
                            unaff_r5 = (undefined1 (*) [16])
                                       UnityEngine.Component::GetComponent<GUILayer>
                                                 ((int)uVar20,*(undefined4 *)PTR_DAT_0127ca88);
                            bVar1 = *(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac);
                            if ((bVar1 & 1) == 0) {
                              uVar21 = (ulonglong)bVar1 << 0x20;
                              uStack_60 = uStack_60 & 0xffffffff00000000;
                            }
                            else {
                              uVar21 = _memset(&uStack_60,0,
                                               *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                            }
                            pauStack_348 = param_1;
                            if (unaff_r5 != (undefined1 (*) [16])0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        (apauStack_d0,unaff_r5,0);
                              pauVar9 = (undefined1 (*) [16])UnityEngine.Screen::get_height(0,0);
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        (auStack_d8,unaff_r5,0);
                              uVar17 = FixedToFP(CONCAT44(pauVar9,pauVar9),0,0,0,0x20);
                              uStack_e0 = 0;
                              uStack_e4 = 0;
                              uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1,uStack_d4),2,0x20)
                              ;
                              pauStack_dc = (undefined1 (*) [16])0x0;
                              pauStack_380 = (undefined1 (*) [16])0x0;
                              UnityEngine.Vector3::_ctor
                                        (&uStack_e4,apauStack_d0[0],(int)uVar17,0x3dcccccd);
                              pauStack_380 = pauStack_dc;
                              pauStack_37c = (undefined1 (*) [16])0x0;
                              uVar21 = UnityEngine.Camera::ScreenToWorldPoint
                                                 (&uStack_f0,unaff_r8,uStack_e4,uStack_e0);
                              pauVar8 = apauStack_d0[0];
                              unaff_r10 = (undefined1 (*) [16])0x0;
                              if (unaff_r11 != (undefined1 (*) [16])0x0) {
                                puStack_344 = (uint *)uStack_f0;
                                uStack_34c = uStack_ec;
                                uStack_350 = uStack_e8;
                                UnityEngine.Transform::get_position(auStack_fc,unaff_r11,0);
                                pauStack_380 = (undefined1 (*) [16])uStack_e8;
                                pauStack_37c = (undefined1 (*) [16])auStack_fc[0];
                                pauStack_378 = (undefined1 (*) [16])auStack_fc[1];
                                uStack_374 = auStack_fc[2];
                                uStack_370 = 0;
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_108,0,uStack_f0,uStack_ec);
                                uStack_90 = uStack_100;
                                uStack_98 = uStack_108;
                                UnityEngine.Vector3::get_normalized(auStack_114,&uStack_98,0);
                                pauStack_33c = unaff_r11;
                                UnityEngine.Transform::get_position(&uStack_120,unaff_r11,0);
                                pauStack_380 = (undefined1 (*) [16])auStack_114[2];
                                pauStack_37c = (undefined1 (*) [16])0x3fe66666;
                                pauStack_378 = (undefined1 (*) [16])0x0;
                                UnityEngine.Vector3::op_Multiply
                                          (auStack_12c,0,auStack_114[0],auStack_114[1]);
                                pauStack_380 = (undefined1 (*) [16])uStack_118;
                                pauStack_37c = (undefined1 (*) [16])auStack_12c[0];
                                pauStack_378 = (undefined1 (*) [16])auStack_12c[1];
                                uStack_374 = auStack_12c[2];
                                uStack_370 = 0;
                                UnityEngine.Vector3::op_Addition
                                          (&uStack_138,0,uStack_120,uStack_11c);
                                pauStack_380 = (undefined1 (*) [16])auStack_114[0];
                                pauStack_37c = (undefined1 (*) [16])auStack_114[1];
                                pauStack_378 = (undefined1 (*) [16])auStack_114[2];
                                uStack_374 = 0;
                                UnityEngine.Ray::_ctor(&uStack_60,uStack_138,uStack_134,uStack_130);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  uStack_8c = uStack_8c & 0xffffffff00000000;
                                }
                                else {
                                  _memset(&uStack_8c,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                pauVar9 = pauStack_33c;
                                UnityEngine.Transform::get_position(&uStack_144,pauStack_33c,0);
                                UnityEngine.Transform::get_position(auStack_150,pauVar9,0);
                                pauStack_380 = (undefined1 (*) [16])uStack_350;
                                pauStack_37c = (undefined1 (*) [16])auStack_150[0];
                                pauStack_378 = (undefined1 (*) [16])auStack_150[1];
                                uStack_374 = auStack_150[2];
                                uStack_370 = 0;
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_15c,0,puStack_344,uStack_34c);
                                uStack_9c = uStack_154;
                                uStack_a4 = uStack_15c;
                                UnityEngine.Vector3::get_normalized(&uStack_168,&uStack_a4,0);
                                pauStack_380 = (undefined1 (*) [16])uStack_160;
                                pauStack_37c = (undefined1 (*) [16])0x42a00000;
                                pauStack_378 = (undefined1 (*) [16])0x0;
                                UnityEngine.Vector3::op_Multiply
                                          (auStack_174,0,uStack_168,uStack_164);
                                pauStack_380 = (undefined1 (*) [16])uStack_13c;
                                pauStack_37c = (undefined1 (*) [16])auStack_174[0];
                                pauStack_378 = (undefined1 (*) [16])auStack_174[1];
                                uStack_374 = auStack_174[2];
                                uStack_370 = 0;
                                UnityEngine.Vector3::op_Addition
                                          (&uStack_180,0,uStack_144,uStack_140);
                                pauStack_380 = (undefined1 (*) [16])0x0;
                                UnityEngine.RaycastHit::set_point
                                          (&uStack_8c,uStack_180,uStack_17c,uStack_178);
                                unaff_r10 = pauStack_4c;
                                unaff_r11 = pauStack_50;
                                puStack_344 = (uint *)PTR_DAT_0127cc1c;
                                uVar11 = *(uint *)PTR_DAT_0127cc1c;
                                uVar7 = (undefined4)uStack_60;
                                uVar18 = uStack_60._4_4_;
                                pauVar16 = uStack_58._4_4_;
                                if ((*(byte *)(uVar11 + 0xad) & 1) == 0) {
                                  pauStack_33c = (undefined1 (*) [16])(undefined4)uStack_58;
                                }
                                else {
                                  pauStack_33c = (undefined1 (*) [16])(undefined4)uStack_58;
                                  if (*(int *)(uVar11 + 0x60) == 0) {
                                    func_0x00e97f1c(uVar11,0,uStack_60._4_4_);
                                    uVar11 = *puStack_344;
                                  }
                                }
                                iVar10 = *(int *)(uVar11 + 0x50);
                                uStack_374 = 0x447a0000;
                                unaff_r5 = (undefined1 (*) [16])0x1;
                                pauVar8 = (undefined1 (*) [16])
                                          (1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar10 + 4) & 0x1f));
                                pauVar9 = (undefined1 (*) [16])
                                          ((uint)pauVar8 | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f));
                                pauStack_378 = unaff_r10;
                                pauStack_380 = pauVar16;
                                pauStack_37c = unaff_r11;
                                pauStack_36c = (undefined1 (*) [16])0x0;
                                uStack_370 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar10 + 8) & 0x1f) | (uint)pauVar9 |
                                             1 << (*(uint *)(iVar10 + 0x40) & 0x1f);
                                uVar21 = UnityEngine.Physics::RaycastAll
                                                   (0,uVar7,uVar18,pauStack_33c);
                                pauVar16 = pauStack_348;
                                unaff_r8 = (undefined1 (*) [16])uVar21;
                                uVar21 = uVar21 & 0xffffffff00000000;
                                pauStack_33c = unaff_r8;
                                if (unaff_r8 != (undefined1 (*) [16])0x0) {
                                  pauVar8 = unaff_r8 + 1;
                                  unaff_d8 = 0x4040000040400000;
                                  fVar19 = _UNK_000a8ff4;
                                  for (pauVar9 = (undefined1 (*) [16])0x0; unaff_r11 = pauVar16,
                                      (int)pauVar9 < *(int *)(*unaff_r8 + 0xc);
                                      pauVar9 = (undefined1 (*) [16])(*pauVar9 + 1)) {
                                    if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0) &&
                                       (*(int *)(*piStack_340 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    uVar20 = GameApp::GetInstance(0,0);
                                    uVar21 = uVar20 & 0xffffffff00000000;
                                    if ((int)uVar20 == 0) goto LAB_000a9760;
                                    uVar20 = GameApp::GetGameMode((int)uVar20,0);
                                    uVar21 = uVar20 & 0xffffffff00000000;
                                    if ((int)uVar20 == 0) goto LAB_000a9760;
                                    iVar10 = GameMode::IsVSMode((int)uVar20,0);
                                    if (iVar10 == 1) {
                                      if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0) &&
                                         (*(int *)(*piStack_340 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      uVar20 = GameApp::GetInstance(0,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      uVar20 = GameApp::GetGameMode((int)uVar20,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      iVar10 = GameMode::IsTeamMode((int)uVar20,0);
                                      if (iVar10 != 1) goto LAB_000a8e1e;
                                      if (*(undefined1 (**) [16])(*unaff_r8 + 0xc) <= pauVar9) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar20 = UnityEngine.RaycastHit::get_collider(pauVar8,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      uVar20 = UnityEngine.Component::get_gameObject((int)uVar20,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      unaff_r5 = pauVar8;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      iVar10 = UnityEngine.GameObject::get_layer((int)uVar20,0);
                                      uVar11 = *puStack_344;
                                      if (((*(byte *)(uVar11 + 0xad) & 1) != 0) &&
                                         (*(int *)(uVar11 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        uVar11 = *puStack_344;
                                      }
                                      if (iVar10 != *(int *)(*(int *)(uVar11 + 0x50) + 0x24))
                                      goto LAB_000a8e1e;
                                      if (*(undefined1 (**) [16])(*unaff_r8 + 0xc) <= pauVar9) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar20 = UnityEngine.RaycastHit::get_collider(pauVar8,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      uVar20 = UnityEngine.Component::get_gameObject((int)uVar20,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      uVar7 = UnityEngine.Object::get_name((int)uVar20,0);
                                      uVar11 = System.Int32::Parse(0,uVar7,0);
                                      uVar21 = (ulonglong)uVar11 << 0x20;
                                      if (*(int *)(pauVar16[3] + 0xc) == 0) goto LAB_000a9760;
                                      iVar10 = GameWorld::GetRemotePlayerByUserID
                                                         (*(int *)(pauVar16[3] + 0xc),uVar11,0);
                                      if ((iVar10 != 0) &&
                                         (iVar10 = Player::IsSameTeam(iVar10,*(undefined4 *)
                                                                              pauVar16[4],0),
                                         iVar10 == 0)) goto LAB_000a8e1e;
                                    }
                                    else {
LAB_000a8e1e:
                                      UnityEngine.Vector3::get_zero(auStack_18c,0,0);
                                      if (*(undefined1 (**) [16])(*unaff_r8 + 0xc) <= pauVar9) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar20 = UnityEngine.RaycastHit::get_collider(pauVar8,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      uVar20 = UnityEngine.Component::get_gameObject((int)uVar20,0);
                                      uVar21 = uVar20 & 0xffffffff00000000;
                                      if ((int)uVar20 == 0) goto LAB_000a9760;
                                      unaff_r8 = (undefined1 (*) [16])
                                                 UnityEngine.GameObject::get_layer((int)uVar20,0);
                                      uVar11 = *puStack_344;
                                      if (((*(byte *)(uVar11 + 0xad) & 1) != 0) &&
                                         (*(int *)(uVar11 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        uVar11 = *puStack_344;
                                      }
                                      uVar21 = (ulonglong)uVar11;
                                      if (*(int *)(pauVar16[2] + 4) == 0) goto LAB_000a9760;
                                      unaff_r10 = *(undefined1 (**) [16])
                                                   (*(int *)(uVar11 + 0x50) + 0xc);
                                      unaff_r5 = (undefined1 (*) [16])
                                                 UnityEngine.Component::get_transform
                                                           (*(int *)(pauVar16[2] + 4),0);
                                      if (unaff_r8 == unaff_r10) {
                                        if (*(undefined1 (**) [16])(*pauStack_33c + 0xc) <= pauVar9)
                                        {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar20 = UnityEngine.RaycastHit::get_collider(pauVar8,0);
                                        uVar21 = uVar20 & 0xffffffff00000000;
                                        if ((int)uVar20 == 0) goto LAB_000a9760;
                                        iVar10 = UnityEngine.Component::get_transform((int)uVar20,0)
                                        ;
                                        uVar21 = 0;
                                        if ((iVar10 == 0) ||
                                           (uVar21 = UnityEngine.Transform::get_position
                                                               (&uStack_198,iVar10,0),
                                           unaff_r5 == (undefined1 (*) [16])0x0)) goto LAB_000a9760;
                                        pauStack_380 = pauStack_190;
                                        pauStack_37c = (undefined1 (*) [16])0x0;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  (auStack_1a4,unaff_r5,uStack_198,uStack_194);
                                        fVar12 = fStack_1a0;
                                      }
                                      else {
                                        if (*(undefined1 (**) [16])(*pauStack_33c + 0xc) <= pauVar9)
                                        {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar21 = UnityEngine.RaycastHit::get_point
                                                           (&uStack_1b0,pauVar8,0);
                                        if (unaff_r5 == (undefined1 (*) [16])0x0) goto LAB_000a9760;
                                        pauStack_380 = pauStack_1a8;
                                        pauStack_37c = (undefined1 (*) [16])0x0;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  (auStack_1bc,unaff_r5,uStack_1b0,uStack_1ac);
                                        fVar12 = fStack_1b8;
                                      }
                                      unaff_r8 = pauStack_33c;
                                      if (fVar12 < 3.0) {
                                        if (*(undefined1 (**) [16])(*pauStack_33c + 0xc) <= pauVar9)
                                        {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        UnityEngine.RaycastHit::get_point(&uStack_1c8,pauVar8,0);
                                        uVar21 = (ulonglong)extraout_r1_00 << 0x20;
                                        if (*(int *)(pauVar16[2] + 4) == 0) goto LAB_000a9760;
                                        iVar10 = UnityEngine.Component::get_transform
                                                           (*(int *)(pauVar16[2] + 4),0);
                                        uVar21 = 0;
                                        unaff_r5 = pauVar16;
                                        unaff_r8 = pauVar9;
                                        unaff_r10 = pauVar8;
                                        if (iVar10 == 0) goto LAB_000a9760;
                                        UnityEngine.Transform::get_position(&pauStack_1d4,iVar10,0);
                                        pauStack_380 = pauStack_1c0;
                                        pauStack_37c = pauStack_1d4;
                                        pauStack_378 = pauStack_1d0;
                                        uStack_374 = uStack_1cc;
                                        uStack_370 = 0;
                                        UnityEngine.Vector3::op_Subtraction
                                                  (&uStack_1e0,0,uStack_1c8,uStack_1c4);
                                        uStack_a8 = uStack_1d8;
                                        uStack_b0 = uStack_1e0;
                                        fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                                                  (&uStack_b0,0);
                                        unaff_r8 = pauStack_33c;
                                        if (fVar12 < fVar19) {
                                          if (*(undefined1 (**) [16])(*pauStack_33c + 0xc) <=
                                              pauVar9) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          uStack_7c = *(undefined8 *)pauVar8[1];
                                          uStack_68 = *(undefined8 *)(pauVar8[2] + 4);
                                          uStack_8c = SUB168(*pauVar8,0);
                                          uStack_84 = SUB168(*pauVar8,8);
                                          uStack_6c = (undefined4)
                                                      ((ulonglong)*(undefined8 *)(pauVar8[1] + 0xc)
                                                      >> 0x20);
                                          uStack_74 = (undefined4)*(undefined8 *)(pauVar8[1] + 8);
                                          uStack_70 = (undefined4)
                                                      ((ulonglong)*(undefined8 *)(pauVar8[1] + 8) >>
                                                      0x20);
                                          fVar19 = fVar12;
                                        }
                                      }
                                    }
                                    pauVar8 = (undefined1 (*) [16])(pauVar8[2] + 0xc);
                                  }
                                  UnityEngine.RaycastHit::get_point(&uStack_1ec,&uStack_8c,0);
                                  *(uint *)(pauVar16[4] + 0xc) = uStack_1e4;
                                  *(undefined8 *)(pauVar16[4] + 4) = uStack_1ec;
                                  uVar21 = (ulonglong)uStack_1e4;
                                  unaff_r8 = (undefined1 (*) [16])0x0;
                                  if (*(int *)(pauVar16[2] + 4) != 0) {
                                    unaff_r10 = *(undefined1 (**) [16])(pauVar16[4] + 4);
                                    unaff_r5 = *(undefined1 (**) [16])(pauVar16[4] + 8);
                                    pauVar9 = *(undefined1 (**) [16])(pauVar16[4] + 0xc);
                                    UnityEngine.Transform::get_position
                                              (&pauStack_1f8,*(int *)(pauVar16[2] + 4),0);
                                    pauStack_37c = pauStack_1f8;
                                    pauStack_378 = pauStack_1f4;
                                    uStack_374 = uStack_1f0;
                                    uStack_370 = 0;
                                    pauStack_380 = pauVar9;
                                    UnityEngine.Vector3::op_Subtraction
                                              (&uStack_204,0,unaff_r10,unaff_r5);
                                    uStack_b4 = uStack_1fc;
                                    uStack_bc = uStack_204;
                                    UnityEngine.Vector3::get_normalized(auStack_210,&uStack_bc,0);
                                    pauVar9 = (undefined1 (*) [16])
                                              UnityEngine.Random::Range(0,0xfffffffa,6,0);
                                    UnityEngine.Vector3::get_zero(auStack_21c,0,0);
                                    uVar21 = (ulonglong)extraout_r1_01 << 0x20;
                                    pauVar8 = pauVar16;
                                    unaff_r8 = pauVar16;
                                    if (*(int *)(pauVar16[2] + 4) != 0) {
                                      unaff_r5 = (undefined1 (*) [16])0x0;
                                      pauVar8 = (undefined1 (*) [16])
                                                UnityEngine.Component::get_transform
                                                          (*(int *)(pauVar16[2] + 4),0);
                                      if (((uint)pauVar9 & 1) == 0) {
                                        UnityEngine.Vector3::get_left(&uStack_228,0,0);
                                        uVar17 = FixedToFP(CONCAT44(pauVar9,pauVar9),0,0,0,0x20);
                                        pauStack_378 = (undefined1 (*) [16])0x0;
                                        pauStack_37c = (undefined1 (*) [16])uVar17;
                                        pauStack_380 = (undefined1 (*) [16])uStack_220;
                                        UnityEngine.Vector3::op_Multiply
                                                  (pauStack_37c,&uStack_234,0,uStack_228,uStack_224)
                                        ;
                                        pauStack_380 = pauStack_22c;
                                        pauStack_37c = (undefined1 (*) [16])0x3d4ccccd;
                                        pauStack_378 = (undefined1 (*) [16])0x0;
                                        uVar21 = UnityEngine.Vector3::op_Multiply
                                                           (&uStack_240,0,uStack_234,uStack_230);
                                        if (pauVar8 != (undefined1 (*) [16])0x0) {
                                          unaff_r5 = (undefined1 (*) [16])auStack_24c;
                                          pauStack_380 = pauStack_238;
                                          uStack_270 = uStack_240;
                                          uStack_26c = uStack_23c;
                                          goto LAB_000a914a;
                                        }
                                      }
                                      else {
                                        UnityEngine.Vector3::get_up(&uStack_258,0,0);
                                        uVar17 = FixedToFP(CONCAT44(pauVar9,pauVar9),0,0,0,0x20);
                                        pauStack_378 = (undefined1 (*) [16])0x0;
                                        pauStack_37c = (undefined1 (*) [16])uVar17;
                                        pauStack_380 = (undefined1 (*) [16])uStack_250;
                                        UnityEngine.Vector3::op_Multiply
                                                  (pauStack_37c,&uStack_264,0,uStack_258,uStack_254)
                                        ;
                                        pauStack_380 = pauStack_25c;
                                        pauStack_37c = (undefined1 (*) [16])0x3e4ccccd;
                                        pauStack_378 = (undefined1 (*) [16])0x0;
                                        uVar21 = UnityEngine.Vector3::op_Multiply
                                                           (&uStack_270,0,uStack_264,uStack_260);
                                        if (pauVar8 != (undefined1 (*) [16])0x0) {
                                          unaff_r5 = (undefined1 (*) [16])auStack_27c;
                                          pauStack_380 = pauStack_268;
LAB_000a914a:
                                          pauStack_37c = (undefined1 (*) [16])0x0;
                                          UnityEngine.Transform::TransformPoint
                                                    (unaff_r5,pauVar8,uStack_270,uStack_26c);
                                          puVar2 = *unaff_r5;
                                          uVar21 = ZEXT48(*unaff_r5 + 8) << 0x20;
                                          pauStack_33c = pauVar9;
                                          if (*(int *)(pauVar16[2] + 4) != 0) {
                                            pauStack_354 = *(undefined1 (**) [16])(*unaff_r5 + 8);
                                            uStack_350 = *(undefined4 *)*unaff_r5;
                                            unaff_r5 = (undefined1 (*) [16])0x0;
                                            uStack_34c = *(undefined4 *)(puVar2 + 4);
                                            unaff_r10 = *(undefined1 (**) [16])(pauVar16[4] + 4);
                                            unaff_r8 = *(undefined1 (**) [16])(pauVar16[4] + 8);
                                            pauVar8 = *(undefined1 (**) [16])(pauVar16[4] + 0xc);
                                            iVar10 = UnityEngine.Component::get_transform
                                                               (*(int *)(pauVar16[2] + 4),0);
                                            uVar21 = 0;
                                            pauVar9 = pauVar16;
                                            if (iVar10 != 0) {
                                              UnityEngine.Transform::get_position
                                                        (auStack_288,iVar10,0);
                                              pauStack_37c = (undefined1 (*) [16])auStack_288[0];
                                              pauStack_378 = (undefined1 (*) [16])auStack_288[1];
                                              uStack_374 = auStack_288[2];
                                              uStack_370 = 0;
                                              pauStack_380 = pauVar8;
                                              UnityEngine.Vector3::op_Subtraction
                                                        (&uStack_294,0,unaff_r10,unaff_r8);
                                              uStack_c0 = uStack_28c;
                                              uStack_c8 = uStack_294;
                                              UnityEngine.Vector3::get_normalized
                                                        (&pauStack_2a0,&uStack_c8,0);
                                              iVar13 = *(int *)(pauVar16[0x10] + 4);
                                              iVar10 = UnityEngine.Mathf::Abs(0,pauStack_33c,0);
                                              uVar17 = FixedToFP(CONCAT44(iVar10 + 2,iVar10 + 2),0,0
                                                                 ,0,0x20);
                                              pauStack_378 = (undefined1 (*) [16])0x0;
                                              pauStack_380 = pauStack_298;
                                              pauStack_37c = (undefined1 (*) [16])uVar17;
                                              UnityEngine.Vector3::op_Multiply
                                                        (pauStack_37c,&pauStack_2ac,0,pauStack_2a0,
                                                         pauStack_29c);
                                              pauStack_380 = pauStack_354;
                                              pauStack_37c = pauStack_2ac;
                                              pauStack_378 = pauStack_2a8;
                                              uStack_374 = uStack_2a4;
                                              uStack_370 = 0;
                                              UnityEngine.Vector3::op_Addition
                                                        (&uStack_2b8,0,uStack_350,uStack_34c);
                                              UnityEngine.Quaternion::get_identity(&uStack_2c8,0,0);
                                              uVar21 = (ulonglong)extraout_r1_02 << 0x20;
                                              unaff_r5 = (undefined1 (*) [16])0x0;
                                              pauVar8 = (undefined1 (*) [16])0x0;
                                              pauVar9 = (undefined1 (*) [16])&pauStack_37c;
                                              unaff_r8 = pauStack_29c;
                                              unaff_r10 = pauStack_2a0;
                                              unaff_r11 = pauStack_298;
                                              if (iVar13 != 0) {
                                                pauStack_380 = pauStack_2a0;
                                                pauStack_37c = pauStack_29c;
                                                pauStack_378 = pauStack_298;
                                                uStack_374 = uStack_2c8;
                                                uStack_370 = uStack_2c4;
                                                pauStack_36c = pauStack_2c0;
                                                pauStack_368 = pauStack_2bc;
                                                uStack_364 = 0;
                                                uVar21 = ObjectPool::CreateObject
                                                                   (iVar13,uStack_2b8,uStack_2b4,
                                                                    uStack_2b0);
                                                unaff_r5 = (undefined1 (*) [16])uVar21;
                                                uVar21 = uVar21 & 0xffffffff00000000;
                                                pauVar8 = pauStack_2c0;
                                                pauVar9 = pauStack_2bc;
                                                unaff_r8 = pauStack_29c;
                                                unaff_r11 = pauStack_298;
                                                if (unaff_r5 != (undefined1 (*) [16])0x0) {
                                                  uVar20 = UnityEngine.GameObject::get_transform
                                                                     (unaff_r5,0);
                                                  pauVar16 = pauStack_348;
                                                  uVar21 = uVar20 & 0xffffffff00000000;
                                                  pauVar8 = (undefined1 (*) [16])0x0;
                                                  pauVar9 = pauVar16;
                                                  unaff_r8 = pauStack_29c;
                                                  unaff_r11 = pauStack_298;
                                                  if ((int)uVar20 != 0) {
                                                    pauStack_380 = (undefined1 (*) [16])0x0;
                                                    UnityEngine.Transform::Rotate
                                                              ((int)uVar20,0x43340000,0,0);
                                                    iVar10 = UnityEngine.Object::op_Equality
                                                                       (0,unaff_r5,0,0);
                                                    if (iVar10 == 0) {
                                                      uVar21 = UnityEngine.GameObject::
                                                               GetComponent<SpriteRenderer>
                                                                         (unaff_r5,*(undefined4 *)
                                                                                    PTR_DAT_0127d24c
                                                                         );
                                                      unaff_r5 = (undefined1 (*) [16])uVar21;
                                                      uVar21 = uVar21 & 0xffffffff00000000;
                                                      unaff_r8 = pauStack_29c;
                                                      unaff_r11 = pauStack_298;
                                                      if (unaff_r5 != (undefined1 (*) [16])0x0) {
                                                        uVar20 = UnityEngine.Component::
                                                                 get_transform(unaff_r5,0);
                                                        uVar21 = uVar20 & 0xffffffff00000000;
                                                        pauVar8 = (undefined1 (*) [16])0x0;
                                                        unaff_r8 = pauStack_29c;
                                                        unaff_r11 = pauStack_298;
                                                        if ((int)uVar20 != 0) {
                                                          pauStack_380 = (undefined1 (*) [16])0x0;
                                                          uVar11 = UnityEngine.Transform::Rotate
                                                                             ((int)uVar20,0x42b40000
                                                                              ,0,0);
                                                          uVar21 = (ulonglong)uVar11;
                                                          unaff_r8 = pauStack_29c;
                                                          unaff_r11 = pauStack_298;
                                                          if (*(int *)(pauVar16[2] + 4) != 0) {
                                                            UnityEngine.Transform::get_position
                                                                      (&uStack_2d4,
                                                                       *(int *)(pauVar16[2] + 4),0);
                                                            *(undefined4 *)(unaff_r5[1] + 8) =
                                                                 uStack_2cc;
                                                            *(undefined8 *)unaff_r5[1] = uStack_2d4;
                                                            UnityEngine.RaycastHit::get_point
                                                                      (&uStack_2e0,&uStack_8c,0);
                                                            *(undefined4 *)(unaff_r5[2] + 4) =
                                                                 uStack_2d8;
                                                            *(undefined8 *)(unaff_r5[1] + 0xc) =
                                                                 uStack_2e0;
                                                            *(undefined4 *)(unaff_r5[2] + 8) =
                                                                 0x43160000;
                                                            goto LAB_000a9308;
                                                          }
                                                        }
                                                      }
                                                    }
                                                    else {
LAB_000a9308:
                                                      unaff_r10 = (undefined1 (*) [16])0x0;
                                                      uVar7 = UnityEngine.RaycastHit::get_collider
                                                                        (&uStack_8c,0);
                                                      iVar10 = UnityEngine.Object::op_Inequality
                                                                         (0,uVar7,0,0);
                                                      if (iVar10 != 1) goto LAB_000a972e;
                                                      uVar21 = 1;
                                                      pauVar8 = (undefined1 (*) [16])0x0;
                                                      unaff_r8 = pauStack_29c;
                                                      unaff_r11 = pauStack_298;
                                                      if (*(int *)(pauVar16[2] + 4) != 0) {
                                                        pauStack_380 = *(undefined1 (**) [16])
                                                                        (pauVar16[4] + 0xc);
                                                        unaff_r11 = (undefined1 (*) [16])0x0;
                                                        pauStack_37c = (undefined1 (*) [16])0x0;
                                                        UnityEngine.Transform::InverseTransformPoint
                                                                  (auStack_2ec,
                                                                   *(int *)(pauVar16[2] + 4),
                                                                   *(undefined4 *)(pauVar16[4] + 4),
                                                                   *(undefined4 *)(pauVar16[4] + 8))
                                                        ;
                                                        iVar10 = *(int *)(pauVar16[0x10] + 8);
                                                        UnityEngine.RaycastHit::get_point
                                                                  (&uStack_2f8,&uStack_8c,0);
                                                        UnityEngine.Vector3::get_one
                                                                  (&pauStack_304,0,0);
                                                        uVar21 = UnityEngine.Quaternion::
                                                                 get_identity(&uStack_314,0,0);
                                                        unaff_r10 = (undefined1 (*) [16])0x0;
                                                        unaff_r8 = pauVar16;
                                                        if (iVar10 != 0) {
                                                          pauStack_380 = pauStack_304;
                                                          pauStack_37c = pauStack_300;
                                                          pauStack_378 = pauStack_2fc;
                                                          uStack_374 = uStack_314;
                                                          uStack_370 = uStack_310;
                                                          pauStack_36c = pauStack_30c;
                                                          pauStack_368 = pauStack_308;
                                                          uStack_364 = 0;
                                                          ObjectPool::CreateObject
                                                                    (iVar10,uStack_2f8,uStack_2f4,
                                                                     uStack_2f0);
                                                          pauVar8 = (undefined1 (*) [16])
                                                                    UnityEngine.RaycastHit::
                                                                    get_collider(&uStack_8c,0);
                                                          pauVar9 = (undefined1 (*) [16])
                                                                    PTR_DAT_0127cac4;
                                                          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 +
                                                                         0xad) & 1) != 0) &&
                                                             (*(int *)(*(int *)PTR_DAT_0127cac4 +
                                                                      0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                          }
                                                          uVar21 = Enemy::GetEnemyByCollider
                                                                             (0,pauVar8,0);
                                                          unaff_r5 = (undefined1 (*) [16])uVar21;
                                                          unaff_r10 = (undefined1 (*) [16])0x0;
                                                          uVar21 = uVar21 & 0xffffffff00000000;
                                                          if (unaff_r5 != (undefined1 (*) [16])0x0)
                                                          {
                                                            uVar20 = UnityEngine.Object::get_name
                                                                               (unaff_r5,0);
                                                            uVar21 = uVar20 & 0xffffffff00000000;
                                                            if ((int)uVar20 != 0) {
                                                              iVar10 = System.String::StartsWith
                                                                                 ((int)uVar20,
                                                                                  *(undefined4 *)
                                                                                   PTR_DAT_0127cf98,
                                                                                  0);
                                                              if (iVar10 == 1) {
                                                                if (((*(byte *)(*piStack_340 + 0xad)
                                                                     & 1) != 0) &&
                                                                   (*(int *)(*piStack_340 + 0x60) ==
                                                                    0)) {
                                                                  func_0x00e97f1c();
                                                                }
                                                                uVar20 = GameApp::GetInstance(0,0);
                                                                uVar21 = uVar20 & 0xffffffff00000000
                                                                ;
                                                                if ((int)uVar20 != 0) {
                                                                  pauVar8 = (undefined1 (*) [16])
                                                                            GameApp::GetGameWorld
                                                                                      ((int)uVar20,0
                                                                                      );
                                                                  uVar7 = UnityEngine.Object::
                                                                          get_name(unaff_r5,0);
                                                                  uVar21 = CONCAT44(uVar7,uVar7);
                                                                  if (pauVar8 !=
                                                                      (undefined1 (*) [16])0x0) {
                                                                    uVar21 = GameWorld::GetEnemyByID
                                                                                       (pauVar8,
                                                  uVar7,0);
                                                  unaff_r5 = (undefined1 (*) [16])uVar21;
                                                  uVar21 = uVar21 & 0xffffffff00000000;
                                                  if (unaff_r5 != (undefined1 (*) [16])0x0) {
                                                    iVar10 = Enemy::GetState(unaff_r5,0);
                                                    iVar13 = *(int *)pauVar9;
                                                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar13 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar13 = *(int *)pauVar9;
                                                    }
                                                    if (iVar10 == *(int *)(*(int *)(iVar13 + 0x50) +
                                                                          0x14)) goto LAB_000a972e;
                                                    iVar10 = func_0x00e919f4(*(undefined4 *)
                                                                              PTR_DAT_0127ca9c);
                                                    DamageProperty::_ctor(iVar10,0);
                                                    UnityEngine.Ray::get_direction
                                                              (&uStack_320,&uStack_60,0);
                                                    pauStack_380 = pauStack_318;
                                                    pauStack_37c = (undefined1 (*) [16])0x40000000;
                                                    pauStack_378 = (undefined1 (*) [16])0x0;
                                                    uVar21 = UnityEngine.Vector3::op_Multiply
                                                                       (&uStack_32c,0,uStack_320,
                                                                        uStack_31c);
                                                    pauVar8 = pauVar16;
                                                    pauVar9 = (undefined1 (*) [16])0x0;
                                                    unaff_r8 = (undefined1 (*) [16])0x0;
                                                    if (iVar10 != 0) {
                                                      *(undefined4 *)(iVar10 + 0x10) = uStack_324;
                                                      *(undefined8 *)(iVar10 + 8) = uStack_32c;
                                                      uVar17 = FPToFixed(CONCAT44(extraout_s1_00,
                                                                                  *(undefined4 *)
                                                                                   pauVar16[8]),0,0,
                                                                         3,0x20);
                                                      *(int *)(iVar10 + 0x14) = (int)uVar17;
                                                      iVar13 = UnityEngine.Random::Range
                                                                         ((int)uVar17,0,0,100,0);
                                                      *(bool *)(iVar10 + 0x28) = iVar13 < 0x28;
                                                      UnityEngine.RaycastHit::get_point
                                                                (&uStack_338,&uStack_8c,0);
                                                      *(undefined4 *)(iVar10 + 0x24) = uStack_330;
                                                      *(undefined8 *)(iVar10 + 0x1c) = uStack_338;
                                                      *(undefined1 *)(iVar10 + 0x29) = 1;
                                                      *(undefined4 *)(iVar10 + 0x18) = 0x15;
                                                      Enemy::HitEnemy(unaff_r5,iVar10,0);
                                                      goto LAB_000a972e;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pauVar8 = (undefined1 (*) [16])
                                                              UnityEngine.GameObject::get_layer
                                                                        (unaff_r5,0);
                                                    uVar11 = *puStack_344;
                                                    if (((*(byte *)(uVar11 + 0xad) & 1) != 0) &&
                                                       (*(int *)(uVar11 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      uVar11 = *puStack_344;
                                                    }
                                                    if (pauVar8 ==
                                                        *(undefined1 (**) [16])
                                                         (*(int *)(uVar11 + 0x50) + 0x24)) {
                                                      if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0
                                                          ) && (*(int *)(*piStack_340 + 0x60) == 0))
                                                      {
                                                        func_0x00e97f1c();
                                                      }
                                                      uVar20 = GameApp::GetInstance(0,0);
                                                      uVar21 = uVar20 & 0xffffffff00000000;
                                                      pauVar9 = pauVar16;
                                                      if ((int)uVar20 != 0) {
                                                        uVar20 = GameApp::GetGameMode((int)uVar20,0)
                                                        ;
                                                        uVar21 = uVar20 & 0xffffffff00000000;
                                                        if ((int)uVar20 != 0) {
                                                          iVar10 = GameMode::IsVSMode((int)uVar20,0)
                                                          ;
                                                          if (iVar10 != 1) goto LAB_000a972e;
                                                          uVar18 = *(undefined4 *)pauVar16[8];
                                                          uVar7 = UnityEngine.Object::get_name
                                                                            (unaff_r5,0);
                                                          pauVar8 = (undefined1 (*) [16])
                                                                    System.Int32::Parse(0,uVar7,0);
                                                          func_0x00e97d5c(&uStack_48,6,pauVar16);
                                                          pauVar9 = (undefined1 (*) [16])
                                                                    (*(code *)*puStack_44)
                                                                              (uStack_48);
                                                          unaff_d8 = FPToFixed(CONCAT44(0x40400000,
                                                                                        uVar18),0,0,
                                                                               3,0x20);
                                                          unaff_r5 = (undefined1 (*) [16])
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  pauStack_380 = (undefined1 (*) [16])
                                                                 ((uint)pauVar9 & 0xff);
                                                  pauStack_37c = (undefined1 (*) [16])0x0;
                                                  PlayerHitPlayerRequest::_ctor
                                                            (unaff_r5,(int)unaff_d8,pauVar8,0);
                                                  if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_340 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  uVar20 = GameApp::GetInstance(0,0);
                                                  unaff_r10 = (undefined1 (*) [16])0x0;
                                                  uVar21 = uVar20 & 0xffffffff00000000;
                                                  unaff_r11 = (undefined1 (*) [16])0x0;
                                                  if ((int)uVar20 != 0) {
                                                    iVar10 = GameApp::GetNetworkManager
                                                                       ((int)uVar20,0);
                                                    if (iVar10 == 0) {
                                                      func_0x00e899f0();
                                                      goto LAB_000a9634;
                                                    }
LAB_000a9726:
                                                    NetworkManager::SendRequest(iVar10,unaff_r5,0);
LAB_000a972e:
                                                    LaunchRPG(pauVar16);
                                                    (*pauVar16)[8] = 0;
                                                    uVar7 = UnityEngine.Time::get_time(0,0);
                                                    *(undefined4 *)(*pauVar16 + 0xc) = uVar7;
                                                    iVar10 = Weapon::SetLastAttackTimeShared
                                                                       (pauVar16,0);
                                                    return iVar10;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_000a9634:
                                                    unaff_r10 = (undefined1 (*) [16])0x0;
                                                    pauVar8 = (undefined1 (*) [16])
                                                              UnityEngine.GameObject::get_layer
                                                                        (unaff_r5,0);
                                                    uVar11 = *puStack_344;
                                                    if (((*(byte *)(uVar11 + 0xad) & 1) != 0) &&
                                                       (*(int *)(uVar11 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      uVar11 = *puStack_344;
                                                    }
                                                    if (pauVar8 !=
                                                        *(undefined1 (**) [16])
                                                         (*(int *)(uVar11 + 0x50) + 0x40))
                                                    goto LAB_000a972e;
                                                    if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_340 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    uVar20 = GameApp::GetInstance(0,0);
                                                    uVar21 = uVar20 & 0xffffffff00000000;
                                                    pauVar9 = pauVar16;
                                                    unaff_r11 = (undefined1 (*) [16])0x0;
                                                    if ((int)uVar20 != 0) {
                                                      uVar20 = GameApp::GetGameMode((int)uVar20,0);
                                                      uVar21 = uVar20 & 0xffffffff00000000;
                                                      if ((int)uVar20 != 0) {
                                                        iVar10 = GameMode::get_ModePlay
                                                                           ((int)uVar20,0);
                                                        if (iVar10 != 9) goto LAB_000a972e;
                                                        uVar7 = UnityEngine.Object::get_name
                                                                          (unaff_r5,0);
                                                        pauVar8 = (undefined1 (*) [16])
                                                                  CMIGift::GetIdByName(0,uVar7,0);
                                                        uVar7 = *(undefined4 *)pauVar16[8];
                                                        func_0x00e97d5c(&uStack_48,6,pauVar16);
                                                        pauVar9 = (undefined1 (*) [16])
                                                                  (*(code *)*puStack_44)(uStack_48);
                                                        unaff_d8 = FPToFixed(CONCAT44((int)((
                                                  ulonglong)unaff_d8 >> 0x20),uVar7),0,0,3,0x20);
                                                  unaff_r5 = (undefined1 (*) [16])
                                                             func_0x00e919f4(*(undefined4 *)
                                                                              PTR_DAT_0127d374);
                                                  pauStack_380 = (undefined1 (*) [16])
                                                                 ((uint)pauVar9 & 0xff);
                                                  pauStack_37c = (undefined1 (*) [16])0x0;
                                                  PlayerHitItemRequest::_ctor
                                                            (unaff_r5,(int)unaff_d8,pauVar8,0);
                                                  if (((*(byte *)(*piStack_340 + 0xad) & 1) != 0) &&
                                                     (*(int *)(*piStack_340 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  uVar20 = GameApp::GetInstance(0,0);
                                                  unaff_r10 = (undefined1 (*) [16])0x0;
                                                  uVar21 = uVar20 & 0xffffffff00000000;
                                                  unaff_r11 = (undefined1 (*) [16])0x0;
                                                  if ((int)uVar20 != 0) {
                                                    uVar21 = GameApp::GetNetworkManager
                                                                       ((int)uVar20,0);
                                                    iVar10 = (int)uVar21;
                                                    uVar21 = uVar21 & 0xffffffff00000000;
                                                    pauVar9 = pauVar16;
                                                    if (iVar10 != 0) goto LAB_000a9726;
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
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pauStack_380 = (undefined1 (*) [16])0x0;
              uVar7 = System.String::Concat
                                (0,*(undefined4 *)PTR_DAT_0127d454,pauVar9,
                                 *(undefined4 *)PTR_DAT_0127d44c);
              uVar21 = CONCAT44(uVar7,uVar7);
              if (unaff_r5 != (undefined1 (*) [16])0x0) {
                iVar10 = AudioManager::PlaySoundSingle(unaff_r5,uVar7,0);
                return iVar10;
              }
            }
          }
        }
      }
    }
  }
LAB_000a9760:
  iVar10 = func_0x00e899f0((int)uVar21,(int)(uVar21 >> 0x20));
  aiStack_388[1] = 0xa9765;
  uVar7 = extraout_s1_01;
  uStack_3a8 = unaff_d8;
  pauStack_3a0 = unaff_r8;
  pauStack_39c = unaff_r10;
  pauStack_398 = unaff_r11;
  pauStack_394 = pauVar8;
  pauStack_390 = unaff_r5;
  pauStack_38c = pauVar9;
  aiStack_388[0] = (int)register0x00000054 + -8;
  if (cRam0141c8bc == '\0') {
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar7;
    uVar7 = func_0x00e8f1d0(0x46b);
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar7;
    cRam0141c8bc = '\x01';
    uVar7 = extraout_s1_02;
  }
  auStack_3ec[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_3ec[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pauStack_3e0 = *(undefined1 (**) [16])((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_3c0[0] = 0;
  iVar13 = 0;
  pauStack_3ac = (undefined1 (*) [16])0x0;
  uStack_3dc = 0;
  uStack_3f8 = 0;
  uStack_404 = 0;
  pauStack_3b0 = (undefined1 (*) [16])0x0;
  auStack_3ec[0] = 0;
  uStack_3f0 = 0;
  uStack_3fc = 0;
  uVar17 = FloatVectorAdd(CONCAT44(uVar7,*(undefined4 *)(iVar10 + 0x120)),0x3f8000003f800000,2);
  *(float *)(iVar10 + 0x120) = (float)uVar17;
  if (5.0 <= (float)uVar17) {
    *(undefined4 *)(iVar10 + 0x120) = 0;
    uStack_3d8 = auStack_3ec[1];
    uStack_3d4 = auStack_3ec[2];
    pauStack_3d0 = pauStack_3e0;
    uStack_3cc = auStack_3ec[1];
    uStack_3c8 = auStack_3ec[2];
    pauStack_3c4 = pauStack_3e0;
    auStack_3c0[1] = auStack_3ec[1];
    auStack_3c0[2] = auStack_3ec[2];
    pauStack_3b4 = pauStack_3e0;
    iVar13 = UnityEngine.Random::Range(0,0,10,0);
    if (6 < iVar13) {
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        auStack_3c0[0] = 0;
      }
      else {
        _memset(auStack_3c0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      pauVar16 = (undefined1 (*) [16])0x141c8bc;
      if (*(int *)(iVar10 + 0x20) != 0) {
        unaff_r8 = *(undefined1 (**) [16])(iVar10 + 0x18);
        pauVar16 = (undefined1 (*) [16])0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_40c,*(int *)(iVar10 + 0x20),0);
        pauVar9 = (undefined1 (*) [16])UnityEngine.Screen::get_height(0,0);
        if (*(int *)(iVar10 + 0x20) != 0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    (auStack_414,*(int *)(iVar10 + 0x20),0);
          uVar17 = FixedToFP(CONCAT44(pauVar9,pauVar9),0,0,0,0x20);
          uStack_41c = 0;
          uStack_420 = 0;
          uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1_03,uStack_410),2,0x20);
          pauStack_418 = (undefined1 (*) [16])0x0;
          pauStack_500 = (undefined1 (*) [16])0x0;
          UnityEngine.Vector3::_ctor(&uStack_420,auStack_40c[0],(int)uVar17,0x42480000);
          if (unaff_r8 != (undefined1 (*) [16])0x0) {
            pauStack_500 = pauStack_418;
            pauStack_4fc = (undefined1 (*) [16])0x0;
            UnityEngine.Camera::ScreenToWorldPoint(&pauStack_42c,unaff_r8,uStack_420,uStack_41c);
            if (*(int *)(iVar10 + 0x1c) != 0) {
              UnityEngine.Transform::get_position(&pauStack_438,*(int *)(iVar10 + 0x1c),0);
              pauStack_500 = pauStack_424;
              pauStack_4fc = pauStack_438;
              pauStack_4f8 = pauStack_434;
              pauStack_4f4 = pauStack_430;
              pauStack_4f0 = (undefined1 (*) [16])0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_444,0,pauStack_42c,pauStack_428);
              uStack_3f0 = uStack_43c;
              uStack_3f8 = uStack_444;
              UnityEngine.Vector3::get_normalized(&uStack_450,&uStack_3f8,0);
              pauVar16 = pauStack_424;
              pauVar9 = pauStack_428;
              unaff_r8 = pauStack_42c;
              if (*(int *)(iVar10 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(&uStack_45c,*(int *)(iVar10 + 0x1c),0);
                pauStack_500 = (undefined1 (*) [16])uStack_448;
                pauStack_4fc = (undefined1 (*) [16])0x3fe66666;
                pauStack_4f8 = (undefined1 (*) [16])0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_468,0,uStack_450,uStack_44c);
                pauStack_500 = (undefined1 (*) [16])uStack_454;
                pauStack_4fc = (undefined1 (*) [16])uStack_468;
                pauStack_4f8 = (undefined1 (*) [16])uStack_464;
                pauStack_4f4 = (undefined1 (*) [16])uStack_460;
                pauStack_4f0 = (undefined1 (*) [16])0x0;
                UnityEngine.Vector3::op_Addition(&uStack_474,0,uStack_45c,uStack_458);
                pauStack_500 = (undefined1 (*) [16])uStack_450;
                pauStack_4fc = (undefined1 (*) [16])uStack_44c;
                pauStack_4f8 = (undefined1 (*) [16])uStack_448;
                pauStack_4f4 = (undefined1 (*) [16])0x0;
                UnityEngine.Ray::_ctor(auStack_3c0,uStack_474,uStack_470,uStack_46c);
                pauVar9 = pauStack_3b0;
                uVar5 = auStack_3c0[2];
                uVar18 = auStack_3c0[1];
                uVar7 = auStack_3c0[0];
                puVar3 = PTR_DAT_0127cc1c;
                iVar13 = *(int *)PTR_DAT_0127cc1c;
                pauStack_4dc = pauStack_3b4;
                pauStack_4e0 = pauStack_3ac;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar13,0,auStack_3c0[1],auStack_3c0[2]);
                  iVar13 = *(int *)puVar3;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                unaff_r8 = (undefined1 (*) [16])0x447a0000;
                pauStack_4f4 = (undefined1 (*) [16])auStack_3ec;
                pauStack_4f0 = (undefined1 (*) [16])0x447a0000;
                pauStack_4f8 = pauStack_4e0;
                pauStack_4fc = pauVar9;
                pauStack_500 = pauStack_4dc;
                pauVar9 = (undefined1 (*) [16])0x1;
                uStack_4e8 = 0;
                pauVar8 = (undefined1 (*) [16])(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                pauVar16 = (undefined1 (*) [16])
                           (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)pauVar8);
                uStack_4ec = 1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)pauVar16;
                iVar13 = UnityEngine.Physics::Raycast(0,uVar7,uVar18,uVar5);
                if (iVar13 == 1) {
                  UnityEngine.RaycastHit::get_point(&uStack_480,auStack_3ec,0);
                }
                else {
                  if (*(int *)(iVar10 + 0x1c) == 0) goto LAB_000a9d22;
                  pauStack_500 = (undefined1 (*) [16])0x447a0000;
                  pauStack_4fc = (undefined1 (*) [16])0x0;
                  UnityEngine.Transform::TransformPoint(&uStack_48c,*(int *)(iVar10 + 0x1c),0,0);
                  uStack_478 = uStack_484;
                  uStack_480 = uStack_48c;
                }
                *(undefined4 *)(iVar10 + 0x4c) = uStack_478;
                *(undefined8 *)(iVar10 + 0x44) = uStack_480;
                if (*(int *)(iVar10 + 0x24) != 0) {
                  uVar7 = *(undefined4 *)(iVar10 + 0x44);
                  unaff_r8 = *(undefined1 (**) [16])(iVar10 + 0x48);
                  pauVar9 = *(undefined1 (**) [16])(iVar10 + 0x4c);
                  UnityEngine.Transform::get_position(&pauStack_498,*(int *)(iVar10 + 0x24),0);
                  pauStack_4fc = pauStack_498;
                  pauStack_4f8 = pauStack_494;
                  pauStack_4f4 = pauStack_490;
                  pauStack_4f0 = (undefined1 (*) [16])0x0;
                  pauStack_500 = pauVar9;
                  UnityEngine.Vector3::op_Subtraction(&uStack_4a4,0,uVar7,unaff_r8);
                  uStack_3fc = uStack_49c;
                  uStack_404 = uStack_4a4;
                  UnityEngine.Vector3::get_normalized(&pauStack_4b0,&uStack_404,0);
                  piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3f4,0);
                  piVar15 = (int *)0x0;
                  if ((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) {
                    piVar15 = piVar14;
                  }
                  pauVar8 = pauStack_4b0;
                  pauVar16 = pauStack_4ac;
                  pauVar9 = pauStack_4a8;
                  if (*(int *)(iVar10 + 0x24) != 0) {
                    unaff_r8 = (undefined1 (*) [16])0x0;
                    UnityEngine.Transform::get_position(&uStack_4bc,*(int *)(iVar10 + 0x24),0);
                    pauStack_500 = pauStack_4a8;
                    pauStack_4fc = (undefined1 (*) [16])0x0;
                    pauStack_4e0 = pauStack_4a8;
                    pauStack_4e4 = pauStack_4b0;
                    pauStack_4dc = pauStack_4ac;
                    UnityEngine.Quaternion::LookRotation(&pauStack_4cc,0,pauStack_4b0,pauStack_4ac);
                    pauStack_500 = pauStack_4b4;
                    pauStack_4fc = pauStack_4cc;
                    pauStack_4f8 = pauStack_4c8;
                    pauStack_4f4 = pauStack_4c4;
                    pauStack_4f0 = pauStack_4c0;
                    uStack_4ec = 0;
                    piVar15 = (int *)UnityEngine.Object::Instantiate
                                               (0,piVar15,uStack_4bc,uStack_4b8);
                    pauVar8 = pauStack_4b4;
                    pauVar16 = pauStack_4c0;
                    pauVar9 = pauStack_4c4;
                    if ((((piVar15 != (int *)0x0) &&
                         (pauVar8 = pauStack_4b4, *piVar15 == *(int *)PTR_DAT_0127c750)) &&
                        (pauVar8 = pauStack_4b4, piVar15 != (int *)0x0)) &&
                       (pauVar16 = (undefined1 (*) [16])
                                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                             (piVar15,*(undefined4 *)PTR_DAT_0127d25c),
                       pauVar4 = pauStack_4e4, pauVar8 = pauStack_4b4,
                       pauVar16 != (undefined1 (*) [16])0x0)) {
                      *(undefined1 (**) [16])(pauVar16[4] + 8) = pauStack_4e4;
                      *(undefined1 (**) [16])(pauVar16[4] + 0xc) = pauStack_4dc;
                      *(undefined1 (**) [16])pauVar16[5] = pauStack_4e0;
                      *(undefined4 *)(pauVar16[5] + 0xc) = 0x41800000;
                      *(undefined4 *)(pauVar16[5] + 8) = 0x40400000;
                      *(undefined4 *)(pauVar16[5] + 4) = *(undefined4 *)(iVar10 + 0x58);
                      *(undefined4 *)(pauVar16[6] + 0xc) = 0x41000000;
                      pauVar9 = (undefined1 (*) [16])PTR_DAT_0127cb14;
                      uVar17 = FloatVectorMult(CONCAT44(extraout_s1_04,
                                                        *(undefined4 *)(iVar10 + 0x80)),
                                               0x4040000040400000,2,0x20);
                      uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                      *(int *)pauVar16[7] = (int)uVar17;
                      *(undefined4 *)(pauVar16[4] + 4) = 0x15;
                      uVar17 = *(undefined8 *)(iVar10 + 0x44);
                      *(undefined4 *)(pauVar16[2] + 0xc) = *(undefined4 *)(iVar10 + 0x4c);
                      *(undefined8 *)(pauVar16[2] + 4) = uVar17;
                      if (((*(byte *)(*(int *)pauVar9 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pauVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar13 = GameApp::GetInstance(0,0);
                      pauVar8 = pauVar4;
                      if ((iVar13 != 0) && (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 != 0))
                      {
                        uVar6 = UserState::GetWeaponBagIndex(iVar13,iVar10,0);
                        pauVar16[7][5] = uVar6;
                        *(int *)(pauVar16[0xc] + 4) = iVar10;
                        iVar13 = GameApp::GetInstance(0,0);
                        if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0))
                        {
                          iVar13 = GameMode::IsMultiPlayer(iVar13,0);
                          if (iVar13 != 1) {
                            return iVar13;
                          }
                          if (*(int *)(iVar10 + 0x24) != 0) {
                            unaff_r8 = (undefined1 (*) [16])0x0;
                            UnityEngine.Transform::get_position
                                      (&uStack_4d8,*(int *)(iVar10 + 0x24),0);
                            pauVar16 = (undefined1 (*) [16])
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                            pauStack_500 = pauStack_4d0;
                            pauStack_4fc = pauVar4;
                            pauStack_4f8 = pauStack_4dc;
                            pauStack_4f4 = pauStack_4e0;
                            pauStack_4f0 = (undefined1 (*) [16])0x0;
                            PlayerFireRocketRequest::_ctor(pauVar16,0x15,uStack_4d8,uStack_4d4);
                            if (((*(byte *)(*(int *)pauVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)pauVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar13 = GameApp::GetInstance(0,0);
                            if ((iVar13 != 0) &&
                               (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 != 0)) {
                              iVar10 = NetworkManager::SendRequest(iVar13,pauVar16,0);
                              return iVar10;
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
      }
LAB_000a9d22:
      func_0x00e899f0();
      uStack_504 = 0xa9d27;
      uStack_524 = 0;
      uStack_528 = 0;
      uStack_520 = 0;
      pauStack_51c = unaff_r8;
      iStack_518 = iVar10;
      pauStack_514 = pauVar8;
      pauStack_510 = pauVar16;
      pauStack_50c = pauVar9;
      piStack_508 = aiStack_388;
      iVar10 = UnityEngine.Object::op_Equality(0,extraout_r1_03,0,0);
      if ((iVar10 == 0) &&
         (iVar10 = UnityEngine.Object::op_Equality(0,extraout_r2,0,0), iVar10 == 0)) {
        if ((extraout_r2 == 0) ||
           (UnityEngine.Transform::get_position(&uStack_534,extraout_r2,0), extraout_r1_03 == 0)) {
          uVar17 = func_0x00e899f0();
          *(int *)((int)uVar17 + 0x44) = (int)((ulonglong)uVar17 >> 0x20);
          return (int)uVar17;
        }
        UnityEngine.Transform::get_position(&uStack_540,extraout_r1_03,0);
        UnityEngine.Vector3::op_Subtraction
                  (auStack_54c,0,uStack_534,uStack_530,uStack_52c,uStack_540,uStack_53c,uStack_538,0
                  );
        UnityEngine.Transform::get_forward(auStack_558,extraout_r1_03,0);
        UnityEngine.Transform::get_forward(auStack_564,extraout_r1_03,0);
        UnityEngine.Vector3::_ctor(&uStack_528,auStack_558[0],0,uStack_55c,0);
        iVar10 = UnityEngine.Vector3::Angle
                           (0,auStack_54c[0],0,uStack_544,uStack_528,uStack_524,uStack_520,0);
      }
      else {
        iVar10 = 0;
      }
      return iVar10;
    }
  }
  return iVar13;
}



// void AdvancedMachineGun__LaunchRPG (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa5764

int AdvancedMachineGun::LaunchRPG(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int extraout_r1;
  int extraout_r2;
  undefined4 *unaff_r4;
  undefined4 *puVar10;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 auStack_1e4 [8];
  undefined4 uStack_1dc;
  undefined4 auStack_1d8 [3];
  undefined4 auStack_1cc [2];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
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
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 auStack_8c [2];
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c8bc == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x46b);
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar6;
    cRam0141c8bc = '\x01';
    uVar6 = extraout_s1;
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_60 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  iVar7 = 0;
  puStack_2c = (undefined4 *)0x0;
  uStack_5c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  puStack_30 = (undefined4 *)0x0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  uVar11 = FloatVectorAdd(CONCAT44(uVar6,*(undefined4 *)(param_1 + 0x120)),0x3f8000003f800000,2);
  *(float *)(param_1 + 0x120) = (float)uVar11;
  if (5.0 <= (float)uVar11) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    uStack_58 = uStack_68;
    uStack_54 = uStack_64;
    puStack_50 = puStack_60;
    uStack_4c = uStack_68;
    uStack_48 = uStack_64;
    puStack_44 = puStack_60;
    uStack_3c = uStack_68;
    uStack_38 = uStack_64;
    puStack_34 = puStack_60;
    iVar7 = UnityEngine.Random::Range(0,0,10,0);
    if (6 < iVar7) {
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        uStack_40 = 0;
      }
      else {
        _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      puVar10 = (undefined4 *)0x141c8bc;
      if (*(int *)(param_1 + 0x20) != 0) {
        unaff_r8 = *(int *)(param_1 + 0x18);
        puVar10 = (undefined4 *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_8c,*(int *)(param_1 + 0x20),0);
        unaff_r6 = (undefined4 *)UnityEngine.Screen::get_height(0,0);
        if (*(int *)(param_1 + 0x20) != 0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    (auStack_94,*(int *)(param_1 + 0x20),0);
          uVar11 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          uStack_9c = 0;
          uStack_a0 = 0;
          uVar11 = FloatVectorSub(uVar11,CONCAT44(extraout_s1_00,uStack_90),2,0x20);
          puStack_98 = (undefined4 *)0x0;
          puStack_180 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor(&uStack_a0,auStack_8c[0],(int)uVar11,0x42480000);
          if (unaff_r8 != 0) {
            puStack_180 = puStack_98;
            puStack_17c = (undefined4 *)0x0;
            UnityEngine.Camera::ScreenToWorldPoint(&iStack_ac,unaff_r8,uStack_a0,uStack_9c);
            if (*(int *)(param_1 + 0x1c) != 0) {
              UnityEngine.Transform::get_position(&puStack_b8,*(int *)(param_1 + 0x1c),0);
              puStack_180 = puStack_a4;
              puStack_17c = puStack_b8;
              puStack_178 = puStack_b4;
              puStack_174 = puStack_b0;
              puStack_170 = (undefined4 *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_c4,0,iStack_ac,puStack_a8);
              uStack_70 = uStack_bc;
              uStack_78 = uStack_c4;
              UnityEngine.Vector3::get_normalized(&uStack_d0,&uStack_78,0);
              puVar10 = puStack_a4;
              unaff_r6 = puStack_a8;
              unaff_r8 = iStack_ac;
              if (*(int *)(param_1 + 0x1c) != 0) {
                UnityEngine.Transform::get_position(&uStack_dc,*(int *)(param_1 + 0x1c),0);
                puStack_180 = (undefined4 *)uStack_c8;
                puStack_17c = (undefined4 *)0x3fe66666;
                puStack_178 = (undefined4 *)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_d0,uStack_cc);
                puStack_180 = (undefined4 *)uStack_d4;
                puStack_17c = (undefined4 *)uStack_e8;
                puStack_178 = (undefined4 *)uStack_e4;
                puStack_174 = (undefined4 *)uStack_e0;
                puStack_170 = (undefined4 *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_f4,0,uStack_dc,uStack_d8);
                puStack_180 = (undefined4 *)uStack_d0;
                puStack_17c = (undefined4 *)uStack_cc;
                puStack_178 = (undefined4 *)uStack_c8;
                puStack_174 = (undefined4 *)0x0;
                UnityEngine.Ray::_ctor(&uStack_40,uStack_f4,uStack_f0,uStack_ec);
                puVar10 = puStack_30;
                uVar4 = uStack_38;
                uVar3 = uStack_3c;
                uVar6 = uStack_40;
                puVar1 = PTR_DAT_0127cc1c;
                iVar7 = *(int *)PTR_DAT_0127cc1c;
                puStack_15c = puStack_34;
                puStack_160 = puStack_2c;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar7,0,uStack_3c,uStack_38);
                  iVar7 = *(int *)puVar1;
                }
                iVar7 = *(int *)(iVar7 + 0x50);
                unaff_r8 = 0x447a0000;
                puStack_174 = &uStack_6c;
                puStack_170 = (undefined4 *)0x447a0000;
                puStack_178 = puStack_160;
                puStack_17c = puVar10;
                puStack_180 = puStack_15c;
                unaff_r6 = (undefined4 *)0x1;
                uStack_168 = 0;
                unaff_r4 = (undefined4 *)(1 << (*(uint *)(iVar7 + 8) & 0x1f));
                puVar10 = (undefined4 *)
                          (1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << (*(uint *)(iVar7 + 0xc) & 0x1f)
                           | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | (uint)unaff_r4);
                uStack_16c = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | (uint)puVar10;
                iVar7 = UnityEngine.Physics::Raycast(0,uVar6,uVar3,uVar4);
                if (iVar7 == 1) {
                  UnityEngine.RaycastHit::get_point(&uStack_100,&uStack_6c,0);
                }
                else {
                  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000a9d22;
                  puStack_180 = (undefined4 *)0x447a0000;
                  puStack_17c = (undefined4 *)0x0;
                  UnityEngine.Transform::TransformPoint(&uStack_10c,*(int *)(param_1 + 0x1c),0,0);
                  uStack_f8 = uStack_104;
                  uStack_100 = uStack_10c;
                }
                *(undefined4 *)(param_1 + 0x4c) = uStack_f8;
                *(undefined8 *)(param_1 + 0x44) = uStack_100;
                if (*(int *)(param_1 + 0x24) != 0) {
                  uVar6 = *(undefined4 *)(param_1 + 0x44);
                  unaff_r8 = *(int *)(param_1 + 0x48);
                  puVar10 = *(undefined4 **)(param_1 + 0x4c);
                  UnityEngine.Transform::get_position(&puStack_118,*(int *)(param_1 + 0x24),0);
                  puStack_17c = puStack_118;
                  puStack_178 = puStack_114;
                  puStack_174 = puStack_110;
                  puStack_170 = (undefined4 *)0x0;
                  puStack_180 = puVar10;
                  UnityEngine.Vector3::op_Subtraction(&uStack_124,0,uVar6,unaff_r8);
                  uStack_7c = uStack_11c;
                  uStack_84 = uStack_124;
                  UnityEngine.Vector3::get_normalized(&puStack_130,&uStack_84,0);
                  piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d3f4,0);
                  piVar9 = (int *)0x0;
                  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                    piVar9 = piVar8;
                  }
                  unaff_r4 = puStack_130;
                  puVar10 = puStack_12c;
                  unaff_r6 = puStack_128;
                  if (*(int *)(param_1 + 0x24) != 0) {
                    unaff_r8 = 0;
                    UnityEngine.Transform::get_position(&uStack_13c,*(int *)(param_1 + 0x24),0);
                    puStack_180 = puStack_128;
                    puStack_17c = (undefined4 *)0x0;
                    puStack_160 = puStack_128;
                    puStack_164 = puStack_130;
                    puStack_15c = puStack_12c;
                    UnityEngine.Quaternion::LookRotation(&puStack_14c,0,puStack_130,puStack_12c);
                    puStack_180 = puStack_134;
                    puStack_17c = puStack_14c;
                    puStack_178 = puStack_148;
                    puStack_174 = puStack_144;
                    puStack_170 = puStack_140;
                    uStack_16c = 0;
                    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_13c,uStack_138);
                    unaff_r4 = puStack_134;
                    puVar10 = puStack_140;
                    unaff_r6 = puStack_144;
                    if ((((piVar9 != (int *)0x0) &&
                         (unaff_r4 = puStack_134, *piVar9 == *(int *)PTR_DAT_0127c750)) &&
                        (unaff_r4 = puStack_134, piVar9 != (int *)0x0)) &&
                       (puVar10 = (undefined4 *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            (piVar9,*(undefined4 *)PTR_DAT_0127d25c),
                       puVar2 = puStack_164, unaff_r4 = puStack_134, puVar10 != (undefined4 *)0x0))
                    {
                      puVar10[0x12] = puStack_164;
                      puVar10[0x13] = puStack_15c;
                      puVar10[0x14] = puStack_160;
                      puVar10[0x17] = 0x41800000;
                      puVar10[0x16] = 0x40400000;
                      puVar10[0x15] = *(undefined4 *)(param_1 + 0x58);
                      puVar10[0x1b] = 0x41000000;
                      unaff_r6 = (undefined4 *)PTR_DAT_0127cb14;
                      uVar11 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                                        *(undefined4 *)(param_1 + 0x80)),
                                               0x4040000040400000,2,0x20);
                      uVar11 = FPToFixed(uVar11,0,0,3,0x20);
                      puVar10[0x1c] = (int)uVar11;
                      puVar10[0x11] = 0x15;
                      uVar11 = *(undefined8 *)(param_1 + 0x44);
                      puVar10[0xb] = *(undefined4 *)(param_1 + 0x4c);
                      *(undefined8 *)(puVar10 + 9) = uVar11;
                      if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar7 = GameApp::GetInstance(0,0);
                      unaff_r4 = puVar2;
                      if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
                        uVar5 = UserState::GetWeaponBagIndex(iVar7,param_1,0);
                        *(undefined1 *)((int)puVar10 + 0x75) = uVar5;
                        puVar10[0x31] = param_1;
                        iVar7 = GameApp::GetInstance(0,0);
                        if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                          iVar7 = GameMode::IsMultiPlayer(iVar7,0);
                          if (iVar7 != 1) {
                            return iVar7;
                          }
                          if (*(int *)(param_1 + 0x24) != 0) {
                            unaff_r8 = 0;
                            UnityEngine.Transform::get_position
                                      (&uStack_158,*(int *)(param_1 + 0x24),0);
                            puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370)
                            ;
                            puStack_180 = puStack_150;
                            puStack_17c = puVar2;
                            puStack_178 = puStack_15c;
                            puStack_174 = puStack_160;
                            puStack_170 = (undefined4 *)0x0;
                            PlayerFireRocketRequest::_ctor(puVar10,0x15,uStack_158,uStack_154);
                            if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) &&
                               (*(int *)(*unaff_r6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar7 = GameApp::GetInstance(0,0);
                            if ((iVar7 != 0) &&
                               (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                              iVar7 = NetworkManager::SendRequest(iVar7,puVar10,0);
                              return iVar7;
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
      }
LAB_000a9d22:
      func_0x00e899f0();
      uStack_184 = 0xa9d27;
      uStack_1a4 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      iStack_19c = unaff_r8;
      iStack_198 = param_1;
      puStack_194 = unaff_r4;
      puStack_190 = puVar10;
      puStack_18c = unaff_r6;
      puStack_188 = auStack_8c + 0x21;
      iVar7 = UnityEngine.Object::op_Equality(0,extraout_r1,0,0);
      if ((iVar7 == 0) && (iVar7 = UnityEngine.Object::op_Equality(0,extraout_r2,0,0), iVar7 == 0))
      {
        if ((extraout_r2 == 0) ||
           (UnityEngine.Transform::get_position(&uStack_1b4,extraout_r2,0), extraout_r1 == 0)) {
          uVar11 = func_0x00e899f0();
          *(int *)((int)uVar11 + 0x44) = (int)((ulonglong)uVar11 >> 0x20);
          return (int)uVar11;
        }
        UnityEngine.Transform::get_position(&uStack_1c0,extraout_r1,0);
        UnityEngine.Vector3::op_Subtraction
                  (auStack_1cc,0,uStack_1b4,uStack_1b0,uStack_1ac,uStack_1c0,uStack_1bc,uStack_1b8,0
                  );
        UnityEngine.Transform::get_forward(auStack_1d8,extraout_r1,0);
        UnityEngine.Transform::get_forward(auStack_1e4,extraout_r1,0);
        UnityEngine.Vector3::_ctor(&uStack_1a8,auStack_1d8[0],0,uStack_1dc,0);
        iVar7 = UnityEngine.Vector3::Angle
                          (0,auStack_1cc[0],0,uStack_1c4,uStack_1a8,uStack_1a4,uStack_1a0,0);
      }
      else {
        iVar7 = 0;
      }
      return iVar7;
    }
  }
  return iVar7;
}



// float AdvancedMachineGun__GetHorizontalAbsAngle (AdvancedMachineGun_o* __this, UnityEngine_Transform_o* src, UnityEngine_Transform_o* tar, const MethodInfo* method);
// RVA 0xa5d28

int AdvancedMachineGun::GetHorizontalAbsAngle(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_64 [8];
  undefined4 uStack_5c;
  undefined4 auStack_58 [3];
  undefined4 auStack_4c [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  iVar1 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if ((iVar1 == 0) && (iVar1 = UnityEngine.Object::op_Equality(0,param_3,0,0), iVar1 == 0)) {
    if ((param_3 == 0) || (UnityEngine.Transform::get_position(&uStack_34,param_3,0), param_2 == 0))
    {
      uVar2 = func_0x00e899f0();
      *(int *)((int)uVar2 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
      return (int)uVar2;
    }
    UnityEngine.Transform::get_position(&uStack_40,param_2,0);
    UnityEngine.Vector3::op_Subtraction
              (auStack_4c,0,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,0);
    UnityEngine.Transform::get_forward(auStack_58,param_2,0);
    UnityEngine.Transform::get_forward(auStack_64,param_2,0);
    UnityEngine.Vector3::_ctor(&uStack_28,auStack_58[0],0,uStack_5c,0);
    iVar1 = UnityEngine.Vector3::Angle(0,auStack_4c[0],0,uStack_44,uStack_28,uStack_24,uStack_20,0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



