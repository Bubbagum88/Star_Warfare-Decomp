// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Worm___ctor (Worm_o* __this, const MethodInfo* method);
// RVA 0x147d1c

void Worm::_ctor(int param_1)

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
  
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(param_1 + 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(param_1 + 0x204) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)(param_1 + 0x208) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x20c) = uVar4;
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



// void Worm__RandomRunAnimation (Worm_o* __this, const MethodInfo* method);
// RVA 0x147e48

void Worm::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141d64c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d64c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Worm__OnDead (Worm_o* __this, const MethodInfo* method);
// RVA 0x147eb0

void Worm::OnDead(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d650 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d650 = '\x01';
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



// void Worm__Init (Worm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x147f28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Worm::Init(int param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  float fVar12;
  int *piVar13;
  int *piVar14;
  undefined *puVar15;
  code *pcVar16;
  int *unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  undefined *puStack_1a0;
  code *pcStack_19c;
  int ****ppppiStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [8];
  undefined4 uStack_168;
  undefined4 auStack_164 [3];
  undefined8 uStack_158;
  int iStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  int *piStack_130;
  int *piStack_12c;
  int iStack_128;
  int iStack_124;
  undefined *puStack_120;
  code *pcStack_11c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined *puStack_10c;
  code *pcStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined *puStack_fc;
  code *pcStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float afStack_e8 [2];
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  code *pcStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_4c;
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
  int iStack_18;
  
  if (cRam0141d654 == '\0') {
    uVar6 = func_0x00e8f1d0(0x281);
    *(undefined4 *)PTR_DAT_0127dfd8 = uVar6;
    cRam0141d654 = '\x01';
  }
  Enemy::Init(param_1,param_2,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(int *)(param_1 + 0x48) = iStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x98) = 0x40900000;
  UnityEngine.Vector3::get_one(&uStack_2c,0,0);
  uStack_44 = uStack_24;
  uStack_40 = 0x3f333333;
  uStack_3c = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_30;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_38;
  RandomRunAnimation(param_1);
  iVar7 = Enemy::get_IsElite(param_1,0);
  if (iVar7 != 1) {
LAB_0014c00a:
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127dfd8;
    CreateDefent(param_1);
    return;
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
  uVar17 = FloatVectorAdd(CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x74)),0,2);
  uVar6 = (undefined4)uVar17;
  *(undefined4 *)(param_1 + 0x74) = uVar6;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar7 = UnityEngine.Animation::get_Item
                      (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0);
    uVar6 = extraout_s0;
    if (iVar7 != 0) {
      UnityEngine.AnimationState::set_speed(iVar7,0x3fc00000,0);
      goto LAB_0014c00a;
    }
  }
  iVar7 = func_0x00e899f0(uVar6);
  uStack_48 = 0x14c02b;
  piStack_4c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d66c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127dfdc;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar6;
    uVar6 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar6;
    uVar6 = func_0x00e8f1d0(0x282);
    *(undefined4 *)PTR_DAT_0127dfdc = uVar6;
    cRam0141d66c = '\x01';
  }
  piVar8 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
  piVar13 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar8;
  }
  pcVar10 = (code *)0x0;
  if (*(int *)(iVar7 + 0xc) == 0) {
LAB_0014c262:
    func_0x00e899f0();
LAB_0014c266:
    *(undefined4 *)(iVar7 + 0x200) = 0;
  }
  else {
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_70,*(int *)(iVar7 + 0xc),0);
    if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0014c262;
    UnityEngine.Transform::get_rotation(&uStack_80,*(int *)(iVar7 + 0xc),0);
    uStack_a0 = uStack_68;
    uStack_9c = uStack_80;
    uStack_98 = uStack_7c;
    pcStack_94 = pcStack_78;
    uStack_90 = uStack_74;
    uStack_8c = 0;
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar13,uStack_70,uStack_6c);
    pcVar10 = pcStack_78;
    if ((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) goto LAB_0014c266;
    *(int **)(iVar7 + 0x200) = piVar8;
    if (piVar8 != (int *)0x0) {
      iVar9 = UnityEngine.GameObject::get_transform(piVar8,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,*(undefined4 *)(iVar7 + 0xc),0);
        puStack_84 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_88 = (undefined4 *)PTR_DAT_0127ca74;
        piVar8 = (int *)0x4;
        do {
          piVar13 = piVar8;
          if (*(int *)(iVar7 + 0x200) == 0) goto LAB_0014c256;
          unaff_r8 = *(int **)(iVar7 + 0x204);
          iVar9 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x200),0);
          if (iVar9 == 0) goto LAB_0014c256;
          piVar8 = piVar13 + -1;
          iVar9 = UnityEngine.Transform::GetChild(iVar9,piVar8,0);
          if ((iVar9 == 0) ||
             (pcVar10 = (code *)UnityEngine.Component::GetComponent<GUILayer>(iVar9,*puStack_84),
             unaff_r8 == (int *)0x0)) goto LAB_0014c256;
          if ((int *)unaff_r8[3] <= piVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pcVar10 != (code *)0x0) &&
             (iVar9 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),*(undefined4 *)pcVar10),
             iVar9 == 0)) goto LAB_0014c25a;
          unaff_r8[(int)piVar13] = (int)pcVar10;
          if (*(int *)(iVar7 + 0x200) == 0) goto LAB_0014c256;
          piVar14 = *(int **)(iVar7 + 0x208);
          iVar9 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x200),0);
          if (((iVar9 == 0) || (iVar9 = UnityEngine.Transform::GetChild(iVar9,piVar8,0), iVar9 == 0)
              ) || (pcVar10 = (code *)UnityEngine.Component::GetComponent<GUILayer>
                                                (iVar9,*puStack_88), piVar14 == (int *)0x0))
          goto LAB_0014c256;
          if ((int *)piVar14[3] <= piVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pcVar10 != (code *)0x0) &&
             (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*(undefined4 *)pcVar10),
             iVar9 == 0)) goto LAB_0014c25a;
          piVar14[(int)piVar13] = (int)pcVar10;
          piVar8 = (int *)((int)piVar13 + 1);
        } while ((int)piVar13 + -3 < 3);
        if (*(int *)(iVar7 + 0x20c) != 0) {
          Timer::SetTimer(*(int *)(iVar7 + 0x20c),0x3e4ccccd,0,0);
          return;
        }
LAB_0014c256:
        func_0x00e899f0();
