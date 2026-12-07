// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Mutalisk___ctor (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129e14

void Mutalisk::_ctor(int param_1)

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
  
  if (cRam0141d2bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d2bc = '\x01';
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



// void Mutalisk__RandomRunAnimation (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129ea4

void Mutalisk::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141d2c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d2c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Mutalisk__OnDead (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129f0c

uint Mutalisk::OnDead(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int extraout_r1;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r8;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  undefined4 extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  undefined4 extraout_s1;
  ulonglong uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 in_stack_00000098;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined1 auStack_3d4 [8];
  undefined4 uStack_3cc;
  undefined4 auStack_3c8 [3];
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined1 auStack_3b0 [12];
  undefined1 auStack_3a4 [12];
  undefined4 uStack_398;
  undefined4 *puStack_394;
  int iStack_390;
  int iStack_38c;
  undefined8 uStack_388;
  int *piStack_374;
  int iStack_370;
  int *piStack_36c;
  int *piStack_368;
  int iStack_364;
  int *piStack_360;
  undefined4 uStack_35c;
  int *piStack_358;
  int iStack_354;
  int iStack_350;
  int *piStack_34c;
  undefined4 uStack_348;
  uint uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  int iStack_338;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  int *piStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  int iStack_284;
  int *piStack_280;
  undefined1 auStack_27c [8];
  undefined4 uStack_274;
  undefined4 auStack_270 [3];
  undefined1 auStack_264 [12];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  int iStack_24c;
  int iStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int *piStack_228;
  int iStack_224;
  int iStack_220;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined4 auStack_210 [2];
  undefined4 uStack_208;
  int *piStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  int *piStack_1f0;
  int iStack_1ec;
  undefined *puStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  int iStack_1dc;
  int aiStack_1d8 [2];
  int *piStack_1d0;
  int *piStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  int aiStack_148 [3];
  undefined1 auStack_13c [8];
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined4 uStack_12c;
  int aiStack_124 [3];
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 auStack_c4 [4];
  float fStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d2c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d2c4 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(param_1 + 8),0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
    if (iVar4 != 1) {
LAB_0012df6a:
      Enemy::OnDead(param_1,0);
      puVar1 = PTR_DAT_0127c980;
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
      func_0x00e97d5c(&iStack_18,6,param_1);
      uVar5 = (*(code *)*puStack_14)(iStack_18,uVar3,8);
      return uVar5;
    }
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar4,1,0);
      goto LAB_0012df6a;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar15 = (int)uVar20;
  uStack_1c = 0x12dfb7;
  uStack_28 = 0x141d2c4;
  iVar4 = 0x141d2c8;
  iStack_2c = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d2c8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x246);
    *(undefined4 *)PTR_DAT_0127dd1c = uVar3;
    cRam0141d2c8 = '\x01';
  }
  Enemy::Init(iVar15,(int)((ulonglong)uVar20 >> 0x20),0);
  UnityEngine.Vector3::get_zero(&uStack_38,0,0);
  *(undefined4 *)(iVar15 + 0x48) = uStack_30;
  *(undefined8 *)(iVar15 + 0x40) = uStack_38;
  RandomRunAnimation(iVar15);
  iVar6 = Enemy::get_IsElite(iVar15,0);
  uVar19 = CONCAT44(extraout_s1,extraout_s0);
  if (iVar6 == 1) {
    *(int *)(iVar15 + 0x6c) = *(int *)(iVar15 + 0x6c) * 3;
    uVar19 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(iVar15 + 0x74)),0,2);
    *(int *)(iVar15 + 0x74) = (int)uVar19;
    *(int *)(iVar15 + 0xa8) = *(int *)(iVar15 + 0xa8) << 1;
    if (*(int *)(iVar15 + 0x10) != 0) {
      iVar6 = UnityEngine.Animation::get_Item
                        (*(int *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0xd4),0);
      uVar19 = (ulonglong)extraout_s0_00;
      if (iVar6 != 0) {
        uVar5 = UnityEngine.AnimationState::set_speed(iVar6,0x3fc00000,0);
        uVar19 = (ulonglong)uVar5;
        goto LAB_0012e076;
      }
    }
  }
  else {
LAB_0012e076:
    *(undefined4 *)(iVar15 + 0x160) = *(undefined4 *)PTR_DAT_0127dd1c;
    if (*(int *)(iVar15 + 0xc) != 0) {
      iVar6 = UnityEngine.Component::get_rigidbody(*(int *)(iVar15 + 0xc),0);
      uVar19 = (ulonglong)extraout_s0_01;
      if (iVar6 != 0) {
        uVar5 = UnityEngine.Rigidbody::set_useGravity(iVar6,0,0);
        uVar19 = (ulonglong)uVar5;
        if (*(int *)(iVar15 + 0xc) != 0) {
          iVar6 = UnityEngine.Component::get_rigidbody(*(int *)(iVar15 + 0xc),0);
          uVar19 = (ulonglong)extraout_s0_02;
          if (iVar6 != 0) {
            uVar3 = UnityEngine.Rigidbody::set_isKinematic(iVar6,1,0);
            puVar1 = PTR_DAT_0127dc1c;
            uVar21 = CONCAT44(PTR_DAT_0127dc1c,iVar15);
            uVar20 = CONCAT44(PTR_DAT_0127dc1c,iVar15);
            uVar19 = CONCAT44(extraout_s1_00,uVar3);
            **(undefined4 **)(*(int *)PTR_DAT_0127dc1c + 0x50) = *(undefined4 *)(iVar15 + 0xa8);
            iVar6 = *(int *)(iVar15 + 0x164);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 8);
            }
            if (iVar6 != 0 && iVar4 != 0) {
              if (*(int *)(iVar4 + 0xc) == 0) {
                func_0x00e89b48();
                uVar3 = func_0x00e89944();
                uVar19 = CONCAT44(extraout_s1_01,uVar3);
              }
              uVar20 = uVar21;
              if (*(int *)(iVar4 + 0x10) != 0) {
                uVar19 = FPToFixed(CONCAT44((int)(uVar19 >> 0x20),
                                            *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x18)),0,0,3,
                                   0x20);
                iVar6 = *(int *)(*(int *)puVar1 + 0x50);
                *(int *)(iVar6 + 4) = (int)uVar19;
                iVar7 = *(int *)(iVar15 + 0x164);
                if (iVar7 != 0) {
                  iVar15 = *(int *)(iVar7 + 8);
                }
                uVar20 = CONCAT44(puVar1,iVar15);
                if (iVar7 != 0 && iVar15 != 0) {
                  if (*(int *)(iVar15 + 0xc) == 0) {
                    func_0x00e89b48();
                    uVar5 = func_0x00e89944();
                    uVar19 = (ulonglong)uVar5;
                    iVar6 = extraout_r1;
                  }
                  uVar5 = *(uint *)(iVar15 + 0x10);
                  if (uVar5 != 0) {
                    iVar6 = *(int *)(*(int *)puVar1 + 0x50);
                    uVar19 = (ulonglong)*(uint *)(uVar5 + 0x20);
                  }
                  uVar20 = CONCAT44(puVar1,iVar15);
                  if (uVar5 != 0) {
                    *(int *)(iVar6 + 8) = (int)uVar19;
                    return uVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar21 = func_0x00e899f0((int)uVar19);
  iVar15 = (int)uVar21;
  uStack_3c = 0x12e13b;
  iStack_44 = iVar4;
  ppiStack_40 = &piStack_20;
  uStack_4c = uVar20;
  if (cRam0141d2cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2cc = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  puVar1 = PTR_DAT_0127cac4;
  if ((int)((ulonglong)uVar21 >> 0x20) == 1) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = **(undefined4 **)(iVar4 + 0x50);
    func_0x00e97d5c(&uStack_54,0xd,iVar15);
    (*(code *)*puStack_50)(uStack_54,uVar3);
    iVar4 = *(int *)(iVar15 + 0xc);
    UnityEngine.Vector3::get_down(&uStack_60,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_6c,0,uStack_60,uStack_5c);
    if (iVar4 != 0) {
      UnityEngine.Transform::Translate(iVar4,uStack_6c,uStack_68,uStack_64);
      puVar1 = PTR_DAT_0127cc1c;
      iVar4 = *(int *)(iVar15 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 != 0) {
        UnityEngine.GameObject::set_layer(iVar4,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        if (*(int *)(iVar15 + 8) != 0) {
          uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(iVar15 + 8),0);
          uVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          if (*(int *)(iVar15 + 0xc) != 0) {
            iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar15 + 0xc),0);
            if (iVar4 != 0) {
              uVar5 = UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
              return uVar5;
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = *(int *)(iVar15 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),0);
      if (*(int *)(iVar15 + 0xc) != 0) {
        iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar15 + 0xc),0);
        if (iVar4 != 0) {
          if (pcRam01423cf8 == (code *)0x0) {
            pcRam01423cf8 =
                 (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*pcRam01423cf8)(iVar4,1);
          return uVar5;
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d2d0 = '\x01';
  }
  iVar15 = *(int *)((int)uVar20 + 0xc);
  uVar3 = UnityEngine.Vector3::get_up(&uStack_a0,0,0);
  UnityEngine.Vector3::op_Multiply(uVar3,&uStack_ac,0,uStack_a0,uStack_9c);
  UnityEngine.Vector3::op_Multiply(&uStack_b8,0,uStack_ac,uStack_a8);
  if (iVar15 != 0) {
    UnityEngine.Transform::Translate(iVar15,uStack_b8,uStack_b4,uStack_b0);
    iVar15 = *(int *)((int)uVar20 + 0xc);
    if (iVar15 != 0) {
      UnityEngine.Transform::get_position(auStack_c4,iVar15,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      uVar3 = extraout_s1_02;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar3 = extraout_s1_03;
      }
      uVar20 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
      return (uint)((float)uVar20 <= fStack_c0);
    }
  }
  piVar8 = (int *)func_0x00e899f0();
  piVar16 = &iStack_100;
  piVar17 = (int *)0x141d2d4;
  iStack_100 = iVar4;
  iStack_fc = iVar4;
  if (cRam0141d2d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar3;
    uVar3 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar3;
    cRam0141d2d4 = '\x01';
  }
  piStack_108 = (int *)0x0;
  piStack_10c = (int *)0x0;
  uStack_118 = 0;
  piStack_104 = (int *)0x0;
  uStack_110 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  uVar19 = (ulonglong)extraout_s0_03;
  iVar15 = iVar4;
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      uVar19 = (ulonglong)extraout_s0_04;
      if (iVar6 != 0) {
        iVar6 = GameApp::GetGameMode(iVar6,0);
        uVar19 = (ulonglong)extraout_s0_05;
        if (iVar6 != 0) {
          uVar5 = GameMode::IsSingle(iVar6,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          goto LAB_0012e4e2;
        }
      }
    }
    else {
LAB_0012e4e2:
      piVar17 = (int *)PTR_DAT_0127c980;
      if (*(byte *)((int)piVar8 + 0xe1) != 0) {
        return (uint)*(byte *)((int)piVar8 + 0xe1);
      }
      iVar6 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar17;
      }
      uVar5 = Enemy::AnimationPlayed
                        (piVar8,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58),0x3f19999a,0);
      uVar19 = (ulonglong)extraout_s0_06;
      if (uVar5 != 1) {
        return uVar5;
      }
      if (*(int *)((int)piVar8 + 0xc) != 0) {
        uVar5 = UnityEngine.Transform::get_position(aiStack_124,*(int *)((int)piVar8 + 0xc),0);
        uVar19 = (ulonglong)uVar5;
        if (*(int *)((int)piVar8 + 0xc) != 0) {
          piVar17 = (int *)0x0;
          uVar5 = UnityEngine.Transform::get_position(auStack_130,*(int *)((int)piVar8 + 0xc),0);
          uVar19 = (ulonglong)uVar5;
          iVar15 = aiStack_124[0];
          if (*(int *)((int)piVar8 + 0xc) != 0) {
            uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar3,uStack_12c);
            UnityEngine.Transform::get_position(auStack_13c,*(int *)((int)piVar8 + 0xc),0);
            uVar20 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_04,uRam0012e838),2);
            piStack_1d0 = (int *)0x0;
            uVar5 = UnityEngine.Vector3::_ctor(&piStack_10c,aiStack_124[0],(int)uVar20,uStack_134);
            uVar19 = (ulonglong)uVar5;
            if (*(int *)((int)piVar8 + 0x1c) != 0) {
              uVar5 = UnityEngine.Transform::get_position
                                (aiStack_148,*(int *)((int)piVar8 + 0x1c),0);
              uVar19 = (ulonglong)uVar5;
              if (*(int *)((int)piVar8 + 0x1c) != 0) {
                piVar17 = (int *)0x0;
                uVar5 = UnityEngine.Transform::get_position
                                  (auStack_154,*(int *)((int)piVar8 + 0x1c),0);
                uVar19 = (ulonglong)uVar5;
                iVar15 = aiStack_148[0];
                if (*(int *)((int)piVar8 + 0x1c) != 0) {
                  unaff_d9 = CONCAT44(uVar3,uStack_150);
                  UnityEngine.Transform::get_position(auStack_160,*(int *)((int)piVar8 + 0x1c),0);
                  uVar20 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_05,uRam0012e83c),2);
                  uStack_168 = 0;
                  uStack_16c = 0;
                  uStack_164 = 0;
                  piStack_1d0 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_16c,aiStack_148[0],(int)uVar20,uStack_158);
                  piStack_1d0 = (int *)uStack_164;
                  piStack_1cc = piStack_10c;
                  piStack_1c8 = piStack_108;
                  piStack_1c4 = piStack_104;
                  uStack_1c0 = 0;
                  UnityEngine.Vector3::op_Subtraction(&uStack_178,0,uStack_16c,uStack_168);
                  uStack_110 = uStack_170;
                  uStack_118 = uStack_178;
                  UnityEngine.Vector3::get_normalized(&uStack_184,&uStack_118,0);
                  piStack_1d0 = (int *)uStack_17c;
                  piStack_1cc = (int *)0x41400000;
                  piStack_1c8 = (int *)0x0;
                  UnityEngine.Vector3::op_Multiply(&iStack_190,0,uStack_184,uStack_180);
                  iStack_1b0 = iStack_190;
                  iStack_1b4 = iStack_18c;
                  iStack_1b8 = iStack_188;
                  piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd20,0);
                  piVar16 = piStack_104;
                  unaff_r8 = piStack_108;
                  piVar18 = piStack_10c;
                  if (piVar9 != (int *)0x0) {
                    if (*piVar9 != *(int *)PTR_DAT_0127c750) {
                      piVar9 = (int *)0x0;
                    }
                    piVar17 = piVar9;
                  }
                  unaff_r11 = (undefined *)0x0;
                  piStack_1d0 = (int *)iStack_1b8;
                  piStack_1cc = (int *)0x0;
                  UnityEngine.Vector3::op_UnaryNegation(&uStack_19c,0,iStack_1b0,iStack_1b4);
                  piStack_1d0 = (int *)uStack_194;
                  piStack_1cc = (int *)0x0;
                  UnityEngine.Quaternion::LookRotation(&iStack_1ac,0,uStack_19c,uStack_198);
                  piStack_1d0 = piVar16;
                  piStack_1cc = (int *)iStack_1ac;
                  piStack_1c8 = (int *)iStack_1a8;
                  piStack_1c4 = (int *)iStack_1a4;
                  uStack_1c0 = uStack_1a0;
                  uStack_1bc = 0;
                  piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar17,piVar18,unaff_r8);
                  uVar19 = (ulonglong)extraout_s0_07;
                  if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar9 != (int *)0x0)) {
                    piVar17 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (piVar9,*(undefined4 *)PTR_DAT_0127d790);
                    uVar19 = CONCAT44(extraout_s1_06,extraout_s0_08);
                    if (piVar17 != (int *)0x0) {
                      piVar17[4] = iStack_1b0;
                      piVar17[5] = iStack_1b4;
                      piVar17[6] = iStack_1b8;
                      piVar17[8] = *(int *)((int)piVar8 + 0xa8);
                      iVar6 = *(int *)((int)piVar8 + 0x164);
                      if (iVar6 != 0) {
                        piVar18 = *(int **)(iVar6 + 8);
                      }
                      if (iVar6 != 0 && piVar18 != (int *)0x0) {
                        if (piVar18[3] == 0) {
                          func_0x00e89b48();
                          uVar3 = func_0x00e89944();
                          uVar19 = CONCAT44(extraout_s1_07,uVar3);
                        }
                        if (piVar18[4] != 0) {
                          uVar19 = FPToFixed(CONCAT44((int)(uVar19 >> 0x20),
                                                      *(undefined4 *)(piVar18[4] + 0x18)),0,0,3,0x20
                                            );
                          piVar17[9] = (int)uVar19;
                          piVar17[10] = 0;
                          piVar17[0xb] = 1;
                          iVar6 = *(int *)((int)piVar8 + 0x164);
                          if (iVar6 != 0) {
                            piVar18 = *(int **)(iVar6 + 8);
                          }
                          if (iVar6 != 0 && piVar18 != (int *)0x0) {
                            if (piVar18[3] == 0) {
                              func_0x00e89b48();
                              uVar5 = func_0x00e89944();
                              uVar19 = (ulonglong)uVar5;
                            }
                            if (piVar18[4] != 0) {
                              piVar17[7] = *(int *)(piVar18[4] + 0x20);
                              unaff_r11 = PTR_DAT_0127cb14;
                              piVar17[0xc] = *(int *)((int)piVar8 + 0x3c);
                              *(undefined1 *)((int)piVar8 + 0xe1) = 1;
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar6 = GameApp::GetInstance(0,0);
                              uVar19 = (ulonglong)extraout_s0_09;
                              if (iVar6 != 0) {
                                iVar6 = GameApp::GetGameMode(iVar6,0);
                                uVar19 = (ulonglong)extraout_s0_10;
                                if (iVar6 != 0) {
                                  unaff_r8 = (int *)0x0;
                                  uVar5 = GameMode::IsMultiPlayer(iVar6,0);
                                  piVar16 = piStack_104;
                                  piVar18 = piStack_108;
                                  piVar17 = piStack_10c;
                                  if (uVar5 != 1) {
                                    return uVar5;
                                  }
                                  piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                                  piStack_1d0 = piVar16;
                                  piStack_1cc = (int *)iStack_1b0;
                                  piStack_1c8 = (int *)iStack_1b4;
                                  piStack_1c4 = (int *)iStack_1b8;
                                  uStack_1c0 = 0;
                                  EnemyShotRequest::_ctor(piVar8,6,piVar17,piVar18);
                                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar6 = GameApp::GetInstance(0,0);
                                  uVar19 = (ulonglong)extraout_s0_11;
                                  if (iVar6 != 0) {
                                    iVar6 = GameApp::GetNetworkManager(iVar6,0);
                                    uVar19 = (ulonglong)extraout_s0_12;
                                    if (iVar6 != 0) {
                                      uVar5 = NetworkManager::SendRequest(iVar6,piVar8,0);
                                      return uVar5;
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
  func_0x00e899f0((int)uVar19);
  iVar7 = *piVar16;
  iVar6 = piVar16[3];
  piStack_1e4 = piVar16 + 5;
  aiStack_1d8[0] = piVar16[4] + -0x65;
  aiStack_1d8[1] = 0x12e839;
  piVar18 = (int *)0x141d2d8;
  piStack_1f0 = unaff_r8;
  iStack_1ec = (int)piVar8;
  puStack_1e8 = unaff_r11;
  piStack_1e0 = piVar17;
  iStack_1dc = iVar6;
  if (cRam0141d2d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,in_stack_00000098,piVar16[1],piVar16[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2d8 = '\x01';
  }
  piStack_200 = (int *)0x0;
  piStack_204 = (int *)0x0;
  piStack_1fc = (int *)0x0;
  func_0x00e97d5c(&uStack_1f8,0x1a,iVar7);
  (*(code *)*puStack_1f4)(uStack_1f8);
  if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_210,*(int *)(iVar7 + 0x1c),0);
  uStack_330 = auStack_210[0];
  uStack_32c = uStack_208;
  iVar10 = Enemy::ArriveAtTargetWaypoint(iVar7,0);
  if (iVar10 != 1) {
    uVar5 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                            CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x88)),2,0x20);
    if ((float)uVar20 <= 3.0 / *(float *)(iVar7 + 0x74)) {
      return uVar5;
    }
  }
  unaff_r8 = (int *)0x0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar7 + 0x88) = uVar3;
  if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_21c,*(int *)(iVar7 + 0xc),0);
  uStack_33c = uStack_218;
  piVar17 = *(int **)(iVar7 + 0x40);
  iVar6 = *(int *)(iVar7 + 0x44);
  piVar18 = *(int **)(iVar7 + 0x48);
  UnityEngine.Vector3::get_zero(&piStack_228,0,0);
  piStack_358 = piStack_228;
  iStack_354 = iStack_224;
  iStack_350 = iStack_220;
  piStack_34c = (int *)0x0;
  iVar10 = UnityEngine.Vector3::op_Equality(0,piVar17,iVar6,piVar18);
  if (iVar10 == 1) {
    if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&uStack_234,*(int *)(iVar7 + 0x1c),0);
    UnityEngine.Vector3::get_up(&uStack_240,0,0);
    piStack_358 = (int *)uStack_238;
    iStack_354 = 0x3ff33334;
    iStack_350 = 0;
    UnityEngine.Vector3::op_Multiply(&iStack_24c,0,uStack_240,uStack_23c);
    piStack_358 = piStack_22c;
    iStack_354 = iStack_24c;
    iStack_350 = iStack_248;
    piStack_34c = piStack_244;
    uStack_348 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_258,0,uStack_234,uStack_230);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar18 = (int *)0x0;
    iVar10 = Lobby::GetInstance(0,0);
    piVar17 = piStack_244;
    iVar6 = iStack_248;
    if (iVar10 == 0) goto LAB_0012ed88;
    piStack_358 = (int *)Lobby::GetChannelID(iVar10,0);
    iStack_354 = 0;
    iStack_350 = 0;
    Enemy::ChangeTarget(iVar7,uStack_258,uStack_254,uStack_250);
  }
  func_0x00e97d5c(&uStack_1f8,0x26,iVar7);
  (*(code *)*puStack_1f4)(auStack_264,uStack_1f8);
  if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0012ed88;
  iVar6 = 0;
  UnityEngine.Transform::get_position(auStack_270,*(int *)(iVar7 + 0xc),0);
  if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0012ed88;
  uVar3 = *(undefined4 *)(iVar7 + 0x174);
  UnityEngine.Transform::get_position(auStack_27c,*(int *)(iVar7 + 0xc),0);
  piStack_358 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_204,auStack_270[0],uVar3,uStack_274);
  piVar18 = piStack_1fc;
  piVar17 = piStack_200;
  unaff_r8 = piStack_204;
  iStack_284 = 0;
  iStack_288 = 0;
  piStack_280 = (int *)0x0;
  piStack_358 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&iStack_288,0,0x3f000000,0);
  piStack_358 = piVar18;
  iStack_354 = iStack_288;
  iStack_350 = iStack_284;
  piStack_34c = piStack_280;
  uStack_348 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_294,0,unaff_r8,piVar17);
  if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(&uStack_2a0,*(int *)(iVar7 + 0x1c),0);
  uStack_2a8 = 0;
  uStack_2ac = 0;
  uStack_2a4 = 0;
  piStack_358 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_2ac,0,0x3f000000,0);
  piStack_358 = (int *)uStack_298;
  iStack_354 = uStack_2ac;
  iStack_350 = uStack_2a8;
  piStack_34c = (int *)uStack_2a4;
  uStack_348 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_2b8,0,uStack_2a0,uStack_29c);
  piVar8 = piStack_1fc;
  piVar16 = piStack_200;
  piVar17 = piStack_204;
  uStack_2c0 = 0;
  uStack_2c4 = 0;
  uStack_2bc = 0;
  piStack_358 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_2c4,0,0x3f000000,0);
  piStack_358 = piVar8;
  iStack_354 = uStack_2c4;
  iStack_350 = uStack_2c0;
  piStack_34c = (int *)uStack_2bc;
  uStack_348 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_2d0,0,piVar17,piVar16);
  piStack_358 = (int *)uStack_2b0;
  iStack_354 = uStack_2d0;
  iStack_350 = uStack_2cc;
  piStack_34c = (int *)uStack_2c8;
  uStack_348 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_2dc,0,uStack_2b8,uStack_2b4);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2f4 = 0;
  uStack_2e0 = 0;
  uStack_2e4 = 0;
  piStack_358 = (int *)uStack_2dc;
  iStack_354 = uStack_2d8;
  iStack_350 = uStack_2d4;
  piStack_34c = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_2f4,uStack_294,uStack_290,uStack_28c);
  *(ulonglong *)(iVar7 + 0x114) = CONCAT44(uStack_2f0,uStack_2f4);
  *(ulonglong *)(iVar7 + 0x11c) = CONCAT44(uStack_2e8,uStack_2ec);
  *(ulonglong *)(iVar7 + 0x124) = CONCAT44(uStack_2e0,uStack_2e4);
  uVar3 = *(undefined4 *)(iVar7 + 0x114);
  uVar13 = *(undefined4 *)(iVar7 + 0x118);
  uVar14 = *(undefined4 *)(iVar7 + 0x11c);
  unaff_r8 = *(int **)(iVar7 + 0x120);
  piStack_334 = *(int **)(iVar7 + 0x124);
  iVar10 = *(int *)(iVar7 + 0x128);
  piStack_328 = (int *)PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  piVar8 = piStack_334;
  if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
    iStack_338 = iVar10;
    if (*(int *)(iVar6 + 0x60) == 0) {
      func_0x00e97f1c(iVar6,0,uVar13,uVar14);
      iVar6 = *piStack_328;
    }
    iVar10 = iStack_338;
    piVar8 = piStack_334;
  }
  iVar11 = *(int *)(iVar6 + 0x50);
  piStack_34c = (int *)(iVar7 + 300);
  uStack_340 = 0;
  uStack_348 = 0x42c80000;
  iVar6 = 1;
  piVar18 = (int *)(1 << (*(uint *)(iVar11 + 0x14) & 0x1f));
  piVar17 = (int *)(1 << (*(uint *)(iVar11 + 4) & 0x1f) | 1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                   (uint)piVar18);
  uStack_344 = 1 << (*(uint *)(iVar11 + 0x24) & 0x1f) | (uint)piVar17;
  piStack_358 = unaff_r8;
  iStack_354 = (int)piVar8;
  iStack_350 = iVar10;
  piStack_334 = piStack_34c;
  uVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar13,uVar14);
  if (uVar5 != 1) {
    return uVar5;
  }
  if (*(int *)(iVar7 + 0x68) == 0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1f8,4);
  iVar10 = (*(code *)*puStack_1f4)(uStack_1f8);
  if (iVar10 == 1) {
    iVar10 = UnityEngine.RaycastHit::get_collider(piStack_334,0);
    if (iVar10 == 0) goto LAB_0012ed88;
    iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
    if (iVar10 == 0) goto LAB_0012ed88;
    iVar6 = UnityEngine.GameObject::get_layer(iVar10,0);
    iVar10 = *piStack_328;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *piStack_328;
    }
    if (iVar6 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    if (*(int *)(iVar7 + 0x68) != 0) {
      piVar18 = (int *)0x0;
      piStack_358 = (int *)Player::GetUserID(*(int *)(iVar7 + 0x68),0);
      iStack_354 = 0;
      iStack_350 = 0;
      Enemy::ChangeTarget(iVar7,uStack_330,uStack_33c,uStack_32c);
      if (*(int *)(iVar7 + 0x60) != 0) {
        AStarPathFinding::Reset(*(int *)(iVar7 + 0x60),0);
        *(undefined1 *)(iVar7 + 0x178) = 1;
        return 1;
      }
    }
  }
  else {
LAB_0012ec48:
    if (*(int *)(iVar7 + 0x68) == 0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1f8,4);
    iVar10 = (*(code *)*puStack_1f4)(uStack_1f8);
    if (iVar10 == 0) {
      iVar10 = UnityEngine.RaycastHit::get_collider(piStack_334,0);
      if (iVar10 == 0) goto LAB_0012ed88;
      iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
      if (iVar10 == 0) goto LAB_0012ed88;
      piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar10,0);
      iVar10 = *piStack_328;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *piStack_328;
      }
      if (piVar17 == *(int **)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    iVar6 = 0;
    *(undefined1 *)(iVar7 + 0x178) = 0;
    if (*(int *)(iVar7 + 0x60) != 0) {
      piVar17 = *(int **)(iVar7 + 0x68);
      iStack_350 = 0;
      piStack_358 = piVar17;
      iStack_354 = iVar7;
      uVar5 = AStarPathFinding::GetNextWayPoint
                        (*(int *)(iVar7 + 0x60),piStack_204,piStack_200,piStack_1fc);
      if (uVar5 != 1) {
        return uVar5;
      }
      if (*(int *)(iVar7 + 0x60) != 0) {
        iVar10 = AStarPathFinding::get_Target(*(int *)(iVar7 + 0x60),0);
        if (iVar10 == 0) {
          return 0;
        }
        if (*(int *)(iVar7 + 0x60) != 0) {
          piVar18 = (int *)0x0;
          iVar10 = AStarPathFinding::get_Target(*(int *)(iVar7 + 0x60),0);
          if (iVar10 != 0) {
            WayPoint::get_Position(&uStack_300,iVar10,0);
            UnityEngine.Vector3::get_up(&uStack_30c,0,0);
            piStack_358 = (int *)uStack_304;
            iStack_354 = 0x3ff33334;
            iStack_350 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_318,0,uStack_30c,uStack_308);
            piStack_358 = (int *)uStack_2f8;
            iStack_354 = uStack_318;
            iStack_350 = uStack_314;
            piStack_34c = (int *)uStack_310;
            uStack_348 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_324,0,uStack_300,uStack_2fc);
            piStack_358 = (int *)0x0;
            iStack_354 = 0;
            iStack_350 = 0;
            uVar5 = Enemy::ChangeTarget(iVar7,uStack_324,uStack_320,uStack_31c);
            return uVar5;
          }
        }
      }
    }
  }
