// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Zergling___ctor (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148964

void Zergling::_ctor(int param_1)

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
  
  if (cRam0141d670 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d670 = '\x01';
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



// void Zergling___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1489f4

void Zergling::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d674 == '\0') {
    uVar3 = func_0x00e8e7f8(0x233);
    *(undefined4 *)PTR_DAT_0127df50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x234);
    *(undefined4 *)PTR_DAT_0127ded0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x235);
    *(undefined4 *)PTR_DAT_0127df20 = uVar3;
    cRam0141d674 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df50);
  EnemyState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127ded0;
  puVar1 = PTR_DAT_0127dca8;
  **(undefined4 **)(*(int *)PTR_DAT_0127dca8 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  JumpState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127df20;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  LookAroundState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = uVar3;
  return;
}



// void Zergling__RandomRunAnimation (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148ad0

void Zergling::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141d678 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d678 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Zergling__OnDead (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148b38

void Zergling::OnDead(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d67c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d67c = '\x01';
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



// void Zergling__Init (Zergling_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x148bb0

void Zergling::Init(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined4 *unaff_r8;
  bool bVar12;
  undefined4 uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined8 uStack_17c;
  undefined *puStack_174;
  int ****ppppiStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  int iStack_13c;
  undefined *puStack_138;
  undefined4 *puStack_134;
  float ***pppfStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  int iStack_c8;
  undefined *puStack_c4;
  undefined4 uStack_c0;
  float **ppfStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float afStack_8c [2];
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float *pfStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d680 == '\0') {
    uVar1 = func_0x00e8f1d0(0x283);
    *(undefined4 *)PTR_DAT_0127dfe0 = uVar1;
    cRam0141d680 = '\x01';
  }
  uVar1 = 0;
  Enemy::Init(param_1,param_2,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(float *)(param_1 + 0x48) = fStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x98) = 0x40333333;
  UnityEngine.Vector3::get_one(&uStack_2c,0,0);
  uStack_44 = uStack_24;
  uStack_40 = 0x3f4ccccd;
  uStack_3c = 0;
  uVar13 = UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_30;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_38;
  iVar2 = *(int *)(param_1 + 0x164);
  if (iVar2 != 0) {
    param_2 = *(int *)(iVar2 + 8);
  }
  if (iVar2 != 0 && param_2 != 0) {
    if (*(uint *)(param_2 + 0xc) < 2) {
      func_0x00e89b48();
      uVar13 = func_0x00e89944();
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(*(int *)(param_2 + 0x14) + 8);
      RandomRunAnimation(param_1);
      iVar2 = Enemy::get_IsElite(param_1,0);
      if (iVar2 != 1) {
LAB_0014ccc6:
        *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127dfe0;
        return;
      }
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x74)),0,2);
      uVar13 = (undefined4)uVar14;
      *(undefined4 *)(param_1 + 0x74) = uVar13;
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) << 1;
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar2 = UnityEngine.Animation::get_Item
                            (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0),
         uVar13 = extraout_s0, iVar2 != 0)) {
        UnityEngine.AnimationState::set_speed(iVar2,0x3fc00000,0);
        goto LAB_0014ccc6;
      }
    }
  }
  iVar2 = func_0x00e899f0(uVar13);
  uStack_48 = 0x14cce1;
  pfStack_4c = afStack_8c + 0x21;
  if (cRam0141d684 == '\0') {
    uVar13 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar13;
    cRam0141d684 = '\x01';
  }
  puVar9 = PTR_DAT_0127c980;
  if (*(char *)(iVar2 + 0xe1) != '\0') {
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar9;
  }
  iVar3 = Enemy::AnimationPlayed(iVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58),0x3ecccccd,0);
  if (iVar3 != 1) {
    return;
  }
  if (*(int *)(iVar2 + 0x50) != 0) {
    puVar9 = *(undefined **)(iVar2 + 0xc);
    iVar3 = Player::GetTransform(*(int *)(iVar2 + 0x50),0);
    if ((iVar3 != 0) &&
       (UnityEngine.Transform::get_position(&uStack_80,iVar3,0), puVar9 != (undefined *)0x0)) {
      uStack_b4 = uStack_78;
      puStack_b0 = (undefined *)0x0;
      UnityEngine.Transform::InverseTransformPoint(afStack_8c,puVar9,uStack_80,uStack_7c);
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar13,afStack_8c[0]);
        UnityEngine.Transform::get_position(&uStack_98,*(int *)(iVar2 + 0xc),0);
        if (*(int *)(iVar2 + 0x50) != 0) {
          unaff_r8 = (undefined4 *)0x0;
          iVar3 = Player::GetTransform(*(int *)(iVar2 + 0x50),0);
          if (iVar3 != 0) {
            UnityEngine.Transform::get_position(&uStack_a4,iVar3,0);
            uStack_b4 = uStack_a4;
            puStack_b0 = puStack_a0;
            uStack_ac = uStack_9c;
            uStack_a8 = 0;
            fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_98,uStack_94,uStack_90);
            if (3.0 <= fVar4) {
              return;
            }
            if (fStack_84 <= 0.0) {
              return;
            }
            unaff_d8 = CONCAT44(uVar13,fStack_84 / afStack_8c[0]);
            fVar4 = (float)_tanf(0x3f860a92);
            uVar14 = FloatVectorAbsolute(unaff_d8,4);
            if ((float)uVar14 <= fVar4) {
              return;
            }
            puVar9 = puStack_a0;
            uVar1 = uStack_9c;
            if (*(int *)(iVar2 + 0x50) != 0) {
              Player::OnHit(*(int *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0xa8),0);
              *(undefined1 *)(iVar2 + 0xe1) = 1;
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_b8 = 0x14ce43;
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_d8 = 0;
  puVar10 = &uStack_e8;
  puStack_d0 = unaff_r8;
  iStack_c8 = iVar2;
  puStack_c4 = puVar9;
  uStack_c0 = uVar1;
  ppfStack_bc = &pfStack_4c;
  if (*(int *)(iVar3 + 0x50) != 0) {
    puVar9 = (undefined *)Player::GetCollider(*(int *)(iVar3 + 0x50),0);
    uVar5 = UnityEngine.Object::op_Inequality(0,puVar9,0,0);
    bVar12 = uVar5 != 1;
    if (!bVar12) {
      uVar5 = (uint)*(byte *)(iVar3 + 0xe1);
    }
    if (bVar12 || uVar5 != 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x38) != 0) {
      unaff_r8 = &uStack_100;
      UnityEngine.Collider::get_bounds(unaff_r8,*(int *)(iVar3 + 0x38),0);
      uStack_e8 = uStack_100;
      uStack_e4 = uStack_fc;
      uStack_e0 = uStack_f8;
      uStack_dc = uStack_f4;
      uStack_d8 = uStack_f0;
      if (puVar9 != (undefined *)0x0) {
        UnityEngine.Collider::get_bounds(&uStack_118,puVar9,0);
        uStack_128 = uStack_10c;
        puStack_124 = puStack_108;
        puStack_120 = puStack_104;
        uStack_11c = 0;
        iVar2 = UnityEngine.Bounds::Intersects(&uStack_e8,uStack_118,uStack_114,uStack_110);
        if (iVar2 != 1) {
          return;
        }
        puVar9 = puStack_104;
        puVar10 = puStack_108;
        if (*(int *)(iVar3 + 0x50) != 0) {
          Player::UnderAttack(*(int *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0xac),0);
          *(undefined1 *)(iVar3 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  uStack_12c = 0x14cef7;
  puVar11 = (undefined *)0x141d688;
  uStack_144 = unaff_d8;
  iStack_13c = iVar3;
  puStack_138 = puVar9;
  puStack_134 = puVar10;
  pppfStack_130 = &ppfStack_bc;
  if (cRam0141d688 == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar13;
    uVar13 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar13;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic(iVar2,uVar1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0014d0da;
  iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
  if (iVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance();
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x20);
    }
    if (iVar6 == 0 || iVar3 == 0) goto LAB_0014d0da;
    if (*(int *)(iVar3 + 8) != 0) {
      return;
    }
  }
  puVar9 = PTR_DAT_0127dca8;
  iVar6 = *(int *)(iVar2 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar9;
  }
  puVar11 = PTR_DAT_0127cac4;
  if (iVar6 != *(int *)(*(int *)(iVar3 + 0x50) + 4)) {
    iVar6 = *(int *)(iVar2 + 0x94);
    uVar14 = CONCAT44(iVar6,iVar2);
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar11;
    }
    if (iVar6 != **(int **)(iVar3 + 0x50)) {
      if (*(int *)(iVar2 + 8) == 0) {
LAB_0014d0da:
        iVar2 = func_0x00e899f0();
        uStack_16c = 0x14d0df;
        puStack_180 = unaff_r8;
        puStack_174 = puVar11;
        ppppiStack_170 = (int ****)&pppfStack_130;
        uStack_17c = uVar14;
        if (cRam0141d68c == '\0') {
          uVar1 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar1;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(iVar2,0);
        puVar9 = PTR_DAT_0127c980;
        iVar3 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar9;
        }
        uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
        func_0x00e97d5c(&uStack_188,6,iVar2);
        (*(code *)*puStack_184)(uStack_188,uVar1,8);
        *(undefined1 *)(iVar2 + 0xe1) = 0;
        uVar1 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar2 + 0xd0) = uVar1;
        return;
      }
      piVar7 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar2 + 8),0);
      piVar8 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127ca48)) {
        piVar8 = piVar7;
      }
      iVar2 = UnityEngine.Object::op_Inequality(0,piVar8,0,0);
      if (iVar2 == 1) {
        uStack_14c = 0;
        uStack_150 = 0;
        uStack_148 = 0;
        uStack_168 = 0;
        uVar13 = UnityEngine.Vector3::_ctor(&uStack_150,0,0xc0a00000,0);
        uStack_160 = 0;
        uStack_168 = uStack_148;
        uStack_164 = uVar1;
        UnityEngine.Vector3::op_Multiply(uVar13,&uStack_15c,0,uStack_150,uStack_14c);
        uVar14 = 0;
        if (piVar8 == (int *)0x0) goto LAB_0014d0da;
        uStack_168 = 0;
        UnityEngine.CharacterController::Move(piVar8,uStack_15c,uStack_158,uStack_154);
      }
    }
  }
  return;
}



