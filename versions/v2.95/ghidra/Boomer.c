// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Boomer___ctor (Boomer_o* __this, const MethodInfo* method);
// RVA 0x1067cc

void Boomer::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141cf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141cf80 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)(param_1 + 0x1fc) = uVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(param_1 + 0xd0) = 0xc2c80000;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
  *(undefined4 *)(param_1 + 0xdc) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x15c) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  puVar1 = PTR_DAT_0127cb44;
  *(undefined4 *)(param_1 + 0x170) = uStack_18;
  *(undefined8 *)(param_1 + 0x168) = uStack_20;
  iVar4 = *(int *)puVar1;
  uVar3 = extraout_s1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar3 = extraout_s1_00;
  }
  uVar5 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
  *(int *)(param_1 + 0x174) = (int)uVar5;
  uVar3 = func_0x00e919f4((int)uVar5,*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1a0) = uVar3;
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_24;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_2c;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1b4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1bc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar3;
  System.Object::_ctor(param_1,0);
  return;
}



// void Boomer__RandomRunAnimation (Boomer_o* __this, const MethodInfo* method);
// RVA 0x1069fc

void Boomer::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141cf84 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141cf84 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Boomer__OnDead (Boomer_o* __this, const MethodInfo* method);
// RVA 0x106a64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Boomer::OnDead(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d9;
  undefined4 uVar13;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [8];
  undefined4 uStack_170;
  undefined4 auStack_16c [3];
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
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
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
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 auStack_e4 [3];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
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
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cf88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d8);
    *(undefined4 *)PTR_DAT_0127d9fc = uVar2;
    cRam0141cf88 = '\x01';
  }
  Enemy::OnDead(param_1);
  Enemy::StopAnimation(param_1);
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d9fc,0);
  piVar9 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar3;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0xc),0);
    UnityEngine.Quaternion::get_identity(auStack_38,0,0);
    UnityEngine.Object::Instantiate(0,piVar9,uStack_28,uStack_24);
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141d15c == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013e);
    *(undefined4 *)PTR_DAT_0127d694 = uVar2;
    uVar2 = func_0x00e8e864(0x8000013f);
    *(undefined4 *)PTR_DAT_0127d784 = uVar2;
    uVar2 = func_0x00e8f1d0(0x159);
    *(undefined4 *)PTR_DAT_0127d024 = uVar2;
    uVar2 = func_0x00e8f1d0(0x15a);
    *(undefined4 *)PTR_DAT_0127d028 = uVar2;
    uVar2 = func_0x00e8f1d0(0x15b);
    *(undefined4 *)PTR_DAT_0127d02c = uVar2;
    uVar2 = func_0x00e8f1d0(0x21e);
    *(undefined4 *)PTR_DAT_0127db14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x21f);
    *(undefined4 *)PTR_DAT_0127db18 = uVar2;
    uVar2 = func_0x00e8f1d0(0x220);
    *(undefined4 *)PTR_DAT_0127db1c = uVar2;
    uVar2 = func_0x00e8f1d0(0x221);
    *(undefined4 *)PTR_DAT_0127db20 = uVar2;
    uVar2 = func_0x00e8f1d0(0x222);
    *(undefined4 *)PTR_DAT_0127db24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x223);
    *(undefined4 *)PTR_DAT_0127db28 = uVar2;
    uVar2 = func_0x00e8f1d0(0x224);
    cRam0141d15c = '\x01';
    *(undefined4 *)PTR_DAT_0127db2c = uVar2;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0010b44c;
  iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
  if (iVar5 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0010b44c;
    iVar5 = GameMode::IsSingle(iVar5,0);
    if (iVar5 == 1) goto LAB_0010ad76;
  }
  else {
LAB_0010ad76:
    if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0010b44c;
    iVar5 = UnityEngine.Component::GetComponent<GUILayer>
                      (*(int *)(iVar4 + 0xc),*(undefined4 *)PTR_DAT_0127d694);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar6 == 1) {
      if (iVar5 == 0) goto LAB_0010b44c;
      LootManagerScript::OnLoot(iVar5,0);
    }
  }
  puVar1 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)(iVar4 + 8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar5 == 0) goto LAB_0010b44c;
  UnityEngine.GameObject::set_layer(iVar5,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),0)
  ;
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(iVar5,0);
  *(int *)(iVar4 + 100) = iVar5;
  if (*(int *)(iVar4 + 0x3c) == 3) {
    *(undefined1 *)(iVar4 + 0xe0) = 1;
  }
  if (iVar5 == 0) goto LAB_0010b44c;
  Timer::SetTimer(iVar5,0x40400000,*(char *)(iVar4 + 0xe0) != '\0',0);
  func_0x00e97d5c(&uStack_88,0x26,iVar4);
  (*(code *)*puStack_84)(&uStack_94,uStack_88);
  piVar9 = (int *)0x0;
  iVar5 = UnityEngine.Random::Range(0,0,100,0);
  if (*(int *)(iVar4 + 0x10c) == 1) {
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127db14,0);
    piStack_1c4 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piStack_1c4 = piVar9;
    }
    uVar2 = *(undefined4 *)PTR_DAT_0127db18;