LAB_0012ed88:
  uVar20 = func_0x00e899f0();
  iVar7 = (int)uVar20;
  uStack_35c = 0x12ed8d;
  uStack_388 = unaff_d9;
  piStack_374 = unaff_r8;
  iStack_370 = (int)piVar8;
  piStack_36c = piVar18;
  piStack_368 = piVar17;
  iStack_364 = iVar6;
  piStack_360 = aiStack_1d8;
  iStack_390 = iVar15;
  iStack_38c = iVar4;
  if (cRam0141d2dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(iVar7,(int)((ulonglong)uVar20 >> 0x20),0);
  func_0x00e97d5c(&uStack_398,0x26,iVar7);
  (*(code *)*puStack_394)(auStack_3a4,uStack_398);
  puVar1 = PTR_DAT_0127cac4;
  iVar6 = *(int *)(iVar7 + 0x94);
  iVar15 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar1;
  }
  iVar10 = *(int *)(*(int *)(iVar15 + 0x50) + 0x14);
  if (iVar6 == iVar10) {
    if (*(int *)(iVar7 + 0x38) != 0) {
      iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar7 + 0x38),0);
      if (iVar4 != 0) {
        UnityEngine.Rigidbody::set_useGravity(iVar4,1,0);
        if (*(int *)(iVar7 + 0x38) != 0) {
          iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar7 + 0x38),0);
          if (iVar4 != 0) {
            uVar5 = UnityEngine.Rigidbody::set_isKinematic(iVar4,0,0);
            return uVar5;
          }
        }
      }
    }
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x94);
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar6 == iVar10) {
      if (*(int *)(iVar7 + 0xc) != 0) {
        uVar5 = UnityEngine.Transform::get_position(auStack_3b0,*(int *)(iVar7 + 0xc),0);
        return uVar5;
      }
    }
    else {
      iVar15 = *(int *)(iVar7 + 0xc);
      uVar20 = CONCAT44(iVar4,uRam0012ef1c);
      uVar3 = *(undefined4 *)(iVar7 + 0x174);
      if (iVar15 != 0) {
        UnityEngine.Transform::get_position(&uStack_3bc,iVar15,0);
        if (*(int *)(iVar7 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_3c8,*(int *)(iVar7 + 0xc),0);
          if (*(int *)(iVar7 + 0xc) != 0) {
            uVar20 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),uVar20,2);
            UnityEngine.Transform::get_position(auStack_3d4,*(int *)(iVar7 + 0xc),0);
            uStack_3dc = 0;
            uStack_3e0 = 0;
            uStack_3d8 = 0;
            UnityEngine.Vector3::_ctor(&uStack_3e0,auStack_3c8[0],(int)uVar20,uStack_3cc);
            UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp(&uStack_3ec,0,uStack_3bc,uStack_3b8);
            uVar5 = UnityEngine.Transform::set_position(iVar15,uStack_3ec,uStack_3e8,uStack_3e4);
            return uVar5;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  fVar12 = (float)Enemy::get_SqrDistanceFromPlayer(iVar4,0);
  uVar3 = Enemy::get_AttackRange(iVar4,0);
  uVar13 = Enemy::get_AttackRange(iVar4,0);
  uVar20 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(uVar13,uVar13),2,0x20);
  if (((float)uVar20 <= fVar12) || (*(char *)(iVar4 + 0x178) == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// void Mutalisk__Init (Mutalisk_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x129fb8

uint Mutalisk::Init(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int extraout_r1;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *unaff_r8;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  uint extraout_s0_00;
  uint uVar18;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  undefined4 extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  undefined4 extraout_s1;
  ulonglong uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined4 in_stack_000000a8;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined1 auStack_3c4 [8];
  undefined4 uStack_3bc;
  undefined4 auStack_3b8 [3];
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined1 auStack_3a0 [12];
  undefined1 auStack_394 [12];
  undefined4 uStack_388;
  undefined4 *puStack_384;
  int iStack_380;
  int iStack_37c;
  undefined8 uStack_378;
  int *piStack_364;
  int iStack_360;
  int *piStack_35c;
  int *piStack_358;
  int iStack_354;
  int *piStack_350;
  undefined4 uStack_34c;
  int *piStack_348;
  int iStack_344;
  int iStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  uint uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int *piStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  int iStack_278;
  int iStack_274;
  int *piStack_270;
  undefined1 auStack_26c [8];
  undefined4 uStack_264;
  undefined4 auStack_260 [3];
  undefined1 auStack_254 [12];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int iStack_238;
  int *piStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  int *piStack_218;
  int iStack_214;
  int iStack_210;
  undefined1 auStack_20c [4];
  undefined4 uStack_208;
  undefined4 auStack_200 [2];
  undefined4 uStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  int *piStack_1e0;
  int iStack_1dc;
  undefined *puStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int iStack_1cc;
  int aiStack_1c8 [2];
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [8];
  undefined4 uStack_148;
  undefined1 auStack_144 [4];
  undefined4 uStack_140;
  int aiStack_138 [3];
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  int aiStack_114 [3];
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_ac [4];
  float fStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  iVar16 = 0x141d2c8;
  if (cRam0141d2c8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x246);
    *(undefined4 *)PTR_DAT_0127dd1c = uVar3;
    cRam0141d2c8 = '\x01';
  }
  Enemy::Init(param_1,param_2,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  RandomRunAnimation(param_1);
  iVar4 = Enemy::get_IsElite(param_1,0);
  uVar19 = CONCAT44(extraout_s1,extraout_s0);
  if (iVar4 == 1) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
    uVar19 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x74)),0,2);
    *(int *)(param_1 + 0x74) = (int)uVar19;
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar4 = UnityEngine.Animation::get_Item
                        (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0);
      uVar19 = (ulonglong)extraout_s0_00;
      if (iVar4 != 0) {
        uVar18 = UnityEngine.AnimationState::set_speed(iVar4,0x3fc00000,0);
        uVar19 = (ulonglong)uVar18;
        goto LAB_0012e076;
      }
    }
  }
  else {
LAB_0012e076:
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127dd1c;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0);
      uVar19 = (ulonglong)extraout_s0_01;
      if (iVar4 != 0) {
        uVar18 = UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
        uVar19 = (ulonglong)uVar18;
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0);
          uVar19 = (ulonglong)extraout_s0_02;
          if (iVar4 != 0) {
            uVar3 = UnityEngine.Rigidbody::set_isKinematic(iVar4,1,0);
            param_2 = PTR_DAT_0127dc1c;
            uVar19 = CONCAT44(extraout_s1_00,uVar3);
            **(undefined4 **)(*(int *)PTR_DAT_0127dc1c + 0x50) = *(undefined4 *)(param_1 + 0xa8);
            iVar4 = *(int *)(param_1 + 0x164);
            if (iVar4 != 0) {
              iVar16 = *(int *)(iVar4 + 8);
            }
            if (iVar4 != 0 && iVar16 != 0) {
              if (*(int *)(iVar16 + 0xc) == 0) {
                func_0x00e89b48();
                uVar3 = func_0x00e89944();
                uVar19 = CONCAT44(extraout_s1_01,uVar3);
              }
              if (*(int *)(iVar16 + 0x10) != 0) {
                uVar19 = FPToFixed(CONCAT44((int)(uVar19 >> 0x20),
                                            *(undefined4 *)(*(int *)(iVar16 + 0x10) + 0x18)),0,0,3,
                                   0x20);
                iVar4 = *(int *)(*(int *)param_2 + 0x50);
                *(int *)(iVar4 + 4) = (int)uVar19;
                iVar5 = *(int *)(param_1 + 0x164);
                if (iVar5 != 0) {
                  param_1 = *(int *)(iVar5 + 8);
                }
                if (iVar5 != 0 && param_1 != 0) {
                  if (*(int *)(param_1 + 0xc) == 0) {
                    func_0x00e89b48();
                    uVar18 = func_0x00e89944();
                    uVar19 = (ulonglong)uVar18;
                    iVar4 = extraout_r1;
                  }
                  uVar18 = *(uint *)(param_1 + 0x10);
                  if (uVar18 != 0) {
                    iVar4 = *(int *)(*(int *)param_2 + 0x50);
                    uVar19 = (ulonglong)*(uint *)(uVar18 + 0x20);
                  }
                  if (uVar18 != 0) {
                    *(int *)(iVar4 + 8) = (int)uVar19;
                    return uVar18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0((int)uVar19);
  iVar4 = (int)uVar20;
  uStack_24 = 0x12e13b;
  iStack_34 = param_1;
  puStack_30 = param_2;
  iStack_2c = iVar16;
  iStack_28 = (int)register0x00000054 + -8;
  if (cRam0141d2cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2cc = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  puVar1 = PTR_DAT_0127cac4;
  if ((int)((ulonglong)uVar20 >> 0x20) == 1) {
    iVar16 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar1;
    }
    uVar3 = **(undefined4 **)(iVar16 + 0x50);
    func_0x00e97d5c(&uStack_3c,0xd,iVar4);
    (*(code *)*puStack_38)(uStack_3c,uVar3);
    iVar16 = *(int *)(iVar4 + 0xc);
    UnityEngine.Vector3::get_down(&uStack_48,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_54,0,uStack_48,uStack_44);
    if (iVar16 != 0) {
      UnityEngine.Transform::Translate(iVar16,uStack_54,uStack_50,uStack_4c);
      puVar1 = PTR_DAT_0127cc1c;
      iVar16 = *(int *)(iVar4 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar16 != 0) {
        UnityEngine.GameObject::set_layer(iVar16,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        if (*(int *)(iVar4 + 8) != 0) {
          uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(iVar4 + 8),0);
          uVar18 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
          if (uVar18 != 1) {
            return uVar18;
          }
          if ((*(int *)(iVar4 + 0xc) != 0) &&
             (iVar16 = UnityEngine.Component::get_rigidbody(*(int *)(iVar4 + 0xc),0), iVar16 != 0))
          {
            uVar18 = UnityEngine.Rigidbody::set_useGravity(iVar16,0,0);
            return uVar18;
          }
        }
      }
    }
  }
  else {
    iVar16 = *(int *)(iVar4 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar16 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar16,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),0);
      if ((*(int *)(iVar4 + 0xc) != 0) &&
         (iVar16 = UnityEngine.Component::get_rigidbody(*(int *)(iVar4 + 0xc),0), iVar16 != 0)) {
        if (pcRam01423cf8 == (code *)0x0) {
          pcRam01423cf8 =
               (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar18 = (*pcRam01423cf8)(iVar16,1);
        return uVar18;
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)uVar20 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d2d0 = '\x01';
  }
  iVar4 = *(int *)((int)uVar20 + 0xc);
  uVar3 = UnityEngine.Vector3::get_up(&uStack_88,0,0);
  UnityEngine.Vector3::op_Multiply(uVar3,&uStack_94,0,uStack_88,uStack_84);
  UnityEngine.Vector3::op_Multiply(&uStack_a0,0,uStack_94,uStack_90);
  if (iVar4 != 0) {
    UnityEngine.Transform::Translate(iVar4,uStack_a0,uStack_9c,uStack_98);
    iVar4 = *(int *)((int)uVar20 + 0xc);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(auStack_ac,iVar4,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar16 = *(int *)PTR_DAT_0127cb44;
      uVar3 = extraout_s1_02;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar1;
        uVar3 = extraout_s1_03;
      }
      uVar20 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x4c)),0,0,0,0x20)
      ;
      return (uint)((float)uVar20 <= fStack_a8);
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  piVar14 = &iStack_f0;
  piVar15 = (int *)0x141d2d4;
  iStack_f0 = iVar16;
  iStack_ec = iVar16;
  if (cRam0141d2d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar3;
    uVar3 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar3;
    cRam0141d2d4 = '\x01';
  }
  piStack_f8 = (int *)0x0;
  piStack_fc = (int *)0x0;
  uStack_108 = 0;
  piStack_f4 = (int *)0x0;
  uStack_100 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  uVar19 = (ulonglong)extraout_s0_03;
  iVar4 = iVar16;
  if (iVar5 != 0) {
    iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      uVar19 = (ulonglong)extraout_s0_04;
      if (iVar5 != 0) {
        iVar5 = GameApp::GetGameMode(iVar5,0);
        uVar19 = (ulonglong)extraout_s0_05;
        if (iVar5 != 0) {
          uVar18 = GameMode::IsSingle(iVar5,0);
          if (uVar18 != 1) {
            return uVar18;
          }
          goto LAB_0012e4e2;
        }
      }
    }
    else {
LAB_0012e4e2:
      piVar15 = (int *)PTR_DAT_0127c980;
      if (*(byte *)((int)piVar6 + 0xe1) != 0) {
        return (uint)*(byte *)((int)piVar6 + 0xe1);
      }
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *piVar15;
      }
      uVar18 = Enemy::AnimationPlayed
                         (piVar6,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58),0x3f19999a,0);
      uVar19 = (ulonglong)extraout_s0_06;
      if (uVar18 != 1) {
        return uVar18;
      }
      if (*(int *)((int)piVar6 + 0xc) != 0) {
        uVar18 = UnityEngine.Transform::get_position(aiStack_114,*(int *)((int)piVar6 + 0xc),0);
        uVar19 = (ulonglong)uVar18;
        if (*(int *)((int)piVar6 + 0xc) != 0) {
          piVar15 = (int *)0x0;
          uVar18 = UnityEngine.Transform::get_position(auStack_120,*(int *)((int)piVar6 + 0xc),0);
          uVar19 = (ulonglong)uVar18;
          iVar4 = aiStack_114[0];
          if (*(int *)((int)piVar6 + 0xc) != 0) {
            uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar3,uStack_11c);
            UnityEngine.Transform::get_position(auStack_12c,*(int *)((int)piVar6 + 0xc),0);
            uVar20 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_04,uRam0012e838),2);
            piStack_1c0 = (int *)0x0;
            uVar18 = UnityEngine.Vector3::_ctor(&piStack_fc,aiStack_114[0],(int)uVar20,uStack_124);
            uVar19 = (ulonglong)uVar18;
            if (*(int *)((int)piVar6 + 0x1c) != 0) {
              uVar18 = UnityEngine.Transform::get_position
                                 (aiStack_138,*(int *)((int)piVar6 + 0x1c),0);
              uVar19 = (ulonglong)uVar18;
              if (*(int *)((int)piVar6 + 0x1c) != 0) {
                piVar15 = (int *)0x0;
                uVar18 = UnityEngine.Transform::get_position
                                   (auStack_144,*(int *)((int)piVar6 + 0x1c),0);
                uVar19 = (ulonglong)uVar18;
                iVar4 = aiStack_138[0];
                if (*(int *)((int)piVar6 + 0x1c) != 0) {
                  unaff_d9 = CONCAT44(uVar3,uStack_140);
                  UnityEngine.Transform::get_position(auStack_150,*(int *)((int)piVar6 + 0x1c),0);
                  uVar20 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_05,uRam0012e83c),2);
                  uStack_158 = 0;
                  uStack_15c = 0;
                  uStack_154 = 0;
                  piStack_1c0 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_15c,aiStack_138[0],(int)uVar20,uStack_148);
                  piStack_1c0 = (int *)uStack_154;
                  piStack_1bc = piStack_fc;
                  piStack_1b8 = piStack_f8;
                  piStack_1b4 = piStack_f4;
                  uStack_1b0 = 0;
                  UnityEngine.Vector3::op_Subtraction(&uStack_168,0,uStack_15c,uStack_158);
                  uStack_100 = uStack_160;
                  uStack_108 = uStack_168;
                  UnityEngine.Vector3::get_normalized(&uStack_174,&uStack_108,0);
                  piStack_1c0 = (int *)uStack_16c;
                  piStack_1bc = (int *)0x41400000;
                  piStack_1b8 = (int *)0x0;
                  UnityEngine.Vector3::op_Multiply(&iStack_180,0,uStack_174,uStack_170);
                  iStack_1a0 = iStack_180;
                  iStack_1a4 = iStack_17c;
                  iStack_1a8 = iStack_178;
                  piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd20,0);
                  piVar14 = piStack_f4;
                  unaff_r8 = piStack_f8;
                  piVar17 = piStack_fc;
                  if (piVar7 != (int *)0x0) {
                    if (*piVar7 != *(int *)PTR_DAT_0127c750) {
                      piVar7 = (int *)0x0;
                    }
                    piVar15 = piVar7;
                  }
                  unaff_r11 = (undefined *)0x0;
                  piStack_1c0 = (int *)iStack_1a8;
                  piStack_1bc = (int *)0x0;
                  UnityEngine.Vector3::op_UnaryNegation(&uStack_18c,0,iStack_1a0,iStack_1a4);
                  piStack_1c0 = (int *)uStack_184;
                  piStack_1bc = (int *)0x0;
                  UnityEngine.Quaternion::LookRotation(&iStack_19c,0,uStack_18c,uStack_188);
                  piStack_1c0 = piVar14;
                  piStack_1bc = (int *)iStack_19c;
                  piStack_1b8 = (int *)iStack_198;
                  piStack_1b4 = (int *)iStack_194;
                  uStack_1b0 = uStack_190;
                  uStack_1ac = 0;
                  piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar15,piVar17,unaff_r8);
                  uVar19 = (ulonglong)extraout_s0_07;
                  if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar7 != (int *)0x0)) {
                    piVar15 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (piVar7,*(undefined4 *)PTR_DAT_0127d790);
                    uVar19 = CONCAT44(extraout_s1_06,extraout_s0_08);
                    if (piVar15 != (int *)0x0) {
                      piVar15[4] = iStack_1a0;
                      piVar15[5] = iStack_1a4;
                      piVar15[6] = iStack_1a8;
                      piVar15[8] = *(int *)((int)piVar6 + 0xa8);
                      iVar5 = *(int *)((int)piVar6 + 0x164);
                      if (iVar5 != 0) {
                        piVar17 = *(int **)(iVar5 + 8);
                      }
                      if (iVar5 != 0 && piVar17 != (int *)0x0) {
                        if (piVar17[3] == 0) {
                          func_0x00e89b48();
                          uVar3 = func_0x00e89944();
                          uVar19 = CONCAT44(extraout_s1_07,uVar3);
                        }
                        if (piVar17[4] != 0) {
                          uVar19 = FPToFixed(CONCAT44((int)(uVar19 >> 0x20),
                                                      *(undefined4 *)(piVar17[4] + 0x18)),0,0,3,0x20
                                            );
                          piVar15[9] = (int)uVar19;
                          piVar15[10] = 0;
                          piVar15[0xb] = 1;
                          iVar5 = *(int *)((int)piVar6 + 0x164);
                          if (iVar5 != 0) {
                            piVar17 = *(int **)(iVar5 + 8);
                          }
                          if (iVar5 != 0 && piVar17 != (int *)0x0) {
                            if (piVar17[3] == 0) {
                              func_0x00e89b48();
                              uVar18 = func_0x00e89944();
                              uVar19 = (ulonglong)uVar18;
                            }
                            if (piVar17[4] != 0) {
                              piVar15[7] = *(int *)(piVar17[4] + 0x20);
                              unaff_r11 = PTR_DAT_0127cb14;
                              piVar15[0xc] = *(int *)((int)piVar6 + 0x3c);
                              *(undefined1 *)((int)piVar6 + 0xe1) = 1;
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar5 = GameApp::GetInstance(0,0);
                              uVar19 = (ulonglong)extraout_s0_09;
                              if (iVar5 != 0) {
                                iVar5 = GameApp::GetGameMode(iVar5,0);
                                uVar19 = (ulonglong)extraout_s0_10;
                                if (iVar5 != 0) {
                                  unaff_r8 = (int *)0x0;
                                  uVar18 = GameMode::IsMultiPlayer(iVar5,0);
                                  piVar14 = piStack_f4;
                                  piVar17 = piStack_f8;
                                  piVar15 = piStack_fc;
                                  if (uVar18 != 1) {
                                    return uVar18;
                                  }
                                  piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                                  piStack_1c0 = piVar14;
                                  piStack_1bc = (int *)iStack_1a0;
                                  piStack_1b8 = (int *)iStack_1a4;
                                  piStack_1b4 = (int *)iStack_1a8;
                                  uStack_1b0 = 0;
                                  EnemyShotRequest::_ctor(piVar6,6,piVar15,piVar17);
                                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar5 = GameApp::GetInstance(0,0);
                                  uVar19 = (ulonglong)extraout_s0_11;
                                  if (iVar5 != 0) {
                                    iVar5 = GameApp::GetNetworkManager(iVar5,0);
                                    uVar19 = (ulonglong)extraout_s0_12;
                                    if (iVar5 != 0) {
                                      uVar18 = NetworkManager::SendRequest(iVar5,piVar6,0);
                                      return uVar18;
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
  func_0x00e899f0((int)uVar19);
  iVar8 = *piVar14;
  iVar5 = piVar14[3];
  piStack_1d4 = piVar14 + 5;
  aiStack_1c8[0] = piVar14[4] + -0x65;
  aiStack_1c8[1] = 0x12e839;
  piVar17 = (int *)0x141d2d8;
  piStack_1e0 = unaff_r8;
  iStack_1dc = (int)piVar6;
  puStack_1d8 = unaff_r11;
  piStack_1d0 = piVar15;
  iStack_1cc = iVar5;
  if (cRam0141d2d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,in_stack_000000a8,piVar14[1],piVar14[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2d8 = '\x01';
  }
  piStack_1f0 = (int *)0x0;
  piStack_1f4 = (int *)0x0;
  piStack_1ec = (int *)0x0;
  func_0x00e97d5c(&uStack_1e8,0x1a,iVar8);
  (*(code *)*puStack_1e4)(uStack_1e8);
  if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_200,*(int *)(iVar8 + 0x1c),0);
  uStack_320 = auStack_200[0];
  uStack_31c = uStack_1f8;
  iVar9 = Enemy::ArriveAtTargetWaypoint(iVar8,0);
  if (iVar9 != 1) {
    uVar18 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar18,uVar18),
                            CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x88)),2,0x20);
    if ((float)uVar20 <= 3.0 / *(float *)(iVar8 + 0x74)) {
      return uVar18;
    }
  }
  unaff_r8 = (int *)0x0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar8 + 0x88) = uVar3;
  if (*(int *)(iVar8 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_20c,*(int *)(iVar8 + 0xc),0);
  uStack_32c = uStack_208;
  piVar15 = *(int **)(iVar8 + 0x40);
  iVar5 = *(int *)(iVar8 + 0x44);
  piVar17 = *(int **)(iVar8 + 0x48);
  UnityEngine.Vector3::get_zero(&piStack_218,0,0);
  piStack_348 = piStack_218;
  iStack_344 = iStack_214;
  iStack_340 = iStack_210;
  piStack_33c = (int *)0x0;
  iVar9 = UnityEngine.Vector3::op_Equality(0,piVar15,iVar5,piVar17);
  if (iVar9 == 1) {
    if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&uStack_224,*(int *)(iVar8 + 0x1c),0);
    UnityEngine.Vector3::get_up(&uStack_230,0,0);
    piStack_348 = (int *)uStack_228;
    iStack_344 = 0x3ff33334;
    iStack_340 = 0;
    UnityEngine.Vector3::op_Multiply(&iStack_23c,0,uStack_230,uStack_22c);
    piStack_348 = piStack_21c;
    iStack_344 = iStack_23c;
    iStack_340 = iStack_238;
    piStack_33c = piStack_234;
    uStack_338 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_248,0,uStack_224,uStack_220);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar17 = (int *)0x0;
    iVar9 = Lobby::GetInstance(0,0);
    piVar15 = piStack_234;
    iVar5 = iStack_238;
    if (iVar9 == 0) goto LAB_0012ed88;
    piStack_348 = (int *)Lobby::GetChannelID(iVar9,0);
    iStack_344 = 0;
    iStack_340 = 0;
    Enemy::ChangeTarget(iVar8,uStack_248,uStack_244,uStack_240);
  }
  func_0x00e97d5c(&uStack_1e8,0x26,iVar8);
  (*(code *)*puStack_1e4)(auStack_254,uStack_1e8);
  if (*(int *)(iVar8 + 0xc) == 0) goto LAB_0012ed88;
  iVar5 = 0;
  UnityEngine.Transform::get_position(auStack_260,*(int *)(iVar8 + 0xc),0);
  if (*(int *)(iVar8 + 0xc) == 0) goto LAB_0012ed88;
  uVar3 = *(undefined4 *)(iVar8 + 0x174);
  UnityEngine.Transform::get_position(auStack_26c,*(int *)(iVar8 + 0xc),0);
  piStack_348 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_1f4,auStack_260[0],uVar3,uStack_264);
  piVar17 = piStack_1ec;
  piVar15 = piStack_1f0;
  unaff_r8 = piStack_1f4;
  iStack_274 = 0;
  iStack_278 = 0;
  piStack_270 = (int *)0x0;
  piStack_348 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&iStack_278,0,0x3f000000,0);
  piStack_348 = piVar17;
  iStack_344 = iStack_278;
  iStack_340 = iStack_274;
  piStack_33c = piStack_270;
  uStack_338 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_284,0,unaff_r8,piVar15);
  if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(&uStack_290,*(int *)(iVar8 + 0x1c),0);
  uStack_298 = 0;
  uStack_29c = 0;
  uStack_294 = 0;
  piStack_348 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_29c,0,0x3f000000,0);
  piStack_348 = (int *)uStack_288;
  iStack_344 = uStack_29c;
  iStack_340 = uStack_298;
  piStack_33c = (int *)uStack_294;
  uStack_338 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_2a8,0,uStack_290,uStack_28c);
  piVar6 = piStack_1ec;
  piVar14 = piStack_1f0;
  piVar15 = piStack_1f4;
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  uStack_2ac = 0;
  piStack_348 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_2b4,0,0x3f000000,0);
  piStack_348 = piVar6;
  iStack_344 = uStack_2b4;
  iStack_340 = uStack_2b0;
  piStack_33c = (int *)uStack_2ac;
  uStack_338 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_2c0,0,piVar15,piVar14);
  piStack_348 = (int *)uStack_2a0;
  iStack_344 = uStack_2c0;
  iStack_340 = uStack_2bc;
  piStack_33c = (int *)uStack_2b8;
  uStack_338 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_2cc,0,uStack_2a8,uStack_2a4);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e4 = 0;
  uStack_2d0 = 0;
  uStack_2d4 = 0;
  piStack_348 = (int *)uStack_2cc;
  iStack_344 = uStack_2c8;
  iStack_340 = uStack_2c4;
  piStack_33c = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_2e4,uStack_284,uStack_280,uStack_27c);
  *(ulonglong *)(iVar8 + 0x114) = CONCAT44(uStack_2e0,uStack_2e4);
  *(ulonglong *)(iVar8 + 0x11c) = CONCAT44(uStack_2d8,uStack_2dc);
  *(ulonglong *)(iVar8 + 0x124) = CONCAT44(uStack_2d0,uStack_2d4);
  uVar3 = *(undefined4 *)(iVar8 + 0x114);
  uVar12 = *(undefined4 *)(iVar8 + 0x118);
  uVar13 = *(undefined4 *)(iVar8 + 0x11c);
  unaff_r8 = *(int **)(iVar8 + 0x120);
  piStack_324 = *(int **)(iVar8 + 0x124);
  iVar9 = *(int *)(iVar8 + 0x128);
  piStack_318 = (int *)PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  piVar6 = piStack_324;
  if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
    iStack_328 = iVar9;
    if (*(int *)(iVar5 + 0x60) == 0) {
      func_0x00e97f1c(iVar5,0,uVar12,uVar13);
      iVar5 = *piStack_318;
    }
    iVar9 = iStack_328;
    piVar6 = piStack_324;
  }
  iVar10 = *(int *)(iVar5 + 0x50);
  piStack_33c = (int *)(iVar8 + 300);
  uStack_330 = 0;
  uStack_338 = 0x42c80000;
  iVar5 = 1;
  piVar17 = (int *)(1 << (*(uint *)(iVar10 + 0x14) & 0x1f));
  piVar15 = (int *)(1 << (*(uint *)(iVar10 + 4) & 0x1f) | 1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                   (uint)piVar17);
  uStack_334 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) | (uint)piVar15;
  piStack_348 = unaff_r8;
  iStack_344 = (int)piVar6;
  iStack_340 = iVar9;
  piStack_324 = piStack_33c;
  uVar18 = UnityEngine.Physics::Raycast(0,uVar3,uVar12,uVar13);
  if (uVar18 != 1) {
    return uVar18;
  }
  if (*(int *)(iVar8 + 0x68) == 0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1e8,4);
  iVar9 = (*(code *)*puStack_1e4)(uStack_1e8);
  if (iVar9 == 1) {
    iVar9 = UnityEngine.RaycastHit::get_collider(piStack_324,0);
    if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
    goto LAB_0012ed88;
    iVar5 = UnityEngine.GameObject::get_layer(iVar9,0);
    iVar9 = *piStack_318;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_318;
    }
    if (iVar5 != *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    if (*(int *)(iVar8 + 0x68) != 0) {
      piVar17 = (int *)0x0;
      piStack_348 = (int *)Player::GetUserID(*(int *)(iVar8 + 0x68),0);
      iStack_344 = 0;
      iStack_340 = 0;
      Enemy::ChangeTarget(iVar8,uStack_320,uStack_32c,uStack_31c);
      if (*(int *)(iVar8 + 0x60) != 0) {
        AStarPathFinding::Reset(*(int *)(iVar8 + 0x60),0);
        *(undefined1 *)(iVar8 + 0x178) = 1;
        return 1;
      }
    }
  }
  else {
LAB_0012ec48:
    if (*(int *)(iVar8 + 0x68) == 0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1e8,4);
    iVar9 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iVar9 == 0) {
      iVar9 = UnityEngine.RaycastHit::get_collider(piStack_324,0);
      if ((iVar9 == 0) || (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
      goto LAB_0012ed88;
      piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar9,0);
      iVar9 = *piStack_318;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *piStack_318;
      }
      if (piVar15 == *(int **)(*(int *)(iVar9 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    iVar5 = 0;
    *(undefined1 *)(iVar8 + 0x178) = 0;
    if (*(int *)(iVar8 + 0x60) != 0) {
      piVar15 = *(int **)(iVar8 + 0x68);
      iStack_340 = 0;
      piStack_348 = piVar15;
      iStack_344 = iVar8;
      uVar18 = AStarPathFinding::GetNextWayPoint
                         (*(int *)(iVar8 + 0x60),piStack_1f4,piStack_1f0,piStack_1ec);
      if (uVar18 != 1) {
        return uVar18;
      }
      if (*(int *)(iVar8 + 0x60) != 0) {
        iVar9 = AStarPathFinding::get_Target(*(int *)(iVar8 + 0x60),0);
        if (iVar9 == 0) {
          return 0;
        }
        if (*(int *)(iVar8 + 0x60) != 0) {
          piVar17 = (int *)0x0;
          iVar9 = AStarPathFinding::get_Target(*(int *)(iVar8 + 0x60),0);
          if (iVar9 != 0) {
            WayPoint::get_Position(&uStack_2f0,iVar9,0);
            UnityEngine.Vector3::get_up(&uStack_2fc,0,0);
            piStack_348 = (int *)uStack_2f4;
            iStack_344 = 0x3ff33334;
            iStack_340 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_308,0,uStack_2fc,uStack_2f8);
            piStack_348 = (int *)uStack_2e8;
            iStack_344 = uStack_308;
            iStack_340 = uStack_304;
            piStack_33c = (int *)uStack_300;
            uStack_338 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_314,0,uStack_2f0,uStack_2ec);
            piStack_348 = (int *)0x0;
            iStack_344 = 0;
            iStack_340 = 0;
            uVar18 = Enemy::ChangeTarget(iVar8,uStack_314,uStack_310,uStack_30c);
            return uVar18;
          }
        }
      }
    }
  }
LAB_0012ed88:
  uVar20 = func_0x00e899f0();
  iVar8 = (int)uVar20;
  uStack_34c = 0x12ed8d;
  uStack_378 = unaff_d9;
  piStack_364 = unaff_r8;
  iStack_360 = (int)piVar6;
  piStack_35c = piVar17;
  piStack_358 = piVar15;
  iStack_354 = iVar5;
  piStack_350 = aiStack_1c8;
  iStack_380 = iVar4;
  iStack_37c = iVar16;
  if (cRam0141d2dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(iVar8,(int)((ulonglong)uVar20 >> 0x20),0);
  func_0x00e97d5c(&uStack_388,0x26,iVar8);
  (*(code *)*puStack_384)(auStack_394,uStack_388);
  puVar1 = PTR_DAT_0127cac4;
  iVar5 = *(int *)(iVar8 + 0x94);
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar9 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (iVar5 == iVar9) {
    if ((*(int *)(iVar8 + 0x38) != 0) &&
       (iVar16 = UnityEngine.Component::get_rigidbody(*(int *)(iVar8 + 0x38),0), iVar16 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar16,1,0);
      if ((*(int *)(iVar8 + 0x38) != 0) &&
         (iVar16 = UnityEngine.Component::get_rigidbody(*(int *)(iVar8 + 0x38),0), iVar16 != 0)) {
        uVar18 = UnityEngine.Rigidbody::set_isKinematic(iVar16,0,0);
        return uVar18;
      }
    }
  }
  else {
    iVar5 = *(int *)(iVar8 + 0x94);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar5 == iVar9) {
      if (*(int *)(iVar8 + 0xc) != 0) {
        uVar18 = UnityEngine.Transform::get_position(auStack_3a0,*(int *)(iVar8 + 0xc),0);
        return uVar18;
      }
    }
    else {
      iVar4 = *(int *)(iVar8 + 0xc);
      uVar20 = CONCAT44(iVar16,uRam0012ef1c);
      uVar3 = *(undefined4 *)(iVar8 + 0x174);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_position(&uStack_3ac,iVar4,0);
        if (*(int *)(iVar8 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_3b8,*(int *)(iVar8 + 0xc),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            uVar20 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),uVar20,2);
            UnityEngine.Transform::get_position(auStack_3c4,*(int *)(iVar8 + 0xc),0);
            uStack_3cc = 0;
            uStack_3d0 = 0;
            uStack_3c8 = 0;
            UnityEngine.Vector3::_ctor(&uStack_3d0,auStack_3b8[0],(int)uVar20,uStack_3bc);
            UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp(&uStack_3dc,0,uStack_3ac,uStack_3a8);
            uVar18 = UnityEngine.Transform::set_position(iVar4,uStack_3dc,uStack_3d8,uStack_3d4);
            return uVar18;
          }
        }
      }
    }
  }
  iVar16 = func_0x00e899f0();
  fVar11 = (float)Enemy::get_SqrDistanceFromPlayer(iVar16,0);
  uVar3 = Enemy::get_AttackRange(iVar16,0);
  uVar12 = Enemy::get_AttackRange(iVar16,0);
  uVar20 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
  if (((float)uVar20 <= fVar11) || (*(char *)(iVar16 + 0x178) == '\0')) {
    uVar18 = 0;
  }
  else {
    uVar18 = 1;
  }
  return uVar18;
}