// void Zergling__CheckHit (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148ce0

void Zergling::CheckHit(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  undefined4 *unaff_r8;
  bool bVar13;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  undefined *puStack_130;
  float ***pppfStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  undefined *puStack_f4;
  undefined4 *puStack_f0;
  float **ppfStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 *puStack_8c;
  int iStack_84;
  undefined *puStack_80;
  float *pfStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float afStack_48 [2];
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  if (cRam0141d684 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    cRam0141d684 = '\x01';
  }
  puVar10 = PTR_DAT_0127c980;
  if (*(char *)(param_1 + 0xe1) != '\0') {
    return;
  }
  iVar2 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar10;
  }
  iVar2 = Enemy::AnimationPlayed
                    (param_1,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x58),0x3ecccccd,0);
  if (iVar2 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    puVar10 = *(undefined **)(param_1 + 0xc);
    iVar2 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if ((iVar2 != 0) &&
       (UnityEngine.Transform::get_position(&uStack_3c,iVar2,0), puVar10 != (undefined *)0x0)) {
      uStack_70 = fStack_34;
      puStack_6c = (undefined *)0x0;
      UnityEngine.Transform::InverseTransformPoint(afStack_48,puVar10,uStack_3c,uStack_38);
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar1,afStack_48[0]);
        UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0x50) != 0) {
          unaff_r8 = (undefined4 *)0x0;
          iVar2 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
          if (iVar2 != 0) {
            UnityEngine.Transform::get_position(&uStack_60,iVar2,0);
            uStack_70 = uStack_60;
            puStack_6c = puStack_5c;
            uStack_68 = uStack_58;
            uStack_64 = 0;
            fVar3 = (float)UnityEngine.Vector3::Distance(0,uStack_54,uStack_50,uStack_4c);
            if (3.0 <= fVar3) {
              return;
            }
            if (fStack_40 <= 0.0) {
              return;
            }
            unaff_d8 = CONCAT44(uVar1,fStack_40 / afStack_48[0]);
            fVar3 = (float)_tanf(0x3f860a92);
            uVar14 = FloatVectorAbsolute(unaff_d8,4);
            if ((float)uVar14 <= fVar3) {
              return;
            }
            puVar10 = puStack_5c;
            if (*(int *)(param_1 + 0x50) != 0) {
              Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xa8),0);
              *(undefined1 *)(param_1 + 0xe1) = 1;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_74 = 0x14ce43;
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a4 = 0;
  uStack_94 = 0;
  puVar11 = &uStack_a4;
  puStack_8c = unaff_r8;
  iStack_84 = param_1;
  puStack_80 = puVar10;
  pfStack_78 = afStack_48 + 0x10;
  if (*(int *)(iVar2 + 0x50) != 0) {
    puVar10 = (undefined *)Player::GetCollider(*(int *)(iVar2 + 0x50),0);
    uVar4 = UnityEngine.Object::op_Inequality(0,puVar10,0,0);
    bVar13 = uVar4 != 1;
    if (!bVar13) {
      uVar4 = (uint)*(byte *)(iVar2 + 0xe1);
    }
    if (bVar13 || uVar4 != 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x38) != 0) {
      unaff_r8 = &uStack_bc;
      UnityEngine.Collider::get_bounds(unaff_r8,*(int *)(iVar2 + 0x38),0);
      uStack_a4 = uStack_bc;
      uStack_a0 = uStack_b8;
      uStack_9c = uStack_b4;
      uStack_98 = uStack_b0;
      uStack_94 = uStack_ac;
      if (puVar10 != (undefined *)0x0) {
        UnityEngine.Collider::get_bounds(&uStack_d4,puVar10,0);
        uStack_e4 = uStack_c8;
        puStack_e0 = puStack_c4;
        puStack_dc = puStack_c0;
        uStack_d8 = 0;
        iVar5 = UnityEngine.Bounds::Intersects(&uStack_a4,uStack_d4,uStack_d0,uStack_cc);
        if (iVar5 != 1) {
          return;
        }
        puVar10 = puStack_c0;
        puVar11 = puStack_c4;
        if (*(int *)(iVar2 + 0x50) != 0) {
          Player::UnderAttack(*(int *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0xac),0);
          *(undefined1 *)(iVar2 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  uStack_e8 = 0x14cef7;
  puVar12 = (undefined *)0x141d688;
  uStack_100 = unaff_d8;
  iStack_f8 = iVar2;
  puStack_f4 = puVar10;
  puStack_f0 = puVar11;
  ppfStack_ec = &pfStack_78;
  if (cRam0141d688 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar6;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic(iVar5,uVar1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_0014d0da;
  iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
  if (iVar2 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance();
    iVar2 = 0;
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0x20);
    }
    if (iVar7 == 0 || iVar2 == 0) goto LAB_0014d0da;
    if (*(int *)(iVar2 + 8) != 0) {
      return;
    }
  }
  puVar10 = PTR_DAT_0127dca8;
  iVar7 = *(int *)(iVar5 + 0x94);
  iVar2 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar10;
  }
  puVar12 = PTR_DAT_0127cac4;
  if (iVar7 != *(int *)(*(int *)(iVar2 + 0x50) + 4)) {
    iVar7 = *(int *)(iVar5 + 0x94);
    uVar14 = CONCAT44(iVar7,iVar5);
    iVar2 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar12;
    }
    if (iVar7 != **(int **)(iVar2 + 0x50)) {
      if (*(int *)(iVar5 + 8) == 0) {
LAB_0014d0da:
        iVar2 = func_0x00e899f0();
        uStack_128 = 0x14d0df;
        puStack_13c = unaff_r8;
        puStack_130 = puVar12;
        pppfStack_12c = &ppfStack_ec;
        uStack_138 = uVar14;
        if (cRam0141d68c == '\0') {
          uVar1 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar1;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(iVar2,0);
        puVar10 = PTR_DAT_0127c980;
        iVar5 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar10;
        }
        uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58);
        func_0x00e97d5c(&uStack_144,6,iVar2);
        (*(code *)*puStack_140)(uStack_144,uVar1,8);
        *(undefined1 *)(iVar2 + 0xe1) = 0;
        uVar1 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar2 + 0xd0) = uVar1;
        return;
      }
      piVar8 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar5 + 8),0);
      piVar9 = (int *)0x0;
      if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127ca48)) {
        piVar9 = piVar8;
      }
      iVar2 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
      if (iVar2 == 1) {
        uStack_108 = 0;
        uStack_10c = 0;
        uStack_104 = 0;
        uStack_124 = 0;
        uVar6 = UnityEngine.Vector3::_ctor(&uStack_10c,0,0xc0a00000,0);
        uStack_11c = 0;
        uStack_124 = uStack_104;
        uStack_120 = uVar1;
        UnityEngine.Vector3::op_Multiply(uVar6,&uStack_118,0,uStack_10c,uStack_108);
        uVar14 = 0;
        if (piVar9 == (int *)0x0) goto LAB_0014d0da;
        uStack_124 = 0;
        UnityEngine.CharacterController::Move(piVar9,uStack_118,uStack_114,uStack_110);
      }
    }
  }
  return;
}



