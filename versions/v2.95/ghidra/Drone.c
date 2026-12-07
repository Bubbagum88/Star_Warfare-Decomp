// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Drone___ctor (Drone_o* __this, const MethodInfo* method);
// RVA 0x111068

void Drone::_ctor(int param_1)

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
  
  if (cRam0141d05c == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d05c = '\x01';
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
    uVar4 = func_0x00e8e7f8(0xc2);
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



// void Drone__RandomRunAnimation (Drone_o* __this, const MethodInfo* method);
// RVA 0x1110f4

void Drone::RandomRunAnimation(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141d060 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d060 = '\x01';
  }
  iVar3 = UnityEngine.Random::Range(0,0,100,0);
  puVar1 = PTR_DAT_0127c980;
  if ((iVar3 < 0x28) || (*(char *)(param_1 + 0x1ea) != '\0')) {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x5c);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (iVar3 < 0x3c) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x60);
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 100);
    }
  }
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  return;
}



// void Drone__OnDead (Drone_o* __this, const MethodInfo* method);
// RVA 0x1111b0

void Drone::OnDead(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d064 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d064 = '\x01';
  }
  Enemy::OnDead(param_1);
  iVar3 = UnityEngine.Random::Range(0,0,100,0);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (iVar3 < 0x32) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x74);
  }
  func_0x00e97d5c(&uStack_18,6,param_1);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}



// void Drone__Init (Drone_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x111254

void Drone::Init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined *puVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  float **ppfStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float afStack_88 [2];
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float *pfStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  Enemy::Init();
  UnityEngine.Vector3::get_zero(&uStack_1c,0,0);
  *(float *)(param_1 + 0x48) = fStack_14;
  *(undefined8 *)(param_1 + 0x40) = uStack_1c;
  *(undefined4 *)(param_1 + 0x98) = 0x40200000;
  UnityEngine.Vector3::get_one(&uStack_28,0,0);
  uStack_40 = uStack_20;
  uStack_3c = 0x3f333333;
  uStack_38 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_34,0,uStack_28,uStack_24);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_2c;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_34;
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
    uVar6 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x74)),0,2);
    uVar2 = (undefined4)uVar6;
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
    if ((*(int *)(param_1 + 0x10) == 0) ||
       (iVar1 = UnityEngine.Animation::get_Item
                          (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),0),
       uVar2 = extraout_s0, iVar1 == 0)) {
      iVar1 = func_0x00e899f0(uVar2);
      uStack_44 = 0x115309;
      pfStack_48 = afStack_88 + 0x20;
      if (cRam0141d068 == '\0') {
        uVar2 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar2;
        cRam0141d068 = '\x01';
      }
      puVar5 = PTR_DAT_0127c980;
      if (*(char *)(iVar1 + 0xe1) == '\0') {
        iVar3 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar5;
        }
        iVar3 = Enemy::AnimationPlayed
                          (iVar1,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58),0x3ecccccd);
        if (iVar3 == 1) {
          if (*(int *)(iVar1 + 0x50) != 0) {
            puVar5 = *(undefined **)(iVar1 + 0xc);
            iVar3 = Player::GetTransform(*(int *)(iVar1 + 0x50),0);
            if ((iVar3 != 0) &&
               (UnityEngine.Transform::get_position(&uStack_7c,iVar3,0), puVar5 != (undefined *)0x0)
               ) {
              uStack_b0 = uStack_74;
              puStack_ac = (undefined *)0x0;
              UnityEngine.Transform::InverseTransformPoint(afStack_88,puVar5,uStack_7c,uStack_78);
              if (*(int *)(iVar1 + 0xc) != 0) {
                UnityEngine.Transform::get_position(&uStack_94,*(int *)(iVar1 + 0xc),0);
                if ((*(int *)(iVar1 + 0x50) != 0) &&
                   (iVar3 = Player::GetTransform(*(int *)(iVar1 + 0x50),0), iVar3 != 0)) {
                  UnityEngine.Transform::get_position(&uStack_a0,iVar3,0);
                  uStack_b0 = uStack_a0;
                  puStack_ac = puStack_9c;
                  uStack_a8 = uStack_98;
                  uStack_a4 = 0;
                  fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_94,uStack_90,uStack_8c);
                  if (3.0 <= fVar4) {
                    return;
                  }
                  if (fStack_80 <= 0.0) {
                    return;
                  }
                  fVar4 = (float)_tanf(0x3f860a92);
                  uVar6 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                       fStack_80 / afStack_88[0]),4);
                  if ((float)uVar6 <= fVar4) {
                    return;
                  }
                  puVar5 = puStack_9c;
                  if (*(int *)(iVar1 + 0x50) != 0) {
                    Player::OnHit(*(int *)(iVar1 + 0x50),*(undefined4 *)(iVar1 + 0xa8),0);
                    *(undefined1 *)(iVar1 + 0xe1) = 1;
                    return;
                  }
                }
              }
            }
          }
          iVar3 = func_0x00e899f0();
          uStack_b4 = 0x115469;
          iStack_c4 = iVar1;
          puStack_c0 = puVar5;
          ppfStack_b8 = &pfStack_48;
          if (cRam0141d06c == '\x01') {
            iVar1 = *(int *)PTR_DAT_0127c980;
          }
          else {
            iVar1 = func_0x00e8e7f8(0xc2);
            *(int *)PTR_DAT_0127c980 = iVar1;
            cRam0141d06c = '\x01';
          }
          if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar1 = *(int *)PTR_DAT_0127c980;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x58);
          func_0x00e97d5c(&uStack_cc,6,iVar3);
          (*(code *)*puStack_c8)(uStack_cc,uVar2,8);
          *(undefined1 *)(iVar3 + 0xe1) = 0;
          uVar2 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(iVar3 + 0xd0) = uVar2;
          return;
        }
      }
      return;
    }
    UnityEngine.AnimationState::set_speed(iVar1,0x3fc00000,0);
  }
  RandomRunAnimation(param_1);
  return;
}