// void Mutalisk__SetInGrave (Mutalisk_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x12a13c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint Mutalisk::SetInGrave(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r8;
  undefined *unaff_r11;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  undefined4 extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar19;
  undefined4 extraout_s3;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined4 in_stack_000000c8;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined1 auStack_3a4 [8];
  undefined4 uStack_39c;
  undefined4 auStack_398 [3];
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined1 auStack_380 [12];
  undefined1 auStack_374 [12];
  undefined4 uStack_368;
  undefined4 *puStack_364;
  int iStack_360;
  int iStack_35c;
  undefined8 uStack_358;
  int *piStack_344;
  int iStack_340;
  int *piStack_33c;
  int *piStack_338;
  int iStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  int *piStack_328;
  int iStack_324;
  int iStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  uint uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  int iStack_254;
  int *piStack_250;
  undefined1 auStack_24c [8];
  undefined4 uStack_244;
  undefined4 auStack_240 [3];
  undefined1 auStack_234 [12];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  int iStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  int *piStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  undefined1 auStack_1ec [4];
  undefined4 uStack_1e8;
  undefined4 auStack_1e0 [2];
  undefined4 uStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  int *piStack_1c0;
  int iStack_1bc;
  undefined *puStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int iStack_1ac;
  int aiStack_1a8 [2];
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined4 uStack_120;
  int aiStack_118 [3];
  undefined1 auStack_10c [8];
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  int aiStack_f4 [3];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 auStack_8c [4];
  float fStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d2cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2cc = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  puVar1 = PTR_DAT_0127cac4;
  if (param_2 == 1) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = **(undefined4 **)(iVar4 + 0x50);
    func_0x00e97d5c(&uStack_1c,0xd,param_1);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    iVar4 = *(int *)(param_1 + 0xc);
    UnityEngine.Vector3::get_down(&uStack_28,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_34,0,uStack_28,uStack_24);
    if (iVar4 != 0) {
      UnityEngine.Transform::Translate(iVar4,uStack_34,uStack_30,uStack_2c);
      puVar1 = PTR_DAT_0127cc1c;
      iVar4 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 != 0) {
        UnityEngine.GameObject::set_layer(iVar4,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        if (*(int *)(param_1 + 8) != 0) {
          uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(param_1 + 8),0);
          uVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          if ((*(int *)(param_1 + 0xc) != 0) &&
             (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 != 0))
          {
            uVar5 = UnityEngine.Rigidbody::set_useGravity(iVar4,0,0);
            return uVar5;
          }
        }
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 != 0) {
      UnityEngine.GameObject::set_layer
                (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),0);
      if ((*(int *)(param_1 + 0xc) != 0) &&
         (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0xc),0), iVar4 != 0)) {
        if (pcRam01423cf8 == (code *)0x0) {
          pcRam01423cf8 =
               (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*pcRam01423cf8)(iVar4,1);
        return uVar5;
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d2d0 = '\x01';
  }
  iVar16 = *(int *)((int)uVar20 + 0xc);
  uVar3 = UnityEngine.Vector3::get_up(&uStack_68,0,0);
  UnityEngine.Vector3::op_Multiply(uVar3,&uStack_74,0,uStack_68,uStack_64);
  UnityEngine.Vector3::op_Multiply(&uStack_80,0,uStack_74,uStack_70);
  if (iVar16 != 0) {
    UnityEngine.Transform::Translate(iVar16,uStack_80,uStack_7c,uStack_78);
    iVar16 = *(int *)((int)uVar20 + 0xc);
    if (iVar16 != 0) {
      UnityEngine.Transform::get_position(auStack_8c,iVar16,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      uVar3 = extraout_s1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        uVar3 = extraout_s1_00;
      }
      uVar20 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
      return (uint)((float)uVar20 <= fStack_88);
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  piVar15 = &iStack_d0;
  piVar17 = (int *)&cRam0141d2d4;
  iStack_d0 = iVar4;
  iStack_cc = iVar4;
  if (cRam0141d2d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar3;
    uVar3 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar3;
    cRam0141d2d4 = '\x01';
  }
  piStack_d8 = (int *)0x0;
  piStack_dc = (int *)0x0;
  uStack_e8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_e0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  uVar19 = (ulonglong)extraout_s0;
  iVar16 = iVar4;
  if (iVar7 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
    if (iVar7 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      uVar19 = (ulonglong)extraout_s0_00;
      if (iVar7 != 0) {
        iVar7 = GameApp::GetGameMode(iVar7,0);
        uVar19 = (ulonglong)extraout_s0_01;
        if (iVar7 != 0) {
          uVar5 = GameMode::IsSingle(iVar7,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          goto LAB_0012e4e2;
        }
      }
    }
    else {
LAB_0012e4e2:
      piVar17 = (int *)PTR_DAT_0127c980;
      if (*(byte *)((int)piVar6 + 0xe1) != 0) {
        return (uint)*(byte *)((int)piVar6 + 0xe1);
      }
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *piVar17;
      }
      uVar5 = Enemy::AnimationPlayed
                        (piVar6,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58),0x3f19999a,0);
      uVar19 = (ulonglong)extraout_s0_02;
      if (uVar5 != 1) {
        return uVar5;
      }
      if (*(int *)((int)piVar6 + 0xc) != 0) {
        uVar5 = UnityEngine.Transform::get_position(aiStack_f4,*(int *)((int)piVar6 + 0xc),0);
        uVar19 = (ulonglong)uVar5;
        if (*(int *)((int)piVar6 + 0xc) != 0) {
          piVar17 = (int *)0x0;
          uVar5 = UnityEngine.Transform::get_position(auStack_100,*(int *)((int)piVar6 + 0xc),0);
          uVar19 = (ulonglong)uVar5;
          iVar16 = aiStack_f4[0];
          if (*(int *)((int)piVar6 + 0xc) != 0) {
            uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar3,uStack_fc);
            UnityEngine.Transform::get_position(auStack_10c,*(int *)((int)piVar6 + 0xc),0);
            uVar20 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_01,uRam0012e838),2);
            piStack_1a0 = (int *)0x0;
            uVar5 = UnityEngine.Vector3::_ctor(&piStack_dc,aiStack_f4[0],(int)uVar20,uStack_104);
            uVar19 = (ulonglong)uVar5;
            if (*(int *)((int)piVar6 + 0x1c) != 0) {
              uVar5 = UnityEngine.Transform::get_position
                                (aiStack_118,*(int *)((int)piVar6 + 0x1c),0);
              uVar19 = (ulonglong)uVar5;
              if (*(int *)((int)piVar6 + 0x1c) != 0) {
                piVar17 = (int *)0x0;
                uVar5 = UnityEngine.Transform::get_position
                                  (auStack_124,*(int *)((int)piVar6 + 0x1c),0);
                uVar19 = (ulonglong)uVar5;
                iVar16 = aiStack_118[0];
                if (*(int *)((int)piVar6 + 0x1c) != 0) {
                  unaff_d9 = CONCAT44(uVar3,uStack_120);
                  UnityEngine.Transform::get_position(auStack_130,*(int *)((int)piVar6 + 0x1c),0);
                  uVar20 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_02,uRam0012e83c),2);
                  uStack_138 = 0;
                  uStack_13c = 0;
                  uStack_134 = 0;
                  piStack_1a0 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_13c,aiStack_118[0],(int)uVar20,uStack_128);
                  piStack_1a0 = (int *)uStack_134;
                  piStack_19c = piStack_dc;
                  piStack_198 = piStack_d8;
                  piStack_194 = piStack_d4;
                  uStack_190 = 0;
                  UnityEngine.Vector3::op_Subtraction(&uStack_148,0,uStack_13c,uStack_138);
                  uStack_e0 = uStack_140;
                  uStack_e8 = uStack_148;
                  UnityEngine.Vector3::get_normalized(&uStack_154,&uStack_e8,0);
                  piStack_1a0 = (int *)uStack_14c;
                  piStack_19c = (int *)0x41400000;
                  piStack_198 = (int *)0x0;
                  UnityEngine.Vector3::op_Multiply(&iStack_160,0,uStack_154,uStack_150);
                  iStack_180 = iStack_160;
                  iStack_184 = iStack_15c;
                  iStack_188 = iStack_158;
                  piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd20,0);
                  piVar15 = piStack_d4;
                  unaff_r8 = piStack_d8;
                  piVar18 = piStack_dc;
                  if (piVar8 != (int *)0x0) {
                    if (*piVar8 != *(int *)PTR_DAT_0127c750) {
                      piVar8 = (int *)0x0;
                    }
                    piVar17 = piVar8;
                  }
                  unaff_r11 = (undefined *)0x0;
                  piStack_1a0 = (int *)iStack_188;
                  piStack_19c = (int *)0x0;
                  UnityEngine.Vector3::op_UnaryNegation(&uStack_16c,0,iStack_180,iStack_184);
                  piStack_1a0 = (int *)uStack_164;
                  piStack_19c = (int *)0x0;
                  UnityEngine.Quaternion::LookRotation(&iStack_17c,0,uStack_16c,uStack_168);
                  piStack_1a0 = piVar15;
                  piStack_19c = (int *)iStack_17c;
                  piStack_198 = (int *)iStack_178;
                  piStack_194 = (int *)iStack_174;
                  uStack_190 = uStack_170;
                  uStack_18c = 0;
                  piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar17,piVar18,unaff_r8);
                  uVar19 = (ulonglong)extraout_s0_03;
                  if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar8 != (int *)0x0)) {
                    piVar17 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (piVar8,*(undefined4 *)PTR_DAT_0127d790);
                    uVar19 = CONCAT44(extraout_s1_03,extraout_s0_04);
                    if (piVar17 != (int *)0x0) {
                      piVar17[4] = iStack_180;
                      piVar17[5] = iStack_184;
                      piVar17[6] = iStack_188;
                      piVar17[8] = *(int *)((int)piVar6 + 0xa8);
                      iVar7 = *(int *)((int)piVar6 + 0x164);
                      if (iVar7 != 0) {
                        piVar18 = *(int **)(iVar7 + 8);
                      }
                      if (iVar7 != 0 && piVar18 != (int *)0x0) {
                        if (piVar18[3] == 0) {
                          func_0x00e89b48();
                          uVar3 = func_0x00e89944();
                          uVar19 = CONCAT44(extraout_s1_04,uVar3);
                        }
                        if (piVar18[4] != 0) {
                          uVar19 = FPToFixed(CONCAT44((int)(uVar19 >> 0x20),
                                                      *(undefined4 *)(piVar18[4] + 0x18)),0,0,3,0x20
                                            );
                          piVar17[9] = (int)uVar19;
                          piVar17[10] = 0;
                          piVar17[0xb] = 1;
                          iVar7 = *(int *)((int)piVar6 + 0x164);
                          if (iVar7 != 0) {
                            piVar18 = *(int **)(iVar7 + 8);
                          }
                          if (iVar7 != 0 && piVar18 != (int *)0x0) {
                            if (piVar18[3] == 0) {
                              func_0x00e89b48();
                              uVar5 = func_0x00e89944();
                              uVar19 = (ulonglong)uVar5;
                            }
                            if (piVar18[4] != 0) {
                              piVar17[7] = *(int *)(piVar18[4] + 0x20);
                              unaff_r11 = PTR_DAT_0127cb14;
                              piVar17[0xc] = *(int *)((int)piVar6 + 0x3c);
                              *(undefined1 *)((int)piVar6 + 0xe1) = 1;
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar7 = GameApp::GetInstance(0,0);
                              uVar19 = (ulonglong)extraout_s0_05;
                              if (iVar7 != 0) {
                                iVar7 = GameApp::GetGameMode(iVar7,0);
                                uVar19 = (ulonglong)extraout_s0_06;
                                if (iVar7 != 0) {
                                  unaff_r8 = (int *)0x0;
                                  uVar5 = GameMode::IsMultiPlayer(iVar7,0);
                                  piVar15 = piStack_d4;
                                  piVar18 = piStack_d8;
                                  piVar17 = piStack_dc;
                                  if (uVar5 != 1) {
                                    return uVar5;
                                  }
                                  piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                                  piStack_1a0 = piVar15;
                                  piStack_19c = (int *)iStack_180;
                                  piStack_198 = (int *)iStack_184;
                                  piStack_194 = (int *)iStack_188;
                                  uStack_190 = 0;
                                  EnemyShotRequest::_ctor(piVar6,6,piVar17,piVar18);
                                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar7 = GameApp::GetInstance(0,0);
                                  uVar19 = (ulonglong)extraout_s0_07;
                                  if (iVar7 != 0) {
                                    iVar7 = GameApp::GetNetworkManager(iVar7,0);
                                    uVar19 = (ulonglong)extraout_s0_08;
                                    if (iVar7 != 0) {
                                      uVar5 = NetworkManager::SendRequest(iVar7,piVar6,0);
                                      return uVar5;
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
  func_0x00e899f0((int)uVar19);
  iVar9 = *piVar15;
  iVar7 = piVar15[3];
  piStack_1b4 = piVar15 + 5;
  aiStack_1a8[0] = piVar15[4] + -0x65;
  aiStack_1a8[1] = 0x12e839;
  piVar18 = (int *)&cRam0141d2d8;
  piStack_1c0 = unaff_r8;
  iStack_1bc = (int)piVar6;
  puStack_1b8 = unaff_r11;
  piStack_1b0 = piVar17;
  iStack_1ac = iVar7;
  if (cRam0141d2d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc,in_stack_000000c8,piVar15[1],piVar15[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2d8 = '\x01';
  }
  piStack_1d0 = (int *)0x0;
  piStack_1d4 = (int *)0x0;
  piStack_1cc = (int *)0x0;
  func_0x00e97d5c(&uStack_1c8,0x1a,iVar9);
  (*(code *)*puStack_1c4)(uStack_1c8);
  if (*(int *)(iVar9 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_1e0,*(int *)(iVar9 + 0x1c),0);
  uStack_300 = auStack_1e0[0];
  uStack_2fc = uStack_1d8;
  iVar10 = Enemy::ArriveAtTargetWaypoint(iVar9,0);
  if (iVar10 != 1) {
    uVar5 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                            CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x88)),2,0x20);
    if ((float)uVar20 <= 3.0 / *(float *)(iVar9 + 0x74)) {
      return uVar5;
    }
  }
  unaff_r8 = (int *)0x0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar9 + 0x88) = uVar3;
  if (*(int *)(iVar9 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_1ec,*(int *)(iVar9 + 0xc),0);
  uStack_30c = uStack_1e8;
  piVar17 = *(int **)(iVar9 + 0x40);
  iVar7 = *(int *)(iVar9 + 0x44);
  piVar18 = *(int **)(iVar9 + 0x48);
  UnityEngine.Vector3::get_zero(&piStack_1f8,0,0);
  piStack_328 = piStack_1f8;
  iStack_324 = iStack_1f4;
  iStack_320 = iStack_1f0;
  piStack_31c = (int *)0x0;
  iVar10 = UnityEngine.Vector3::op_Equality(0,piVar17,iVar7,piVar18);
  if (iVar10 == 1) {
    if (*(int *)(iVar9 + 0x1c) == 0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&uStack_204,*(int *)(iVar9 + 0x1c),0);
    UnityEngine.Vector3::get_up(&uStack_210,0,0);
    piStack_328 = (int *)uStack_208;
    iStack_324 = 0x3ff33334;
    iStack_320 = 0;
    UnityEngine.Vector3::op_Multiply(&iStack_21c,0,uStack_210,uStack_20c);
    piStack_328 = piStack_1fc;
    iStack_324 = iStack_21c;
    iStack_320 = iStack_218;
    piStack_31c = piStack_214;
    uStack_318 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_228,0,uStack_204,uStack_200);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar18 = (int *)0x0;
    iVar10 = Lobby::GetInstance(0,0);
    piVar17 = piStack_214;
    iVar7 = iStack_218;
    if (iVar10 == 0) goto LAB_0012ed88;
    piStack_328 = (int *)Lobby::GetChannelID(iVar10,0);
    iStack_324 = 0;
    iStack_320 = 0;
    Enemy::ChangeTarget(iVar9,uStack_228,uStack_224,uStack_220);
  }
  func_0x00e97d5c(&uStack_1c8,0x26,iVar9);
  (*(code *)*puStack_1c4)(auStack_234,uStack_1c8);
  if (*(int *)(iVar9 + 0xc) == 0) goto LAB_0012ed88;
  iVar7 = 0;
  UnityEngine.Transform::get_position(auStack_240,*(int *)(iVar9 + 0xc),0);
  if (*(int *)(iVar9 + 0xc) == 0) goto LAB_0012ed88;
  uVar3 = *(undefined4 *)(iVar9 + 0x174);
  UnityEngine.Transform::get_position(auStack_24c,*(int *)(iVar9 + 0xc),0);
  piStack_328 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_1d4,auStack_240[0],uVar3,uStack_244);
  piVar18 = piStack_1cc;
  piVar17 = piStack_1d0;
  unaff_r8 = piStack_1d4;
  iStack_254 = 0;
  iStack_258 = 0;
  piStack_250 = (int *)0x0;
  piStack_328 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&iStack_258,0,0x3f000000,0);
  piStack_328 = piVar18;
  iStack_324 = iStack_258;
  iStack_320 = iStack_254;
  piStack_31c = piStack_250;
  uStack_318 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_264,0,unaff_r8,piVar17);
  if (*(int *)(iVar9 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(&uStack_270,*(int *)(iVar9 + 0x1c),0);
  uStack_278 = 0;
  uStack_27c = 0;
  uStack_274 = 0;
  piStack_328 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_27c,0,0x3f000000,0);
  piStack_328 = (int *)uStack_268;
  iStack_324 = uStack_27c;
  iStack_320 = uStack_278;
  piStack_31c = (int *)uStack_274;
  uStack_318 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_288,0,uStack_270,uStack_26c);
  piVar6 = piStack_1cc;
  piVar15 = piStack_1d0;
  piVar17 = piStack_1d4;
  uStack_290 = 0;
  uStack_294 = 0;
  uStack_28c = 0;
  piStack_328 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_294,0,0x3f000000,0);
  piStack_328 = piVar6;
  iStack_324 = uStack_294;
  iStack_320 = uStack_290;
  piStack_31c = (int *)uStack_28c;
  uStack_318 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_2a0,0,piVar17,piVar15);
  piStack_328 = (int *)uStack_280;
  iStack_324 = uStack_2a0;
  iStack_320 = uStack_29c;
  piStack_31c = (int *)uStack_298;
  uStack_318 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_2ac,0,uStack_288,uStack_284);
  uStack_2c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c4 = 0;
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  piStack_328 = (int *)uStack_2ac;
  iStack_324 = uStack_2a8;
  iStack_320 = uStack_2a4;
  piStack_31c = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_2c4,uStack_264,uStack_260,uStack_25c);
  *(undefined4 *)(iVar9 + 0x114) = uStack_2c4;
  *(undefined4 *)(iVar9 + 0x118) = uStack_2c0;
  *(undefined4 *)(iVar9 + 0x11c) = uStack_2bc;
  *(undefined4 *)(iVar9 + 0x120) = uStack_2b8;
  *(ulonglong *)(iVar9 + 0x124) = CONCAT44(uStack_2b0,uStack_2b4);
  uVar3 = *(undefined4 *)(iVar9 + 0x114);
  uVar13 = *(undefined4 *)(iVar9 + 0x118);
  uVar14 = *(undefined4 *)(iVar9 + 0x11c);
  unaff_r8 = *(int **)(iVar9 + 0x120);
  piStack_304 = *(int **)(iVar9 + 0x124);
  iVar10 = *(int *)(iVar9 + 0x128);
  piStack_2f8 = (int *)PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  piVar6 = piStack_304;
  if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
    iStack_308 = iVar10;
    if (*(int *)(iVar7 + 0x60) == 0) {
      func_0x00e97f1c(iVar7,0,uVar13,uVar14);
      iVar7 = *piStack_2f8;
    }
    iVar10 = iStack_308;
    piVar6 = piStack_304;
  }
  iVar11 = *(int *)(iVar7 + 0x50);
  piStack_31c = (int *)(iVar9 + 300);
  uStack_310 = 0;
  uStack_318 = 0x42c80000;
  iVar7 = 1;
  piVar18 = (int *)(1 << (*(uint *)(iVar11 + 0x14) & 0x1f));
  piVar17 = (int *)(1 << (*(uint *)(iVar11 + 4) & 0x1f) | 1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                   (uint)piVar18);
  uStack_314 = 1 << (*(uint *)(iVar11 + 0x24) & 0x1f) | (uint)piVar17;
  piStack_328 = unaff_r8;
  iStack_324 = (int)piVar6;
  iStack_320 = iVar10;
  piStack_304 = piStack_31c;
  uVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar13,uVar14);
  if (uVar5 != 1) {
    return uVar5;
  }
  if (*(int *)(iVar9 + 0x68) == 0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1c8,4);
  iVar10 = (*(code *)*puStack_1c4)(uStack_1c8);
  if (iVar10 == 1) {
    iVar10 = UnityEngine.RaycastHit::get_collider(piStack_304,0);
    if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
    goto LAB_0012ed88;
    iVar7 = UnityEngine.GameObject::get_layer(iVar10,0);
    iVar10 = *piStack_2f8;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *piStack_2f8;
    }
    if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    if (*(int *)(iVar9 + 0x68) != 0) {
      piVar18 = (int *)0x0;
      piStack_328 = (int *)Player::GetUserID(*(int *)(iVar9 + 0x68),0);
      iStack_324 = 0;
      iStack_320 = 0;
      Enemy::ChangeTarget(iVar9,uStack_300,uStack_30c,uStack_2fc);
      if (*(int *)(iVar9 + 0x60) != 0) {
        AStarPathFinding::Reset(*(int *)(iVar9 + 0x60),0);
        *(undefined1 *)(iVar9 + 0x178) = 1;
        return 1;
      }
    }
  }
  else {
LAB_0012ec48:
    if (*(int *)(iVar9 + 0x68) == 0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1c8,4);
    iVar10 = (*(code *)*puStack_1c4)(uStack_1c8);
    if (iVar10 == 0) {
      iVar10 = UnityEngine.RaycastHit::get_collider(piStack_304,0);
      if ((iVar10 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
      goto LAB_0012ed88;
      piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar10,0);
      iVar10 = *piStack_2f8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *piStack_2f8;
      }
      if (piVar17 == *(int **)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    iVar7 = 0;
    *(undefined1 *)(iVar9 + 0x178) = 0;
    if (*(int *)(iVar9 + 0x60) != 0) {
      piVar17 = *(int **)(iVar9 + 0x68);
      iStack_320 = 0;
      piStack_328 = piVar17;
      iStack_324 = iVar9;
      uVar5 = AStarPathFinding::GetNextWayPoint
                        (*(int *)(iVar9 + 0x60),piStack_1d4,piStack_1d0,piStack_1cc);
      if (uVar5 != 1) {
        return uVar5;
      }
      if (*(int *)(iVar9 + 0x60) != 0) {
        iVar10 = AStarPathFinding::get_Target(*(int *)(iVar9 + 0x60),0);
        if (iVar10 == 0) {
          return 0;
        }
        if (*(int *)(iVar9 + 0x60) != 0) {
          piVar18 = (int *)0x0;
          iVar10 = AStarPathFinding::get_Target(*(int *)(iVar9 + 0x60),0);
          if (iVar10 != 0) {
            WayPoint::get_Position(&uStack_2d0,iVar10,0);
            UnityEngine.Vector3::get_up(&uStack_2dc,0,0);
            piStack_328 = (int *)uStack_2d4;
            iStack_324 = 0x3ff33334;
            iStack_320 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_2e8,0,uStack_2dc,uStack_2d8);
            piStack_328 = (int *)uStack_2c8;
            iStack_324 = uStack_2e8;
            iStack_320 = uStack_2e4;
            piStack_31c = (int *)uStack_2e0;
            uStack_318 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_2f4,0,uStack_2d0,uStack_2cc);
            piStack_328 = (int *)0x0;
            iStack_324 = 0;
            iStack_320 = 0;
            uVar5 = Enemy::ChangeTarget(iVar9,uStack_2f4,uStack_2f0,uStack_2ec);
            return uVar5;
          }
        }
      }
    }
  }