// void Zergling__CheckPuAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148e44

void Zergling::CheckPuAttack(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined *puVar9;
  undefined4 *unaff_r8;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined8 uStack_c8;
  undefined *puStack_c0;
  int **ppiStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_7c;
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
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_24 = 0;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = Player::GetCollider(*(int *)(param_1 + 0x50),0);
    uVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
    bVar10 = uVar2 != 1;
    if (!bVar10) {
      uVar2 = (uint)*(byte *)(param_1 + 0xe1);
    }
    if (bVar10 || uVar2 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      unaff_r8 = &uStack_4c;
      UnityEngine.Collider::get_bounds(unaff_r8,*(int *)(param_1 + 0x38),0);
      uStack_34 = uStack_4c;
      uStack_30 = uStack_48;
      uStack_2c = uStack_44;
      uStack_28 = uStack_40;
      uStack_24 = uStack_3c;
      if (iVar1 != 0) {
        UnityEngine.Collider::get_bounds(&uStack_64,iVar1,0);
        uStack_74 = uStack_58;
        uStack_70 = uStack_54;
        uStack_6c = uStack_50;
        uStack_68 = 0;
        iVar1 = UnityEngine.Bounds::Intersects(&uStack_34,uStack_64,uStack_60,uStack_5c);
        if (iVar1 != 1) {
          return;
        }
        if (*(int *)(param_1 + 0x50) != 0) {
          Player::UnderAttack(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xac),0);
          *(undefined1 *)(param_1 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  uStack_78 = 0x14cef7;
  puVar9 = (undefined *)0x141d688;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d688 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic(iVar1,uVar7,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0014d0da;
  iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
  if (iVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance();
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x20);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_0014d0da;
    if (*(int *)(iVar4 + 8) != 0) {
      return;
    }
  }
  puVar9 = PTR_DAT_0127dca8;
  iVar5 = *(int *)(iVar1 + 0x94);
  iVar4 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar9;
  }
  puVar9 = PTR_DAT_0127cac4;
  if (iVar5 != *(int *)(*(int *)(iVar4 + 0x50) + 4)) {
    iVar5 = *(int *)(iVar1 + 0x94);
    uVar11 = CONCAT44(iVar5,iVar1);
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar9;
    }
    if (iVar5 != **(int **)(iVar4 + 0x50)) {
      if (*(int *)(iVar1 + 8) == 0) {
LAB_0014d0da:
        iVar1 = func_0x00e899f0();
        uStack_b8 = 0x14d0df;
        puStack_cc = unaff_r8;
        puStack_c0 = puVar9;
        ppiStack_bc = &piStack_7c;
        uStack_c8 = uVar11;
        if (cRam0141d68c == '\0') {
          uVar7 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar7;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(iVar1,0);
        puVar9 = PTR_DAT_0127c980;
        iVar4 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar9;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
        func_0x00e97d5c(&uStack_d4,6,iVar1);
        (*(code *)*puStack_d0)(uStack_d4,uVar7,8);
        *(undefined1 *)(iVar1 + 0xe1) = 0;
        uVar7 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar1 + 0xd0) = uVar7;
        return;
      }
      piVar6 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar1 + 8),0);
      piVar8 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127ca48)) {
        piVar8 = piVar6;
      }
      iVar1 = UnityEngine.Object::op_Inequality(0,piVar8,0,0);
      if (iVar1 == 1) {
        uStack_98 = 0;
        uStack_9c = 0;
        uStack_94 = 0;
        uStack_b4 = 0;
        uVar3 = UnityEngine.Vector3::_ctor(&uStack_9c,0,0xc0a00000,0);
        uStack_ac = 0;
        uStack_b4 = uStack_94;
        uStack_b0 = uVar7;
        UnityEngine.Vector3::op_Multiply(uVar3,&uStack_a8,0,uStack_9c,uStack_98);
        uVar11 = 0;
        if (piVar8 == (int *)0x0) goto LAB_0014d0da;
        uStack_b4 = 0;
        UnityEngine.CharacterController::Move(piVar8,uStack_a8,uStack_a4,uStack_a0);
      }
    }
  }
  return;
}