// void Drone__CheckHit (Drone_o* __this, const MethodInfo* method);
// RVA 0x111308

void Drone::CheckHit(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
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
  
  if (cRam0141d068 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    cRam0141d068 = '\x01';
  }
  puVar5 = PTR_DAT_0127c980;
  if (*(char *)(param_1 + 0xe1) == '\0') {
    iVar2 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar5;
    }
    iVar2 = Enemy::AnimationPlayed
                      (param_1,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x58),0x3ecccccd);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x50) != 0) {
        puVar5 = *(undefined **)(param_1 + 0xc);
        iVar2 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
        if ((iVar2 != 0) &&
           (UnityEngine.Transform::get_position(&uStack_3c,iVar2,0), puVar5 != (undefined *)0x0)) {
          uStack_70 = fStack_34;
          puStack_6c = (undefined *)0x0;
          UnityEngine.Transform::InverseTransformPoint(afStack_48,puVar5,uStack_3c,uStack_38);
          if (*(int *)(param_1 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
            if ((*(int *)(param_1 + 0x50) != 0) &&
               (iVar2 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar2 != 0)) {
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
              fVar3 = (float)_tanf(0x3f860a92);
              uVar6 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   fStack_40 / afStack_48[0]),4);
              if ((float)uVar6 <= fVar3) {
                return;
              }
              puVar5 = puStack_5c;
              if (*(int *)(param_1 + 0x50) != 0) {
                Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xa8),0);
                *(undefined1 *)(param_1 + 0xe1) = 1;
                return;
              }
            }
          }
        }
      }
      iVar2 = func_0x00e899f0();
      uStack_74 = 0x115469;
      iStack_84 = param_1;
      puStack_80 = puVar5;
      pfStack_78 = afStack_48 + 0x10;
      if (cRam0141d06c == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xc2);
        *(int *)PTR_DAT_0127c980 = iVar4;
        cRam0141d06c = '\x01';
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)PTR_DAT_0127c980;
      }
      uVar1 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
      func_0x00e97d5c(&uStack_8c,6,iVar2);
      (*(code *)*puStack_88)(uStack_8c,uVar1,8);
      *(undefined1 *)(iVar2 + 0xe1) = 0;
      uVar1 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar2 + 0xd0) = uVar1;
      return;
    }
  }
  return;
}



// void Drone__OnAttack (Drone_o* __this, const MethodInfo* method);
// RVA 0x111468

void Drone::OnAttack(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d06c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d06c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_1c,6,param_1);
  (*(code *)*puStack_18)(uStack_1c,uVar2,8);
  *(undefined1 *)(param_1 + 0xe1) = 0;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  return;
}