LAB_0012ed88:
  uVar20 = func_0x00e899f0();
  iVar9 = (int)uVar20;
  uStack_32c = 0x12ed8d;
  uStack_358 = unaff_d9;
  piStack_344 = unaff_r8;
  iStack_340 = (int)piVar6;
  piStack_33c = piVar18;
  piStack_338 = piVar17;
  iStack_334 = iVar7;
  piStack_330 = aiStack_1a8;
  iStack_360 = iVar16;
  iStack_35c = iVar4;
  if (cRam0141d2dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(iVar9,(int)((ulonglong)uVar20 >> 0x20),0);
  func_0x00e97d5c(&uStack_368,0x26,iVar9);
  (*(code *)*puStack_364)(auStack_374,uStack_368);
  puVar1 = PTR_DAT_0127cac4;
  iVar7 = *(int *)(iVar9 + 0x94);
  iVar16 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar1;
  }
  iVar10 = *(int *)(*(int *)(iVar16 + 0x50) + 0x14);
  if (iVar7 == iVar10) {
    if ((*(int *)(iVar9 + 0x38) != 0) &&
       (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar9 + 0x38),0), iVar4 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar4,1,0);
      if ((*(int *)(iVar9 + 0x38) != 0) &&
         (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar9 + 0x38),0), iVar4 != 0)) {
        uVar5 = UnityEngine.Rigidbody::set_isKinematic(iVar4,0,0);
        return uVar5;
      }
    }
  }
  else {
    iVar7 = *(int *)(iVar9 + 0x94);
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar7 == iVar10) {
      if (*(int *)(iVar9 + 0xc) != 0) {
        uVar5 = UnityEngine.Transform::get_position(auStack_380,*(int *)(iVar9 + 0xc),0);
        return uVar5;
      }
    }
    else {
      iVar16 = *(int *)(iVar9 + 0xc);
      uVar20 = CONCAT44(iVar4,uRam0012ef1c);
      uVar3 = *(undefined4 *)(iVar9 + 0x174);
      if (iVar16 != 0) {
        UnityEngine.Transform::get_position(&uStack_38c,iVar16,0);
        if (*(int *)(iVar9 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_398,*(int *)(iVar9 + 0xc),0);
          if (*(int *)(iVar9 + 0xc) != 0) {
            uVar20 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),uVar20,2);
            UnityEngine.Transform::get_position(auStack_3a4,*(int *)(iVar9 + 0xc),0);
            uStack_3ac = 0;
            uStack_3b0 = 0;
            uStack_3a8 = 0;
            UnityEngine.Vector3::_ctor(&uStack_3b0,auStack_398[0],(int)uVar20,uStack_39c);
            UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp(&uStack_3bc,0,uStack_38c,uStack_388);
            uVar5 = UnityEngine.Transform::set_position(iVar16,uStack_3bc,uStack_3b8,uStack_3b4);
            return uVar5;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  fVar12 = (float)Enemy::get_SqrDistanceFromPlayer(iVar4,0);
  uVar3 = Enemy::get_AttackRange(iVar4,0);
  uVar13 = Enemy::get_AttackRange(iVar4,0);
  uVar20 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(uVar13,uVar13),2,0x20);
  if (((float)uVar20 <= fVar12) || (*(char *)(iVar4 + 0x178) == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// bool Mutalisk__MoveFromGrave (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12a2b4

uint Mutalisk::MoveFromGrave(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *unaff_r8;
  undefined *unaff_r11;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  undefined4 extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar18;
  undefined4 extraout_s3;
  undefined8 unaff_d9;
  undefined4 in_stack_00000108;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined1 auStack_364 [8];
  undefined4 uStack_35c;
  undefined4 auStack_358 [3];
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 auStack_340 [12];
  undefined1 auStack_334 [12];
  undefined4 uStack_328;
  undefined4 *puStack_324;
  int iStack_320;
  int iStack_31c;
  undefined8 uStack_318;
  int *piStack_304;
  int iStack_300;
  int *piStack_2fc;
  int *piStack_2f8;
  int iStack_2f4;
  int *piStack_2f0;
  undefined4 uStack_2ec;
  int *piStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  int iStack_214;
  int *piStack_210;
  undefined1 auStack_20c [8];
  undefined4 uStack_204;
  undefined4 auStack_200 [3];
  undefined1 auStack_1f4 [12];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  undefined1 auStack_1ac [4];
  undefined4 uStack_1a8;
  undefined4 auStack_1a0 [2];
  undefined4 uStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  int *piStack_180;
  int iStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  int *piStack_170;
  int iStack_16c;
  int aiStack_168 [2];
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  int aiStack_d8 [3];
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  int aiStack_b4 [3];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_4c [4];
  float fStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d2d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d2d0 = '\x01';
  }
  iVar14 = *(int *)(param_1 + 0xc);
  uVar2 = UnityEngine.Vector3::get_up(&uStack_28,0,0);
  UnityEngine.Vector3::op_Multiply(uVar2,&uStack_34,0,uStack_28,uStack_24);
  UnityEngine.Vector3::op_Multiply(&uStack_40,0,uStack_34,uStack_30);
  if (iVar14 != 0) {
    UnityEngine.Transform::Translate(iVar14,uStack_40,uStack_3c,uStack_38);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_4c,*(int *)(param_1 + 0xc),0);
      puVar1 = PTR_DAT_0127cb44;
      iVar14 = *(int *)PTR_DAT_0127cb44;
      uVar2 = extraout_s1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar1;
        uVar2 = extraout_s1_00;
      }
      uVar17 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x4c)),0,0,0,0x20)
      ;
      return (uint)((float)uVar17 <= fStack_48);
    }
  }
  piVar3 = (int *)func_0x00e899f0();
  piVar13 = &iStack_90;
  piVar15 = (int *)0x141d2d4;
  iStack_90 = param_2;
  iStack_8c = param_2;
  if (cRam0141d2d4 == '\0') {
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
    uVar2 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar2;
    cRam0141d2d4 = '\x01';
  }
  piStack_98 = (int *)0x0;
  piStack_9c = (int *)0x0;
  uStack_a8 = 0;
  piStack_94 = (int *)0x0;
  uStack_a0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  uVar18 = (ulonglong)extraout_s0;
  iVar14 = param_2;
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      uVar18 = (ulonglong)extraout_s0_00;
      if (iVar4 != 0) {
        iVar4 = GameApp::GetGameMode(iVar4,0);
        uVar18 = (ulonglong)extraout_s0_01;
        if (iVar4 != 0) {
          uVar5 = GameMode::IsSingle(iVar4,0);
          if (uVar5 != 1) {
            return uVar5;
          }
          goto LAB_0012e4e2;
        }
      }
    }
    else {
LAB_0012e4e2:
      piVar15 = (int *)PTR_DAT_0127c980;
      if (*(byte *)((int)piVar3 + 0xe1) != 0) {
        return (uint)*(byte *)((int)piVar3 + 0xe1);
      }
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *piVar15;
      }
      uVar5 = Enemy::AnimationPlayed
                        (piVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58),0x3f19999a,0);
      uVar18 = (ulonglong)extraout_s0_02;
      if (uVar5 != 1) {
        return uVar5;
      }
      if (*(int *)((int)piVar3 + 0xc) != 0) {
        uVar5 = UnityEngine.Transform::get_position(aiStack_b4,*(int *)((int)piVar3 + 0xc),0);
        uVar18 = (ulonglong)uVar5;
        if (*(int *)((int)piVar3 + 0xc) != 0) {
          piVar15 = (int *)0x0;
          uVar5 = UnityEngine.Transform::get_position(auStack_c0,*(int *)((int)piVar3 + 0xc),0);
          uVar18 = (ulonglong)uVar5;
          iVar14 = aiStack_b4[0];
          if (*(int *)((int)piVar3 + 0xc) != 0) {
            uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar2,uStack_bc);
            UnityEngine.Transform::get_position(auStack_cc,*(int *)((int)piVar3 + 0xc),0);
            uVar17 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_01,uRam0012e838),2);
            piStack_160 = (int *)0x0;
            uVar5 = UnityEngine.Vector3::_ctor(&piStack_9c,aiStack_b4[0],(int)uVar17,uStack_c4);
            uVar18 = (ulonglong)uVar5;
            if (*(int *)((int)piVar3 + 0x1c) != 0) {
              uVar5 = UnityEngine.Transform::get_position(aiStack_d8,*(int *)((int)piVar3 + 0x1c),0)
              ;
              uVar18 = (ulonglong)uVar5;
              if (*(int *)((int)piVar3 + 0x1c) != 0) {
                piVar15 = (int *)0x0;
                uVar5 = UnityEngine.Transform::get_position
                                  (auStack_e4,*(int *)((int)piVar3 + 0x1c),0);
                uVar18 = (ulonglong)uVar5;
                iVar14 = aiStack_d8[0];
                if (*(int *)((int)piVar3 + 0x1c) != 0) {
                  unaff_d9 = CONCAT44(uVar2,uStack_e0);
                  UnityEngine.Transform::get_position(auStack_f0,*(int *)((int)piVar3 + 0x1c),0);
                  uVar17 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_02,uRam0012e83c),2);
                  uStack_f8 = 0;
                  uStack_fc = 0;
                  uStack_f4 = 0;
                  piStack_160 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_fc,aiStack_d8[0],(int)uVar17,uStack_e8);
                  piStack_160 = (int *)uStack_f4;
                  piStack_15c = piStack_9c;
                  piStack_158 = piStack_98;
                  piStack_154 = piStack_94;
                  uStack_150 = 0;
                  UnityEngine.Vector3::op_Subtraction(&uStack_108,0,uStack_fc,uStack_f8);
                  uStack_a0 = uStack_100;
                  uStack_a8 = uStack_108;
                  UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_a8,0);
                  piStack_160 = (int *)uStack_10c;
                  piStack_15c = (int *)0x41400000;
                  piStack_158 = (int *)0x0;
                  UnityEngine.Vector3::op_Multiply(&iStack_120,0,uStack_114,uStack_110);
                  iStack_140 = iStack_120;
                  iStack_144 = iStack_11c;
                  iStack_148 = iStack_118;
                  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd20,0);
                  piVar13 = piStack_94;
                  unaff_r8 = piStack_98;
                  piVar16 = piStack_9c;
                  if (piVar6 != (int *)0x0) {
                    if (*piVar6 != *(int *)PTR_DAT_0127c750) {
                      piVar6 = (int *)0x0;
                    }
                    piVar15 = piVar6;
                  }
                  unaff_r11 = (undefined *)0x0;
                  piStack_160 = (int *)iStack_148;
                  piStack_15c = (int *)0x0;
                  UnityEngine.Vector3::op_UnaryNegation(&uStack_12c,0,iStack_140,iStack_144);
                  piStack_160 = (int *)uStack_124;
                  piStack_15c = (int *)0x0;
                  UnityEngine.Quaternion::LookRotation(&iStack_13c,0,uStack_12c,uStack_128);
                  piStack_160 = piVar13;
                  piStack_15c = (int *)iStack_13c;
                  piStack_158 = (int *)iStack_138;
                  piStack_154 = (int *)iStack_134;
                  uStack_150 = uStack_130;
                  uStack_14c = 0;
                  piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar15,piVar16,unaff_r8);
                  uVar18 = (ulonglong)extraout_s0_03;
                  if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar6 != (int *)0x0)) {
                    piVar15 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (piVar6,*(undefined4 *)PTR_DAT_0127d790);
                    uVar18 = CONCAT44(extraout_s1_03,extraout_s0_04);
                    if (piVar15 != (int *)0x0) {
                      piVar15[4] = iStack_140;
                      piVar15[5] = iStack_144;
                      piVar15[6] = iStack_148;
                      piVar15[8] = *(int *)((int)piVar3 + 0xa8);
                      iVar4 = *(int *)((int)piVar3 + 0x164);
                      if (iVar4 != 0) {
                        piVar16 = *(int **)(iVar4 + 8);
                      }
                      if (iVar4 != 0 && piVar16 != (int *)0x0) {
                        if (piVar16[3] == 0) {
                          func_0x00e89b48();
                          uVar2 = func_0x00e89944();
                          uVar18 = CONCAT44(extraout_s1_04,uVar2);
                        }
                        if (piVar16[4] != 0) {
                          uVar18 = FPToFixed(CONCAT44((int)(uVar18 >> 0x20),
                                                      *(undefined4 *)(piVar16[4] + 0x18)),0,0,3,0x20
                                            );
                          piVar15[9] = (int)uVar18;
                          piVar15[10] = 0;
                          piVar15[0xb] = 1;
                          iVar4 = *(int *)((int)piVar3 + 0x164);
                          if (iVar4 != 0) {
                            piVar16 = *(int **)(iVar4 + 8);
                          }
                          if (iVar4 != 0 && piVar16 != (int *)0x0) {
                            if (piVar16[3] == 0) {
                              func_0x00e89b48();
                              uVar5 = func_0x00e89944();
                              uVar18 = (ulonglong)uVar5;
                            }
                            if (piVar16[4] != 0) {
                              piVar15[7] = *(int *)(piVar16[4] + 0x20);
                              unaff_r11 = PTR_DAT_0127cb14;
                              piVar15[0xc] = *(int *)((int)piVar3 + 0x3c);
                              *(undefined1 *)((int)piVar3 + 0xe1) = 1;
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar4 = GameApp::GetInstance(0,0);
                              uVar18 = (ulonglong)extraout_s0_05;
                              if (iVar4 != 0) {
                                iVar4 = GameApp::GetGameMode(iVar4,0);
                                uVar18 = (ulonglong)extraout_s0_06;
                                if (iVar4 != 0) {
                                  unaff_r8 = (int *)0x0;
                                  uVar5 = GameMode::IsMultiPlayer(iVar4,0);
                                  piVar13 = piStack_94;
                                  piVar16 = piStack_98;
                                  piVar15 = piStack_9c;
                                  if (uVar5 != 1) {
                                    return uVar5;
                                  }
                                  piVar3 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                                  piStack_160 = piVar13;
                                  piStack_15c = (int *)iStack_140;
                                  piStack_158 = (int *)iStack_144;
                                  piStack_154 = (int *)iStack_148;
                                  uStack_150 = 0;
                                  EnemyShotRequest::_ctor(piVar3,6,piVar15,piVar16);
                                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar4 = GameApp::GetInstance(0,0);
                                  uVar18 = (ulonglong)extraout_s0_07;
                                  if (iVar4 != 0) {
                                    iVar4 = GameApp::GetNetworkManager(iVar4,0);
                                    uVar18 = (ulonglong)extraout_s0_08;
                                    if (iVar4 != 0) {
                                      uVar5 = NetworkManager::SendRequest(iVar4,piVar3,0);
                                      return uVar5;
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
  func_0x00e899f0((int)uVar18);
  iVar7 = *piVar13;
  iVar4 = piVar13[3];
  piStack_174 = piVar13 + 5;
  aiStack_168[0] = piVar13[4] + -0x65;
  aiStack_168[1] = 0x12e839;
  piVar16 = (int *)0x141d2d8;
  piStack_180 = unaff_r8;
  iStack_17c = (int)piVar3;
  puStack_178 = unaff_r11;
  piStack_170 = piVar15;
  iStack_16c = iVar4;
  if (cRam0141d2d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc,in_stack_00000108,piVar13[1],piVar13[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d2d8 = '\x01';
  }
  piStack_190 = (int *)0x0;
  piStack_194 = (int *)0x0;
  piStack_18c = (int *)0x0;
  func_0x00e97d5c(&uStack_188,0x1a,iVar7);
  (*(code *)*puStack_184)(uStack_188);
  if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_1a0,*(int *)(iVar7 + 0x1c),0);
  uStack_2c0 = auStack_1a0[0];
  uStack_2bc = uStack_198;
  iVar8 = Enemy::ArriveAtTargetWaypoint(iVar7,0);
  if (iVar8 != 1) {
    uVar5 = UnityEngine.Time::get_time(0,0);
    uVar17 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                            CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x88)),2,0x20);
    if ((float)uVar17 <= 3.0 / *(float *)(iVar7 + 0x74)) {
      return uVar5;
    }
  }
  unaff_r8 = (int *)0x0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar7 + 0x88) = uVar2;
  if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_1ac,*(int *)(iVar7 + 0xc),0);
  uStack_2cc = uStack_1a8;
  piVar15 = *(int **)(iVar7 + 0x40);
  iVar4 = *(int *)(iVar7 + 0x44);
  piVar16 = *(int **)(iVar7 + 0x48);
  UnityEngine.Vector3::get_zero(&piStack_1b8,0,0);
  piStack_2e8 = piStack_1b8;
  iStack_2e4 = iStack_1b4;
  iStack_2e0 = iStack_1b0;
  piStack_2dc = (int *)0x0;
  iVar8 = UnityEngine.Vector3::op_Equality(0,piVar15,iVar4,piVar16);
  if (iVar8 == 1) {
    if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&uStack_1c4,*(int *)(iVar7 + 0x1c),0);
    UnityEngine.Vector3::get_up(&uStack_1d0,0,0);
    piStack_2e8 = (int *)uStack_1c8;
    iStack_2e4 = 0x3ff33334;
    iStack_2e0 = 0;
    UnityEngine.Vector3::op_Multiply(&iStack_1dc,0,uStack_1d0,uStack_1cc);
    piStack_2e8 = piStack_1bc;
    iStack_2e4 = iStack_1dc;
    iStack_2e0 = iStack_1d8;
    piStack_2dc = piStack_1d4;
    uStack_2d8 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_1e8,0,uStack_1c4,uStack_1c0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar16 = (int *)0x0;
    iVar8 = Lobby::GetInstance(0,0);
    piVar15 = piStack_1d4;
    iVar4 = iStack_1d8;
    if (iVar8 == 0) goto LAB_0012ed88;
    piStack_2e8 = (int *)Lobby::GetChannelID(iVar8,0);
    iStack_2e4 = 0;
    iStack_2e0 = 0;
    Enemy::ChangeTarget(iVar7,uStack_1e8,uStack_1e4,uStack_1e0);
  }
  func_0x00e97d5c(&uStack_188,0x26,iVar7);
  (*(code *)*puStack_184)(auStack_1f4,uStack_188);
  if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0012ed88;
  iVar4 = 0;
  UnityEngine.Transform::get_position(auStack_200,*(int *)(iVar7 + 0xc),0);
  if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0012ed88;
  uVar2 = *(undefined4 *)(iVar7 + 0x174);
  UnityEngine.Transform::get_position(auStack_20c,*(int *)(iVar7 + 0xc),0);
  piStack_2e8 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_194,auStack_200[0],uVar2,uStack_204);
  piVar16 = piStack_18c;
  piVar15 = piStack_190;
  unaff_r8 = piStack_194;
  iStack_214 = 0;
  iStack_218 = 0;
  piStack_210 = (int *)0x0;
  piStack_2e8 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&iStack_218,0,0x3f000000,0);
  piStack_2e8 = piVar16;
  iStack_2e4 = iStack_218;
  iStack_2e0 = iStack_214;
  piStack_2dc = piStack_210;
  uStack_2d8 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_224,0,unaff_r8,piVar15);
  if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(&uStack_230,*(int *)(iVar7 + 0x1c),0);
  uStack_238 = 0;
  uStack_23c = 0;
  uStack_234 = 0;
  piStack_2e8 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_23c,0,0x3f000000,0);
  piStack_2e8 = (int *)uStack_228;
  iStack_2e4 = uStack_23c;
  iStack_2e0 = uStack_238;
  piStack_2dc = (int *)uStack_234;
  uStack_2d8 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_248,0,uStack_230,uStack_22c);
  piVar3 = piStack_18c;
  piVar13 = piStack_190;
  piVar15 = piStack_194;
  uStack_250 = 0;
  uStack_254 = 0;
  uStack_24c = 0;
  piStack_2e8 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_254,0,0x3f000000,0);
  piStack_2e8 = piVar3;
  iStack_2e4 = uStack_254;
  iStack_2e0 = uStack_250;
  piStack_2dc = (int *)uStack_24c;
  uStack_2d8 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_260,0,piVar15,piVar13);
  piStack_2e8 = (int *)uStack_240;
  iStack_2e4 = uStack_260;
  iStack_2e0 = uStack_25c;
  piStack_2dc = (int *)uStack_258;
  uStack_2d8 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_26c,0,uStack_248,uStack_244);
  uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_284 = 0;
  uStack_270 = 0;
  uStack_274 = 0;
  piStack_2e8 = (int *)uStack_26c;
  iStack_2e4 = uStack_268;
  iStack_2e0 = uStack_264;
  piStack_2dc = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_284,uStack_224,uStack_220,uStack_21c);
  *(undefined4 *)(iVar7 + 0x114) = uStack_284;
  *(undefined4 *)(iVar7 + 0x118) = uStack_280;
  *(undefined4 *)(iVar7 + 0x11c) = uStack_27c;
  *(undefined4 *)(iVar7 + 0x120) = uStack_278;
  *(ulonglong *)(iVar7 + 0x124) = CONCAT44(uStack_270,uStack_274);
  uVar2 = *(undefined4 *)(iVar7 + 0x114);
  uVar11 = *(undefined4 *)(iVar7 + 0x118);
  uVar12 = *(undefined4 *)(iVar7 + 0x11c);
  unaff_r8 = *(int **)(iVar7 + 0x120);
  piStack_2c4 = *(int **)(iVar7 + 0x124);
  iVar8 = *(int *)(iVar7 + 0x128);
  piStack_2b8 = (int *)PTR_DAT_0127cc1c;
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  piVar3 = piStack_2c4;
  if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
    iStack_2c8 = iVar8;
    if (*(int *)(iVar4 + 0x60) == 0) {
      func_0x00e97f1c(iVar4,0,uVar11,uVar12);
      iVar4 = *piStack_2b8;
    }
    iVar8 = iStack_2c8;
    piVar3 = piStack_2c4;
  }
  iVar9 = *(int *)(iVar4 + 0x50);
  piStack_2dc = (int *)(iVar7 + 300);
  uStack_2d0 = 0;
  uStack_2d8 = 0x42c80000;
  iVar4 = 1;
  piVar16 = (int *)(1 << (*(uint *)(iVar9 + 0x14) & 0x1f));
  piVar15 = (int *)(1 << (*(uint *)(iVar9 + 4) & 0x1f) | 1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                   (uint)piVar16);
  uStack_2d4 = 1 << (*(uint *)(iVar9 + 0x24) & 0x1f) | (uint)piVar15;
  piStack_2e8 = unaff_r8;
  iStack_2e4 = (int)piVar3;
  iStack_2e0 = iVar8;
  piStack_2c4 = piStack_2dc;
  uVar5 = UnityEngine.Physics::Raycast(0,uVar2,uVar11,uVar12);
  if (uVar5 != 1) {
    return uVar5;
  }
  if (*(int *)(iVar7 + 0x68) == 0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_188,4);
  iVar8 = (*(code *)*puStack_184)(uStack_188);
  if (iVar8 == 1) {
    iVar8 = UnityEngine.RaycastHit::get_collider(piStack_2c4,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
    goto LAB_0012ed88;
    iVar4 = UnityEngine.GameObject::get_layer(iVar8,0);
    iVar8 = *piStack_2b8;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *piStack_2b8;
    }
    if (iVar4 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    if (*(int *)(iVar7 + 0x68) != 0) {
      piVar16 = (int *)0x0;
      piStack_2e8 = (int *)Player::GetUserID(*(int *)(iVar7 + 0x68),0);
      iStack_2e4 = 0;
      iStack_2e0 = 0;
      Enemy::ChangeTarget(iVar7,uStack_2c0,uStack_2cc,uStack_2bc);
      if (*(int *)(iVar7 + 0x60) != 0) {
        AStarPathFinding::Reset(*(int *)(iVar7 + 0x60),0);
        *(undefined1 *)(iVar7 + 0x178) = 1;
        return 1;
      }
    }
  }
  else {
LAB_0012ec48:
    if (*(int *)(iVar7 + 0x68) == 0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_188,4);
    iVar8 = (*(code *)*puStack_184)(uStack_188);
    if (iVar8 == 0) {
      iVar8 = UnityEngine.RaycastHit::get_collider(piStack_2c4,0);
      if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
      goto LAB_0012ed88;
      piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
      iVar8 = *piStack_2b8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piStack_2b8;
      }
      if (piVar15 == *(int **)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    iVar4 = 0;
    *(undefined1 *)(iVar7 + 0x178) = 0;
    if (*(int *)(iVar7 + 0x60) != 0) {
      piVar15 = *(int **)(iVar7 + 0x68);
      iStack_2e0 = 0;
      piStack_2e8 = piVar15;
      iStack_2e4 = iVar7;
      uVar5 = AStarPathFinding::GetNextWayPoint
                        (*(int *)(iVar7 + 0x60),piStack_194,piStack_190,piStack_18c);
      if (uVar5 != 1) {
        return uVar5;
      }
      if (*(int *)(iVar7 + 0x60) != 0) {
        iVar8 = AStarPathFinding::get_Target(*(int *)(iVar7 + 0x60),0);
        if (iVar8 == 0) {
          return 0;
        }
        if (*(int *)(iVar7 + 0x60) != 0) {
          piVar16 = (int *)0x0;
          iVar8 = AStarPathFinding::get_Target(*(int *)(iVar7 + 0x60),0);
          if (iVar8 != 0) {
            WayPoint::get_Position(&uStack_290,iVar8,0);
            UnityEngine.Vector3::get_up(&uStack_29c,0,0);
            piStack_2e8 = (int *)uStack_294;
            iStack_2e4 = 0x3ff33334;
            iStack_2e0 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_2a8,0,uStack_29c,uStack_298);
            piStack_2e8 = (int *)uStack_288;
            iStack_2e4 = uStack_2a8;
            iStack_2e0 = uStack_2a4;
            piStack_2dc = (int *)uStack_2a0;
            uStack_2d8 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_2b4,0,uStack_290,uStack_28c);
            piStack_2e8 = (int *)0x0;
            iStack_2e4 = 0;
            iStack_2e0 = 0;
            uVar5 = Enemy::ChangeTarget(iVar7,uStack_2b4,uStack_2b0,uStack_2ac);
            return uVar5;
          }
        }
      }
    }
  }