// void Zergling__DoLogic (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x148ef8

void Zergling::DoLogic(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d688 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    cRam0141d688 = '\x01';
  }
  Enemy::DoLogic(param_1,param_2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0014d0da;
  iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
  if (iVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance();
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x20);
    }
    if (iVar4 == 0 || iVar3 == 0) goto LAB_0014d0da;
    if (*(int *)(iVar3 + 8) != 0) {
      return;
    }
  }
  puVar1 = PTR_DAT_0127dca8;
  iVar4 = *(int *)(param_1 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127cac4;
  if (iVar4 != *(int *)(*(int *)(iVar3 + 0x50) + 4)) {
    iVar4 = *(int *)(param_1 + 0x94);
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (iVar4 != **(int **)(iVar3 + 0x50)) {
      if (*(int *)(param_1 + 8) == 0) {
LAB_0014d0da:
        iVar3 = func_0x00e899f0();
        if (cRam0141d68c == '\0') {
          uVar2 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar2;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(iVar3,0);
        puVar1 = PTR_DAT_0127c980;
        iVar4 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
        func_0x00e97d5c(&uStack_60,6,iVar3);
        (*(code *)*puStack_5c)(uStack_60,uVar2,8);
        *(undefined1 *)(iVar3 + 0xe1) = 0;
        uVar2 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(iVar3 + 0xd0) = uVar2;
        return;
      }
      piVar5 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
      piVar6 = (int *)0x0;
      if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127ca48)) {
        piVar6 = piVar5;
      }
      iVar3 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
      if (iVar3 == 1) {
        uStack_24 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        uVar2 = UnityEngine.Vector3::_ctor(&uStack_28,0,0xc0a00000,0);
        UnityEngine.Vector3::op_Multiply(uVar2,&uStack_34,0,uStack_28,uStack_24);
        if (piVar6 == (int *)0x0) goto LAB_0014d0da;
        UnityEngine.CharacterController::Move(piVar6,uStack_34,uStack_30,uStack_2c);
      }
    }
  }
  return;
}



// void Zergling__OnAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1490e0

void Zergling::OnAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d68c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d68c = '\x01';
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



// EnemyState_o* Zergling__EnterSpecialState (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x149174

