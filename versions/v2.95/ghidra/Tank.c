// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// bool Tank__Rush (Tank_o* __this, const MethodInfo* method);
// RVA 0x142888

undefined4 Tank::Rush(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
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
  undefined8 uStack_50;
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
  undefined8 uStack_20;
  
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_20 = 0;
  iVar3 = *(int *)(param_1 + 0xc);
  UnityEngine.Vector3::op_Multiply
            (*(undefined4 *)(param_1 + 0x204),&uStack_3c,0,*(undefined4 *)(param_1 + 0x54),
             *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
             *(undefined4 *)(param_1 + 0x204),0);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_48,0,uStack_3c,uStack_38,uStack_34,uVar1,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::Translate(iVar3,uStack_48,uStack_44,uStack_40,0,0);
    if (*(char *)(param_1 + 0x210) != '\0') goto LAB_00146980;
    if (*(int *)(param_1 + 0x38) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_60,*(int *)(param_1 + 0x38),0);
      uStack_30 = uStack_60;
      uStack_2c = uStack_5c;
      uStack_28 = uStack_58;
      uStack_24 = uStack_54;
      uStack_20 = uStack_50;
      if ((*(int *)(param_1 + 0x50) != 0) &&
         (iVar3 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
        UnityEngine.Collider::get_bounds(&uStack_78,iVar3,0);
        iVar3 = UnityEngine.Bounds::Intersects
                          (&uStack_30,uStack_78,uStack_74,uStack_70,uStack_6c,uStack_68,uStack_64,0)
        ;
        if (iVar3 == 1) {
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_001469d8;
          Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xac),0);
          Enemy::CheckKnocked(param_1,0x3da3d70a,0);
          *(undefined1 *)(param_1 + 0x210) = 1;
        }
LAB_00146980:
        uVar1 = UnityEngine.Time::get_time(0,0);
        uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x200)),2,0x20);
        if (((5.0 < (float)uVar4) ||
            (fVar2 = (float)Enemy::get_SqrDistanceFromPlayer(param_1,0), fVar2 < 1.0)) ||
           (*(char *)(param_1 + 0x208) != '\0')) {
          uVar1 = 1;
          *(undefined1 *)(param_1 + 0x210) = 0;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
  }
LAB_001469d8:
  uVar1 = func_0x00e899f0();
  return uVar1;
}



// bool Tank__get_NeedLookAtTarget (Tank_o* __this, const MethodInfo* method);
// RVA 0x146344

undefined1 Tank::get_NeedLookAtTarget(int param_1)

{
  return *(undefined1 *)(param_1 + 0x211);
}



// void Tank__OnRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x14634c

void Tank::OnRush(int param_1)

{
  int iVar1;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_1c = 0;
  if (*(char *)(param_1 + 0x211) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar1 = Player::GetTransform(*(int *)(param_1 + 0x68),0), iVar1 != 0)) {
    UnityEngine.Transform::get_position(&uStack_30,iVar1,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_48,0,uStack_30,uStack_2c,uStack_28,uStack_3c,uStack_38,uStack_34,0);
      uStack_1c = uStack_40;
      uStack_24 = uStack_48;
      UnityEngine.Vector3::get_normalized(&uStack_54,&uStack_24,0);
      *(undefined4 *)(param_1 + 0x5c) = uStack_4c;
      *(undefined8 *)(param_1 + 0x54) = uStack_54;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void Tank___ctor (Tank_o* __this, const MethodInfo* method);
// RVA 0x1463d4

void Tank::_ctor(int param_1)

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
  
  if (cRam0141d610 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d610 = '\x01';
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



// void Tank___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x146464

void Tank::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d614 == '\0') {
    uVar3 = func_0x00e8e7f8(0x231);
    *(undefined4 *)PTR_DAT_0127df54 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x232);
    *(undefined4 *)PTR_DAT_0127df48 = uVar3;
    cRam0141d614 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df54);
  EnemyState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127df60;
  puVar1 = PTR_DAT_0127df48;
  **(undefined4 **)(*(int *)PTR_DAT_0127df60 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  EnemyState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  return;
}



// void Tank__set_NeedLookAtTarget (Tank_o* __this, bool value, const MethodInfo* method);
// RVA 0x14650c

void Tank::set_NeedLookAtTarget(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x211) = param_2;
  return;
}



// void Tank__RandomRunAnimation (Tank_o* __this, const MethodInfo* method);
// RVA 0x146514

void Tank::RandomRunAnimation(int param_1)