LAB_0014c25a:
        func_0x00e89c8c();
        func_0x0014db34();
      }
      goto LAB_0014c262;
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_a4 = 0x14c271;
  ppiStack_a8 = &piStack_4c;
  if (cRam0141d658 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    cRam0141d658 = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  if (*(char *)(iVar9 + 0xe1) != '\0') {
    return;
  }
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar15;
  }
  iVar11 = Enemy::AnimationPlayed
                     (iVar9,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58),0x3f000000,0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(iVar9 + 0x50) != 0) {
    puVar15 = *(undefined **)(iVar9 + 0xc);
    iVar11 = Player::GetTransform(*(int *)(iVar9 + 0x50),0);
    if (iVar11 != 0) {
      iVar7 = 0;
      UnityEngine.Transform::get_position(&uStack_dc,iVar11,0);
      if (puVar15 != (undefined *)0x0) {
        piStack_110 = piStack_d4;
        puStack_10c = (undefined *)0x0;
        UnityEngine.Transform::InverseTransformPoint(afStack_e8,puVar15,uStack_dc,uStack_d8);
        piVar13 = piStack_d4;
        if (*(int *)(iVar9 + 0xc) != 0) {
          uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar6,afStack_e8[0]);
          UnityEngine.Transform::get_position(&uStack_f4,*(int *)(iVar9 + 0xc),0);
          if (*(int *)(iVar9 + 0x50) != 0) {
            unaff_r8 = (int *)0x0;
            iVar11 = Player::GetTransform(*(int *)(iVar9 + 0x50),0);
            if (iVar11 != 0) {
              UnityEngine.Transform::get_position(&piStack_100,iVar11,0);
              piStack_110 = piStack_100;
              puStack_10c = puStack_fc;
              pcStack_108 = pcStack_f8;
              uStack_104 = 0;
              fVar12 = (float)UnityEngine.Vector3::Distance(0,uStack_f4,uStack_f0,uStack_ec);
              if (5.0 <= fVar12) {
                return;
              }
              if (fStack_e0 <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar6,fStack_e0 / afStack_e8[0]);
              fVar12 = (float)_tanf(0x3f860a92);
              uVar17 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar17 <= fVar12) {
                return;
              }
              puVar15 = puStack_fc;
              pcVar10 = pcStack_f8;
              if (*(int *)(iVar9 + 0x50) != 0) {
                Player::OnHit(*(int *)(iVar9 + 0x50),*(undefined4 *)(iVar9 + 0xa8),0);
                *(undefined1 *)(iVar9 + 0xe1) = 1;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  piVar8 = (int *)((ulonglong)uVar17 >> 0x20);
  piVar14 = (int *)uVar17;
  uStack_114 = 0x14c3cf;
  uStack_138 = unaff_d8;
  piStack_130 = unaff_r8;
  piStack_12c = piVar13;
  iStack_128 = iVar7;
  iStack_124 = iVar9;
  puStack_120 = puVar15;
  pcStack_11c = pcVar10;
  pppiStack_118 = &ppiStack_a8;
  if (cRam0141d168 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc,piVar8,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    uVar6 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    cRam0141d168 = '\x01';
  }
  if (piVar14[0x1a] == 0) {
    pcVar10 = (code *)piVar14[0x25];
LAB_0010bcd0:
    piVar13 = (int *)PTR_DAT_0127cac4;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piVar13;
    }
    if (pcVar10 == *(code **)(*(int *)(iVar7 + 0x50) + 0x14)) {
      pcVar16 = (code *)piVar14[0x25];
      if (pcVar16 != (code *)0x0) {
        puVar15 = (undefined *)piVar14[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_140,0x23,piVar14);
    (*(code *)*puStack_13c)(uStack_140);
    if ((char)piVar14[0x70] != '\0') {
      if (piVar14[0x71] == 0) goto LAB_0010c22c;
      piVar13 = (int *)0x0;
      iVar7 = Timer::Ready(piVar14[0x71],0);
      if (iVar7 == 1) {
        *(undefined1 *)(piVar14 + 0x70) = 0;
        *(undefined1 *)(piVar14 + 0x72) = 0;
        piVar14[0x1d] = (int)((float)piVar14[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar14[0x6e] != '\0') {
      if (piVar14[0x6f] == 0) goto LAB_0010c22c;
      piVar13 = (int *)0x0;
      iVar7 = Timer::Ready(piVar14[0x6f],0);
      if (iVar7 == 1) {
        *(undefined1 *)(piVar14 + 0x6e) = 0;
        piVar14[0x1d] = (int)((float)piVar14[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar14[0x5f] == 0) goto LAB_0010c22c;
    iVar7 = Timer::Ready(piVar14[0x5f],0);
    if (iVar7 == 1) {
      if (piVar14[3] != 0) {
        puVar15 = (undefined *)piVar14[0x65];
        piVar8 = (int *)0x0;
        pcVar10 = (code *)piVar14[0x66];
        piVar13 = (int *)piVar14[0x67];
        UnityEngine.Transform::get_position(&puStack_14c,piVar14[3],0);
        puStack_190 = puStack_14c;
        uStack_18c = uStack_148;
        uStack_188 = uStack_144;
        uStack_184 = 0;
        fVar12 = (float)UnityEngine.Vector3::Distance(0,puVar15,pcVar10,piVar13);
        if (1.0 < fVar12) {
          iVar7 = UnityEngine.Time::get_time(0,0);
          piVar14[100] = iVar7;
        }
        if (piVar14[3] != 0) {
          piVar13 = piVar14 + 0x65;
          UnityEngine.Transform::get_position(&uStack_158,piVar14[3],0);
          piVar14[0x67] = iStack_150;
          *(undefined8 *)piVar13 = uStack_158;
          if (piVar14[0x5f] != 0) {
            Timer::Do(piVar14[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    piVar8 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010c22c;
    iVar7 = GameMode::IsSingle(iVar7,0);
    if ((iVar7 == 1) && (6 < piVar14[0xf] - 8U)) {
      uVar6 = UnityEngine.Time::get_time(0,0);
      uVar17 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s1,piVar14[0x32]),2,0x20);
      if ((float)uVar17 <= 15.0) {
LAB_0010beee:
        if (piVar14[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_164,piVar14[3],0);
        fVar12 = fRam0010c234;
        uVar17 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_164[0]),4);
        if ((float)uVar17 <= fRam0010c234) {
          if (piVar14[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_170,piVar14[3],0);
          uVar17 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_168),4);
          if ((float)uVar17 <= fVar12) goto LAB_0010c02e;
        }
      }
      else {
        uVar6 = UnityEngine.Time::get_time(0,0);
        uVar17 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s1_00,piVar14[0x34]),2,0x20)
        ;
        if ((float)uVar17 <= 15.0) goto LAB_0010beee;
        uVar6 = UnityEngine.Time::get_time(0,0);
        uVar17 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s1_01,piVar14[100]),2,0x20);
        if ((float)uVar17 <= 15.0) goto LAB_0010beee;
      }
      if (piVar14[0x13] != 0) {
        puVar15 = (undefined *)GameWorld::GetEnemies(piVar14[0x13],0);
        if ((piVar14[2] != 0) &&
           (pcVar10 = (code *)UnityEngine.Object::get_name(piVar14[2],0),
           puVar15 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_140,0x25,puVar15);
          (*(code *)*puStack_13c)(uStack_140,pcVar10);
          if (piVar14[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(piVar14[2],0,0);
            piVar13 = (int *)PTR_DAT_0127ccac;
            iVar7 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *piVar13;
            }
            piStack_180 = piVar8;
            puVar15 = (undefined *)
                      UnityEngine.GameObject::FindGameObjectsWithTag
                                (0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4),0);
            if (puVar15 != (undefined *)0x0) {
              piVar8 = (int *)piVar14[0xf];
              pcVar10 = (code *)piVar14[0x13];
              uVar1 = *(ushort *)(piVar14 + 0x7a);
              piVar13 = (int *)(uint)uVar1;
              if (*(int *)(puVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(puVar15 + 0x10) != 0) &&
                 (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(puVar15 + 0x10),0),
                 iVar7 != 0)) {
                puVar15 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_17c,iVar7,0);
                if (pcVar10 != (code *)0x0) {
                  uStack_188 = (uint)*(byte *)((int)piVar14 + 0x1ea);
                  puStack_190 = puStack_178;
                  uStack_18c = uStack_174;
                  uStack_184 = 0;
                  GameWorld::SpawnEnemy(pcVar10,piVar8,(int)(short)uVar1,uStack_17c);
                  if (piVar14[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(piVar14[0x13],0);
                    piVar8 = piStack_180;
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
    if (piVar14[0x13] == 0) goto LAB_0010c22c;
    iVar7 = GameWorld::get_State(piVar14[0x13],0);
    if (iVar7 != 0) {
      return;
    }
    if (piVar14[0x14] == 0) goto LAB_0010c22c;
    iVar7 = Player::InPlayingState(piVar14[0x14],0);
    if (iVar7 != 1) {
      return;
    }
    if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010c22c;
    iVar7 = GameMode::get_ModePlay(iVar7,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar7 != 2) {
      return;
    }
    uVar5 = piVar14[0xf];
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      piVar13 = (int *)piVar14[0x25];
      iVar7 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar4;
      }
      if (piVar13 != *(int **)(*(int *)(iVar7 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_140,0x25,piVar14);
      iVar7 = (*(code *)*puStack_13c)(uStack_140);
      puVar15 = puVar4;
      if (iVar7 != 1) {
        return;
      }
LAB_0010c15a:
      if (piVar14[0x14] != 0) {
        Player::OnWin(piVar14[0x14],0);
        piVar13 = (int *)PTR_DAT_0127cc68;
        pcVar10 = (code *)piVar14[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pcVar10 != (code *)0x0) {
          puVar15 = *(undefined **)(*(int *)(*piVar13 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_140,5,pcVar10);
          (*(code *)*puStack_13c)(uStack_140,puVar15);
          if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) &&
             (iVar7 = GameWorld::GetPlayer(iVar7,0), iVar7 != 0)) {
            iVar7 = Player::get_NeverGotHit(iVar7,0);
            if (iVar7 != 1) {
              return;
            }
            if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
               (iVar7 = UserState::get_Achievement(iVar7,0), iVar7 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar7,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar5 != 0xb) {
      return;
    }
    if (piVar14 != (int *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)(*piVar14 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar14 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar7 = MainMantis::AreBothDead(piVar14,0);
        if (iVar7 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_140,0x25,piVar14);
        iVar7 = (*(code *)*puStack_13c)(uStack_140);
        if (iVar7 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar13 = (int *)0x0;
    uVar6 = Player::GetGameObject(piVar14[0x1a],0);
    iVar7 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
    if (iVar7 != 1) {
LAB_0010bcb0:
      pcVar16 = (code *)piVar14[0x25];
      puVar15 = (undefined *)piVar14[0x1a];
      pcVar10 = pcVar16;
      if (puVar15 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar16 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_140,4,pcVar16);
      pcVar10 = (code *)*puStack_13c;
      puStack_190 = puStack_13c;
      (*pcVar10)(uStack_140,piVar14,piVar8,puVar15);
      goto LAB_0010bd20;
    }
    piVar14[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
      if (iVar7 == 1) {
        func_0x00e97d5c(&uStack_140,0x1e,piVar14);
        (*(code *)*puStack_13c)(uStack_140);
        func_0x00e97d5c(&uStack_140,0x19,piVar14);
        (*(code *)*puStack_13c)(uStack_140);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar7 = func_0x00e899f0();
  uStack_194 = 0x10c235;
  piStack_1ac = piVar8;
  piStack_1a8 = piVar14;
  piStack_1a4 = piVar13;
  puStack_1a0 = puVar15;
  pcStack_19c = pcVar10;
  ppppiStack_198 = &pppiStack_118;
  if (cRam0141cf90 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    cRam0141cf90 = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar15;
  }
  uVar6 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_1b4,6,iVar7);
  (*(code *)*puStack_1b0)(uStack_1b4,uVar6,8);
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
        sVar2 = *(short *)(iVar7 + 0x6c);
        sVar3 = *(short *)(iVar7 + 0x1e8);
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar6,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
          NetworkManager::SendRequest(iVar7,uVar6,0);
          return;
        }
      }
      else {
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar9,0);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar7 + 0x6c);
          *(undefined1 *)(iVar9 + 0x29) = 1;
          *(undefined1 *)(iVar9 + 0x28) = 1;
          *(undefined4 *)(iVar9 + 0x18) = 0;
          func_0x00e97d5c(&uStack_1b4,0x11,iVar7);
          (*(code *)*puStack_1b0)(uStack_1b4,iVar9);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__CreateDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x14802c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Worm::CreateDefent(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined *puVar13;
  code *pcVar14;
  code *pcVar15;
  code *unaff_r6;
  int *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int *piStack_168;
  int *piStack_164;
  int *piStack_160;
  undefined *puStack_15c;
  code *pcStack_158;
  int ***pppiStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  undefined4 auStack_120 [3];
  undefined8 uStack_114;
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined8 uStack_f4;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined *puStack_dc;
  code *pcStack_d8;
  int **ppiStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined *puStack_c8;
  code *pcStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined *puStack_b8;
  code *pcStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float afStack_a4 [2];
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141d66c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127dfdc;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar10;
    uVar10 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar10;
    uVar10 = func_0x00e8f1d0(0x282);
    *(undefined4 *)PTR_DAT_0127dfdc = uVar10;
    cRam0141d66c = '\x01';
  }
  piVar6 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar11 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar6;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_0014c262:
    func_0x00e899f0();
    pcStack_34 = unaff_r6;
LAB_0014c266:
    *(undefined4 *)(param_1 + 0x200) = 0;
    pcVar15 = pcStack_34;
  }
  else {
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_2c,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_0014c262;
    UnityEngine.Transform::get_rotation(&uStack_3c,*(int *)(param_1 + 0xc),0);
    uStack_5c = iStack_24;
    uStack_58 = uStack_3c;
    uStack_54 = uStack_38;
    pcStack_50 = pcStack_34;
    uStack_4c = uStack_30;
    uStack_48 = 0;
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar11,uStack_2c,uStack_28);
    if ((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) goto LAB_0014c266;
    *(int **)(param_1 + 0x200) = piVar6;
    pcVar15 = pcStack_34;
    if (piVar6 != (int *)0x0) {
      iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
      unaff_r6 = pcStack_34;
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(param_1 + 0xc),0);
        puStack_40 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_44 = (undefined4 *)PTR_DAT_0127ca74;
        piVar6 = (int *)0x4;
        do {
          piVar11 = piVar6;
          if (*(int *)(param_1 + 0x200) == 0) goto LAB_0014c256;
          unaff_r8 = *(int **)(param_1 + 0x204);
          iVar7 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x200),0);
          if (iVar7 == 0) goto LAB_0014c256;
          piVar6 = piVar11 + -1;
          iVar7 = UnityEngine.Transform::GetChild(iVar7,piVar6,0);
          if ((iVar7 == 0) ||
             (unaff_r6 = (code *)UnityEngine.Component::GetComponent<GUILayer>(iVar7,*puStack_40),
             unaff_r8 == (int *)0x0)) goto LAB_0014c256;
          if ((int *)unaff_r8[3] <= piVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((unaff_r6 != (code *)0x0) &&
             (iVar7 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),*(undefined4 *)unaff_r6),
             iVar7 == 0)) goto LAB_0014c25a;
          unaff_r8[(int)piVar11] = (int)unaff_r6;
          if (*(int *)(param_1 + 0x200) == 0) goto LAB_0014c256;
          piVar12 = *(int **)(param_1 + 0x208);
          iVar7 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x200),0);
          if (((iVar7 == 0) || (iVar7 = UnityEngine.Transform::GetChild(iVar7,piVar6,0), iVar7 == 0)
              ) || (unaff_r6 = (code *)UnityEngine.Component::GetComponent<GUILayer>
                                                 (iVar7,*puStack_44), piVar12 == (int *)0x0))
          goto LAB_0014c256;
          if ((int *)piVar12[3] <= piVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((unaff_r6 != (code *)0x0) &&
             (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*(undefined4 *)unaff_r6),
             iVar7 == 0)) goto LAB_0014c25a;
          piVar12[(int)piVar11] = (int)unaff_r6;
          piVar6 = (int *)((int)piVar11 + 1);
        } while ((int)piVar11 + -3 < 3);
        if (*(int *)(param_1 + 0x20c) != 0) {
          Timer::SetTimer(*(int *)(param_1 + 0x20c),0x3e4ccccd,0,0);
          return;
        }
LAB_0014c256:
        func_0x00e899f0();
LAB_0014c25a:
        func_0x00e89c8c();
        func_0x0014db34();
      }
      goto LAB_0014c262;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_60 = 0x14c271;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    cRam0141d658 = '\x01';
  }
  puVar13 = PTR_DAT_0127c980;
  if (*(char *)(iVar7 + 0xe1) != '\0') {
    return;
  }
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar13;
  }
  iVar8 = Enemy::AnimationPlayed(iVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x58),0x3f000000,0);
  if (iVar8 != 1) {
    return;
  }
  if (*(int *)(iVar7 + 0x50) != 0) {
    puVar13 = *(undefined **)(iVar7 + 0xc);
    iVar8 = Player::GetTransform(*(int *)(iVar7 + 0x50),0);
    if (iVar8 != 0) {
      param_1 = 0;
      UnityEngine.Transform::get_position(&uStack_98,iVar8,0);
      if (puVar13 != (undefined *)0x0) {
        piStack_cc = piStack_90;
        puStack_c8 = (undefined *)0x0;
        UnityEngine.Transform::InverseTransformPoint(afStack_a4,puVar13,uStack_98,uStack_94);
        piVar11 = piStack_90;
        if (*(int *)(iVar7 + 0xc) != 0) {
          uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar10,afStack_a4[0]);
          UnityEngine.Transform::get_position(&uStack_b0,*(int *)(iVar7 + 0xc),0);
          if (*(int *)(iVar7 + 0x50) != 0) {
            unaff_r8 = (int *)0x0;
            iVar8 = Player::GetTransform(*(int *)(iVar7 + 0x50),0);
            if (iVar8 != 0) {
              UnityEngine.Transform::get_position(&piStack_bc,iVar8,0);
              piStack_cc = piStack_bc;
              puStack_c8 = puStack_b8;
              pcStack_c4 = pcStack_b4;
              uStack_c0 = 0;
              fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_b0,uStack_ac,uStack_a8);
              if (5.0 <= fVar9) {
                return;
              }
              if (fStack_9c <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar10,fStack_9c / afStack_a4[0]);
              fVar9 = (float)_tanf(0x3f860a92);
              uVar16 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar16 <= fVar9) {
                return;
              }
              puVar13 = puStack_b8;
              pcVar15 = pcStack_b4;
              if (*(int *)(iVar7 + 0x50) != 0) {
                Player::OnHit(*(int *)(iVar7 + 0x50),*(undefined4 *)(iVar7 + 0xa8),0);
                *(undefined1 *)(iVar7 + 0xe1) = 1;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar6 = (int *)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_d0 = 0x14c3cf;
  uStack_f4 = unaff_d8;
  piStack_ec = unaff_r8;
  piStack_e8 = piVar11;
  iStack_e4 = param_1;
  iStack_e0 = iVar7;
  puStack_dc = puVar13;
  pcStack_d8 = pcVar15;
  ppiStack_d4 = &piStack_64;
  if (cRam0141d168 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc,piVar6,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    uVar10 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    cRam0141d168 = '\x01';
  }
  if (piVar12[0x1a] == 0) {
    pcVar15 = (code *)piVar12[0x25];
LAB_0010bcd0:
    piVar11 = (int *)PTR_DAT_0127cac4;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piVar11;
    }
    if (pcVar15 == *(code **)(*(int *)(iVar7 + 0x50) + 0x14)) {
      pcVar14 = (code *)piVar12[0x25];
      if (pcVar14 != (code *)0x0) {
        puVar13 = (undefined *)piVar12[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_fc,0x23,piVar12);
    (*(code *)*puStack_f8)(uStack_fc);
    if ((char)piVar12[0x70] != '\0') {
      if (piVar12[0x71] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar7 = Timer::Ready(piVar12[0x71],0);
      if (iVar7 == 1) {
        *(undefined1 *)(piVar12 + 0x70) = 0;
        *(undefined1 *)(piVar12 + 0x72) = 0;
        piVar12[0x1d] = (int)((float)piVar12[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar12[0x6e] != '\0') {
      if (piVar12[0x6f] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar7 = Timer::Ready(piVar12[0x6f],0);
      if (iVar7 == 1) {
        *(undefined1 *)(piVar12 + 0x6e) = 0;
        piVar12[0x1d] = (int)((float)piVar12[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar12[0x5f] == 0) goto LAB_0010c22c;
    iVar7 = Timer::Ready(piVar12[0x5f],0);
    if (iVar7 == 1) {
      if (piVar12[3] != 0) {
        puVar13 = (undefined *)piVar12[0x65];
        piVar6 = (int *)0x0;
        pcVar15 = (code *)piVar12[0x66];
        piVar11 = (int *)piVar12[0x67];
        UnityEngine.Transform::get_position(&puStack_108,piVar12[3],0);
        puStack_14c = puStack_108;
        uStack_148 = uStack_104;
        uStack_144 = uStack_100;
        uStack_140 = 0;
        fVar9 = (float)UnityEngine.Vector3::Distance(0,puVar13,pcVar15,piVar11);
        if (1.0 < fVar9) {
          iVar7 = UnityEngine.Time::get_time(0,0);
          piVar12[100] = iVar7;
        }
        if (piVar12[3] != 0) {
          piVar11 = piVar12 + 0x65;
          UnityEngine.Transform::get_position(&uStack_114,piVar12[3],0);
          piVar12[0x67] = iStack_10c;
          *(undefined8 *)piVar11 = uStack_114;
          if (piVar12[0x5f] != 0) {
            Timer::Do(piVar12[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    piVar6 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010c22c;
    iVar7 = GameMode::IsSingle(iVar7,0);
    if ((iVar7 == 1) && (6 < piVar12[0xf] - 8U)) {
      uVar10 = UnityEngine.Time::get_time(0,0);
      uVar16 = FloatVectorSub(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1,piVar12[0x32]),2,0x20);
      if ((float)uVar16 <= 15.0) {
LAB_0010beee:
        if (piVar12[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_120,piVar12[3],0);
        fVar9 = fRam0010c234;
        uVar16 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_120[0]),4);
        if ((float)uVar16 <= fRam0010c234) {
          if (piVar12[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_12c,piVar12[3],0);
          uVar16 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_124),4);
          if ((float)uVar16 <= fVar9) goto LAB_0010c02e;
        }
      }
      else {
        uVar10 = UnityEngine.Time::get_time(0,0);
        uVar16 = FloatVectorSub(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1_00,piVar12[0x34]),2,
                                0x20);
        if ((float)uVar16 <= 15.0) goto LAB_0010beee;
        uVar10 = UnityEngine.Time::get_time(0,0);
        uVar16 = FloatVectorSub(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1_01,piVar12[100]),2,0x20
                               );
        if ((float)uVar16 <= 15.0) goto LAB_0010beee;
      }
      if (piVar12[0x13] != 0) {
        puVar13 = (undefined *)GameWorld::GetEnemies(piVar12[0x13],0);
        if ((piVar12[2] != 0) &&
           (pcVar15 = (code *)UnityEngine.Object::get_name(piVar12[2],0),
           puVar13 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_fc,0x25,puVar13);
          (*(code *)*puStack_f8)(uStack_fc,pcVar15);
          if (piVar12[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(piVar12[2],0,0);
            piVar11 = (int *)PTR_DAT_0127ccac;
            iVar7 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *piVar11;
            }
            piStack_13c = piVar6;
            puVar13 = (undefined *)
                      UnityEngine.GameObject::FindGameObjectsWithTag
                                (0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4),0);
            if (puVar13 != (undefined *)0x0) {
              piVar6 = (int *)piVar12[0xf];
              pcVar15 = (code *)piVar12[0x13];
              uVar1 = *(ushort *)(piVar12 + 0x7a);
              piVar11 = (int *)(uint)uVar1;
              if (*(int *)(puVar13 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(puVar13 + 0x10) != 0) &&
                 (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(puVar13 + 0x10),0),
                 iVar7 != 0)) {
                puVar13 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_138,iVar7,0);
                if (pcVar15 != (code *)0x0) {
                  uStack_144 = (uint)*(byte *)((int)piVar12 + 0x1ea);
                  puStack_14c = puStack_134;
                  uStack_148 = uStack_130;
                  uStack_140 = 0;
                  GameWorld::SpawnEnemy(pcVar15,piVar6,(int)(short)uVar1,uStack_138);
                  if (piVar12[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(piVar12[0x13],0);
                    piVar6 = piStack_13c;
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
    if (piVar12[0x13] == 0) goto LAB_0010c22c;
    iVar7 = GameWorld::get_State(piVar12[0x13],0);
    if (iVar7 != 0) {
      return;
    }
    if (piVar12[0x14] == 0) goto LAB_0010c22c;
    iVar7 = Player::InPlayingState(piVar12[0x14],0);
    if (iVar7 != 1) {
      return;
    }
    if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_0010c22c;
    iVar7 = GameMode::get_ModePlay(iVar7,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar7 != 2) {
      return;
    }
    uVar5 = piVar12[0xf];
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      piVar11 = (int *)piVar12[0x25];
      iVar7 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar4;
      }
      if (piVar11 != *(int **)(*(int *)(iVar7 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_fc,0x25,piVar12);
      iVar7 = (*(code *)*puStack_f8)(uStack_fc);
      puVar13 = puVar4;
      if (iVar7 != 1) {
        return;
      }
LAB_0010c15a:
      if (piVar12[0x14] != 0) {
        Player::OnWin(piVar12[0x14],0);
        piVar11 = (int *)PTR_DAT_0127cc68;
        pcVar15 = (code *)piVar12[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pcVar15 != (code *)0x0) {
          puVar13 = *(undefined **)(*(int *)(*piVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_fc,5,pcVar15);
          (*(code *)*puStack_f8)(uStack_fc,puVar13);
          if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) &&
             (iVar7 = GameWorld::GetPlayer(iVar7,0), iVar7 != 0)) {
            iVar7 = Player::get_NeverGotHit(iVar7,0);
            if (iVar7 != 1) {
              return;
            }
            if (((*(byte *)(*piVar6 + 0xad) & 1) != 0) && (*(int *)(*piVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
               (iVar7 = UserState::get_Achievement(iVar7,0), iVar7 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar7,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar5 != 0xb) {
      return;
    }
    if (piVar12 != (int *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)(*piVar12 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar12 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar7 = MainMantis::AreBothDead(piVar12,0);
        if (iVar7 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_fc,0x25,piVar12);
        iVar7 = (*(code *)*puStack_f8)(uStack_fc);
        if (iVar7 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar11 = (int *)0x0;
    uVar10 = Player::GetGameObject(piVar12[0x1a],0);
    iVar7 = UnityEngine.Object::op_Equality(0,uVar10,0,0);
    if (iVar7 != 1) {
LAB_0010bcb0:
      pcVar14 = (code *)piVar12[0x25];
      puVar13 = (undefined *)piVar12[0x1a];
      pcVar15 = pcVar14;
      if (puVar13 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar14 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_fc,4,pcVar14);
      pcVar15 = (code *)*puStack_f8;
      puStack_14c = puStack_f8;
      (*pcVar15)(uStack_fc,piVar12,piVar6,puVar13);
      goto LAB_0010bd20;
    }
    piVar12[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
      if (iVar7 == 1) {
        func_0x00e97d5c(&uStack_fc,0x1e,piVar12);
        (*(code *)*puStack_f8)(uStack_fc);
        func_0x00e97d5c(&uStack_fc,0x19,piVar12);
        (*(code *)*puStack_f8)(uStack_fc);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar7 = func_0x00e899f0();
  uStack_150 = 0x10c235;
  piStack_168 = piVar6;
  piStack_164 = piVar12;
  piStack_160 = piVar11;
  puStack_15c = puVar13;
  pcStack_158 = pcVar15;
  pppiStack_154 = &ppiStack_d4;
  if (cRam0141cf90 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    cRam0141cf90 = '\x01';
  }
  puVar13 = PTR_DAT_0127c980;
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar13;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_170,6,iVar7);
  (*(code *)*puStack_16c)(uStack_170,uVar10,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
    if (iVar8 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010c46c;
      iVar8 = GameMode::IsSingle(iVar8,0);
      if (iVar8 != 1) {
        return;
      }
    }
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
      iVar8 = GameMode::IsMultiPlayer(iVar8,0);
      if (iVar8 == 1) {
        sVar2 = *(short *)(iVar7 + 0x6c);
        sVar3 = *(short *)(iVar7 + 0x1e8);
        uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar10,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
          NetworkManager::SendRequest(iVar7,uVar10,0);
          return;
        }
      }
      else {
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar8,0);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar7 + 0x6c);
          *(undefined1 *)(iVar8 + 0x29) = 1;
          *(undefined1 *)(iVar8 + 0x28) = 1;
          *(undefined4 *)(iVar8 + 0x18) = 0;
          func_0x00e97d5c(&uStack_170,0x11,iVar7);
          (*(code *)*puStack_16c)(uStack_170,iVar8);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__CheckHit (Worm_o* __this, const MethodInfo* method);
// RVA 0x148270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Worm::CheckHit(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  code *pcVar13;
  code *unaff_r6;
  int *piVar14;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar15;
  undefined8 unaff_d8;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  undefined *puStack_100;
  code *pcStack_fc;
  float **ppfStack_f8;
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
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined *puStack_80;
  float *pfStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  code *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float afStack_48 [2];
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  if (cRam0141d658 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    cRam0141d658 = '\x01';
  }
  puVar12 = PTR_DAT_0127c980;
  if (*(char *)(param_1 + 0xe1) != '\0') {
    return;
  }
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar12;
  }
  iVar8 = Enemy::AnimationPlayed
                    (param_1,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x58),0x3f000000,0);
  if (iVar8 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    puVar12 = *(undefined **)(param_1 + 0xc);
    iVar8 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
    if (iVar8 != 0) {
      unaff_r11 = 0;
      UnityEngine.Transform::get_position(&uStack_3c,iVar8,0);
      if (puVar12 != (undefined *)0x0) {
        uStack_70 = fStack_34;
        puStack_6c = (undefined *)0x0;
        UnityEngine.Transform::InverseTransformPoint(afStack_48,puVar12,uStack_3c,uStack_38);
        if (*(int *)(param_1 + 0xc) != 0) {
          uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar7,afStack_48[0]);
          UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
          if (*(int *)(param_1 + 0x50) != 0) {
            unaff_r8 = 0;
            iVar8 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
            if (iVar8 != 0) {
              UnityEngine.Transform::get_position(&uStack_60,iVar8,0);
              uStack_70 = uStack_60;
              puStack_6c = puStack_5c;
              pcStack_68 = pcStack_58;
              uStack_64 = 0;
              fVar9 = (float)UnityEngine.Vector3::Distance(0,uStack_54,uStack_50,uStack_4c);
              if (5.0 <= fVar9) {
                return;
              }
              if (fStack_40 <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar7,fStack_40 / afStack_48[0]);
              fVar9 = (float)_tanf(0x3f860a92);
              uVar15 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar15 <= fVar9) {
                return;
              }
              puVar12 = puStack_5c;
              unaff_r6 = pcStack_58;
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
  }
  uVar15 = func_0x00e899f0();
  piVar14 = (int *)((ulonglong)uVar15 >> 0x20);
  piVar10 = (int *)uVar15;
  uStack_74 = 0x14c3cf;
  uStack_98 = unaff_d8;
  uStack_90 = unaff_r8;
  uStack_88 = unaff_r11;
  iStack_84 = param_1;
  puStack_80 = puVar12;
  pfStack_78 = afStack_48 + 0x10;
  if (cRam0141d168 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc,piVar14,0);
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
  if (piVar10[0x1a] == 0) {
    unaff_r6 = (code *)piVar10[0x25];
LAB_0010bcd0:
    piVar11 = (int *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *piVar11;
    }
    if (unaff_r6 == *(code **)(*(int *)(iVar8 + 0x50) + 0x14)) {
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
      iVar8 = Timer::Ready(piVar10[0x71],0);
      if (iVar8 == 1) {
        *(undefined1 *)(piVar10 + 0x70) = 0;
        *(undefined1 *)(piVar10 + 0x72) = 0;
        piVar10[0x1d] = (int)((float)piVar10[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar10[0x6e] != '\0') {
      if (piVar10[0x6f] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar8 = Timer::Ready(piVar10[0x6f],0);
      if (iVar8 == 1) {
        *(undefined1 *)(piVar10 + 0x6e) = 0;
        piVar10[0x1d] = (int)((float)piVar10[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar10[0x5f] == 0) goto LAB_0010c22c;
    iVar8 = Timer::Ready(piVar10[0x5f],0);
    if (iVar8 == 1) {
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
        fVar9 = (float)UnityEngine.Vector3::Distance(0,puVar12,unaff_r6,piVar11);
        if (1.0 < fVar9) {
          iVar8 = UnityEngine.Time::get_time(0,0);
          piVar10[100] = iVar8;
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
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010c22c;
    iVar8 = GameMode::IsSingle(iVar8,0);
    if ((iVar8 == 1) && (6 < piVar10[0xf] - 8U)) {
      uVar7 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,piVar10[0x32]),2,0x20);
      if ((float)uVar15 <= 15.0) {
LAB_0010beee:
        if (piVar10[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_c4,piVar10[3],0);
        fVar9 = fRam0010c234;
        uVar15 = FloatVectorAbsolute(CONCAT44(extraout_s1_02,auStack_c4[0]),4);
        if ((float)uVar15 <= fRam0010c234) {
          if (piVar10[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_d0,piVar10[3],0);
          uVar15 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,uStack_c8),4);
          if ((float)uVar15 <= fVar9) goto LAB_0010c02e;
        }
      }
      else {
        uVar7 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_00,piVar10[0x34]),2,0x20)
        ;
        if ((float)uVar15 <= 15.0) goto LAB_0010beee;
        uVar7 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_01,piVar10[100]),2,0x20);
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
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piVar11;
            }
            piStack_e0 = piVar14;
            puVar12 = (undefined *)
                      UnityEngine.GameObject::FindGameObjectsWithTag
                                (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 4),0);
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
                 (iVar8 = UnityEngine.GameObject::get_transform(*(int *)(puVar12 + 0x10),0),
                 iVar8 != 0)) {
                puVar12 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_dc,iVar8,0);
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
    iVar8 = GameWorld::get_State(piVar10[0x13],0);
    if (iVar8 != 0) {
      return;
    }
    if (piVar10[0x14] == 0) goto LAB_0010c22c;
    iVar8 = Player::InPlayingState(piVar10[0x14],0);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(iVar8,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar5 = piVar10[0xf];
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      piVar11 = (int *)piVar10[0x25];
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar4;
      }
      if (piVar11 != *(int **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_a0,0x25,piVar10);
      iVar8 = (*(code *)*puStack_9c)(uStack_a0);
      puVar12 = puVar4;
      if (iVar8 != 1) {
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
          iVar8 = GameApp::GetInstance(0,0);
          if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
             (iVar8 = GameWorld::GetPlayer(iVar8,0), iVar8 != 0)) {
            iVar8 = Player::get_NeverGotHit(iVar8,0);
            if (iVar8 != 1) {
              return;
            }
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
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
    if (uVar5 != 0xb) {
      return;
    }
    if (piVar10 != (int *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)(*piVar10 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar10 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar8 = MainMantis::AreBothDead(piVar10,0);
        if (iVar8 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_a0,0x25,piVar10);
        iVar8 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar11 = (int *)0x0;
    uVar7 = Player::GetGameObject(piVar10[0x1a],0);
    iVar8 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
    if (iVar8 != 1) {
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
    iVar8 = Lobby::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
      if (iVar8 == 1) {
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
  iVar8 = func_0x00e899f0();
  uStack_f4 = 0x10c235;
  piStack_10c = piVar14;
  piStack_108 = piVar10;
  piStack_104 = piVar11;
  puStack_100 = puVar12;
  pcStack_fc = unaff_r6;
  ppfStack_f8 = &pfStack_78;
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
  puVar12 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar12;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_114,6,iVar8);
  (*(code *)*puStack_110)(uStack_114,uVar7,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010c46c;
      iVar6 = GameMode::IsSingle(iVar6,0);
      if (iVar6 != 1) {
        return;
      }
    }
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      iVar6 = GameMode::IsMultiPlayer(iVar6,0);
      if (iVar6 == 1) {
        sVar2 = *(short *)(iVar8 + 0x6c);
        sVar3 = *(short *)(iVar8 + 0x1e8);
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar7,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
          NetworkManager::SendRequest(iVar8,uVar7,0);
          return;
        }
      }
      else {
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar6,0);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)(iVar6 + 0x29) = 1;
          *(undefined1 *)(iVar6 + 0x28) = 1;
          *(undefined4 *)(iVar6 + 0x18) = 0;
          func_0x00e97d5c(&uStack_114,0x11,iVar8);
          (*(code *)*puStack_110)(uStack_114,iVar6);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__DoLogic (Worm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1483d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Worm::DoLogic(int *param_1,int *param_2)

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



// void Worm__OnAttack (Worm_o* __this, const MethodInfo* method);
// RVA 0x1483d8

void Worm::OnAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d65c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d65c = '\x01';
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



// void Worm__OnHit (Worm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x14846c

uint Worm::OnHit(int *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 unaff_r8;
  int iVar8;
  int unaff_r11;
  undefined8 uVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 in_d18;
  undefined8 uVar11;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  int iStack_128;
  int *piStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int *piStack_108;
  int *piStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [12];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int *piStack_8c;
  int iStack_88;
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
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d660 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar2;
    cRam0141d660 = '\x01';
  }
  uVar6 = param_1[0x25];
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cac4;
  }
  uVar3 = **(uint **)(iVar2 + 0x50);
  if (uVar6 != uVar3) {
    *(undefined1 *)(param_1 + 0x1e) = 1;
    if (param_2 == 0) {
      iVar8 = func_0x00e899f0();
      uStack_54 = 0;
      uStack_4c = 0;
      iVar2 = 0;
      if (*(int *)(iVar8 + 0x20c) != 0) {
        uVar6 = Timer::Ready(*(int *)(iVar8 + 0x20c),0);
        if (uVar6 != 1) {
          return uVar6;
        }
        uVar7 = UnityEngine.Random::Range(0,0xffffffb0,0x50,0);
        if (*(int *)(iVar8 + 0x200) != 0) {
          iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x200),0);
          if (*(int *)(iVar8 + 0xc) != 0) {
            unaff_r11 = 0;
            UnityEngine.Transform::get_rotation(&uStack_64,*(int *)(iVar8 + 0xc),0);
            if (iVar2 != 0) {
              uStack_110 = uStack_58;
              uStack_10c = 0;
              UnityEngine.Transform::set_rotation(iVar2,uStack_64,uStack_60,uStack_5c);
              if (*(int *)(iVar8 + 0x200) != 0) {
                unaff_r8 = 0;
                unaff_r11 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x200),0);
                UnityEngine.Vector3::get_up(&uStack_70,0,0);
                uVar9 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                uStack_110 = uStack_6c;
                uStack_10c = uStack_68;
                piStack_108 = (int *)0x0;
                UnityEngine.Quaternion::AngleAxis(&uStack_80,0,(int)uVar9,uStack_70);
                if (*(int *)(iVar8 + 0xc) != 0) {
                  UnityEngine.Transform::get_rotation(&piStack_90,*(int *)(iVar8 + 0xc),0);
                  uStack_110 = uStack_78;
                  uStack_10c = uStack_74;
                  piStack_108 = piStack_90;
                  piStack_104 = piStack_8c;
                  iStack_100 = iStack_88;
                  uStack_fc = uStack_84;
                  uStack_f8 = 0;
                  UnityEngine.Quaternion::op_Multiply(&uStack_a0,0,uStack_80,uStack_7c);
                  param_1 = piStack_8c;
                  iVar2 = iStack_88;
                  if (unaff_r11 != 0) {
                    uStack_110 = uStack_94;
                    uStack_10c = 0;
                    UnityEngine.Transform::set_rotation(unaff_r11,uStack_a0,uStack_9c,uStack_98);
                    if (*(int *)(iVar8 + 0x200) != 0) {
                      unaff_r11 = 0;
                      iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x200),0);
                      UnityEngine.Vector3::get_forward(&uStack_ac,0,0);
                      if (iVar2 != 0) {
                        uStack_110 = uStack_a4;
                        uStack_10c = 0;
                        UnityEngine.Transform::TransformDirection
                                  (&uStack_b8,iVar2,uStack_ac,uStack_a8);
                        uStack_4c = uStack_b0;
                        uStack_54 = uStack_b8;
                        UnityEngine.Vector3::get_normalized(auStack_c4,&uStack_54,0);
                        if (*(int *)(iVar8 + 0x200) != 0) {
                          unaff_r8 = 0;
                          iVar2 = UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x200),0);
                          if (*(int *)(iVar8 + 0xc) != 0) {
                            UnityEngine.Transform::get_position(&uStack_d0,*(int *)(iVar8 + 0xc),0);
                            UnityEngine.Vector3::get_up(&uStack_dc,0,0);
                            uStack_110 = uStack_d4;
                            uStack_10c = 0x3f000000;
                            piStack_108 = (int *)0x0;
                            UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_dc,uStack_d8);
                            uStack_110 = uStack_c8;
                            uStack_10c = uStack_e8;
                            piStack_108 = piStack_e4;
                            piStack_104 = piStack_e0;
                            iStack_100 = 0;
                            UnityEngine.Vector3::op_Addition(&uStack_f4,0,uStack_d0,uStack_cc);
                            param_1 = piStack_e4;
                            if (iVar2 != 0) {
                              uStack_110 = 0;
                              UnityEngine.Transform::set_position
                                        (iVar2,uStack_f4,uStack_f0,uStack_ec);
                              uVar10 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0014c7e8);
                              iVar4 = 4;
                              uVar9 = uStack_b8;
                              do {
                                iVar5 = *(int *)(iVar8 + 0x208);
                                param_1 = (int *)0x0;
                                iVar2 = iVar4;
                                if (iVar5 == 0) goto LAB_0014c7e2;
                                uVar6 = iVar4 - 4;
                                if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uVar7 = UnityEngine.Time::get_time(0,0);
                                iVar5 = *(int *)(iVar5 + iVar4 * 4);
                                if (iVar5 != 0) {
                                  uVar9 = CONCAT44(uVar7,uVar7);
                                  in_d18 = CONCAT44(uVar6,uVar6);
                                }
                                uVar11 = FixedToFP(in_d18,0,0,0,0x20);
                                in_d18 = FloatVectorMult(uVar11,uVar10,2,0x20);
                                uVar11 = FloatVectorAdd(in_d18,uVar9,2);
                                *(int *)(iVar5 + 0x14) = (int)uVar11;
                                param_1 = *(int **)(iVar8 + 0x204);
                                if (param_1 == (int *)0x0) goto LAB_0014c7e2;
                                if ((uint)param_1[3] <= uVar6) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if (param_1[iVar4] == 0) goto LAB_0014c7e2;
                                FadeInAlphaAnimationScript::FadeIn(param_1[iVar4],0);
                                iVar2 = iVar4 + 1;
                                iVar5 = iVar4 + -3;
                                iVar4 = iVar2;
                              } while (iVar5 < 3);
                              if (*(int *)(iVar8 + 0x20c) != 0) {
                                uVar6 = Timer::Do(*(int *)(iVar8 + 0x20c),0);
                                return uVar6;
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
LAB_0014c7e2:
      func_0x00e899f0();
      iVar4 = *param_1;
      iStack_11c = param_1[3];
      iStack_118 = param_1[4];
      piStack_124 = param_1 + 5;
      iStack_120 = iVar2 + -0x4c;
      uStack_114 = 0x14c7e7;
      uStack_130 = unaff_r8;
      iStack_12c = iVar8;
      iStack_128 = unaff_r11;
      if (cRam0141d664 == '\0') {
        uVar7 = func_0x00e8e7f8(0xe3,extraout_r1,param_1[1],param_1[2]);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
        cRam0141d664 = '\x01';
      }
      *(undefined1 *)(iVar4 + 0x78) = 1;
      if (*(int *)(iVar4 + 0x4c) != 0) {
        iVar2 = *(int *)(*(int *)(iVar4 + 0x4c) + 0x40);
        Enemy::GetPosition(&uStack_144,iVar4,0);
        UnityEngine.Vector3::get_zero(&uStack_150,0,0);
        UnityEngine.Quaternion::get_identity(&uStack_160,0,0);
        if (iVar2 != 0) {
          ObjectPool::CreateObject
                    (iVar2,uStack_144,uStack_140,uStack_13c,uStack_150,uStack_14c,uStack_148,
                     uStack_160,uStack_15c,uStack_158,uStack_154,0);
          func_0x00e97d5c(&uStack_138,0x27,iVar4);
          iVar2 = (*(code *)*puStack_134)(uStack_138);
          puVar1 = PTR_DAT_0127cac4;
          if (iVar2 == 1) {
            uVar6 = ShowDefent(iVar4);
          }
          else {
            iVar2 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar1;
            }
            uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_138,0xd,iVar4);
            (*(code *)*puStack_134)(uStack_138,uVar7);
            uVar6 = UnityEngine.Time::get_time(0,0);
            *(uint *)(iVar4 + 200) = uVar6;
          }
          return uVar6;
        }
      }
      iVar2 = func_0x00e899f0();
      if (cRam0141d668 == '\x01') {
        iVar8 = *(int *)PTR_DAT_0127cac4;
      }
      else {
        iVar8 = func_0x00e8e7f8(0xe3);
        *(int *)PTR_DAT_0127cac4 = iVar8;
        cRam0141d668 = '\x01';
      }
      iVar2 = *(int *)(iVar2 + 0x94);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)PTR_DAT_0127cac4;
      }
      return (uint)(iVar2 == *(int *)(*(int *)(iVar8 + 0x50) + 8));
    }
    iVar8 = *(int *)(param_2 + 0x14);
    func_0x00e97d5c(&uStack_20,0x27,param_1);
    iVar2 = (*(code *)*puStack_1c)(uStack_20);
    if (iVar2 == 1) {
      ShowDefent(param_1);
      iVar8 = param_1[0x1b] - iVar8 / 10;
    }
    else {
      iVar2 = UnityEngine.Time::get_time(0,0);
      param_1[0x32] = iVar2;
      puVar1 = PTR_DAT_0127cac4;
      iVar2 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_20,0xd,param_1);
      (*(code *)*puStack_1c)(uStack_20,uVar7);
      iVar8 = param_1[0x1b] - iVar8;
    }
    param_1[0x1b] = iVar8;
    uVar3 = (uint)*(byte *)(param_2 + 0x28);
    *(byte *)(param_1 + 0x38) = *(byte *)(param_2 + 0x28);
  }
  return uVar3;
}



// void Worm__ShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x148584

uint Worm::ShowDefent(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int *unaff_r4;
  int iVar5;
  int unaff_r5;
  undefined4 unaff_r8;
  int unaff_r11;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 in_d18;
  undefined8 uVar8;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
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
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  uStack_34 = 0;
  uStack_2c = 0;
  if (*(int *)(param_1 + 0x20c) != 0) {
    uVar2 = Timer::Ready(*(int *)(param_1 + 0x20c),0);
    if (uVar2 != 1) {
      return uVar2;
    }
    uVar3 = UnityEngine.Random::Range(0,0xffffffb0,0x50,0);
    if (*(int *)(param_1 + 0x200) != 0) {
      unaff_r5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x200),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        unaff_r11 = 0;
        UnityEngine.Transform::get_rotation(&uStack_44,*(int *)(param_1 + 0xc),0);
        if (unaff_r5 != 0) {
          uStack_f0 = uStack_38;
          uStack_ec = 0;
          UnityEngine.Transform::set_rotation(unaff_r5,uStack_44,uStack_40,uStack_3c);
          if (*(int *)(param_1 + 0x200) != 0) {
            unaff_r8 = 0;
            unaff_r11 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x200),0);
            UnityEngine.Vector3::get_up(&uStack_50,0,0);
            uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uStack_f0 = uStack_4c;
            uStack_ec = uStack_48;
            piStack_e8 = (int *)0x0;
            UnityEngine.Quaternion::AngleAxis(&uStack_60,0,(int)uVar6,uStack_50);
            if (*(int *)(param_1 + 0xc) != 0) {
              UnityEngine.Transform::get_rotation(&piStack_70,*(int *)(param_1 + 0xc),0);
              uStack_f0 = uStack_58;
              uStack_ec = uStack_54;
              piStack_e8 = piStack_70;
              piStack_e4 = piStack_6c;
              iStack_e0 = iStack_68;
              uStack_dc = uStack_64;
              uStack_d8 = 0;
              UnityEngine.Quaternion::op_Multiply(&uStack_80,0,uStack_60,uStack_5c);
              unaff_r4 = piStack_6c;
              unaff_r5 = iStack_68;
              if (unaff_r11 != 0) {
                uStack_f0 = uStack_74;
                uStack_ec = 0;
                UnityEngine.Transform::set_rotation(unaff_r11,uStack_80,uStack_7c,uStack_78);
                unaff_r5 = iStack_68;
                if (*(int *)(param_1 + 0x200) != 0) {
                  unaff_r11 = 0;
                  unaff_r5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x200),0);
                  UnityEngine.Vector3::get_forward(&uStack_8c,0,0);
                  if (unaff_r5 != 0) {
                    uStack_f0 = uStack_84;
                    uStack_ec = 0;
                    UnityEngine.Transform::TransformDirection
                              (&uStack_98,unaff_r5,uStack_8c,uStack_88);
                    uStack_2c = uStack_90;
                    uStack_34 = uStack_98;
                    UnityEngine.Vector3::get_normalized(auStack_a4,&uStack_34,0);
                    if (*(int *)(param_1 + 0x200) != 0) {
                      unaff_r8 = 0;
                      unaff_r5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x200),0);
                      if (*(int *)(param_1 + 0xc) != 0) {
                        UnityEngine.Transform::get_position(&uStack_b0,*(int *)(param_1 + 0xc),0);
                        UnityEngine.Vector3::get_up(&uStack_bc,0,0);
                        uStack_f0 = uStack_b4;
                        uStack_ec = 0x3f000000;
                        piStack_e8 = (int *)0x0;
                        UnityEngine.Vector3::op_Multiply(&uStack_c8,0,uStack_bc,uStack_b8);
                        uStack_f0 = uStack_a8;
                        uStack_ec = uStack_c8;
                        piStack_e8 = piStack_c4;
                        piStack_e4 = piStack_c0;
                        iStack_e0 = 0;
                        UnityEngine.Vector3::op_Addition(&uStack_d4,0,uStack_b0,uStack_ac);
                        unaff_r4 = piStack_c4;
                        if (unaff_r5 != 0) {
                          uStack_f0 = 0;
                          UnityEngine.Transform::set_position
                                    (unaff_r5,uStack_d4,uStack_d0,uStack_cc);
                          uVar7 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam0014c7e8);
                          iVar4 = 4;
                          uVar6 = uStack_98;
                          do {
                            iVar5 = *(int *)(param_1 + 0x208);
                            unaff_r4 = (int *)0x0;
                            unaff_r5 = iVar4;
                            if (iVar5 == 0) goto LAB_0014c7e2;
                            uVar2 = iVar4 - 4;
                            if (*(uint *)(iVar5 + 0xc) <= uVar2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar3 = UnityEngine.Time::get_time(0,0);
                            iVar5 = *(int *)(iVar5 + iVar4 * 4);
                            if (iVar5 != 0) {
                              uVar6 = CONCAT44(uVar3,uVar3);
                              in_d18 = CONCAT44(uVar2,uVar2);
                            }
                            uVar8 = FixedToFP(in_d18,0,0,0,0x20);
                            in_d18 = FloatVectorMult(uVar8,uVar7,2,0x20);
                            uVar8 = FloatVectorAdd(in_d18,uVar6,2);
                            *(int *)(iVar5 + 0x14) = (int)uVar8;
                            unaff_r4 = *(int **)(param_1 + 0x204);
                            if (unaff_r4 == (int *)0x0) goto LAB_0014c7e2;
                            if ((uint)unaff_r4[3] <= uVar2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if (unaff_r4[iVar4] == 0) goto LAB_0014c7e2;
                            FadeInAlphaAnimationScript::FadeIn(unaff_r4[iVar4],0);
                            unaff_r5 = iVar4 + 1;
                            iVar5 = iVar4 + -3;
                            iVar4 = unaff_r5;
                          } while (iVar5 < 3);
                          if (*(int *)(param_1 + 0x20c) != 0) {
                            uVar2 = Timer::Do(*(int *)(param_1 + 0x20c),0);
                            return uVar2;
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
LAB_0014c7e2:
  func_0x00e899f0();
  iVar4 = *unaff_r4;
  iStack_fc = unaff_r4[3];
  iStack_f8 = unaff_r4[4];
  piStack_104 = unaff_r4 + 5;
  iStack_100 = unaff_r5 + -0x4c;
  uStack_f4 = 0x14c7e7;
  uStack_110 = unaff_r8;
  iStack_10c = param_1;
  iStack_108 = unaff_r11;
  if (cRam0141d664 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3,extraout_r1,unaff_r4[1],unaff_r4[2]);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d664 = '\x01';
  }
  *(undefined1 *)(iVar4 + 0x78) = 1;
  if (*(int *)(iVar4 + 0x4c) != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 0x4c) + 0x40);
    Enemy::GetPosition(&uStack_124,iVar4,0);
    UnityEngine.Vector3::get_zero(&uStack_130,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_140,0,0);
    if (iVar5 != 0) {
      ObjectPool::CreateObject
                (iVar5,uStack_124,uStack_120,uStack_11c,uStack_130,uStack_12c,uStack_128,uStack_140,
                 uStack_13c,uStack_138,uStack_134,0);
      func_0x00e97d5c(&uStack_118,0x27,iVar4);
      iVar5 = (*(code *)*puStack_114)(uStack_118);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar5 == 1) {
        uVar2 = ShowDefent(iVar4);
      }
      else {
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_118,0xd,iVar4);
        (*(code *)*puStack_114)(uStack_118,uVar3);
        uVar2 = UnityEngine.Time::get_time(0,0);
        *(uint *)(iVar4 + 200) = uVar2;
      }
      return uVar2;
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141d668 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar5;
    cRam0141d668 = '\x01';
  }
  iVar4 = *(int *)(iVar4 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  return (uint)(iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 8));
}



// void Worm__OnHitResponse (Worm_o* __this, const MethodInfo* method);
// RVA 0x1487ec

uint Worm::OnHitResponse(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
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
  
  if (cRam0141d664 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d664 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x4c) + 0x40);
    Enemy::GetPosition(&uStack_34,param_1,0);
    UnityEngine.Vector3::get_zero(&uStack_40,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
    if (iVar5 != 0) {
      ObjectPool::CreateObject
                (iVar5,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,uStack_50,
                 uStack_4c,uStack_48,uStack_44,0);
      func_0x00e97d5c(&uStack_28,0x27,param_1);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar5 == 1) {
        uVar3 = ShowDefent(param_1);
      }
      else {
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*puStack_24)(uStack_28,uVar2);
        uVar3 = UnityEngine.Time::get_time(0,0);
        *(uint *)(param_1 + 200) = uVar3;
      }
      return uVar3;
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141d668 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141d668 = '\x01';
  }
  iVar5 = *(int *)(iVar5 + 0x94);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  return (uint)(iVar5 == *(int *)(*(int *)(iVar4 + 0x50) + 8));
}



// bool Worm__NeedShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x1488f4

bool Worm::NeedShowDefent(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam0141d668 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d668 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  return iVar2 == *(int *)(*(int *)(iVar1 + 0x50) + 8);
}