LAB_0010af74:
    piVar3 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
    piVar9 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar3;
    }
  }
  else {
    piStack_1c4 = (int *)0x0;
    if (*(int *)(iVar4 + 0x10c) == 0) {
      if (iVar5 < 0x32) {
        ppuVar8 = &PTR_DAT_0127d024;
      }
      else {
        ppuVar8 = &PTR_DAT_0127d028;
      }
      piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)*ppuVar8,0);
      piStack_1c4 = (int *)0x0;
      if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
        piStack_1c4 = piVar9;
      }
      iStack_98 = iVar5 % 3 + 1;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_98);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d02c,uVar2,0);
      goto LAB_0010af74;
    }
  }
  if (*(int *)(iVar4 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar4 + 0xc),0);
    UnityEngine.Vector3::get_up(&uStack_b0,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_bc,0,uStack_b0,uStack_ac,uStack_a8,0x3f99999a,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_c8,0,uStack_a4,uStack_a0,uStack_9c,uStack_bc,uStack_b8,uStack_b4,0);
    UnityEngine.Quaternion::get_identity(&uStack_d8,0,0);
    UnityEngine.Object::Instantiate
              (0,piStack_1c4,uStack_c8,uStack_c4,uStack_c0,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0
              );
    if (*(int *)(iVar4 + 0xc) != 0) {
      UnityEngine.Transform::get_position(auStack_e4,*(int *)(iVar4 + 0xc),0);
      if (*(int *)(iVar4 + 0xc) != 0) {
        uVar13 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar2 = *(undefined4 *)(iVar4 + 0x174);
        UnityEngine.Transform::get_position(auStack_f0,*(int *)(iVar4 + 0xc),0);
        uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0010b3c4);
        uVar10 = FloatVectorAdd(CONCAT44(uVar13,uVar2),uVar11,2);
        uStack_f8 = 0;
        uStack_fc = 0;
        uStack_f4 = 0;
        UnityEngine.Vector3::_ctor(&uStack_fc,auStack_e4[0],(int)uVar10,uStack_e8,0);
        UnityEngine.Quaternion::Euler(&uStack_10c,0,0x43870000,0,0,0);
        piVar3 = (int *)UnityEngine.Object::Instantiate
                                  (0,piVar9,uStack_fc,uStack_f8,uStack_f4,uStack_10c,uStack_108,
                                   uStack_104,uStack_100,0);
        piVar9 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != *(int *)PTR_DAT_0127c750) {
            piVar3 = (int *)0x0;
          }
          piVar9 = piVar3;
        }
        if (*(char *)(iVar4 + 0xe0) == '\0') {
          if ((piVar9 == (int *)0x0) ||
             (iVar5 = UnityEngine.GameObject::get_transform(piVar9,0), iVar5 == 0))
          goto LAB_0010b44c;
          UnityEngine.Transform::get_localScale(&uStack_118,iVar5,0);
          UnityEngine.Vector3::op_Multiply
                    (&uStack_124,0,uStack_118,uStack_114,uStack_110,0x3e99999a,0);
          UnityEngine.Transform::set_localScale(iVar5,uStack_124,uStack_120,uStack_11c,0);
          iVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (piVar9,*(undefined4 *)PTR_DAT_0127d784);
          if (iVar5 == 0) goto LAB_0010b44c;
          UnityEngine.Behaviour::set_enabled(iVar5,1,0);
          *(undefined4 *)(iVar5 + 0x10) = 0x3dcccccd;
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined4 *)(iVar5 + 0x14) = 0x3e99999a;
        }
        UnityEngine.Vector3::get_up(&uStack_130,0,0);
        UnityEngine.Quaternion::FromToRotation
                  (&uStack_140,0,uStack_130,uStack_12c,uStack_128,uStack_94,uStack_90,uStack_8c,0);
        if (piVar9 != (int *)0x0) {
          iVar5 = UnityEngine.GameObject::get_transform(piVar9,0);
          iVar6 = UnityEngine.GameObject::get_transform(piVar9,0);
          if (iVar6 != 0) {
            UnityEngine.Transform::get_rotation(&uStack_150,iVar6,0);
            UnityEngine.Quaternion::op_Multiply
                      (&uStack_160,0,uStack_140,uStack_13c,uStack_138,uStack_134,uStack_150,
                       uStack_14c,uStack_148,uStack_144,0);
            if (iVar5 != 0) {
              UnityEngine.Transform::set_rotation
                        (iVar5,uStack_160,uStack_15c,uStack_158,uStack_154,0);
              if (*(char *)(iVar4 + 0xe0) != '\0') {
                uVar2 = UnityEngine.Random::Range(0,0,0x168,0);
                if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0010b44c;
                iVar5 = GameWorld::GetDeadBodyPool
                                  (*(int *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x3c),0);
                if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0010b44c;
                UnityEngine.Transform::get_position(auStack_16c,*(int *)(iVar4 + 0xc),0);
                if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0010b44c;
                uVar12 = *(undefined4 *)(iVar4 + 0x174);
                UnityEngine.Transform::get_position(auStack_178,*(int *)(iVar4 + 0xc),0);
                uVar10 = FloatVectorAdd(CONCAT44(uVar13,uVar12),uVar11,2);
                uStack_180 = 0;
                uStack_184 = 0;
                uStack_17c = 0;
                UnityEngine.Vector3::_ctor(&uStack_184,auStack_16c[0],(int)uVar10,uStack_170,0);
                UnityEngine.Vector3::get_zero(&uStack_190,0,0);
                uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                UnityEngine.Quaternion::Euler(&uStack_1a0,0,0,(int)uVar10,0,0);
                if ((iVar5 == 0) ||
                   (iVar5 = ObjectPool::CreateObject
                                      (iVar5,uStack_184,uStack_180,uStack_17c,uStack_190,uStack_18c,
                                       uStack_188,uStack_1a0,uStack_19c,uStack_198,uStack_194,0),
                   iVar5 == 0)) goto LAB_0010b44c;
                iVar6 = UnityEngine.GameObject::get_transform(iVar5,0);
                iVar7 = UnityEngine.GameObject::get_transform(iVar5,0);
                if (iVar7 == 0) goto LAB_0010b44c;
                UnityEngine.Transform::get_rotation(&uStack_1b0,iVar7,0);
                UnityEngine.Quaternion::op_Multiply
                          (&uStack_1c0,0,uStack_140,uStack_13c,uStack_138,uStack_134,uStack_1b0,
                           uStack_1ac,uStack_1a8,uStack_1a4,0);
                if (iVar6 == 0) goto LAB_0010b44c;
                UnityEngine.Transform::set_rotation
                          (iVar6,uStack_1c0,uStack_1bc,uStack_1b8,uStack_1b4,0);
                iVar6 = UnityEngine.Random::Range(0,0,100,0);
                iVar5 = UnityEngine.GameObject::get_animation(iVar5,0);
                if (iVar6 < 0x1e) {
                  if (iVar5 == 0) goto LAB_0010b44c;
                  ppuVar8 = &PTR_DAT_0127db1c;
                }
                else {
                  if (iVar5 == 0) goto LAB_0010b44c;
                  if (iVar6 < 0x41) {
                    ppuVar8 = &PTR_DAT_0127db20;
                  }
                  else {
                    ppuVar8 = &PTR_DAT_0127db24;
                  }
                }
                UnityEngine.Animation::Play(iVar5,*(undefined4 *)*ppuVar8,0);
              }
              iVar5 = UnityEngine.Random::Range(0,0,100,0);
              iVar6 = AudioManager::GetInstance(0,0);
              if (iVar6 != 0) {
                if (iVar5 < 0x32) {
                  ppuVar8 = &PTR_DAT_0127db28;
                }
                else {
                  ppuVar8 = &PTR_DAT_0127db2c;
                }
                AudioManager::PlaySound(iVar6,*(undefined4 *)*ppuVar8,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                  iVar5 = GameMode::IsSingle(iVar5,0);
                  if (iVar5 == 1) {
                    Enemy::AddCashAndExpToPlayer(iVar4);
                    if (*(int *)(iVar4 + 0x50) == 0) goto LAB_0010b44c;
                    Player::RecoveryWhenMakeKills(*(int *)(iVar4 + 0x50),0);
                  }
                  *(undefined1 *)(iVar4 + 0x1c0) = 0;
                  *(undefined1 *)(iVar4 + 0x1c8) = 0;
                  Enemy::StopGravityForceEffect(iVar4);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0010b44c:
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (pcRam01423de0 == (code *)0x0) {
    pcRam01423de0 =
         (code *)func_0x00e8c184("UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423de0)(iVar4);
  return;
}



// void Boomer__Init (Boomer_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x107468

uint Boomer::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141cf8c == '\0') {
    uVar3 = func_0x00e8f1d0(0x1d9);
    *(undefined4 *)PTR_DAT_0127da00 = uVar3;
    cRam0141cf8c = '\x01';
  }
  Enemy::Init(param_1,param_2);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  UnityEngine.Vector3::get_one(&uStack_2c,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_30;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_38;
  RandomRunAnimation(param_1);
  if (*(char *)(param_1 + 0x1ea) == '\0') {
LAB_0010b538:
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127da00;
    *(undefined4 *)(param_1 + 0x98) = 0x40200000;
    *(undefined4 *)(param_1 + 0x10c) = 1;
    *(undefined1 *)(param_1 + 0x204) = 0;
    return 1;
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
  uVar8 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x74)),0,2);
  uVar3 = (undefined4)uVar8;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar4 = UnityEngine.Animation::get_Item
                        (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0),
     uVar3 = extraout_s0, iVar4 != 0)) {
    UnityEngine.AnimationState::set_speed(iVar4,0x3fc00000,0);
    goto LAB_0010b538;
  }
  uVar8 = func_0x00e899f0(uVar3);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  if (cRam0141d118 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d7);
    *(undefined4 *)PTR_DAT_0127d63c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21d);
    *(undefined4 *)PTR_DAT_0127db10 = uVar3;
    cRam0141d118 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0010badc;
  iVar5 = GameApp::GetGameWorld(iVar5,0);
  *(int *)(iVar4 + 0x4c) = iVar5;
  if (iVar5 == 0) goto LAB_0010badc;
  uVar3 = GameWorld::GetPlayer(iVar5,0);
  *(undefined4 *)(iVar4 + 0x50) = uVar3;
  *(int *)(iVar4 + 8) = iVar6;
  if (iVar6 == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.Object::get_name(iVar6,0);
  *(undefined4 *)(iVar4 + 0x1e4) = uVar3;
  if (*(int *)(iVar4 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  if (*(int *)(iVar4 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0);
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  if (*(int *)(iVar4 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_rigidbody(*(int *)(iVar4 + 8),0);
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  if ((*(int *)(iVar4 + 8) == 0) ||
     (iVar6 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 8),0), iVar6 == 0))
  goto LAB_0010badc;
  uVar3 = UnityEngine.Component::get_collider(iVar6,0);
  *(undefined4 *)(iVar4 + 0x38) = uVar3;
  *(undefined4 *)(iVar4 + 0x98) = 0x40200000;
  *(undefined4 *)(iVar4 + 0x9c) = 0x43160000;
  *(undefined4 *)(iVar4 + 0xa0) = 0x40200000;
  func_0x00e97d5c(&uStack_64,0xb,iVar4);
  (*(code *)*puStack_60)(uStack_64);
  *(undefined1 *)(iVar4 + 0xe0) = 0;
  if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0010badc;
  UnityEngine.Transform::get_position(&uStack_70,*(int *)(iVar4 + 0xc),0);
  *(undefined4 *)(iVar4 + 0x28) = uStack_68;
  *(undefined8 *)(iVar4 + 0x20) = uStack_70;
  iVar6 = GameApp::GetInstance(0,0);
  if (((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) ||
     (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 == 0)) goto LAB_0010badc;
  uVar3 = Player::GetTransform(iVar6,0);
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d63c);
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar6 + 0x10) = uVar3;
  System.Object::_ctor(iVar6,0);
  *(int *)(iVar4 + 0x60) = iVar6;
  if (*(int *)(iVar4 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0);
  iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar4 + 0x10) == 0) goto LAB_0010badc;
    UnityEngine.Animation::set_wrapMode(*(int *)(iVar4 + 0x10),2,0);
    puVar1 = PTR_DAT_0127c980;
    iVar6 = *(int *)(iVar4 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar6 == 0) goto LAB_0010badc;
    UnityEngine.Animation::Play(iVar6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),0);
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar6 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  *(undefined4 *)(iVar4 + 0x94) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 4);
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x84) = uVar3;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x88) = uVar3;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(iVar4 + 0x8c) = uVar3;
  *(undefined4 *)(iVar4 + 0xcc) = 0xc0000000;
  if (*(int *)(iVar4 + 8) == 0) goto LAB_0010badc;
  uVar3 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0);
  iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar4 + 8) == 0) goto LAB_0010badc;
    iVar6 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar6 == 0) ||
       (iVar6 = UnityEngine.Animation::get_Item
                          (iVar6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),0),
       iVar6 == 0)) goto LAB_0010badc;
    UnityEngine.AnimationState::set_wrapMode(iVar6,8,0);
    if ((*(int *)(iVar4 + 8) == 0) ||
       ((iVar6 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0), iVar6 == 0 ||
        (iVar6 = UnityEngine.Animation::get_Item
                           (iVar6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c),0),
        iVar6 == 0)))) goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(iVar6,0x3f800000,0);
    if ((*(int *)(iVar4 + 8) == 0) ||
       ((iVar6 = UnityEngine.GameObject::get_animation(*(int *)(iVar4 + 8),0), iVar6 == 0 ||
        (iVar6 = UnityEngine.Animation::get_Item
                           (iVar6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),0),
        iVar6 == 0)))) goto LAB_0010badc;
    UnityEngine.AnimationState::set_speed(iVar6,0x3f800000,0);
  }
  if (*(int *)(iVar4 + 0x108) == 0) goto LAB_0010badc;
  Timer::SetTimer(*(int *)(iVar4 + 0x108),0x3f000000,0,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_0010badc;
  iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
  if (iVar6 == 0) {
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0010badc;
    iVar6 = GameMode::IsSingle(iVar6,0);
    if (iVar6 == 1) goto LAB_0010b97e;
  }
  else {
LAB_0010b97e:
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) goto LAB_0010badc;
    uVar3 = GameWorld::GetPlayer(iVar6,0);
    *(undefined4 *)(iVar4 + 0x68) = uVar3;
  }
  if (*(int *)(iVar4 + 0x15c) != 0) {
    Timer::SetTimer(*(int *)(iVar4 + 0x15c),0x40a00000,1,0);
    *(undefined4 *)(iVar4 + 0x160) = *(undefined4 *)PTR_DAT_0127db10;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 200) = uVar3;
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar4 + 0x110) = uVar3;
    if (*(int *)(iVar4 + 0x17c) != 0) {
      Timer::SetTimer(*(int *)(iVar4 + 0x17c),0x40400000,0,0);
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar4 + 400) = uVar3;
      if (*(int *)(iVar4 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_7c,*(int *)(iVar4 + 0xc),0);
        *(undefined4 *)(iVar4 + 0x19c) = uStack_74;
        puVar2 = PTR_DAT_0127ccb4;
        *(undefined8 *)(iVar4 + 0x194) = uStack_7c;
        iVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
        Timer::_ctor(iVar6,0);
        *(int *)(iVar4 + 0x1a0) = iVar6;
        if (iVar6 != 0) {
          Timer::SetTimer(iVar6,0x3e4ccccd,1,0);
          if (*(int *)(iVar4 + 0x1bc) != 0) {
            Timer::SetTimer(*(int *)(iVar4 + 0x1bc),0x40400000,0,0);
            if (*(int *)(iVar4 + 0x1c4) != 0) {
              Timer::SetTimer(*(int *)(iVar4 + 0x1c4),0x40a00000,1,0);
              UnityEngine.Vector3::get_one(&uStack_88,0,0);
              *(undefined4 *)(iVar4 + 0x1ac) = uStack_80;
              *(undefined8 *)(iVar4 + 0x1a4) = uStack_88;
              *(undefined4 *)(iVar4 + 0x1b0) = 0x3dcccccd;
              if (*(int *)(iVar4 + 0x1b4) != 0) {
                Timer::SetTimer(*(int *)(iVar4 + 0x1b4),0x3e99999a,0,0);
                uVar7 = Enemy::StopGravityForceEffect(iVar4);
                return uVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_0010badc:
  iVar4 = func_0x00e899f0();
  return (uint)*(byte *)(iVar4 + 0x1ea);
}



// void Boomer__CheckHit (Boomer_o* __this, const MethodInfo* method);
// RVA 0x107ae8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Boomer::CheckHit(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined *puVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined *unaff_r5;
  code *unaff_r6;
  code *pcVar12;
  int *piVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  undefined *puStack_ec;
  code *pcStack_e8;
  int **ppiStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [8];
  undefined4 uStack_b4;
  undefined4 auStack_b0 [3];
  undefined8 uStack_a4;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  
  uStack_24 = 0;
  iStack_1c = 0;
  if (*(char *)(param_1 + 0x204) != '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar5 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar5 != 0)) {
    UnityEngine.Transform::get_position(&uStack_30,iVar5,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0xc),0);
      uStack_5c = uStack_28;
      uStack_58 = uStack_3c;
      puStack_54 = puStack_38;
      pcStack_50 = pcStack_34;
      uStack_4c = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_48,0,uStack_30,uStack_2c);
      iStack_1c = uStack_40;
      uStack_24 = uStack_48;
      fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_24,0);
      uVar14 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0xb8));
      uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
      if ((float)uVar14 <= fVar6) {
LAB_0010bb7a:
        *(undefined1 *)(param_1 + 0x204) = 1;
        return;
      }
      unaff_r5 = puStack_38;
      unaff_r6 = pcStack_34;
      if (*(int *)(param_1 + 0x50) != 0) {
        Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xa8),0);
        goto LAB_0010bb7a;
      }
    }
  }
  uVar14 = func_0x00e899f0();
  piVar13 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar7 = (int *)uVar14;
  uStack_60 = 0x10bb8d;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d168 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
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
  if (piVar7[0x1a] == 0) {
    unaff_r6 = (code *)piVar7[0x25];
LAB_0010bcd0:
    piVar11 = (int *)PTR_DAT_0127cac4;
    iVar5 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar11;
    }
    if (unaff_r6 == *(code **)(*(int *)(iVar5 + 0x50) + 0x14)) {
      pcVar12 = (code *)piVar7[0x25];
      if (pcVar12 != (code *)0x0) {
        unaff_r5 = (undefined *)piVar7[0x1a];
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&uStack_8c,0x23,piVar7);
    (*(code *)*puStack_88)(uStack_8c);
    if ((char)piVar7[0x70] != '\0') {
      if (piVar7[0x71] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar5 = Timer::Ready(piVar7[0x71],0);
      if (iVar5 == 1) {
        *(undefined1 *)(piVar7 + 0x70) = 0;
        *(undefined1 *)(piVar7 + 0x72) = 0;
        piVar7[0x1d] = (int)((float)piVar7[0x1d] / _UNK_0010c0f4);
      }
    }
    if ((char)piVar7[0x6e] != '\0') {
      if (piVar7[0x6f] == 0) goto LAB_0010c22c;
      piVar11 = (int *)0x0;
      iVar5 = Timer::Ready(piVar7[0x6f],0);
      if (iVar5 == 1) {
        *(undefined1 *)(piVar7 + 0x6e) = 0;
        piVar7[0x1d] = (int)((float)piVar7[0x1d] / _UNK_0010c0f4);
      }
    }
    if (piVar7[0x5f] == 0) goto LAB_0010c22c;
    iVar5 = Timer::Ready(piVar7[0x5f],0);
    if (iVar5 == 1) {
      if (piVar7[3] != 0) {
        unaff_r5 = (undefined *)piVar7[0x65];
        piVar13 = (int *)0x0;
        unaff_r6 = (code *)piVar7[0x66];
        piVar11 = (int *)piVar7[0x67];
        UnityEngine.Transform::get_position(&puStack_98,piVar7[3],0);
        puStack_dc = puStack_98;
        uStack_d8 = uStack_94;
        uStack_d4 = uStack_90;
        uStack_d0 = 0;
        fVar6 = (float)UnityEngine.Vector3::Distance(0,unaff_r5,unaff_r6,piVar11);
        if (1.0 < fVar6) {
          iVar5 = UnityEngine.Time::get_time(0,0);
          piVar7[100] = iVar5;
        }
        if (piVar7[3] != 0) {
          piVar11 = piVar7 + 0x65;
          UnityEngine.Transform::get_position(&uStack_a4,piVar7[3],0);
          piVar7[0x67] = iStack_9c;
          *(undefined8 *)piVar11 = uStack_a4;
          if (piVar7[0x5f] != 0) {
            Timer::Do(piVar7[0x5f],0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    piVar13 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0010c22c;
    iVar5 = GameMode::IsSingle(iVar5,0);
    if ((iVar5 == 1) && (6 < piVar7[0xf] - 8U)) {
      uVar8 = UnityEngine.Time::get_time(0,0);
      uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_00,piVar7[0x32]),2,0x20);
      if ((float)uVar14 <= 15.0) {
LAB_0010beee:
        if (piVar7[3] == 0) goto LAB_0010c22c;
        UnityEngine.Transform::get_position(auStack_b0,piVar7[3],0);
        fVar6 = fRam0010c234;
        uVar14 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,auStack_b0[0]),4);
        if ((float)uVar14 <= fRam0010c234) {
          if (piVar7[3] == 0) goto LAB_0010c22c;
          UnityEngine.Transform::get_position(auStack_bc,piVar7[3],0);
          uVar14 = FloatVectorAbsolute(CONCAT44(extraout_s1_04,uStack_b4),4);
          if ((float)uVar14 <= fVar6) goto LAB_0010c02e;
        }
      }
      else {
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_01,piVar7[0x34]),2,0x20);
        if ((float)uVar14 <= 15.0) goto LAB_0010beee;
        uVar8 = UnityEngine.Time::get_time(0,0);
        uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_02,piVar7[100]),2,0x20);
        if ((float)uVar14 <= 15.0) goto LAB_0010beee;
      }
      if (piVar7[0x13] != 0) {
        unaff_r5 = (undefined *)GameWorld::GetEnemies(piVar7[0x13],0);
        if ((piVar7[2] != 0) &&
           (unaff_r6 = (code *)UnityEngine.Object::get_name(piVar7[2],0),
           unaff_r5 != (undefined *)0x0)) {
          func_0x00e97d5c(&uStack_8c,0x25,unaff_r5);
          (*(code *)*puStack_88)(uStack_8c,unaff_r6);
          if (piVar7[2] != 0) {
            UnityEngine.GameObject::SetActiveRecursively(piVar7[2],0,0);
            piVar11 = (int *)PTR_DAT_0127ccac;
            iVar5 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *piVar11;
            }
            piStack_cc = piVar13;
            unaff_r5 = (undefined *)
                       UnityEngine.GameObject::FindGameObjectsWithTag
                                 (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 4),0);
            if (unaff_r5 != (undefined *)0x0) {
              piVar13 = (int *)piVar7[0xf];
              unaff_r6 = (code *)piVar7[0x13];
              uVar1 = *(ushort *)(piVar7 + 0x7a);
              piVar11 = (int *)(uint)uVar1;
              if (*(int *)(unaff_r5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(int *)(unaff_r5 + 0x10) != 0) &&
                 (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(unaff_r5 + 0x10),0),
                 iVar5 != 0)) {
                unaff_r5 = (undefined *)0x0;
                UnityEngine.Transform::get_position(&uStack_c8,iVar5,0);
                if (unaff_r6 != (code *)0x0) {
                  uStack_d4 = (uint)*(byte *)((int)piVar7 + 0x1ea);
                  puStack_dc = puStack_c4;
                  uStack_d8 = uStack_c0;
                  uStack_d0 = 0;
                  GameWorld::SpawnEnemy(unaff_r6,piVar13,(int)(short)uVar1,uStack_c8);
                  if (piVar7[0x13] != 0) {
                    GameWorld::AddRespawnedEnemy(piVar7[0x13],0);
                    piVar13 = piStack_cc;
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
    if (piVar7[0x13] == 0) goto LAB_0010c22c;
    iVar5 = GameWorld::get_State(piVar7[0x13],0);
    if (iVar5 != 0) {
      return;
    }
    if (piVar7[0x14] == 0) goto LAB_0010c22c;
    iVar5 = Player::InPlayingState(piVar7[0x14],0);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0010c22c;
    iVar5 = GameMode::get_ModePlay(iVar5,0);
    puVar4 = PTR_DAT_0127cac4;
    if (iVar5 != 2) {
      return;
    }
    uVar9 = piVar7[0xf];
    if (0xe < uVar9) {
      return;
    }
    if ((1 << (uVar9 & 0xff) & 0x6700U) != 0) {
      piVar11 = (int *)piVar7[0x25];
      iVar5 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar4;
      }
      if (piVar11 != *(int **)(*(int *)(iVar5 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&uStack_8c,0x25,piVar7);
      iVar5 = (*(code *)*puStack_88)(uStack_8c);
      unaff_r5 = puVar4;
      if (iVar5 != 1) {
        return;
      }
LAB_0010c15a:
      if (piVar7[0x14] != 0) {
        Player::OnWin(piVar7[0x14],0);
        piVar11 = (int *)PTR_DAT_0127cc68;
        unaff_r6 = (code *)piVar7[0x14];
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (code *)0x0) {
          unaff_r5 = *(undefined **)(*(int *)(*piVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&uStack_8c,5,unaff_r6);
          (*(code *)*puStack_88)(uStack_8c,unaff_r5);
          if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
             (iVar5 = GameWorld::GetPlayer(iVar5,0), iVar5 != 0)) {
            iVar5 = Player::get_NeverGotHit(iVar5,0);
            if (iVar5 != 1) {
              return;
            }
            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) && (*(int *)(*piVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) &&
               (iVar5 = UserState::get_Achievement(iVar5,0), iVar5 != 0)) {
              AchievementState::CheckAchievement_Ghost(iVar5,0);
              return;
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar9 != 0xb) {
      return;
    }
    if (piVar7 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar9 <= *(byte *)(*piVar7 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar7 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
        iVar5 = MainMantis::AreBothDead(piVar7,0);
        if (iVar5 != 1) {
          return;
        }
        func_0x00e97d5c(&uStack_8c,0x25,piVar7);
        iVar5 = (*(code *)*puStack_88)(uStack_8c);
        if (iVar5 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    piVar11 = (int *)0x0;
    uVar8 = Player::GetGameObject(piVar7[0x1a],0);
    iVar5 = UnityEngine.Object::op_Equality(0,uVar8,0,0);
    if (iVar5 != 1) {
LAB_0010bcb0:
      pcVar12 = (code *)piVar7[0x25];
      unaff_r5 = (undefined *)piVar7[0x1a];
      unaff_r6 = pcVar12;
      if (unaff_r5 == (undefined *)0x0) goto LAB_0010bcd0;
      if (pcVar12 == (code *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&uStack_8c,4,pcVar12);
      unaff_r6 = (code *)*puStack_88;
      puStack_dc = puStack_88;
      (*unaff_r6)(uStack_8c,piVar7,piVar13,unaff_r5);
      goto LAB_0010bd20;
    }
    piVar7[0x1a] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
      if (iVar5 == 1) {
        func_0x00e97d5c(&uStack_8c,0x1e,piVar7);
        (*(code *)*puStack_88)(uStack_8c);
        func_0x00e97d5c(&uStack_8c,0x19,piVar7);
        (*(code *)*puStack_88)(uStack_8c);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
  }
  iVar5 = func_0x00e899f0();
  uStack_e0 = 0x10c235;
  piStack_f8 = piVar13;
  piStack_f4 = piVar7;
  piStack_f0 = piVar11;
  puStack_ec = unaff_r5;
  pcStack_e8 = unaff_r6;
  ppiStack_e4 = &piStack_64;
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
  puVar4 = PTR_DAT_0127c980;
  iVar10 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_100,6,iVar5);
  (*(code *)*puStack_fc)(uStack_100,uVar8,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = Lobby::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar10 = Lobby::get_IsMasterPlayer(iVar10,0);
    if (iVar10 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0))
      goto LAB_0010c46c;
      iVar10 = GameMode::IsSingle(iVar10,0);
      if (iVar10 != 1) {
        return;
      }
    }
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
      iVar10 = GameMode::IsMultiPlayer(iVar10,0);
      if (iVar10 == 1) {
        sVar2 = *(short *)(iVar5 + 0x6c);
        sVar3 = *(short *)(iVar5 + 0x1e8);
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar8,(int)sVar3,(int)sVar2,0,1,0,0);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
          NetworkManager::SendRequest(iVar5,uVar8,0);
          return;
        }
      }
      else {
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar10,0);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar5 + 0x6c);
          *(undefined1 *)(iVar10 + 0x29) = 1;
          *(undefined1 *)(iVar10 + 0x28) = 1;
          *(undefined4 *)(iVar10 + 0x18) = 0;
          func_0x00e97d5c(&uStack_100,0x11,iVar5);
          (*(code *)*puStack_fc)(uStack_100,iVar10);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Boomer__DoLogic (Boomer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x107b8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Boomer::DoLogic(int *param_1,int *param_2)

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
  code *unaff_r6;
  code *pcVar11;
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
    uVar5 = func_0x00e8e7f8(0xdc);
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



// void Boomer__OnAttack (Boomer_o* __this, const MethodInfo* method);
// RVA 0x108238

void Boomer::OnAttack(int param_1)

{
  short sVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf90 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    cRam0141cf90 = '\x01';
  }
  puVar3 = PTR_DAT_0127c980;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar3;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_24,6,param_1);
  (*(code *)*puStack_20)(uStack_24,uVar4,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0010c46c;
      iVar5 = GameMode::IsSingle(iVar5,0);
      if (iVar5 != 1) {
        return;
      }
    }
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      iVar5 = GameMode::IsMultiPlayer(iVar5,0);
      if (iVar5 == 1) {
        sVar1 = *(short *)(param_1 + 0x6c);
        sVar2 = *(short *)(param_1 + 0x1e8);
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(uVar4,(int)sVar2,(int)sVar1,0,1,0,0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
          NetworkManager::SendRequest(iVar5,uVar4,0);
          return;
        }
      }
      else {
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(iVar5,0);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x6c);
          *(undefined1 *)(iVar5 + 0x29) = 1;
          *(undefined1 *)(iVar5 + 0x28) = 1;
          *(undefined4 *)(iVar5 + 0x18) = 0;
          func_0x00e97d5c(&uStack_24,0x11,param_1);
          (*(code *)*puStack_20)(uStack_24,iVar5);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