{
  int iVar1;
  
  if (cRam0141d618 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d618 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Tank__OnDead (Tank_o* __this, const MethodInfo* method);
// RVA 0x14657c

void Tank::OnDead(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d61c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d61c = '\x01';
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



// void Tank__Init (Tank_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1465f4

void Tank::Init(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 unaff_d8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float afStack_8c [2];
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141d620 == '\0') {
    uVar2 = func_0x00e8f1d0(0x27f);
    *(undefined4 *)PTR_DAT_0127dfd4 = uVar2;
    cRam0141d620 = '\x01';
  }
  iVar6 = 0;
  Enemy::Init(param_1,param_2,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined8 *)(param_1 + 0x40) = uStack_20;
  UnityEngine.Vector3::get_one(&uStack_2c,0,0);
  uVar2 = UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
  *(undefined4 *)(param_1 + 0x1ac) = uStack_30;
  *(undefined8 *)(param_1 + 0x1a4) = uStack_38;
  iVar3 = *(int *)(param_1 + 0x164);
  if (iVar3 != 0) {
    param_2 = *(int *)(iVar3 + 8);
  }
  if (iVar3 != 0 && param_2 != 0) {
    if (*(uint *)(param_2 + 0xc) < 3) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      iVar3 = *(int *)(param_1 + 0x164);
      if (iVar3 != 0) {
        param_2 = *(int *)(iVar3 + 8);
      }
      if (iVar3 != 0 && param_2 != 0) {
        if (*(uint *)(param_2 + 0xc) < 3) {
          func_0x00e89b48();
          uVar2 = func_0x00e89944();
        }
        if (*(int *)(param_2 + 0x18) != 0) {
          *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
          iVar3 = *(int *)(param_1 + 0x164);
          if (iVar3 != 0) {
            param_2 = *(int *)(iVar3 + 8);
          }
          if (iVar3 != 0 && param_2 != 0) {
            if (*(int *)(param_2 + 0xc) == 0) {
              func_0x00e89b48();
              uVar2 = func_0x00e89944();
            }
            if (*(int *)(param_2 + 0x10) != 0) {
              *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(*(int *)(param_2 + 0x10) + 8);
              *(undefined4 *)(param_1 + 0x98) = 0x40a00000;
              iVar3 = *(int *)(param_1 + 0x164);
              if (iVar3 != 0) {
                iVar6 = *(int *)(iVar3 + 8);
              }
              if (iVar3 != 0 && iVar6 != 0) {
                if (*(int *)(iVar6 + 0xc) == 0) {
                  func_0x00e89b48();
                  uVar2 = func_0x00e89944();
                }
                if (*(int *)(iVar6 + 0x10) != 0) {
                  *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x24);
                  RandomRunAnimation(param_1);
                  iVar6 = Enemy::get_IsElite(param_1,0);
                  if (iVar6 == 1) {
                    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) * 3;
                    uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x74)),0,2
                                          );
                    uVar2 = (undefined4)uVar7;
                    *(undefined4 *)(param_1 + 0x74) = uVar2;
                    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) << 1;
                    if ((*(int *)(param_1 + 0x10) == 0) ||
                       (iVar6 = UnityEngine.Animation::get_Item
                                          (*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xd4),
                                           0), uVar2 = extraout_s0, iVar6 == 0)) goto LAB_0014a7a4;
                    UnityEngine.AnimationState::set_speed(iVar6,0x3fc00000,0);
                  }
                  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)PTR_DAT_0127dfd4;
                  *(undefined1 *)(param_1 + 0x210) = 0;
                  uVar2 = UnityEngine.Time::get_time(0,0);
                  *(undefined4 *)(param_1 + 0x20c) = uVar2;
                  *(undefined4 *)(param_1 + 0x1b0) = 0x40a00000;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0014a7a4:
  iVar6 = func_0x00e899f0(uVar2);
  if (cRam0141d624 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d624 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (*(char *)(iVar6 + 0xe1) == '\0') {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = Enemy::AnimationPlayed
                      (iVar6,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58),0x3ecccccd,0);
    if (iVar3 == 1) {
      if (*(int *)(iVar6 + 0x50) != 0) {
        iVar5 = *(int *)(iVar6 + 0xc);
        iVar3 = Player::GetTransform(*(int *)(iVar6 + 0x50),0);
        if ((iVar3 != 0) && (UnityEngine.Transform::get_position(&uStack_80,iVar3,0), iVar5 != 0)) {
          UnityEngine.Transform::InverseTransformPoint
                    (afStack_8c,iVar5,uStack_80,uStack_7c,uStack_78,0);
          if (*(int *)(iVar6 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&uStack_98,*(int *)(iVar6 + 0xc),0);
            if ((*(int *)(iVar6 + 0x50) != 0) &&
               (iVar3 = Player::GetTransform(*(int *)(iVar6 + 0x50),0), iVar3 != 0)) {
              UnityEngine.Transform::get_position(&uStack_a4,iVar3,0);
              fVar4 = (float)UnityEngine.Vector3::Distance
                                       (0,uStack_98,uStack_94,uStack_90,uStack_a4,uStack_a0,
                                        uStack_9c,0);
              if (6.0 <= fVar4) {
                return;
              }
              if (fStack_84 <= 0.0) {
                return;
              }
              fVar4 = (float)_tanf(0x3f860a92);
              uVar7 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   fStack_84 / afStack_8c[0]),4);
              if ((float)uVar7 <= fVar4) {
                return;
              }
              if (*(int *)(iVar6 + 0x50) != 0) {
                Player::OnHit(*(int *)(iVar6 + 0x50),*(undefined4 *)(iVar6 + 0xa8),0);
                *(undefined1 *)(iVar6 + 0xe1) = 1;
                return;
              }
            }
          }
        }
      }
      iVar6 = func_0x00e899f0();
      *(undefined1 *)(iVar6 + 0x208) = 1;
      return;
    }
  }
  return;
}



// void Tank__CheckHit (Tank_o* __this, const MethodInfo* method);
// RVA 0x1467a8