LAB_0012ed88:
  uVar17 = func_0x00e899f0();
  iVar7 = (int)uVar17;
  uStack_2ec = 0x12ed8d;
  uStack_318 = unaff_d9;
  piStack_304 = unaff_r8;
  iStack_300 = (int)piVar3;
  piStack_2fc = piVar16;
  piStack_2f8 = piVar15;
  iStack_2f4 = iVar4;
  piStack_2f0 = aiStack_168;
  iStack_320 = iVar14;
  iStack_31c = param_2;
  if (cRam0141d2dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(iVar7,(int)((ulonglong)uVar17 >> 0x20),0);
  func_0x00e97d5c(&uStack_328,0x26,iVar7);
  (*(code *)*puStack_324)(auStack_334,uStack_328);
  puVar1 = PTR_DAT_0127cac4;
  iVar4 = *(int *)(iVar7 + 0x94);
  iVar14 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar1;
  }
  iVar8 = *(int *)(*(int *)(iVar14 + 0x50) + 0x14);
  if (iVar4 == iVar8) {
    if ((*(int *)(iVar7 + 0x38) != 0) &&
       (iVar14 = UnityEngine.Component::get_rigidbody(*(int *)(iVar7 + 0x38),0), iVar14 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar14,1,0);
      if ((*(int *)(iVar7 + 0x38) != 0) &&
         (iVar14 = UnityEngine.Component::get_rigidbody(*(int *)(iVar7 + 0x38),0), iVar14 != 0)) {
        uVar5 = UnityEngine.Rigidbody::set_isKinematic(iVar14,0,0);
        return uVar5;
      }
    }
  }
  else {
    iVar4 = *(int *)(iVar7 + 0x94);
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar4 == iVar8) {
      if (*(int *)(iVar7 + 0xc) != 0) {
        uVar5 = UnityEngine.Transform::get_position(auStack_340,*(int *)(iVar7 + 0xc),0);
        return uVar5;
      }
    }
    else {
      iVar14 = *(int *)(iVar7 + 0xc);
      uVar17 = CONCAT44(param_2,uRam0012ef1c);
      uVar2 = *(undefined4 *)(iVar7 + 0x174);
      if (iVar14 != 0) {
        UnityEngine.Transform::get_position(&uStack_34c,iVar14,0);
        if (*(int *)(iVar7 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_358,*(int *)(iVar7 + 0xc),0);
          if (*(int *)(iVar7 + 0xc) != 0) {
            uVar17 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),uVar17,2);
            UnityEngine.Transform::get_position(auStack_364,*(int *)(iVar7 + 0xc),0);
            uStack_36c = 0;
            uStack_370 = 0;
            uStack_368 = 0;
            UnityEngine.Vector3::_ctor(&uStack_370,auStack_358[0],(int)uVar17,uStack_35c,0);
            uVar2 = UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp
                      (&uStack_37c,0,uStack_34c,uStack_348,uStack_344,uStack_370,uStack_36c,
                       uStack_368,uVar2,0);
            uVar5 = UnityEngine.Transform::set_position(iVar14,uStack_37c,uStack_378,uStack_374,0);
            return uVar5;
          }
        }
      }
    }
  }
  iVar14 = func_0x00e899f0();
  fVar10 = (float)Enemy::get_SqrDistanceFromPlayer(iVar14,0);
  uVar2 = Enemy::get_AttackRange(iVar14,0);
  uVar11 = Enemy::get_AttackRange(iVar14,0);
  uVar17 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar11,uVar11),2,0x20);
  if (((float)uVar17 <= fVar10) || (*(char *)(iVar14 + 0x178) == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// void Mutalisk__CheckHit (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12a390

uint Mutalisk::CheckHit(int *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *unaff_r8;
  undefined *unaff_r11;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  undefined4 extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  ulonglong uVar16;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 in_stack_00000168;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined1 auStack_304 [8];
  undefined4 uStack_2fc;
  undefined4 auStack_2f8 [3];
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [12];
  undefined1 auStack_2d4 [12];
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  int *piStack_2a4;
  int iStack_2a0;
  int *piStack_29c;
  int *piStack_298;
  int iStack_294;
  int *piStack_290;
  undefined4 uStack_28c;
  int *piStack_288;
  int iStack_284;
  int iStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  int iStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int *piStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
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
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int *piStack_1b0;
  undefined1 auStack_1ac [8];
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [3];
  undefined1 auStack_194 [12];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  int iStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  int *piStack_158;
  int iStack_154;
  int iStack_150;
  undefined1 auStack_14c [4];
  undefined4 uStack_148;
  undefined4 auStack_140 [2];
  undefined4 uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int *piStack_120;
  int iStack_11c;
  undefined *puStack_118;
  int *piStack_114;
  int *piStack_110;
  int iStack_10c;
  int aiStack_108 [2];
  int *piStack_100;
  int *piStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 auStack_78 [3];
  undefined1 auStack_6c [8];
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 auStack_54 [3];
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  
  piVar12 = auStack_54 + 9;
  piVar13 = (int *)0x141d2d4;
  if (cRam0141d2d4 == '\0') {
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
    uVar2 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar2;
    cRam0141d2d4 = '\x01';
  }
  piStack_38 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_48 = 0;
  piStack_34 = (int *)0x0;
  uStack_40 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  uVar16 = (ulonglong)extraout_s0;
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      uVar16 = (ulonglong)extraout_s0_00;
      if (iVar3 != 0) {
        iVar3 = GameApp::GetGameMode(iVar3,0);
        uVar16 = (ulonglong)extraout_s0_01;
        if (iVar3 != 0) {
          uVar4 = GameMode::IsSingle(iVar3,0);
          if (uVar4 != 1) {
            return uVar4;
          }
          goto LAB_0012e4e2;
        }
      }
    }
    else {
LAB_0012e4e2:
      piVar13 = (int *)PTR_DAT_0127c980;
      if (*(byte *)((int)param_1 + 0xe1) != 0) {
        return (uint)*(byte *)((int)param_1 + 0xe1);
      }
      iVar3 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *piVar13;
      }
      uVar4 = Enemy::AnimationPlayed
                        (param_1,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58),0x3f19999a,0);
      uVar16 = (ulonglong)extraout_s0_02;
      if (uVar4 != 1) {
        return uVar4;
      }
      if (*(int *)((int)param_1 + 0xc) != 0) {
        uVar4 = UnityEngine.Transform::get_position(auStack_54,*(int *)((int)param_1 + 0xc),0);
        uVar16 = (ulonglong)uVar4;
        if (*(int *)((int)param_1 + 0xc) != 0) {
          uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar2,auStack_54[0]);
          piVar13 = (int *)0x0;
          uVar4 = UnityEngine.Transform::get_position(auStack_60,*(int *)((int)param_1 + 0xc),0);
          uVar16 = (ulonglong)uVar4;
          if (*(int *)((int)param_1 + 0xc) != 0) {
            uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar10,uStack_5c);
            UnityEngine.Transform::get_position(auStack_6c,*(int *)((int)param_1 + 0xc),0);
            uVar15 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1,uRam0012e838),2);
            piStack_100 = (int *)0x0;
            uVar4 = UnityEngine.Vector3::_ctor(&piStack_3c,auStack_54[0],(int)uVar15,uStack_64);
            uVar16 = (ulonglong)uVar4;
            if (*(int *)((int)param_1 + 0x1c) != 0) {
              uVar4 = UnityEngine.Transform::get_position
                                (auStack_78,*(int *)((int)param_1 + 0x1c),0);
              uVar16 = (ulonglong)uVar4;
              if (*(int *)((int)param_1 + 0x1c) != 0) {
                unaff_d8 = CONCAT44(uVar2,auStack_78[0]);
                piVar13 = (int *)0x0;
                uVar4 = UnityEngine.Transform::get_position
                                  (auStack_84,*(int *)((int)param_1 + 0x1c),0);
                uVar16 = (ulonglong)uVar4;
                if (*(int *)((int)param_1 + 0x1c) != 0) {
                  unaff_d9 = CONCAT44(uVar10,uStack_80);
                  UnityEngine.Transform::get_position(auStack_90,*(int *)((int)param_1 + 0x1c),0);
                  uVar15 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_00,uRam0012e83c),2);
                  uStack_98 = 0;
                  uStack_9c = 0;
                  uStack_94 = 0;
                  piStack_100 = (int *)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_9c,auStack_78[0],(int)uVar15,uStack_88);
                  piStack_100 = (int *)uStack_94;
                  piStack_fc = piStack_3c;
                  piStack_f8 = piStack_38;
                  piStack_f4 = piStack_34;
                  uStack_f0 = 0;
                  UnityEngine.Vector3::op_Subtraction(&uStack_a8,0,uStack_9c,uStack_98);
                  uStack_40 = uStack_a0;
                  uStack_48 = uStack_a8;
                  UnityEngine.Vector3::get_normalized(&uStack_b4,&uStack_48,0);
                  piStack_100 = (int *)uStack_ac;
                  piStack_fc = (int *)0x41400000;
                  piStack_f8 = (int *)0x0;
                  UnityEngine.Vector3::op_Multiply(&iStack_c0,0,uStack_b4,uStack_b0);
                  iStack_e0 = iStack_c0;
                  iStack_e4 = iStack_bc;
                  iStack_e8 = iStack_b8;
                  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dd20,0);
                  piVar12 = piStack_34;
                  unaff_r8 = piStack_38;
                  piVar14 = piStack_3c;
                  if (piVar5 != (int *)0x0) {
                    if (*piVar5 != *(int *)PTR_DAT_0127c750) {
                      piVar5 = (int *)0x0;
                    }
                    piVar13 = piVar5;
                  }
                  unaff_r11 = (undefined *)0x0;
                  piStack_100 = (int *)iStack_e8;
                  piStack_fc = (int *)0x0;
                  UnityEngine.Vector3::op_UnaryNegation(&uStack_cc,0,iStack_e0,iStack_e4);
                  piStack_100 = (int *)uStack_c4;
                  piStack_fc = (int *)0x0;
                  UnityEngine.Quaternion::LookRotation(&iStack_dc,0,uStack_cc,uStack_c8);
                  piStack_100 = piVar12;
                  piStack_fc = (int *)iStack_dc;
                  piStack_f8 = (int *)iStack_d8;
                  piStack_f4 = (int *)iStack_d4;
                  uStack_f0 = uStack_d0;
                  uStack_ec = 0;
                  piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar13,piVar14,unaff_r8);
                  uVar16 = (ulonglong)extraout_s0_03;
                  if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar5 != (int *)0x0)) {
                    piVar13 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (piVar5,*(undefined4 *)PTR_DAT_0127d790);
                    uVar16 = CONCAT44(extraout_s1_01,extraout_s0_04);
                    if (piVar13 != (int *)0x0) {
                      piVar13[4] = iStack_e0;
                      piVar13[5] = iStack_e4;
                      piVar13[6] = iStack_e8;
                      piVar13[8] = *(int *)((int)param_1 + 0xa8);
                      iVar3 = *(int *)((int)param_1 + 0x164);
                      if (iVar3 != 0) {
                        piVar14 = *(int **)(iVar3 + 8);
                      }
                      if (iVar3 != 0 && piVar14 != (int *)0x0) {
                        if (piVar14[3] == 0) {
                          func_0x00e89b48();
                          uVar2 = func_0x00e89944();
                          uVar16 = CONCAT44(extraout_s1_02,uVar2);
                        }
                        if (piVar14[4] != 0) {
                          uVar16 = FPToFixed(CONCAT44((int)(uVar16 >> 0x20),
                                                      *(undefined4 *)(piVar14[4] + 0x18)),0,0,3,0x20
                                            );
                          piVar13[9] = (int)uVar16;
                          piVar13[10] = 0;
                          piVar13[0xb] = 1;
                          iVar3 = *(int *)((int)param_1 + 0x164);
                          if (iVar3 != 0) {
                            piVar14 = *(int **)(iVar3 + 8);
                          }
                          if (iVar3 != 0 && piVar14 != (int *)0x0) {
                            if (piVar14[3] == 0) {
                              func_0x00e89b48();
                              uVar4 = func_0x00e89944();
                              uVar16 = (ulonglong)uVar4;
                            }
                            if (piVar14[4] != 0) {
                              piVar13[7] = *(int *)(piVar14[4] + 0x20);
                              unaff_r11 = PTR_DAT_0127cb14;
                              piVar13[0xc] = *(int *)((int)param_1 + 0x3c);
                              *(undefined1 *)((int)param_1 + 0xe1) = 1;
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar3 = GameApp::GetInstance(0,0);
                              uVar16 = (ulonglong)extraout_s0_05;
                              if (iVar3 != 0) {
                                iVar3 = GameApp::GetGameMode(iVar3,0);
                                uVar16 = (ulonglong)extraout_s0_06;
                                if (iVar3 != 0) {
                                  unaff_r8 = (int *)0x0;
                                  uVar4 = GameMode::IsMultiPlayer(iVar3,0);
                                  piVar12 = piStack_34;
                                  piVar14 = piStack_38;
                                  piVar13 = piStack_3c;
                                  if (uVar4 != 1) {
                                    return uVar4;
                                  }
                                  param_1 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                                  piStack_100 = piVar12;
                                  piStack_fc = (int *)iStack_e0;
                                  piStack_f8 = (int *)iStack_e4;
                                  piStack_f4 = (int *)iStack_e8;
                                  uStack_f0 = 0;
                                  EnemyShotRequest::_ctor(param_1,6,piVar13,piVar14);
                                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar3 = GameApp::GetInstance(0,0);
                                  uVar16 = (ulonglong)extraout_s0_07;
                                  if (iVar3 != 0) {
                                    iVar3 = GameApp::GetNetworkManager(iVar3,0);
                                    uVar16 = (ulonglong)extraout_s0_08;
                                    if (iVar3 != 0) {
                                      uVar4 = NetworkManager::SendRequest(iVar3,param_1,0);
                                      return uVar4;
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
  func_0x00e899f0((int)uVar16);
  iVar6 = *piVar12;
  iVar3 = piVar12[3];
  piStack_114 = piVar12 + 5;
  aiStack_108[0] = piVar12[4] + -0x65;
  aiStack_108[1] = 0x12e839;
  piVar14 = (int *)0x141d2d8;
  piStack_120 = unaff_r8;
  iStack_11c = (int)param_1;
  puStack_118 = unaff_r11;
  piStack_110 = piVar13;
  iStack_10c = iVar3;
  if (cRam0141d2d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc,in_stack_00000168,piVar12[1],piVar12[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d2d8 = '\x01';
  }
  piStack_130 = (int *)0x0;
  piStack_134 = (int *)0x0;
  piStack_12c = (int *)0x0;
  func_0x00e97d5c(&uStack_128,0x1a,iVar6);
  (*(code *)*puStack_124)(uStack_128);
  if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_140,*(int *)(iVar6 + 0x1c),0);
  uStack_260 = auStack_140[0];
  uStack_25c = uStack_138;
  iVar7 = Enemy::ArriveAtTargetWaypoint(iVar6,0);
  if (iVar7 != 1) {
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                            CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x88)),2,0x20);
    if ((float)uVar15 <= 3.0 / *(float *)(iVar6 + 0x74)) {
      return uVar4;
    }
  }
  unaff_r8 = (int *)0x0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x88) = uVar2;
  if (*(int *)(iVar6 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_14c,*(int *)(iVar6 + 0xc),0);
  uStack_26c = uStack_148;
  piVar13 = *(int **)(iVar6 + 0x40);
  iVar3 = *(int *)(iVar6 + 0x44);
  piVar14 = *(int **)(iVar6 + 0x48);
  UnityEngine.Vector3::get_zero(&piStack_158,0,0);
  piStack_288 = piStack_158;
  iStack_284 = iStack_154;
  iStack_280 = iStack_150;
  piStack_27c = (int *)0x0;
  iVar7 = UnityEngine.Vector3::op_Equality(0,piVar13,iVar3,piVar14);
  if (iVar7 == 1) {
    if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&uStack_164,*(int *)(iVar6 + 0x1c),0);
    UnityEngine.Vector3::get_up(&uStack_170,0,0);
    piStack_288 = (int *)uStack_168;
    iStack_284 = 0x3ff33334;
    iStack_280 = 0;
    UnityEngine.Vector3::op_Multiply(&iStack_17c,0,uStack_170,uStack_16c);
    piStack_288 = piStack_15c;
    iStack_284 = iStack_17c;
    iStack_280 = iStack_178;
    piStack_27c = piStack_174;
    uStack_278 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_188,0,uStack_164,uStack_160);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar14 = (int *)0x0;
    iVar7 = Lobby::GetInstance(0,0);
    piVar13 = piStack_174;
    iVar3 = iStack_178;
    if (iVar7 == 0) goto LAB_0012ed88;
    piStack_288 = (int *)Lobby::GetChannelID(iVar7,0);
    iStack_284 = 0;
    iStack_280 = 0;
    Enemy::ChangeTarget(iVar6,uStack_188,uStack_184,uStack_180);
  }
  func_0x00e97d5c(&uStack_128,0x26,iVar6);
  (*(code *)*puStack_124)(auStack_194,uStack_128);
  if (*(int *)(iVar6 + 0xc) == 0) goto LAB_0012ed88;
  iVar3 = 0;
  UnityEngine.Transform::get_position(auStack_1a0,*(int *)(iVar6 + 0xc),0);
  if (*(int *)(iVar6 + 0xc) == 0) goto LAB_0012ed88;
  uVar2 = *(undefined4 *)(iVar6 + 0x174);
  UnityEngine.Transform::get_position(auStack_1ac,*(int *)(iVar6 + 0xc),0);
  piStack_288 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_134,auStack_1a0[0],uVar2,uStack_1a4);
  piVar14 = piStack_12c;
  piVar13 = piStack_130;
  unaff_r8 = piStack_134;
  iStack_1b4 = 0;
  iStack_1b8 = 0;
  piStack_1b0 = (int *)0x0;
  piStack_288 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&iStack_1b8,0,0x3f000000,0);
  piStack_288 = piVar14;
  iStack_284 = iStack_1b8;
  iStack_280 = iStack_1b4;
  piStack_27c = piStack_1b0;
  uStack_278 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_1c4,0,unaff_r8,piVar13);
  if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(&uStack_1d0,*(int *)(iVar6 + 0x1c),0);
  uStack_1d8 = 0;
  uStack_1dc = 0;
  uStack_1d4 = 0;
  piStack_288 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_1dc,0,0x3f000000,0);
  piStack_288 = (int *)uStack_1c8;
  iStack_284 = uStack_1dc;
  iStack_280 = uStack_1d8;
  piStack_27c = (int *)uStack_1d4;
  uStack_278 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_1e8,0,uStack_1d0,uStack_1cc);
  piVar14 = piStack_12c;
  piVar12 = piStack_130;
  piVar13 = piStack_134;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_1ec = 0;
  piStack_288 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_1f4,0,0x3f000000,0);
  piStack_288 = piVar14;
  iStack_284 = uStack_1f4;
  iStack_280 = uStack_1f0;
  piStack_27c = (int *)uStack_1ec;
  uStack_278 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_200,0,piVar13,piVar12);
  piStack_288 = (int *)uStack_1e0;
  iStack_284 = uStack_200;
  iStack_280 = uStack_1fc;
  piStack_27c = (int *)uStack_1f8;
  uStack_278 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_20c,0,uStack_1e8,uStack_1e4);
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_224 = 0;
  uStack_210 = 0;
  uStack_214 = 0;
  piStack_288 = (int *)uStack_20c;
  iStack_284 = uStack_208;
  iStack_280 = uStack_204;
  piStack_27c = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_224,uStack_1c4,uStack_1c0,uStack_1bc);
  *(undefined4 *)(iVar6 + 0x114) = uStack_224;
  *(undefined4 *)(iVar6 + 0x118) = uStack_220;
  *(undefined4 *)(iVar6 + 0x11c) = uStack_21c;
  *(undefined4 *)(iVar6 + 0x120) = uStack_218;
  *(ulonglong *)(iVar6 + 0x124) = CONCAT44(uStack_210,uStack_214);
  uVar2 = *(undefined4 *)(iVar6 + 0x114);
  uVar10 = *(undefined4 *)(iVar6 + 0x118);
  uVar11 = *(undefined4 *)(iVar6 + 0x11c);
  unaff_r8 = *(int **)(iVar6 + 0x120);
  piStack_264 = *(int **)(iVar6 + 0x124);
  iVar7 = *(int *)(iVar6 + 0x128);
  piStack_258 = (int *)PTR_DAT_0127cc1c;
  iVar3 = *(int *)PTR_DAT_0127cc1c;
  param_1 = piStack_264;
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    iStack_268 = iVar7;
    if (*(int *)(iVar3 + 0x60) == 0) {
      func_0x00e97f1c(iVar3,0,uVar10,uVar11);
      iVar3 = *piStack_258;
    }
    iVar7 = iStack_268;
    param_1 = piStack_264;
  }
  iVar8 = *(int *)(iVar3 + 0x50);
  piStack_27c = (int *)(iVar6 + 300);
  uStack_270 = 0;
  uStack_278 = 0x42c80000;
  iVar3 = 1;
  piVar14 = (int *)(1 << (*(uint *)(iVar8 + 0x14) & 0x1f));
  piVar13 = (int *)(1 << (*(uint *)(iVar8 + 4) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                   (uint)piVar14);
  uStack_274 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)piVar13;
  piStack_288 = unaff_r8;
  iStack_284 = (int)param_1;
  iStack_280 = iVar7;
  piStack_264 = piStack_27c;
  uVar4 = UnityEngine.Physics::Raycast(0,uVar2,uVar10,uVar11);
  if (uVar4 != 1) {
    return uVar4;
  }
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_128,4);
  iVar7 = (*(code *)*puStack_124)(uStack_128);
  if (iVar7 == 1) {
    iVar7 = UnityEngine.RaycastHit::get_collider(piStack_264,0);
    if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
    goto LAB_0012ed88;
    iVar3 = UnityEngine.GameObject::get_layer(iVar7,0);
    iVar7 = *piStack_258;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_258;
    }
    if (iVar3 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    if (*(int *)(iVar6 + 0x68) != 0) {
      piVar14 = (int *)0x0;
      piStack_288 = (int *)Player::GetUserID(*(int *)(iVar6 + 0x68),0);
      iStack_284 = 0;
      iStack_280 = 0;
      Enemy::ChangeTarget(iVar6,uStack_260,uStack_26c,uStack_25c);
      if (*(int *)(iVar6 + 0x60) != 0) {
        AStarPathFinding::Reset(*(int *)(iVar6 + 0x60),0);
        *(undefined1 *)(iVar6 + 0x178) = 1;
        return 1;
      }
    }
  }
  else {
LAB_0012ec48:
    if (*(int *)(iVar6 + 0x68) == 0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_128,4);
    iVar7 = (*(code *)*puStack_124)(uStack_128);
    if (iVar7 == 0) {
      iVar7 = UnityEngine.RaycastHit::get_collider(piStack_264,0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_0012ed88;
      piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar7,0);
      iVar7 = *piStack_258;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *piStack_258;
      }
      if (piVar13 == *(int **)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    iVar3 = 0;
    *(undefined1 *)(iVar6 + 0x178) = 0;
    if (*(int *)(iVar6 + 0x60) != 0) {
      piVar13 = *(int **)(iVar6 + 0x68);
      iStack_280 = 0;
      piStack_288 = piVar13;
      iStack_284 = iVar6;
      uVar4 = AStarPathFinding::GetNextWayPoint
                        (*(int *)(iVar6 + 0x60),piStack_134,piStack_130,piStack_12c);
      if (uVar4 != 1) {
        return uVar4;
      }
      if (*(int *)(iVar6 + 0x60) != 0) {
        iVar7 = AStarPathFinding::get_Target(*(int *)(iVar6 + 0x60),0);
        if (iVar7 == 0) {
          return 0;
        }
        if (*(int *)(iVar6 + 0x60) != 0) {
          piVar14 = (int *)0x0;
          iVar7 = AStarPathFinding::get_Target(*(int *)(iVar6 + 0x60),0);
          if (iVar7 != 0) {
            WayPoint::get_Position(&uStack_230,iVar7,0);
            UnityEngine.Vector3::get_up(&uStack_23c,0,0);
            piStack_288 = (int *)uStack_234;
            iStack_284 = 0x3ff33334;
            iStack_280 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_248,0,uStack_23c,uStack_238);
            piStack_288 = (int *)uStack_228;
            iStack_284 = uStack_248;
            iStack_280 = uStack_244;
            piStack_27c = (int *)uStack_240;
            uStack_278 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_254,0,uStack_230,uStack_22c);
            piStack_288 = (int *)0x0;
            iStack_284 = 0;
            iStack_280 = 0;
            uVar4 = Enemy::ChangeTarget(iVar6,uStack_254,uStack_250,uStack_24c);
            return uVar4;
          }
        }
      }
    }
  }