uint Zergling::EnterSpecialState(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  code *unaff_r6;
  int *piVar11;
  undefined4 unaff_r8;
  code *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  code *pcStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  int ***pppiStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  int **ppiStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  code *pcStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  code *pcStack_78;
  code *pcStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d690 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d690 = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar12 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x200)),2,0x20);
  if ((float)uVar12 <= 3.0) {
    return 0;
  }
  uVar2 = 0;
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x208)),2,0x20);
  if ((float)uVar12 <= 4.0) {
    return 0;
  }
  iVar4 = UnityEngine.Random::Range(0,0,100,0);
  puVar1 = PTR_DAT_0127cb14;
  if (iVar4 < 10) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance();
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x20);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 8) == 0) {
LAB_0014d47c:
        puVar1 = PTR_DAT_0127dca8;
        iVar4 = *(int *)PTR_DAT_0127dca8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*puStack_24)(uStack_28,uVar2);
        uVar3 = UnityEngine.Time::get_time(0,0);
        *(undefined4 *)(param_1 + 0x208) = uVar3;
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(&uStack_4c,*(int *)(param_1 + 0xc),0);
          *(undefined4 *)(param_1 + 0x28) = uStack_44;
          *(undefined8 *)(param_1 + 0x20) = uStack_4c;
          return 0;
        }
      }
      else {
        unaff_r8 = Enemy::get_EnemyID(param_1,0);
        iVar4 = Enemy::GetTransform(param_1,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_34,iVar4,0);
          UnityEngine.Vector3::get_zero(&pcStack_40,0,0);
          unaff_r10 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_80 = uStack_30;
          uStack_7c = uStack_2c;
          pcStack_78 = pcStack_40;
          pcStack_74 = pcStack_3c;
          uStack_70 = uStack_38;
          uStack_6c = 0;
          EnemyStateRequest::_ctor(unaff_r10,unaff_r8,2,uStack_34);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance();
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0xc);
          }
          uVar2 = uStack_38;
          unaff_r6 = pcStack_3c;
          if (iVar5 != 0 && iVar4 != 0) {
            NetworkManager::SendRequest(iVar4,unaff_r10,0);
            goto LAB_0014d47c;
          }
        }
      }
    }
  }
  else {
    iVar4 = ReadyForJump(param_1);
    if (iVar4 != 1) {
      return 0;
    }
    func_0x00e97d5c(&uStack_28,0x18,param_1);
    (*(code *)*puStack_24)(uStack_28);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(&uStack_58,*(int *)(param_1 + 0xc),0);
      *(undefined4 *)(param_1 + 0x5c) = uStack_50;
      puVar1 = PTR_DAT_0127c980;
      *(undefined8 *)(param_1 + 0x54) = uStack_58;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84);
      func_0x00e97d5c(&uStack_28,6,param_1);
      unaff_r6 = (code *)*puStack_24;
      (*unaff_r6)(uStack_28,uVar2,8);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x20);
      }
      if (iVar5 != 0 && iVar4 != 0) {
        if (*(int *)(iVar4 + 8) == 0) {
LAB_0014d386:
          puVar1 = PTR_DAT_0127dca8;
          iVar4 = *(int *)PTR_DAT_0127dca8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar10 = *(uint *)(*(int *)(iVar4 + 0x50) + 4);
          *(undefined1 *)(param_1 + 0xe1) = 0;
          return uVar10;
        }
        uStack_68 = Enemy::get_EnemyID(param_1,0);
        iVar4 = Enemy::GetTransform(param_1,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_64,iVar4,0);
          unaff_r6 = *(code **)(param_1 + 0x20c);
          unaff_r10 = *(code **)(param_1 + 0x210);
          unaff_r8 = *(undefined4 *)(param_1 + 0x214);
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_80 = uStack_60;
          uStack_7c = uStack_5c;
          uStack_6c = 0;
          pcStack_78 = unaff_r6;
          pcStack_74 = unaff_r10;
          uStack_70 = unaff_r8;
          EnemyStateRequest::_ctor(uVar2,uStack_68,3,uStack_64);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance();
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0xc);
          }
          if (iVar5 != 0 && iVar4 != 0) {
            NetworkManager::SendRequest(iVar4,uVar2,0);
            goto LAB_0014d386;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_84 = 0x14d4ef;
  uStack_98 = unaff_r8;
  iStack_94 = param_1;
  uStack_90 = uVar2;
  pcStack_8c = unaff_r6;
  piStack_88 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d698 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d698 = '\x01';
  }
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  if (*(char *)(iVar4 + 0x178) == '\0') {
    return 0;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar12 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x200)),2,0x20);
  if ((float)uVar12 <= 3.5) {
    return 0;
  }
  if (*(int *)(iVar4 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_bc,*(int *)(iVar4 + 0xc),0);
    if (*(int *)(iVar4 + 0x1c) != 0) {
      UnityEngine.Transform::get_position(&uStack_c8,*(int *)(iVar4 + 0x1c),0);
      uStack_118 = uStack_b4;
      fStack_114 = (float)uStack_c8;
      uStack_110 = uStack_c4;
      iStack_10c = iStack_c0;
      uStack_108 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_d4,0,uStack_bc,uStack_b8);
      uStack_9c = uStack_cc;
      uStack_a4 = uStack_d4;
      fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_a4,0);
      if (fVar6 <= 25.0) {
        return 0;
      }
      param_1 = iStack_c0;
      if (*(int *)(iVar4 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_e0,*(int *)(iVar4 + 0xc),0);
        if (*(int *)(iVar4 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_ec,*(int *)(iVar4 + 0x1c),0);
          uStack_118 = uStack_d8;
          fStack_114 = (float)uStack_ec;
          uStack_110 = uStack_e8;
          iStack_10c = iStack_e4;
          uStack_108 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_f8,0,uStack_e0,uStack_dc);
          uStack_a8 = uStack_f0;
          uStack_b0 = uStack_f8;
          fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_b0,0);
          puVar1 = PTR_DAT_0127c980;
          if (fRam0014d6e8 <= fVar6) {
            return 0;
          }
          iVar5 = *(int *)(iVar4 + 0x10);
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          param_1 = iStack_e4;
          if (((iVar5 != 0) &&
              (iVar5 = UnityEngine.Animation::get_Item
                                 (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x84),0),
              iVar5 != 0)) && (iVar5 = UnityEngine.AnimationState::get_clip(iVar5,0), iVar5 != 0)) {
            uVar2 = UnityEngine.AnimationClip::get_length(iVar5,0);
            fVar6 = (float)Enemy::get_SqrDistanceFromPlayer(iVar4,0);
            uStack_118 = *(undefined4 *)(iVar4 + 0x5c);
            uStack_110 = 0;
            uVar12 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
            fStack_114 = SQRT(fVar6) / (float)uVar12;
            UnityEngine.Vector3::op_Multiply
                      (&uStack_104,0,*(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(iVar4 + 0x58));
            *(undefined4 *)(iVar4 + 0x214) = uStack_fc;
            *(undefined8 *)(iVar4 + 0x20c) = uStack_104;
            uVar2 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(iVar4 + 0x200) = uVar2;
            return 1;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)uVar12;
  iVar5 = param_1 * (int)((ulonglong)uVar12 >> 0x20);
  uStack_11c = 0x14d6e7;
  ppiStack_120 = &piStack_88;
  if (cRam0141d694 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    cRam0141d694 = '\x01';
  }
  uVar2 = 0x141d694;
  if (*(int *)(iVar7 + 8) != 0) {
    piVar8 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar7 + 8),0);
    piVar11 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127ca48)) {
      piVar11 = piVar8;
    }
    iVar4 = 0;
    iVar9 = UnityEngine.Object::op_Inequality(0,piVar11,0,0);
    if (iVar9 == 1) {
      iStack_1d4 = *(undefined4 *)(iVar7 + 0x74);
      uStack_1d8 = *(undefined4 *)(iVar7 + 0x5c);
      iStack_1d0 = 0;
      UnityEngine.Vector3::op_Multiply
                (iStack_1d4,&uStack_154,0,*(undefined4 *)(iVar7 + 0x54),
                 *(undefined4 *)(iVar7 + 0x58));
      UnityEngine.Vector3::get_down(&uStack_160,0,0);
      uStack_1d8 = uStack_158;
      iStack_1d4 = 0x41200000;
      iStack_1d0 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_16c,0,uStack_160,uStack_15c);
      uStack_1d8 = uStack_14c;
      iStack_1d4 = uStack_16c;
      iStack_1d0 = iStack_168;
      uStack_1cc = uStack_164;
      iStack_1c8 = 0;
      uVar2 = UnityEngine.Vector3::op_Addition(&uStack_178,0,uStack_154,uStack_150);
      iStack_1d0 = 0;
      uStack_1d8 = uStack_170;
      iStack_1d4 = iVar5;
      UnityEngine.Vector3::op_Multiply(uVar2,&uStack_184,0,uStack_178,uStack_174);
      unaff_r10 = (code *)0x0;
      uVar2 = uStack_164;
      iVar5 = iStack_168;
      if (piVar11 == (int *)0x0) goto LAB_0014d894;
      uStack_1d8 = 0;
      UnityEngine.CharacterController::Move(piVar11,uStack_184,uStack_180,uStack_17c);
    }
    func_0x00e97d5c(&uStack_148,0x26,iVar7);
    (*(code *)*puStack_144)(&uStack_190,uStack_148);
    UnityEngine.Vector3::get_up(&uStack_19c,0,0);
    uStack_1d8 = uStack_194;
    iStack_1d4 = uStack_190;
    iStack_1d0 = uStack_18c;
    uStack_1cc = uStack_188;
    iStack_1c8 = 0;
    UnityEngine.Quaternion::FromToRotation(&uStack_1ac,0,uStack_19c,uStack_198);
    iVar9 = *(int *)(iVar7 + 0xc);
    iStack_1d0 = *(undefined4 *)(iVar7 + 0x180);
    uStack_1cc = *(undefined4 *)(iVar7 + 0x184);
    iVar5 = *(int *)(iVar7 + 0x188);
    param_1 = *(int *)(iVar7 + 0x18c);
    uStack_1d8 = uStack_1a4;
    iStack_1d4 = iStack_1a0;
    uStack_1c0 = 0;
    iStack_1c8 = iVar5;
    iStack_1c4 = param_1;
    UnityEngine.Quaternion::op_Multiply(&uStack_1bc,0,uStack_1ac,uStack_1a8);
    unaff_r10 = (code *)0x0;
    uVar2 = uStack_1a4;
    if (iVar9 != 0) {
      uStack_1d8 = uStack_1b0;
      iStack_1d4 = 0;
      uVar10 = UnityEngine.Transform::set_rotation(iVar9,uStack_1bc,uStack_1b8,uStack_1b4);
      return uVar10;
    }
  }