void Tank::CheckHit(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float afStack_48 [2];
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141d624 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d624 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (*(char *)(param_1 + 0xe1) == '\0') {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = Enemy::AnimationPlayed
                      (param_1,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58),0x3ecccccd,0);
    if (iVar3 == 1) {
      if (*(int *)(param_1 + 0x50) != 0) {
        iVar5 = *(int *)(param_1 + 0xc);
        iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
        if ((iVar3 != 0) && (UnityEngine.Transform::get_position(&uStack_3c,iVar3,0), iVar5 != 0)) {
          UnityEngine.Transform::InverseTransformPoint
                    (afStack_48,iVar5,uStack_3c,uStack_38,uStack_34,0);
          if (*(int *)(param_1 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0xc),0);
            if ((*(int *)(param_1 + 0x50) != 0) &&
               (iVar3 = Player::GetTransform(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
              UnityEngine.Transform::get_position(&uStack_60,iVar3,0);
              fVar4 = (float)UnityEngine.Vector3::Distance
                                       (0,uStack_54,uStack_50,uStack_4c,uStack_60,uStack_5c,
                                        uStack_58,0);
              if (6.0 <= fVar4) {
                return;
              }
              if (fStack_40 <= 0.0) {
                return;
              }
              fVar4 = (float)_tanf(0x3f860a92);
              uVar6 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   fStack_40 / afStack_48[0]),4);
              if ((float)uVar6 <= fVar4) {
                return;
              }
              if (*(int *)(param_1 + 0x50) != 0) {
                Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xa8),0);
                *(undefined1 *)(param_1 + 0xe1) = 1;
                return;
              }
            }
          }
        }
      }
      iVar3 = func_0x00e899f0();
      *(undefined1 *)(iVar3 + 0x208) = 1;
      return;
    }
  }
  return;
}



// void Tank__RushCollidesWall (Tank_o* __this, const MethodInfo* method);
// RVA 0x14690c

void Tank::RushCollidesWall(int param_1)

{
  *(undefined1 *)(param_1 + 0x208) = 1;
  return;
}



// void Tank__OnHit (Tank_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x146914

void Tank::OnHit(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d628 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    cRam0141d628 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar6 = *(int *)(param_1 + 0x94);
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (iVar6 != **(int **)(iVar4 + 0x50)) {
    *(undefined1 *)(param_1 + 0x78) = 1;
    puVar2 = PTR_DAT_0127df60;
    if (param_2 == 0) {
      iVar4 = func_0x00e899f0();
      *(undefined1 *)(iVar4 + 0xe0) = 0;
      return;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - *(int *)(param_2 + 0x14);
    *(undefined1 *)(param_1 + 0xe0) = 0;
    iVar4 = *(int *)puVar2;
    iVar6 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    piVar5 = *(int **)(iVar4 + 0x50);
    if (iVar6 != *piVar5) {
      iVar6 = *(int *)(param_1 + 0x94);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        piVar5 = *(int **)(*(int *)puVar2 + 0x50);
      }
      if (iVar6 != piVar5[1]) {
        uVar3 = UnityEngine.Time::get_time(0,0);
        uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                               CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x20c)),2,0x20);
        if (10.0 < (float)uVar7) {
          uVar3 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 200) = uVar3;
          uVar3 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0x20c) = uVar3;
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
          func_0x00e97d5c(&uStack_20,0xd,param_1);
          (*(code *)*puStack_1c)(uStack_20,uVar3);
        }
      }
    }
  }
  return;
}



// void Tank__SetCriticalAttack (Tank_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x146a70

void Tank::SetCriticalAttack(int param_1)

{
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return;
}



// void Tank__OnHitResponse (Tank_o* __this, const MethodInfo* method);
// RVA 0x146a78

int Tank::OnHitResponse(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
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
  
  if (cRam0141d62c == '\0') {
    uVar2 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d62c = '\x01';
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
      puVar1 = PTR_DAT_0127df60;
      iVar4 = *(int *)(param_1 + 0x94);
      iVar5 = *(int *)PTR_DAT_0127df60;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      piVar3 = *(int **)(iVar5 + 0x50);
      if (iVar4 != *piVar3) {
        iVar4 = *(int *)(param_1 + 0x94);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          piVar3 = *(int **)(*(int *)puVar1 + 0x50);
        }
        iVar5 = piVar3[1];
        if (iVar4 != iVar5) {
          iVar5 = UnityEngine.Time::get_time(0,0);
          uVar6 = FloatVectorSub(CONCAT44(iVar5,iVar5),
                                 CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x20c)),2,0x20);
          if (10.0 < (float)uVar6) {
            uVar2 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(param_1 + 200) = uVar2;
            uVar2 = UnityEngine.Time::get_time(0,0);
            *(undefined4 *)(param_1 + 0x20c) = uVar2;
            puVar1 = PTR_DAT_0127cac4;
            iVar5 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
            func_0x00e97d5c(&uStack_28,0xd,param_1);
            iVar5 = (*(code *)*puStack_24)(uStack_28,uVar2);
          }
        }
      }
      return iVar5;
    }
  }
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 0x40);
}



// void Tank__DoLogic (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x146bfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Tank::DoLogic(int *param_1,int *param_2)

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



// void Tank__OnStartRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x146c04