LAB_0012ed88:
  uVar15 = func_0x00e899f0();
  iVar6 = (int)uVar15;
  uStack_28c = 0x12ed8d;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  piStack_2a4 = unaff_r8;
  iStack_2a0 = (int)param_1;
  piStack_29c = piVar14;
  piStack_298 = piVar13;
  iStack_294 = iVar3;
  piStack_290 = aiStack_108;
  if (cRam0141d2dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(iVar6,(int)((ulonglong)uVar15 >> 0x20),0);
  func_0x00e97d5c(&uStack_2c8,0x26,iVar6);
  (*(code *)*puStack_2c4)(auStack_2d4,uStack_2c8);
  puVar1 = PTR_DAT_0127cac4;
  iVar7 = *(int *)(iVar6 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar8 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (iVar7 == iVar8) {
    if ((*(int *)(iVar6 + 0x38) != 0) &&
       (iVar3 = UnityEngine.Component::get_rigidbody(*(int *)(iVar6 + 0x38),0), iVar3 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar3,1,0);
      if ((*(int *)(iVar6 + 0x38) != 0) &&
         (iVar3 = UnityEngine.Component::get_rigidbody(*(int *)(iVar6 + 0x38),0), iVar3 != 0)) {
        uVar4 = UnityEngine.Rigidbody::set_isKinematic(iVar3,0,0);
        return uVar4;
      }
    }
  }
  else {
    iVar7 = *(int *)(iVar6 + 0x94);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar7 == iVar8) {
      if (*(int *)(iVar6 + 0xc) != 0) {
        uVar4 = UnityEngine.Transform::get_position(auStack_2e0,*(int *)(iVar6 + 0xc),0);
        return uVar4;
      }
    }
    else {
      iVar3 = *(int *)(iVar6 + 0xc);
      uVar15 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0012ef1c);
      uVar2 = *(undefined4 *)(iVar6 + 0x174);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_position(&uStack_2ec,iVar3,0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_2f8,*(int *)(iVar6 + 0xc),0);
          if (*(int *)(iVar6 + 0xc) != 0) {
            uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),uVar15,2);
            UnityEngine.Transform::get_position(auStack_304,*(int *)(iVar6 + 0xc),0);
            uStack_30c = 0;
            uStack_310 = 0;
            uStack_308 = 0;
            UnityEngine.Vector3::_ctor(&uStack_310,auStack_2f8[0],(int)uVar15,uStack_2fc,0);
            uVar2 = UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp
                      (&uStack_31c,0,uStack_2ec,uStack_2e8,uStack_2e4,uStack_310,uStack_30c,
                       uStack_308,uVar2,0);
            uVar4 = UnityEngine.Transform::set_position(iVar3,uStack_31c,uStack_318,uStack_314,0);
            return uVar4;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  fVar9 = (float)Enemy::get_SqrDistanceFromPlayer(iVar3,0);
  uVar2 = Enemy::get_AttackRange(iVar3,0);
  uVar10 = Enemy::get_AttackRange(iVar3,0);
  uVar15 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar10,uVar10),2,0x20);
  if (((float)uVar15 <= fVar9) || (*(char *)(iVar3 + 0x178) == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



// void Mutalisk__FindPath (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12a840

int Mutalisk::FindPath(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [8];
  undefined4 uStack_1fc;
  undefined4 auStack_1f8 [3];
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [12];
  undefined1 auStack_1d4 [12];
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined4 uStack_a4;
  undefined4 auStack_a0 [3];
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d2d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d2d8 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  func_0x00e97d5c(&uStack_28,0x1a,param_1);
  (*(code *)*puStack_24)(uStack_28);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_40,*(int *)(param_1 + 0x1c),0);
  iVar3 = Enemy::ArriveAtTargetWaypoint(param_1,0);
  if (iVar3 != 1) {
    iVar3 = UnityEngine.Time::get_time(0,0);
    uVar10 = FloatVectorSub(CONCAT44(iVar3,iVar3),
                            CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x88)),2,0x20);
    if ((float)uVar10 <= 3.0 / *(float *)(param_1 + 0x74)) {
      return iVar3;
    }
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_4c,*(int *)(param_1 + 0xc),0);
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  uVar8 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  UnityEngine.Vector3::get_zero(auStack_58,0,0);
  iVar3 = UnityEngine.Vector3::op_Equality(0,uVar7,uVar8,uVar2);
  if (iVar3 == 1) {
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&uStack_64,*(int *)(param_1 + 0x1c),0);
    UnityEngine.Vector3::get_up(&uStack_70,0,0);
    UnityEngine.Vector3::op_Multiply(auStack_7c,0,uStack_70,uStack_6c);
    UnityEngine.Vector3::op_Addition(&uStack_88,0,uStack_64,uStack_60);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0012ed88;
    Lobby::GetChannelID(iVar3,0);
    Enemy::ChangeTarget(param_1,uStack_88,uStack_84,uStack_80);
  }
  func_0x00e97d5c(&uStack_28,0x26,param_1);
  (*(code *)*puStack_24)(auStack_94,uStack_28);
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(auStack_a0,*(int *)(param_1 + 0xc),0);
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_0012ed88;
  uVar2 = *(undefined4 *)(param_1 + 0x174);
  UnityEngine.Transform::get_position(auStack_ac,*(int *)(param_1 + 0xc),0);
  UnityEngine.Vector3::_ctor(&uStack_34,auStack_a0[0],uVar2,uStack_a4);
  uVar7 = uStack_30;
  uVar2 = uStack_34;
  uStack_b4 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_b8,0,0x3f000000,0);
  UnityEngine.Vector3::op_Addition(&uStack_c4,0,uVar2,uVar7);
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position(&uStack_d0,*(int *)(param_1 + 0x1c),0);
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_d4 = 0;
  UnityEngine.Vector3::_ctor(&uStack_dc,0,0x3f000000,0);
  UnityEngine.Vector3::op_Addition(&uStack_e8,0,uStack_d0,uStack_cc);
  uVar7 = uStack_30;
  uVar2 = uStack_34;
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  UnityEngine.Vector3::_ctor(&uStack_f4,0,0x3f000000,0);
  UnityEngine.Vector3::op_Addition(auStack_100,0,uVar2,uVar7);
  UnityEngine.Vector3::op_Subtraction(auStack_10c,0,uStack_e8,uStack_e4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_124 = 0;
  uStack_110 = 0;
  uStack_114 = 0;
  UnityEngine.Ray::_ctor(&uStack_124,uStack_c4,uStack_c0,uStack_bc);
  *(undefined4 *)(param_1 + 0x114) = uStack_124;
  *(undefined4 *)(param_1 + 0x118) = uStack_120;
  *(undefined4 *)(param_1 + 0x11c) = uStack_11c;
  *(undefined4 *)(param_1 + 0x120) = uStack_118;
  *(ulonglong *)(param_1 + 0x124) = CONCAT44(uStack_110,uStack_114);
  puVar1 = PTR_DAT_0127cc1c;
  uVar2 = *(undefined4 *)(param_1 + 0x114);
  uVar7 = *(undefined4 *)(param_1 + 0x118);
  uVar8 = *(undefined4 *)(param_1 + 0x11c);
  iVar3 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(iVar3,0,uVar7,uVar8);
  }
  iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar7,uVar8);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_28,4);
  iVar3 = (*(code *)*puStack_24)(uStack_28);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.RaycastHit::get_collider(param_1 + 300,0);
    if ((iVar3 == 0) || (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
    goto LAB_0012ed88;
    iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    if (*(int *)(param_1 + 0x68) != 0) {
      Player::GetUserID(*(int *)(param_1 + 0x68),0);
      Enemy::ChangeTarget(param_1,auStack_40[0],uStack_48,uStack_38);
      if (*(int *)(param_1 + 0x60) != 0) {
        AStarPathFinding::Reset(*(int *)(param_1 + 0x60),0);
        *(undefined1 *)(param_1 + 0x178) = 1;
        return 1;
      }
    }
  }
  else {
LAB_0012ec48:
    if (*(int *)(param_1 + 0x68) == 0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_28,4);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 == 0) {
      iVar3 = UnityEngine.RaycastHit::get_collider(param_1 + 300,0);
      if ((iVar3 == 0) || (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
      goto LAB_0012ed88;
      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    *(undefined1 *)(param_1 + 0x178) = 0;
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar3 = AStarPathFinding::GetNextWayPoint
                        (*(int *)(param_1 + 0x60),uStack_34,uStack_30,uStack_2c);
      if (iVar3 != 1) {
        return iVar3;
      }
      if (*(int *)(param_1 + 0x60) != 0) {
        iVar3 = AStarPathFinding::get_Target(*(int *)(param_1 + 0x60),0);
        if (iVar3 == 0) {
          return 0;
        }
        if ((*(int *)(param_1 + 0x60) != 0) &&
           (iVar3 = AStarPathFinding::get_Target(*(int *)(param_1 + 0x60),0), iVar3 != 0)) {
          WayPoint::get_Position(&uStack_130,iVar3,0);
          UnityEngine.Vector3::get_up(&uStack_13c,0,0);
          UnityEngine.Vector3::op_Multiply(auStack_148,0,uStack_13c,uStack_138);
          UnityEngine.Vector3::op_Addition(&uStack_154,0,uStack_130,uStack_12c);
          iVar3 = Enemy::ChangeTarget(param_1,uStack_154,uStack_150,uStack_14c);
          return iVar3;
        }
      }
    }
  }
LAB_0012ed88:
  uVar10 = func_0x00e899f0();
  iVar3 = (int)uVar10;
  if (cRam0141d2dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(iVar3,(int)((ulonglong)uVar10 >> 0x20),0);
  func_0x00e97d5c(&uStack_1c8,0x26,iVar3);
  (*(code *)*puStack_1c4)(auStack_1d4,uStack_1c8);
  puVar1 = PTR_DAT_0127cac4;
  iVar9 = *(int *)(iVar3 + 0x94);
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar6 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
  if (iVar9 == iVar6) {
    if ((*(int *)(iVar3 + 0x38) != 0) &&
       (iVar4 = UnityEngine.Component::get_rigidbody(*(int *)(iVar3 + 0x38),0), iVar4 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar4,1,0);
      if ((*(int *)(iVar3 + 0x38) != 0) &&
         (iVar3 = UnityEngine.Component::get_rigidbody(*(int *)(iVar3 + 0x38),0), iVar3 != 0)) {
        iVar3 = UnityEngine.Rigidbody::set_isKinematic(iVar3,0,0);
        return iVar3;
      }
    }
  }
  else {
    iVar9 = *(int *)(iVar3 + 0x94);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar9 == iVar6) {
      if (*(int *)(iVar3 + 0xc) != 0) {
        iVar3 = UnityEngine.Transform::get_position(auStack_1e0,*(int *)(iVar3 + 0xc),0);
        return iVar3;
      }
    }
    else {
      iVar4 = *(int *)(iVar3 + 0xc);
      uVar10 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0012ef1c);
      uVar2 = *(undefined4 *)(iVar3 + 0x174);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_position(&uStack_1ec,iVar4,0);
        if (*(int *)(iVar3 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_1f8,*(int *)(iVar3 + 0xc),0);
          if (*(int *)(iVar3 + 0xc) != 0) {
            uVar10 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),uVar10,2);
            UnityEngine.Transform::get_position(auStack_204,*(int *)(iVar3 + 0xc),0);
            uStack_20c = 0;
            uStack_210 = 0;
            uStack_208 = 0;
            UnityEngine.Vector3::_ctor(&uStack_210,auStack_1f8[0],(int)uVar10,uStack_1fc,0);
            uVar2 = UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp
                      (&uStack_21c,0,uStack_1ec,uStack_1e8,uStack_1e4,uStack_210,uStack_20c,
                       uStack_208,uVar2,0);
            iVar3 = UnityEngine.Transform::set_position(iVar4,uStack_21c,uStack_218,uStack_214,0);
            return iVar3;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  fVar5 = (float)Enemy::get_SqrDistanceFromPlayer(iVar3,0);
  uVar2 = Enemy::get_AttackRange(iVar3,0);
  uVar7 = Enemy::get_AttackRange(iVar3,0);
  uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar7,uVar7),2,0x20);
  if (((float)uVar10 <= fVar5) || (*(char *)(iVar3 + 0x178) == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}



// void Mutalisk__DoLogic (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12ad8c

undefined4 Mutalisk::DoLogic(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined8 unaff_d9;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 auStack_68 [3];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d2dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d2dc = '\x01';
  }
  Enemy::DoLogic(param_1,param_2,0);
  func_0x00e97d5c(&uStack_38,0x26,param_1);
  (*(code *)*puStack_34)(auStack_44,uStack_38);
  puVar1 = PTR_DAT_0127cac4;
  iVar7 = *(int *)(param_1 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar6 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (iVar7 == iVar6) {
    if ((*(int *)(param_1 + 0x38) != 0) &&
       (iVar3 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0x38),0), iVar3 != 0)) {
      UnityEngine.Rigidbody::set_useGravity(iVar3,1,0);
      if ((*(int *)(param_1 + 0x38) != 0) &&
         (iVar3 = UnityEngine.Component::get_rigidbody(*(int *)(param_1 + 0x38),0), iVar3 != 0)) {
        uVar2 = UnityEngine.Rigidbody::set_isKinematic(iVar3,0,0);
        return uVar2;
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    }
    if (iVar7 == iVar6) {
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = UnityEngine.Transform::get_position(auStack_50,*(int *)(param_1 + 0xc),0);
        return uVar2;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0xc);
      uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0012ef1c);
      uVar2 = *(undefined4 *)(param_1 + 0x174);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_position(&uStack_5c,iVar3,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_68,*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0xc) != 0) {
            uVar8 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),uVar8,2);
            UnityEngine.Transform::get_position(auStack_74,*(int *)(param_1 + 0xc),0);
            uStack_7c = 0;
            uStack_80 = 0;
            uStack_78 = 0;
            UnityEngine.Vector3::_ctor(&uStack_80,auStack_68[0],(int)uVar8,uStack_6c,0);
            uVar2 = UnityEngine.Time::get_time(0,0);
            UnityEngine.Vector3::Lerp
                      (&uStack_8c,0,uStack_5c,uStack_58,uStack_54,uStack_80,uStack_7c,uStack_78,
                       uVar2,0);
            uVar2 = UnityEngine.Transform::set_position(iVar3,uStack_8c,uStack_88,uStack_84,0);
            return uVar2;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  fVar4 = (float)Enemy::get_SqrDistanceFromPlayer(iVar3,0);
  uVar2 = Enemy::get_AttackRange(iVar3,0);
  uVar5 = Enemy::get_AttackRange(iVar3,0);
  uVar8 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar5,uVar5),2,0x20);
  if (((float)uVar8 <= fVar4) || (*(char *)(iVar3 + 0x178) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// bool Mutalisk__CouldEnterAttackState (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12af20

undefined4 Mutalisk::CouldEnterAttackState(int param_1)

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



// UnityEngine_Vector3_o Mutalisk__GetGround (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12af70

void Mutalisk::GetGround(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141d2e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d2e0 = '\x01';
    uVar2 = extraout_s1;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar2 = extraout_s1_00;
  }
  uVar7 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(param_2 + 0x174) = (int)uVar7;
  UnityEngine.Vector3::get_up((int)uVar7,&uStack_2c,0,0);
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar3 = func_0x00e899f0();
    puStack_e0 = puVar1;
    uStack_e4 = 0;
    if (cRam0141d2e4 == '\0') {
      uVar2 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar2;
      cRam0141d2e4 = '\x01';
    }
    Enemy::OnAttack(iVar3,0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
    func_0x00e97d5c(&uStack_ec,6,iVar3);
    (*(code *)*puStack_e8)(uStack_ec,uVar2,8);
    *(undefined1 *)(iVar3 + 0xe1) = 0;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0xd0) = uVar2;
    return;
  }
  UnityEngine.Transform::get_position(&uStack_38,*(int *)(param_2 + 0xc),0);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  UnityEngine.Vector3::_ctor(&uStack_44,0,0x40900000,0);
  UnityEngine.Vector3::op_Addition(&uStack_50,0,uStack_38,uStack_34);
  UnityEngine.Vector3::get_down(auStack_5c,0,0);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_74 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  UnityEngine.Ray::_ctor(&uStack_74,uStack_50,uStack_4c,uStack_48);
  *(undefined4 *)(param_2 + 0x114) = uStack_74;
  *(undefined4 *)(param_2 + 0x118) = uStack_70;
  *(undefined4 *)(param_2 + 0x11c) = uStack_6c;
  *(undefined4 *)(param_2 + 0x120) = uStack_68;
  *(ulonglong *)(param_2 + 0x124) = CONCAT44(uStack_60,uStack_64);
  uVar2 = *(undefined4 *)(param_2 + 0x114);
  uVar5 = *(undefined4 *)(param_2 + 0x118);
  uVar6 = *(undefined4 *)(param_2 + 0x11c);
  iVar3 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(iVar3,0,uVar5,uVar6);
  }
  iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar5,uVar6);
  if (iVar3 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_80,param_2 + 300,0);
    *(undefined4 *)(param_2 + 0x174) = uStack_7c;
    UnityEngine.RaycastHit::get_normal(&uStack_8c,param_2 + 300,0);
    uStack_24 = uStack_84;
    uStack_2c = uStack_8c;
    fStack_28 = fStack_88;
  }
  if (fStack_28 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&uStack_98,0);
    uStack_24 = uStack_90;
    uStack_2c = uStack_98;
    fStack_28 = fStack_94;
  }
  *param_1 = uStack_2c;
  param_1[1] = fStack_28;
  param_1[2] = uStack_24;
  return;
}



// void Mutalisk__OnAttack (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12b184

void Mutalisk::OnAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d2e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d2e4 = '\x01';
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