LAB_0014d894:
  uVar12 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  uStack_1dc = 0x14d899;
  iStack_1f4 = iVar4;
  pcStack_1f0 = unaff_r10;
  iStack_1ec = param_1;
  uStack_1e8 = uVar2;
  iStack_1e4 = iVar5;
  pppiStack_1e0 = &ppiStack_120;
  if (cRam0141d69c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d69c = '\x01';
  }
  if (*(int *)(iVar7 + 8) == 0) {
LAB_0014d9ec:
    iVar4 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar12 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x208)),2,0x20);
    return (uint)(1.0 < (float)uVar12);
  }
  piVar8 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar7 + 8),0);
  puVar1 = PTR_DAT_0127c980;
  piVar11 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127ca48)) {
    piVar11 = piVar8;
  }
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar4 = Enemy::AnimationPlayed(iVar7,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84),0x3e4ccccd,0);
  if (iVar4 == 1) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar4 = Enemy::AnimationPlayed
                      (iVar7,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84),0x3f28f5c3,0);
    if ((iVar4 == 0) && (iVar4 = UnityEngine.Object::op_Inequality(0,piVar11,0,0), iVar4 == 1)) {
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_200,0,*(undefined4 *)(iVar7 + 0x20c),*(undefined4 *)(iVar7 + 0x210),
                 *(undefined4 *)(iVar7 + 0x214),uVar3,0);
      if (piVar11 == (int *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move(piVar11,uStack_200,uStack_1fc,uStack_1f8,0);
    }
  }
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar10 = Enemy::AnimationPlayed(iVar7,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84),0x3f800000,0)
  ;
  return uVar10;
}



// bool Zergling__ReadyForJump (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1494f0