uint Tank::OnStartRush(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  uint uStack_204;
  undefined4 *puStack_200;
  code *pcStack_1fc;
  int **ppiStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  code *pcStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  uint uStack_1cc;
  undefined4 *puStack_1c8;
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
  int *piStack_184;
  code *pcStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int *piStack_160;
  code *pcStack_15c;
  undefined4 *puStack_158;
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
  int *piStack_10c;
  code *pcStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  code *pcStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  code *pcStack_bc;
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
  undefined4 *puStack_88;
  int iStack_84;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d630 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    cRam0141d630 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  uVar6 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x200) = uVar6;
  *(undefined1 *)(param_1 + 0x210) = 0;
  puVar1 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar13 = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0xd8);
  func_0x00e97d5c(&uStack_20,7,param_1);
  pcVar14 = (code *)*puStack_1c;
  puStack_64 = puStack_1c;
  (*pcVar14)(uStack_20,puVar13,2,0x3fcccccd);
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar7 = Player::GetTransform(*(int *)(param_1 + 0x68),0), iVar7 != 0)) {
    puVar13 = (undefined4 *)0x0;
    UnityEngine.Transform::get_position(&uStack_38,iVar7,0);
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(&uStack_44,*(int *)(param_1 + 0xc),0);
      puStack_64 = (undefined4 *)uStack_30;
      uStack_60 = uStack_44;
      uStack_5c = uStack_40;
      uStack_58 = uStack_3c;
      uStack_54 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_50,0,uStack_38,uStack_34);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_2c,0);
      *(bool *)(param_1 + 0x211) = fRam0014ad28 < fVar8;
      func_0x00e97d5c(&uStack_20,0x17,param_1);
      uVar9 = (*(code *)*puStack_1c)(uStack_20);
      return uVar9;
    }
  }
  puVar10 = (undefined4 *)func_0x00e899f0();
  uStack_68 = 0x14ad27;
  uVar9 = 0x141d634;
  iStack_84 = param_1;
  piStack_6c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d634 == '\0') {
    uVar6 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d634 = '\x01';
  }
  puVar1 = PTR_DAT_0127d378;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  uStack_d0 = 0;
  pcStack_bc = (code *)0x0;
  uStack_b8 = 0;
  piStack_c0 = (int *)0x0;
  if (*(char *)(puVar10 + 0x5e) == '\0') {
    return 0;
  }
  uStack_b4 = uStack_cc;
  uStack_b0 = uStack_c8;
  uStack_ac = uStack_c4;
  uStack_a4 = uStack_cc;
  uStack_a0 = uStack_c8;
  uStack_9c = uStack_c4;
  uStack_98 = uStack_cc;
  uStack_94 = uStack_c8;
  uStack_90 = uStack_c4;
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_b8 = 0;
  }
  else {
    _memset(&uStack_b8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  if (puVar10[3] == 0) goto LAB_0014b314;
  uVar9 = 0;
  UnityEngine.Transform::get_position(&uStack_dc,puVar10[3],0);
  pcStack_e4 = (code *)0x0;
  piStack_e8 = (int *)0x0;
  puStack_e0 = (undefined4 *)0x0;
  uStack_1f0 = 0;
  UnityEngine.Vector3::_ctor(&piStack_e8,0,0x3f000000,0);
  puVar13 = puStack_e0;
  pcVar14 = pcStack_e4;
  uStack_1f0 = uStack_d4;
  piStack_1ec = piStack_e8;
  pcStack_1e8 = pcStack_e4;
  puStack_1e4 = puStack_e0;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_f4,0,uStack_dc,uStack_d8);
  if (puVar10[3] == 0) goto LAB_0014b314;
  piStack_1d0 = (int *)puVar1;
  UnityEngine.Transform::get_right(&uStack_100,puVar10[3],0);
  uStack_1f0 = uStack_f8;
  piStack_1ec = (int *)0x3f800000;
  pcStack_1e8 = (code *)0x0;
  UnityEngine.Vector3::op_Multiply(&piStack_10c,0,uStack_100,uStack_fc);
  uStack_1f0 = uStack_ec;
  piStack_1ec = piStack_10c;
  pcStack_1e8 = pcStack_108;
  puStack_1e4 = puStack_104;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_118,0,uStack_f4,uStack_f0);
  puVar13 = puStack_104;
  pcVar14 = pcStack_108;
  puStack_1c8 = puVar10;
  if (puVar10[7] == 0) goto LAB_0014b314;
  UnityEngine.Transform::get_position(&uStack_124,puVar10[7],0);
  uStack_12c = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_1f0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_130,0,0x3f000000,0);
  uStack_1f0 = uStack_11c;
  piStack_1ec = (int *)uStack_130;
  pcStack_1e8 = (code *)uStack_12c;
  puStack_1e4 = (undefined4 *)uStack_128;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_13c,0,uStack_124,uStack_120);
  uStack_1f0 = uStack_134;
  piStack_1ec = (int *)uStack_118;
  pcStack_1e8 = (code *)uStack_114;
  puStack_1e4 = (undefined4 *)uStack_110;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_148,0,uStack_13c,uStack_138);
  uStack_1f0 = uStack_148;
  piStack_1ec = (int *)uStack_144;
  pcStack_1e8 = (code *)uStack_140;
  puStack_1e4 = (undefined4 *)0x0;
  uStack_1cc = 0;
  UnityEngine.Ray::_ctor(&uStack_d0,uStack_118,uStack_114,uStack_110);
  pcVar14 = pcStack_bc;
  piVar4 = piStack_c0;
  uVar12 = uStack_c4;
  uVar3 = uStack_c8;
  uVar2 = uStack_cc;
  uVar6 = uStack_d0;
  piStack_1c4 = (int *)PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c(iVar7,0,uStack_cc);
    iVar7 = *piStack_1c4;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  uStack_1e0 = 0x42c80000;
  puStack_1e4 = &uStack_b8;
  puVar13 = (undefined4 *)0x1;
  uVar9 = 1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << (*(uint *)(iVar7 + 8) & 0x1f);
  pcStack_1e8 = pcVar14;
  pcVar14 = (code *)(1 << (*(uint *)(iVar7 + 0x10) & 0x1f));
  uStack_1f0 = uVar12;
  piStack_1ec = piVar4;
  uStack_1d8 = 0;
  uStack_1dc = 1 << (*(uint *)(iVar7 + 0x30) & 0x1f) | uVar9 | (uint)pcVar14 |
               1 << (*(uint *)(iVar7 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x24) & 0x1f);
  iVar7 = UnityEngine.Physics::Raycast(0,uVar6,uVar2,uVar3);
  puVar10 = puStack_1c8;
  if (iVar7 == 1) {
    if (puStack_1c8[0x1a] == 0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_8c,4);
    iVar7 = (*(code *)*puStack_88)(uStack_8c);
    if (iVar7 == 1) {
      iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_b8,0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_0014b314;
      uVar9 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar7 = *piStack_1c4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *piStack_1c4;
      }
      if (uVar9 != *(uint *)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0014b002;
LAB_0014b064:
      uStack_1cc = 1;
    }
    else {
LAB_0014b002:
      if (puVar10[0x1a] == 0) goto LAB_0014b314;
      func_0x00e97d5c(&uStack_8c,4);
      iVar7 = (*(code *)*puStack_88)(uStack_8c);
      if (iVar7 == 0) {
        iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_b8,0);
        if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
        goto LAB_0014b314;
        uVar9 = UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *piStack_1c4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *piStack_1c4;
        }
        if (uVar9 == *(uint *)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0014b064;
      }
      uStack_1cc = 0;
    }
  }
  if ((*(byte *)(*piStack_1d0 + 0xac) & 1) == 0) {
    uStack_b8 = 0;
  }
  else {
    _memset(&uStack_b8,0,*(int *)(*piStack_1d0 + 0x78) + -8);
  }
  if (puVar10[3] == 0) goto LAB_0014b314;
  uVar9 = 0;
  UnityEngine.Transform::get_position(&uStack_154,puVar10[3],0);
  pcStack_15c = (code *)0x0;
  piStack_160 = (int *)0x0;
  puStack_158 = (undefined4 *)0x0;
  uStack_1f0 = 0;
  UnityEngine.Vector3::_ctor(&piStack_160,0,0x3f000000,0);
  puVar13 = puStack_158;
  pcVar14 = pcStack_15c;
  uStack_1f0 = uStack_14c;
  piStack_1ec = piStack_160;
  pcStack_1e8 = pcStack_15c;
  puStack_1e4 = puStack_158;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_16c,0,uStack_154,uStack_150);
  if (puVar10[3] == 0) goto LAB_0014b314;
  UnityEngine.Transform::get_right(&uStack_178,puVar10[3],0);
  uStack_1f0 = uStack_170;
  piStack_1ec = (int *)0x3f800000;
  pcStack_1e8 = (code *)0x0;
  UnityEngine.Vector3::op_Multiply(&piStack_184,0,uStack_178,uStack_174);
  uStack_1f0 = uStack_164;
  piStack_1ec = piStack_184;
  pcStack_1e8 = pcStack_180;
  puStack_1e4 = puStack_17c;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_190,0,uStack_16c,uStack_168);
  puVar13 = puStack_17c;
  pcVar14 = pcStack_180;
  if (puVar10[7] == 0) goto LAB_0014b314;
  uVar15 = 0;
  UnityEngine.Transform::get_position(&uStack_19c,puVar10[7],0);
  uStack_1a4 = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  uStack_1f0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_1a8,0,0x3f000000,0);
  uStack_1f0 = uStack_194;
  piStack_1ec = (int *)uStack_1a8;
  pcStack_1e8 = (code *)uStack_1a4;
  puStack_1e4 = (undefined4 *)uStack_1a0;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Addition(&uStack_1b4,0,uStack_19c,uStack_198);
  uStack_1f0 = uStack_1ac;
  piStack_1ec = (int *)uStack_190;
  pcStack_1e8 = (code *)uStack_18c;
  puStack_1e4 = (undefined4 *)uStack_188;
  uStack_1e0 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_1c0,0,uStack_1b4,uStack_1b0);
  uStack_1f0 = uStack_1c0;
  piStack_1ec = (int *)uStack_1bc;
  pcStack_1e8 = (code *)uStack_1b8;
  puStack_1e4 = (undefined4 *)0x0;
  UnityEngine.Ray::_ctor(&uStack_d0,uStack_190,uStack_18c,uStack_188);
  pcVar5 = pcStack_bc;
  uVar3 = uStack_c4;
  uVar2 = uStack_cc;
  uVar6 = uStack_d0;
  iVar7 = *piStack_1c4;
  if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
    piStack_1d0 = piStack_c0;
    uVar12 = uStack_c8;
  }
  else {
    piStack_1d0 = piStack_c0;
    uStack_1d4 = uStack_c8;
    if (*(int *)(iVar7 + 0x60) == 0) {
      func_0x00e97f1c();
      iVar7 = *piStack_1c4;
    }
    uVar12 = uStack_1d4;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  pcVar14 = *(code **)(iVar7 + 8);
  puVar10 = *(undefined4 **)(iVar7 + 0x10);
  uStack_1e0 = 0x42c80000;
  puStack_1e4 = &uStack_b8;
  pcStack_1e8 = pcVar5;
  piStack_1ec = piStack_1d0;
  uStack_1f0 = uVar3;
  uStack_1d8 = 0;
  uVar9 = 1 << ((uint)puVar10 & 0x1f);
  uStack_1dc = 1 << (*(uint *)(iVar7 + 0x30) & 0x1f) |
               1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << ((uint)pcVar14 & 0x1f) | uVar9 |
               1 << (*(uint *)(iVar7 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x24) & 0x1f);
  iVar7 = UnityEngine.Physics::Raycast(0,uVar6,uVar2,uVar12);
  puVar13 = puStack_1c8;
  if (iVar7 != 1) goto LAB_0014b306;
  if (puStack_1c8[0x1a] == 0) goto LAB_0014b314;
  func_0x00e97d5c(&uStack_8c,4);
  iVar7 = (*(code *)*puStack_88)(uStack_8c);
  if (iVar7 == 1) {
    iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_b8,0);
    if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
    goto LAB_0014b314;
    uVar9 = UnityEngine.GameObject::get_layer(iVar7,0);
    iVar7 = *piStack_1c4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *piStack_1c4;
    }
    if (uVar9 != *(uint *)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0014b2a8;
LAB_0014b2fc:
    uVar15 = 1;
  }
  else {
LAB_0014b2a8:
    if (puVar13[0x1a] == 0) {
LAB_0014b314:
      iVar7 = func_0x00e899f0();
      uStack_1f4 = 0x14b319;
      puStack_208 = puVar10;
      uStack_204 = uVar9;
      puStack_200 = puVar13;
      pcStack_1fc = pcVar14;
      ppiStack_1f8 = &piStack_6c;
      if (cRam0141d638 == '\0') {
        uVar6 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar6;
        cRam0141d638 = '\x01';
      }
      Enemy::OnAttack(iVar7,0);
      puVar1 = PTR_DAT_0127c980;
      iVar11 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
      func_0x00e97d5c(&uStack_210,6,iVar7);
      (*(code *)*puStack_20c)(uStack_210,uVar6,8);
      *(undefined1 *)(iVar7 + 0xe1) = 0;
      uVar9 = UnityEngine.Time::get_time(0,0);
      *(uint *)(iVar7 + 0xd0) = uVar9;
      return uVar9;
    }
    func_0x00e97d5c(&uStack_8c,4);
    iVar7 = (*(code *)*puStack_88)(uStack_8c);
    if (iVar7 == 0) {
      iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_b8,0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_0014b314;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar11 = *piStack_1c4;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *piStack_1c4;
      }
      if (iVar7 == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) goto LAB_0014b2fc;
    }
    uVar15 = 0;
  }
LAB_0014b306:
  return uStack_1cc & uVar15;
}



// bool Tank__CouldRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x146d2c

uint Tank::CouldRush(undefined4 *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *unaff_r5;
  uint unaff_r6;
  uint uVar10;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  uint uStack_1a0;
  undefined4 *puStack_19c;
  uint uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  uint uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  uint uStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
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
  int *piStack_120;
  uint uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  uint uStack_f8;
  undefined4 *puStack_f4;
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
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  uint uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  uint uStack_58;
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
  
  uVar9 = 0x141d634;
  if (cRam0141d634 == '\0') {
    uVar5 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d634 = '\x01';
  }
  puVar1 = PTR_DAT_0127d378;
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_44 = 0;
  uStack_6c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  piStack_5c = (int *)0x0;
  if (*(char *)(param_1 + 0x5e) == '\0') {
    return 0;
  }
  uStack_50 = uStack_68;
  uStack_4c = uStack_64;
  uStack_48 = uStack_60;
  uStack_40 = uStack_68;
  uStack_3c = uStack_64;
  uStack_38 = uStack_60;
  uStack_34 = uStack_68;
  uStack_30 = uStack_64;
  uStack_2c = uStack_60;
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    uStack_54 = 0;
  }
  else {
    _memset(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  if (param_1[3] == 0) goto LAB_0014b314;
  uVar9 = 0;
  UnityEngine.Transform::get_position(&uStack_78,param_1[3],0);
  uStack_80 = 0;
  piStack_84 = (int *)0x0;
  puStack_7c = (undefined4 *)0x0;
  uStack_18c = 0;
  UnityEngine.Vector3::_ctor(&piStack_84,0,0x3f000000,0);
  unaff_r5 = puStack_7c;
  unaff_r6 = uStack_80;
  uStack_18c = uStack_70;
  piStack_188 = piStack_84;
  uStack_184 = uStack_80;
  puStack_180 = puStack_7c;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Addition(&uStack_90,0,uStack_78,uStack_74);
  if (param_1[3] == 0) goto LAB_0014b314;
  piStack_16c = (int *)puVar1;
  UnityEngine.Transform::get_right(&uStack_9c,param_1[3],0);
  uStack_18c = uStack_94;
  piStack_188 = (int *)0x3f800000;
  uStack_184 = 0;
  UnityEngine.Vector3::op_Multiply(&piStack_a8,0,uStack_9c,uStack_98);
  uStack_18c = uStack_88;
  piStack_188 = piStack_a8;
  uStack_184 = uStack_a4;
  puStack_180 = puStack_a0;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Addition(&uStack_b4,0,uStack_90,uStack_8c);
  unaff_r5 = puStack_a0;
  unaff_r6 = uStack_a4;
  puStack_164 = param_1;
  if (param_1[7] == 0) goto LAB_0014b314;
  UnityEngine.Transform::get_position(&uStack_c0,param_1[7],0);
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  uStack_18c = 0;
  UnityEngine.Vector3::_ctor(&uStack_cc,0,0x3f000000,0);
  uStack_18c = uStack_b8;
  piStack_188 = (int *)uStack_cc;
  uStack_184 = uStack_c8;
  puStack_180 = (undefined4 *)uStack_c4;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Addition(&uStack_d8,0,uStack_c0,uStack_bc);
  uStack_18c = uStack_d0;
  piStack_188 = (int *)uStack_b4;
  uStack_184 = uStack_b0;
  puStack_180 = (undefined4 *)uStack_ac;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_e4,0,uStack_d8,uStack_d4);
  uStack_18c = uStack_e4;
  piStack_188 = (int *)uStack_e0;
  uStack_184 = uStack_dc;
  puStack_180 = (undefined4 *)0x0;
  uStack_168 = 0;
  UnityEngine.Ray::_ctor(&uStack_6c,uStack_b4,uStack_b0,uStack_ac);
  uVar10 = uStack_58;
  piVar4 = piStack_5c;
  uVar8 = uStack_60;
  uVar3 = uStack_64;
  uVar2 = uStack_68;
  uVar5 = uStack_6c;
  piStack_160 = (int *)PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c(iVar6,0,uStack_68);
    iVar6 = *piStack_160;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  uStack_17c = 0x42c80000;
  puStack_180 = &uStack_54;
  unaff_r5 = (undefined4 *)0x1;
  uVar9 = 1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (*(uint *)(iVar6 + 8) & 0x1f);
  uStack_184 = uVar10;
  unaff_r6 = 1 << (*(uint *)(iVar6 + 0x10) & 0x1f);
  uStack_18c = uVar8;
  piStack_188 = piVar4;
  uStack_174 = 0;
  uStack_178 = 1 << (*(uint *)(iVar6 + 0x30) & 0x1f) | uVar9 | unaff_r6 |
               1 << (*(uint *)(iVar6 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x24) & 0x1f);
  iVar6 = UnityEngine.Physics::Raycast(0,uVar5,uVar2,uVar3);
  param_1 = puStack_164;
  if (iVar6 == 1) {
    if (puStack_164[0x1a] == 0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_28,4);
    iVar6 = (*(code *)*uStack_24)(uStack_28);
    if (iVar6 == 1) {
      iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_54,0);
      if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
      goto LAB_0014b314;
      uVar9 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar6 = *piStack_160;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piStack_160;
      }
      if (uVar9 != *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0014b002;
LAB_0014b064:
      uStack_168 = 1;
    }
    else {
LAB_0014b002:
      if (param_1[0x1a] == 0) goto LAB_0014b314;
      func_0x00e97d5c(&uStack_28,4);
      iVar6 = (*(code *)*uStack_24)(uStack_28);
      if (iVar6 == 0) {
        iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_54,0);
        if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
        goto LAB_0014b314;
        uVar9 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar6 = *piStack_160;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piStack_160;
        }
        if (uVar9 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x24)) goto LAB_0014b064;
      }
      uStack_168 = 0;
    }
  }
  if ((*(byte *)(*piStack_16c + 0xac) & 1) == 0) {
    uStack_54 = 0;
  }
  else {
    _memset(&uStack_54,0,*(int *)(*piStack_16c + 0x78) + -8);
  }
  if (param_1[3] == 0) goto LAB_0014b314;
  uVar9 = 0;
  UnityEngine.Transform::get_position(&uStack_f0,param_1[3],0);
  uStack_f8 = 0;
  piStack_fc = (int *)0x0;
  puStack_f4 = (undefined4 *)0x0;
  uStack_18c = 0;
  UnityEngine.Vector3::_ctor(&piStack_fc,0,0x3f000000,0);
  unaff_r5 = puStack_f4;
  unaff_r6 = uStack_f8;
  uStack_18c = uStack_e8;
  piStack_188 = piStack_fc;
  uStack_184 = uStack_f8;
  puStack_180 = puStack_f4;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Addition(&uStack_108,0,uStack_f0,uStack_ec);
  if (param_1[3] == 0) goto LAB_0014b314;
  UnityEngine.Transform::get_right(&uStack_114,param_1[3],0);
  uStack_18c = uStack_10c;
  piStack_188 = (int *)0x3f800000;
  uStack_184 = 0;
  UnityEngine.Vector3::op_Multiply(&piStack_120,0,uStack_114,uStack_110);
  uStack_18c = uStack_100;
  piStack_188 = piStack_120;
  uStack_184 = uStack_11c;
  puStack_180 = puStack_118;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_12c,0,uStack_108,uStack_104);
  unaff_r5 = puStack_118;
  unaff_r6 = uStack_11c;
  if (param_1[7] == 0) goto LAB_0014b314;
  uVar10 = 0;
  UnityEngine.Transform::get_position(&uStack_138,param_1[7],0);
  uStack_140 = 0;
  uStack_144 = 0;
  uStack_13c = 0;
  uStack_18c = 0;
  UnityEngine.Vector3::_ctor(&uStack_144,0,0x3f000000,0);
  uStack_18c = uStack_130;
  piStack_188 = (int *)uStack_144;
  uStack_184 = uStack_140;
  puStack_180 = (undefined4 *)uStack_13c;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Addition(&uStack_150,0,uStack_138,uStack_134);
  uStack_18c = uStack_148;
  piStack_188 = (int *)uStack_12c;
  uStack_184 = uStack_128;
  puStack_180 = (undefined4 *)uStack_124;
  uStack_17c = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_15c,0,uStack_150,uStack_14c);
  uStack_18c = uStack_15c;
  piStack_188 = (int *)uStack_158;
  uStack_184 = uStack_154;
  puStack_180 = (undefined4 *)0x0;
  UnityEngine.Ray::_ctor(&uStack_6c,uStack_12c,uStack_128,uStack_124);
  uVar9 = uStack_58;
  uVar3 = uStack_60;
  uVar2 = uStack_68;
  uVar5 = uStack_6c;
  iVar6 = *piStack_160;
  if ((*(byte *)(iVar6 + 0xad) & 1) == 0) {
    piStack_16c = piStack_5c;
    uVar8 = uStack_64;
  }
  else {
    piStack_16c = piStack_5c;
    uStack_170 = uStack_64;
    if (*(int *)(iVar6 + 0x60) == 0) {
      func_0x00e97f1c();
      iVar6 = *piStack_160;
    }
    uVar8 = uStack_170;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  unaff_r6 = *(uint *)(iVar6 + 8);
  param_1 = *(undefined4 **)(iVar6 + 0x10);
  uStack_17c = 0x42c80000;
  puStack_180 = &uStack_54;
  uStack_184 = uVar9;
  piStack_188 = piStack_16c;
  uStack_18c = uVar3;
  uStack_174 = 0;
  uVar9 = 1 << ((uint)param_1 & 0x1f);
  uStack_178 = 1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
               1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (unaff_r6 & 0x1f) | uVar9 |
               1 << (*(uint *)(iVar6 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x24) & 0x1f);
  iVar6 = UnityEngine.Physics::Raycast(0,uVar5,uVar2,uVar8);
  unaff_r5 = puStack_164;
  if (iVar6 != 1) goto LAB_0014b306;
  if (puStack_164[0x1a] == 0) goto LAB_0014b314;
  func_0x00e97d5c(&uStack_28,4);
  iVar6 = (*(code *)*uStack_24)(uStack_28);
  if (iVar6 == 1) {
    iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_54,0);
    if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
    goto LAB_0014b314;
    uVar9 = UnityEngine.GameObject::get_layer(iVar6,0);
    iVar6 = *piStack_160;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *piStack_160;
    }
    if (uVar9 != *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0014b2a8;
LAB_0014b2fc:
    uVar10 = 1;
  }
  else {
LAB_0014b2a8:
    if (unaff_r5[0x1a] == 0) {
LAB_0014b314:
      iVar6 = func_0x00e899f0();
      uStack_190 = 0x14b319;
      puStack_1a4 = param_1;
      uStack_1a0 = uVar9;
      puStack_19c = unaff_r5;
      uStack_198 = unaff_r6;
      iStack_194 = (int)register0x00000054 + -8;
      if (cRam0141d638 == '\0') {
        uVar5 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar5;
        cRam0141d638 = '\x01';
      }
      Enemy::OnAttack(iVar6,0);
      puVar1 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
      func_0x00e97d5c(&uStack_1ac,6,iVar6);
      (*(code *)*puStack_1a8)(uStack_1ac,uVar5,8);
      *(undefined1 *)(iVar6 + 0xe1) = 0;
      uVar9 = UnityEngine.Time::get_time(0,0);
      *(uint *)(iVar6 + 0xd0) = uVar9;
      return uVar9;
    }
    func_0x00e97d5c(&uStack_28,4);
    iVar6 = (*(code *)*uStack_24)(uStack_28);
    if (iVar6 == 0) {
      iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_54,0);
      if ((iVar6 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
      goto LAB_0014b314;
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar7 = *piStack_160;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *piStack_160;
      }
      if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0014b2fc;
    }
    uVar10 = 0;
  }