uint Zergling::ReadyForJump(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  int *piVar10;
  undefined4 unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int aiStack_a0 [3];
  float fStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  if (cRam0141d698 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d698 = '\x01';
  }
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  if (*(char *)(param_1 + 0x178) == '\0') {
    return 0;
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar11 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x200)),2,0x20);
  if ((float)uVar11 <= 3.5) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0x1c) != 0) {
      UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x1c),0);
      aiStack_a0[2] = uStack_34;
      fStack_94 = (float)uStack_48;
      uStack_90 = uStack_44;
      iStack_8c = iStack_40;
      uStack_88 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_54,0,uStack_3c,uStack_38);
      uStack_1c = uStack_4c;
      uStack_24 = uStack_54;
      fVar3 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_24,0);
      if (fVar3 <= 25.0) {
        return 0;
      }
      unaff_r4 = iStack_40;
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_60,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0x1c) != 0) {
          UnityEngine.Transform::get_position(&uStack_6c,*(int *)(param_1 + 0x1c),0);
          aiStack_a0[2] = uStack_58;
          fStack_94 = (float)uStack_6c;
          uStack_90 = uStack_68;
          iStack_8c = iStack_64;
          uStack_88 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_78,0,uStack_60,uStack_5c);
          uStack_28 = uStack_70;
          uStack_30 = uStack_78;
          fVar3 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_30,0);
          puVar1 = PTR_DAT_0127c980;
          if (fRam0014d6e8 <= fVar3) {
            return 0;
          }
          iVar9 = *(int *)(param_1 + 0x10);
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r4 = iStack_64;
          if (((iVar9 != 0) &&
              (iVar9 = UnityEngine.Animation::get_Item
                                 (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x84),0),
              iVar9 != 0)) && (iVar9 = UnityEngine.AnimationState::get_clip(iVar9,0), iVar9 != 0)) {
            uVar2 = UnityEngine.AnimationClip::get_length(iVar9,0);
            fVar3 = (float)Enemy::get_SqrDistanceFromPlayer(param_1,0);
            aiStack_a0[2] = *(undefined4 *)(param_1 + 0x5c);
            uStack_90 = 0;
            uVar11 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
            fStack_94 = SQRT(fVar3) / (float)uVar11;
            UnityEngine.Vector3::op_Multiply
                      (&uStack_84,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58))
            ;
            *(undefined4 *)(param_1 + 0x214) = uStack_7c;
            *(undefined8 *)(param_1 + 0x20c) = uStack_84;
            uVar2 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(param_1 + 0x200) = uVar2;
            return 1;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar4 = (int)uVar11;
  iVar9 = unaff_r4 * (int)((ulonglong)uVar11 >> 0x20);
  aiStack_a0[1] = 0x14d6e7;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141d694 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    cRam0141d694 = '\x01';
  }
  uVar2 = 0x141d694;
  if (*(int *)(iVar4 + 8) != 0) {
    piVar5 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar4 + 8),0);
    piVar10 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127ca48)) {
      piVar10 = piVar5;
    }
    param_1 = 0;
    iVar6 = UnityEngine.Object::op_Inequality(0,piVar10,0,0);
    if (iVar6 == 1) {
      iStack_154 = *(undefined4 *)(iVar4 + 0x74);
      uStack_158 = *(undefined4 *)(iVar4 + 0x5c);
      iStack_150 = 0;
      UnityEngine.Vector3::op_Multiply
                (iStack_154,&uStack_d4,0,*(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(iVar4 + 0x58)
                );
      UnityEngine.Vector3::get_down(&uStack_e0,0,0);
      uStack_158 = uStack_d8;
      iStack_154 = 0x41200000;
      iStack_150 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_ec,0,uStack_e0,uStack_dc);
      uStack_158 = uStack_cc;
      iStack_154 = uStack_ec;
      iStack_150 = iStack_e8;
      uStack_14c = uStack_e4;
      iStack_148 = 0;
      uVar2 = UnityEngine.Vector3::op_Addition(&uStack_f8,0,uStack_d4,uStack_d0);
      iStack_150 = 0;
      uStack_158 = uStack_f0;
      iStack_154 = iVar9;
      UnityEngine.Vector3::op_Multiply(uVar2,&uStack_104,0,uStack_f8,uStack_f4);
      unaff_r10 = 0;
      uVar2 = uStack_e4;
      iVar9 = iStack_e8;
      if (piVar10 == (int *)0x0) goto LAB_0014d894;
      uStack_158 = 0;
      UnityEngine.CharacterController::Move(piVar10,uStack_104,uStack_100,uStack_fc);
    }
    func_0x00e97d5c(&uStack_c8,0x26,iVar4);
    (*(code *)*puStack_c4)(&uStack_110,uStack_c8);
    UnityEngine.Vector3::get_up(&uStack_11c,0,0);
    uStack_158 = uStack_114;
    iStack_154 = uStack_110;
    iStack_150 = uStack_10c;
    uStack_14c = uStack_108;
    iStack_148 = 0;
    UnityEngine.Quaternion::FromToRotation(&uStack_12c,0,uStack_11c,uStack_118);
    iVar6 = *(int *)(iVar4 + 0xc);
    iStack_150 = *(undefined4 *)(iVar4 + 0x180);
    uStack_14c = *(undefined4 *)(iVar4 + 0x184);
    iVar9 = *(int *)(iVar4 + 0x188);
    unaff_r4 = *(int *)(iVar4 + 0x18c);
    uStack_158 = uStack_124;
    iStack_154 = iStack_120;
    uStack_140 = 0;
    iStack_148 = iVar9;
    iStack_144 = unaff_r4;
    UnityEngine.Quaternion::op_Multiply(&uStack_13c,0,uStack_12c,uStack_128);
    unaff_r10 = 0;
    uVar2 = uStack_124;
    if (iVar6 != 0) {
      uStack_158 = uStack_130;
      iStack_154 = 0;
      uVar7 = UnityEngine.Transform::set_rotation(iVar6,uStack_13c,uStack_138,uStack_134);
      return uVar7;
    }
  }
LAB_0014d894:
  uVar11 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  uStack_15c = 0x14d899;
  iStack_174 = param_1;
  uStack_170 = unaff_r10;
  iStack_16c = unaff_r4;
  uStack_168 = uVar2;
  iStack_164 = iVar9;
  piStack_160 = aiStack_a0;
  if (cRam0141d69c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d69c = '\x01';
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_0014d9ec:
    iVar9 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar11 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x208)),2,0x20);
    return (uint)(1.0 < (float)uVar11);
  }
  piVar5 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar4 + 8),0);
  puVar1 = PTR_DAT_0127c980;
  piVar10 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127ca48)) {
    piVar10 = piVar5;
  }
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  iVar9 = Enemy::AnimationPlayed(iVar4,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x84),0x3e4ccccd,0);
  if (iVar9 == 1) {
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    iVar9 = Enemy::AnimationPlayed
                      (iVar4,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x84),0x3f28f5c3,0);
    if ((iVar9 == 0) && (iVar9 = UnityEngine.Object::op_Inequality(0,piVar10,0,0), iVar9 == 1)) {
      UnityEngine.Vector3::op_Multiply
                (uVar8,&uStack_180,0,*(undefined4 *)(iVar4 + 0x20c),*(undefined4 *)(iVar4 + 0x210),
                 *(undefined4 *)(iVar4 + 0x214),uVar8,0);
      if (piVar10 == (int *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move(piVar10,uStack_180,uStack_17c,uStack_178,0);
    }
  }
  iVar9 = *(int *)puVar1;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  uVar7 = Enemy::AnimationPlayed(iVar4,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x84),0x3f800000,0);
  return uVar7;
}



// void Zergling__DoMove (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1496ec