LAB_0014b306:
  return uStack_168 & uVar10;
}



// void Tank__OnAttack (Tank_o* __this, const MethodInfo* method);
// RVA 0x147318

void Tank::OnAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d638 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d638 = '\x01';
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



// EnemyState_o* Tank__EnterSpecialState (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1473ac

undefined4 Tank::EnterSpecialState(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d63c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar2;
    cRam0141d63c = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x200)),2,0x20);
  if ((10.0 < (float)uVar6) && (iVar3 = CouldRush(param_1), puVar1 = PTR_DAT_0127cb14, iVar3 == 1))
  {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance();
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x20);
    }
    if (iVar4 == 0 || iVar3 == 0) goto LAB_0014b550;
    if (*(int *)(iVar3 + 8) != 0) {
      uVar2 = Enemy::get_EnemyID(param_1,0);
      iVar3 = Enemy::GetTransform(param_1,0);
      if (iVar3 == 0) {
LAB_0014b550:
        uVar2 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pcRam014249f4)(uVar2);
        return uVar2;
      }
      UnityEngine.Transform::get_position(&uStack_34,iVar3,0);
      UnityEngine.Vector3::get_zero(&uStack_40,0,0);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar5,uVar2,4,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance();
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
      if (iVar4 == 0 || iVar3 == 0) goto LAB_0014b550;
      NetworkManager::SendRequest(iVar3,uVar5,0);
    }
    puVar1 = PTR_DAT_0127df60;
    *(undefined1 *)(param_1 + 0x208) = 0;
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    uVar2 = **(undefined4 **)(iVar3 + 0x50);
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*puStack_24)(uStack_28,uVar2);
    OnStartRush(param_1);
  }
  return 0;
}