uint Zergling::DoMove(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  int *piVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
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
  
  if (cRam0141d694 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    cRam0141d694 = '\x01';
  }
  uVar2 = 0x141d694;
  if (*(int *)(param_1 + 8) != 0) {
    piVar3 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
    piVar8 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127ca48)) {
      piVar8 = piVar3;
    }
    unaff_r8 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,piVar8,0,0);
    if (iVar4 == 1) {
      uStack_bc = *(undefined4 *)(param_1 + 0x74);
      uStack_c0 = *(undefined4 *)(param_1 + 0x5c);
      uStack_b8 = 0;
      UnityEngine.Vector3::op_Multiply
                (uStack_bc,&uStack_3c,0,*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x58));
      UnityEngine.Vector3::get_down(&uStack_48,0,0);
      uStack_c0 = uStack_40;
      uStack_bc = 0x41200000;
      uStack_b8 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_54,0,uStack_48,uStack_44);
      uStack_c0 = uStack_34;
      uStack_bc = uStack_54;
      uStack_b8 = uStack_50;
      uStack_b4 = uStack_4c;
      uStack_b0 = 0;
      uVar2 = UnityEngine.Vector3::op_Addition(&uStack_60,0,uStack_3c,uStack_38);
      uStack_b8 = 0;
      uStack_c0 = uStack_58;
      uStack_bc = param_2;
      UnityEngine.Vector3::op_Multiply(uVar2,&uStack_6c,0,uStack_60,uStack_5c);
      unaff_r10 = 0;
      uVar2 = uStack_4c;
      param_2 = uStack_50;
      if (piVar8 == (int *)0x0) goto LAB_0014d894;
      uStack_c0 = 0;
      UnityEngine.CharacterController::Move(piVar8,uStack_6c,uStack_68,uStack_64);
    }
    func_0x00e97d5c(&uStack_30,0x26,param_1);
    (*(code *)*uStack_2c)(&uStack_78,uStack_30);
    UnityEngine.Vector3::get_up(&uStack_84,0,0);
    uStack_c0 = uStack_7c;
    uStack_bc = uStack_78;
    uStack_b8 = uStack_74;
    uStack_b4 = uStack_70;
    uStack_b0 = 0;
    UnityEngine.Quaternion::FromToRotation(&uStack_94,0,uStack_84,uStack_80);
    iVar4 = *(int *)(param_1 + 0xc);
    uStack_b8 = *(undefined4 *)(param_1 + 0x180);
    uStack_b4 = *(undefined4 *)(param_1 + 0x184);
    param_2 = *(undefined4 *)(param_1 + 0x188);
    unaff_r4 = *(undefined4 *)(param_1 + 0x18c);
    uStack_c0 = uStack_8c;
    uStack_bc = uStack_88;
    uStack_a8 = 0;
    uStack_b0 = param_2;
    uStack_ac = unaff_r4;
    UnityEngine.Quaternion::op_Multiply(&uStack_a4,0,uStack_94,uStack_90);
    unaff_r10 = 0;
    uVar2 = uStack_8c;
    if (iVar4 != 0) {
      uStack_c0 = uStack_98;
      uStack_bc = 0;
      uVar5 = UnityEngine.Transform::set_rotation(iVar4,uStack_a4,uStack_a0,uStack_9c);
      return uVar5;
    }
  }
LAB_0014d894:
  uVar9 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  uStack_c4 = 0x14d899;
  uStack_dc = unaff_r8;
  uStack_d8 = unaff_r10;
  uStack_d4 = unaff_r4;
  uStack_d0 = uVar2;
  uStack_cc = param_2;
  iStack_c8 = (int)register0x00000054 + -8;
  if (cRam0141d69c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d69c = '\x01';
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_0014d9ec:
    iVar4 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar9 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x208)),2,0x20);
    return (uint)(1.0 < (float)uVar9);
  }
  piVar3 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar4 + 8),0);
  puVar1 = PTR_DAT_0127c980;
  piVar8 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127ca48)) {
    piVar8 = piVar3;
  }
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  iVar6 = Enemy::AnimationPlayed(iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x84),0x3e4ccccd,0);
  if (iVar6 == 1) {
    iVar6 = *(int *)puVar1;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    iVar6 = Enemy::AnimationPlayed
                      (iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x84),0x3f28f5c3,0);
    if ((iVar6 == 0) && (iVar6 = UnityEngine.Object::op_Inequality(0,piVar8,0,0), iVar6 == 1)) {
      UnityEngine.Vector3::op_Multiply
                (uVar7,&uStack_e8,0,*(undefined4 *)(iVar4 + 0x20c),*(undefined4 *)(iVar4 + 0x210),
                 *(undefined4 *)(iVar4 + 0x214),uVar7,0);
      if (piVar8 == (int *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move(piVar8,uStack_e8,uStack_e4,uStack_e0,0);
    }
  }
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  uVar5 = Enemy::AnimationPlayed(iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x84),0x3f800000,0);
  return uVar5;
}



// bool Zergling__JumpInOne (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x149898

uint Zergling::JumpInOne(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d69c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d69c = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_0014d9ec:
    iVar4 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x208)),2,0x20);
    return (uint)(1.0 < (float)uVar7);
  }
  piVar3 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
  puVar1 = PTR_DAT_0127c980;
  piVar6 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127ca48)) {
    piVar6 = piVar3;
  }
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar4 = Enemy::AnimationPlayed
                    (param_1,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84),0x3e4ccccd,0);
  if (iVar4 == 1) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar4 = Enemy::AnimationPlayed
                      (param_1,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84),0x3f28f5c3,0);
    if ((iVar4 == 0) && (iVar4 = UnityEngine.Object::op_Inequality(0,piVar6,0,0), iVar4 == 1)) {
      UnityEngine.Vector3::op_Multiply
                (param_2,&uStack_28,0,*(undefined4 *)(param_1 + 0x20c),
                 *(undefined4 *)(param_1 + 0x210),*(undefined4 *)(param_1 + 0x214),param_2,0);
      if (piVar6 == (int *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move(piVar6,uStack_28,uStack_24,uStack_20,0);
    }
  }
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar5 = Enemy::AnimationPlayed
                    (param_1,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x84),0x3f800000,0);
  return uVar5;
}



// bool Zergling__LookAroundTimOut (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1499f0

bool Zergling::LookAroundTimOut(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x208)),2,0x20);
  return 1.0 < (float)uVar2;
}



// bool Zergling__get_JumpEnded (Zergling_o* __this, const MethodInfo* method);
// RVA 0x149a20

undefined1 Zergling::get_JumpEnded(int param_1)

{
  return *(undefined1 *)(param_1 + 0x204);
}



