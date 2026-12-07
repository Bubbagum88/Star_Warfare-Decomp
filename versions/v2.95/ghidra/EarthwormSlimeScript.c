// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormSlimeScript___ctor (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f00

void EarthwormSlimeScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x20) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void EarthwormSlimeScript__Start (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f20

float EarthwormSlimeScript::Start(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined *puVar8;
  undefined *extraout_r1;
  undefined *puVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar11;
  undefined4 extraout_s3;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined1 auVar13 [16];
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
  float afStack_a8 [3];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [16];
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::set_localScale(iVar1,uStack_20,uStack_1c,uStack_18);
    fVar2 = (float)UnityEngine.Time::get_time(0,0);
    *(float *)(param_1 + 0x28) = fVar2;
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141d0f8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141d0f8 = '\x01';
  }
  auVar13 = (undefined1  [16])0x0;
  uStack_6c = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
      (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 == 0)) ||
     (iVar4 = Player::GetSkills(iVar3,0), iVar4 == 0)) goto LAB_0011c204;
  fVar2 = (float)PlayerSkill::GetSkill(iVar4,0x1b,0);
  if ((fVar2 <= 0.0) && (iVar4 = Player::InPlayingState(iVar3,0), iVar4 == 1)) {
    Player::GetCollider(iVar3,0);
    iVar4 = UnityEngine.Component::get_collider(iVar1,0);
    if (iVar4 == 0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(auStack_84,iVar4,0);
    uStack_6c = auStack_84._0_8_;
    uStack_64 = auStack_84._8_8_;
    uStack_5c = uStack_74;
    iVar4 = Player::GetCollider(iVar3,0);
    auVar13 = auStack_84;
    if (iVar4 == 0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(&uStack_9c,iVar4,0);
    iVar4 = UnityEngine.Bounds::Intersects(&uStack_6c,uStack_9c,uStack_98,uStack_94);
    if (iVar4 == 1) {
      Player::set_SlowEffect(iVar3,*(undefined4 *)(iVar1 + 0x24),0);
      *(undefined1 *)(iVar1 + 0x2d) = 1;
      auVar13 = auStack_84;
    }
    else {
      auVar13 = auStack_84;
      if (*(char *)(iVar1 + 0x2d) != '\0') {
        Player::set_SlowEffect(iVar3,0x3f800000,0);
        *(undefined1 *)(iVar1 + 0x2d) = 0;
        auVar13 = auStack_84;
      }
    }
  }
  if (*(char *)(iVar1 + 0x2c) == '\0') goto LAB_0011c1ae;
  iVar4 = UnityEngine.Component::get_transform(iVar1,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_localScale(afStack_a8,iVar4,0);
    fVar2 = *(float *)(iVar1 + 0x14);
    iVar4 = UnityEngine.Component::get_transform(iVar1,0);
    if (fVar2 <= afStack_a8[0]) {
      uStack_d4 = 0;
      uStack_d8 = 0;
      uStack_d0 = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_d8,*(undefined4 *)(iVar1 + 0x14),0x3f800000,*(undefined4 *)(iVar1 + 0x14));
      if (iVar4 != 0) {
        UnityEngine.Transform::set_localScale(iVar4,uStack_d8,uStack_d4,uStack_d0);
        *(undefined1 *)(iVar1 + 0x2c) = 0;
        goto LAB_0011c1ae;
      }
    }
    else if (iVar4 != 0) {
      UnityEngine.Transform::get_localScale(&uStack_b4,iVar4,0);
      uVar5 = UnityEngine.Time::get_deltaTime(0,0);
      uVar12 = *(undefined4 *)(iVar1 + 0x20);
      uVar6 = UnityEngine.Time::get_deltaTime(0,0);
      uVar11 = FloatVectorMult(CONCAT44(uVar5,uVar5),
                               CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),2,0x20);
      uVar10 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0x20)),2,0x20);
      uStack_bc = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      UnityEngine.Vector3::_ctor(&uStack_c0,(int)uVar11,0,(int)uVar10);
      UnityEngine.Vector3::op_Addition(&uStack_cc,0,uStack_b4,uStack_b0);
      UnityEngine.Transform::set_localScale(iVar4,uStack_cc,uStack_c8,uStack_c4);
LAB_0011c1ae:
      fVar2 = (float)UnityEngine.Time::get_time(0,0);
      uVar10 = FloatVectorSub(CONCAT44(fVar2,fVar2),
                              CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x28)),2,0x20);
      if (*(float *)(iVar1 + 0x18) < (float)uVar10) {
        if (*(char *)(iVar1 + 0x2d) != '\0') {
          Player::set_SlowEffect(iVar3,0x3f800000,0);
        }
        uVar5 = UnityEngine.Component::get_gameObject(iVar1,0);
        fVar2 = (float)UnityEngine.Object::DestroyObject(0,uVar5,0);
      }
      return fVar2;
    }
  }
LAB_0011c204:
  uVar10 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  puVar9 = puVar8;
  if (cRam0141d0fc == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    puVar9 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141d0fc = '\x01';
  }
  uVar5 = 0;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    uVar10 = Timer::Ready(*(int *)(iVar1 + 0x1c),0);
    puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
    if ((float)uVar10 != 1.4013e-45) {
      return (float)uVar10;
    }
    uVar5 = 1;
    if (puVar8 != (undefined *)0x0) {
      uVar10 = UnityEngine.Component::get_gameObject(puVar8,0);
      puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
      uVar5 = 0;
      if ((int)uVar10 != 0) {
        fVar2 = (float)UnityEngine.GameObject::get_layer((int)uVar10,0);
        puVar9 = PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar9;
        }
        fVar7 = *(float *)(*(int *)(iVar3 + 0x50) + 0x14);
        if (fVar2 != fVar7) {
          return fVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar10 = GameApp::GetInstance(0,0);
        puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
        uVar5 = 0;
        if ((int)uVar10 != 0) {
          uVar10 = GameApp::GetGameWorld((int)uVar10,0);
          puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
          uVar5 = 0;
          if ((int)uVar10 != 0) {
            uVar10 = GameWorld::GetPlayer((int)uVar10,0);
            puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
            iVar3 = (int)uVar10;
            uVar5 = 0;
            if (iVar3 != 0) {
              uVar10 = Player::GetSkills(iVar3,0);
              puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
              uVar5 = 0;
              if ((int)uVar10 != 0) {
                uVar10 = PlayerSkill::GetSkill((int)uVar10,0x1b,0);
                puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
                if ((float)uVar10 <= 0.0) {
                  Player::OnHit(iVar3,*(undefined4 *)(iVar1 + 0x10),0);
                  puVar9 = extraout_r1;
                }
                uVar5 = 0;
                if (*(int *)(iVar1 + 0x1c) != 0) {
                  iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 8);
                  fVar2 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar1 != 0) {
                    *(float *)(iVar1 + 8) = fVar2;
                    return fVar2;
                  }
                  iVar1 = func_0x00e899f0();
                  if (*(char *)(iVar1 + 0xc) != '\0') {
                    uVar5 = UnityEngine.Time::get_time(0,0);
                    iVar1 = *(int *)(iVar1 + 8);
                    if (iVar1 == 0) {
                      iVar1 = func_0x00e899f0();
                      if (*(int *)(iVar1 + 8) != 0) {
                        return *(float *)(*(int *)(iVar1 + 8) + 0xc);
                      }
                      iVar1 = func_0x00e899f0(0);
                      if (*(char *)(iVar1 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar6 = UnityEngine.Time::get_time(0,0);
                      uVar10 = auVar13._0_8_;
                      iVar1 = *(int *)(iVar1 + 8);
                      uVar5 = extraout_s0;
                      if (iVar1 != 0) {
                        uVar10 = CONCAT44(uVar6,uVar6);
                        uVar5 = *(undefined4 *)(iVar1 + 8);
                      }
                      uVar10 = FloatVectorSub(uVar10,CONCAT44(extraout_s1_01,uVar5),2,0x20);
                      if (iVar1 != 0) {
                        fVar2 = *(float *)(iVar1 + 0xc);
                        if ((float)uVar10 < *(float *)(iVar1 + 0xc)) {
                          fVar2 = (float)uVar10;
                        }
                        return fVar2;
                      }
                      iVar1 = func_0x00e899f0(uVar6);
                      if (cRam0141dc80 == '\0') {
                        uVar5 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                        uVar5 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                        cRam0141dc80 = '\x01';
                      }
                      puVar8 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar1 + 0x10) = 1;
                      *(undefined1 *)(iVar1 + 0x11) = 1;
                      *(undefined4 *)(iVar1 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar1 + 0x18) = 1;
                      *(undefined1 *)(iVar1 + 0x19) = 1;
                      *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
                      puVar9 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)puVar8;
                      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)puVar9;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar2 = (float)(*pcRam014249f4)(iVar1);
                      return fVar2;
                    }
                    uVar10 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 8)),2,
                                            0x20);
                    if (*(float *)(iVar1 + 0xc) < (float)uVar10) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar2 = (float)func_0x00e899f0(uVar5,puVar9);
  return fVar2;
}



// void EarthwormSlimeScript__Update (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f5c

float EarthwormSlimeScript::Update(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined *puVar7;
  undefined *extraout_r1;
  undefined *puVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar10;
  undefined4 extraout_s3;
  undefined4 uVar11;
  undefined8 unaff_d8;
  undefined1 auVar12 [16];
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
  float afStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (cRam0141d0f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141d0f8 = '\x01';
  }
  auVar12 = (undefined1  [16])0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((((iVar1 == 0) || (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 == 0)) ||
      (iVar1 = GameWorld::GetPlayer(iVar1,0), iVar1 == 0)) ||
     (iVar2 = Player::GetSkills(iVar1,0), iVar2 == 0)) goto LAB_0011c204;
  fVar3 = (float)PlayerSkill::GetSkill(iVar2,0x1b,0);
  if ((fVar3 <= 0.0) && (iVar2 = Player::InPlayingState(iVar1,0), iVar2 == 1)) {
    Player::GetCollider(iVar1,0);
    iVar2 = UnityEngine.Component::get_collider(param_1,0);
    if (iVar2 == 0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(auStack_60,iVar2,0);
    uStack_48 = auStack_60._0_8_;
    uStack_40 = auStack_60._8_8_;
    uStack_38 = uStack_50;
    iVar2 = Player::GetCollider(iVar1,0);
    auVar12 = auStack_60;
    if (iVar2 == 0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(&uStack_78,iVar2,0);
    iVar2 = UnityEngine.Bounds::Intersects(&uStack_48,uStack_78,uStack_74,uStack_70);
    if (iVar2 == 1) {
      Player::set_SlowEffect(iVar1,*(undefined4 *)(param_1 + 0x24),0);
      *(undefined1 *)(param_1 + 0x2d) = 1;
      auVar12 = auStack_60;
    }
    else {
      auVar12 = auStack_60;
      if (*(char *)(param_1 + 0x2d) != '\0') {
        Player::set_SlowEffect(iVar1,0x3f800000,0);
        *(undefined1 *)(param_1 + 0x2d) = 0;
        auVar12 = auStack_60;
      }
    }
  }
  if (*(char *)(param_1 + 0x2c) == '\0') goto LAB_0011c1ae;
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_localScale(afStack_84,iVar2,0);
    fVar3 = *(float *)(param_1 + 0x14);
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (fVar3 <= afStack_84[0]) {
      uStack_b0 = 0;
      uStack_b4 = 0;
      uStack_ac = 0;
      UnityEngine.Vector3::_ctor
                (&uStack_b4,*(undefined4 *)(param_1 + 0x14),0x3f800000,
                 *(undefined4 *)(param_1 + 0x14));
      if (iVar2 != 0) {
        UnityEngine.Transform::set_localScale(iVar2,uStack_b4,uStack_b0,uStack_ac);
        *(undefined1 *)(param_1 + 0x2c) = 0;
        goto LAB_0011c1ae;
      }
    }
    else if (iVar2 != 0) {
      UnityEngine.Transform::get_localScale(&uStack_90,iVar2,0);
      uVar4 = UnityEngine.Time::get_deltaTime(0,0);
      uVar11 = *(undefined4 *)(param_1 + 0x20);
      uVar5 = UnityEngine.Time::get_deltaTime(0,0);
      uVar10 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                               CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11),2,0x20);
      uVar9 = FloatVectorMult(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x20)),2,0x20);
      uStack_98 = 0;
      uStack_9c = 0;
      uStack_94 = 0;
      UnityEngine.Vector3::_ctor(&uStack_9c,(int)uVar10,0,(int)uVar9);
      UnityEngine.Vector3::op_Addition(&uStack_a8,0,uStack_90,uStack_8c);
      UnityEngine.Transform::set_localScale(iVar2,uStack_a8,uStack_a4,uStack_a0);
LAB_0011c1ae:
      fVar3 = (float)UnityEngine.Time::get_time(0,0);
      uVar9 = FloatVectorSub(CONCAT44(fVar3,fVar3),
                             CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x28)),2,0x20);
      if (*(float *)(param_1 + 0x18) < (float)uVar9) {
        if (*(char *)(param_1 + 0x2d) != '\0') {
          Player::set_SlowEffect(iVar1,0x3f800000,0);
        }
        uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
        fVar3 = (float)UnityEngine.Object::DestroyObject(0,uVar4,0);
      }
      return fVar3;
    }
  }
LAB_0011c204:
  uVar9 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  puVar8 = puVar7;
  if (cRam0141d0fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    puVar8 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d0fc = '\x01';
  }
  uVar4 = 0;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    uVar9 = Timer::Ready(*(int *)(iVar1 + 0x1c),0);
    puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
    if ((float)uVar9 != 1.4013e-45) {
      return (float)uVar9;
    }
    uVar4 = 1;
    if (puVar7 != (undefined *)0x0) {
      uVar9 = UnityEngine.Component::get_gameObject(puVar7,0);
      puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
      uVar4 = 0;
      if ((int)uVar9 != 0) {
        fVar3 = (float)UnityEngine.GameObject::get_layer((int)uVar9,0);
        puVar8 = PTR_DAT_0127cc1c;
        iVar2 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar8;
        }
        fVar6 = *(float *)(*(int *)(iVar2 + 0x50) + 0x14);
        if (fVar3 != fVar6) {
          return fVar6;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar9 = GameApp::GetInstance(0,0);
        puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
        uVar4 = 0;
        if ((int)uVar9 != 0) {
          uVar9 = GameApp::GetGameWorld((int)uVar9,0);
          puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
          uVar4 = 0;
          if ((int)uVar9 != 0) {
            uVar9 = GameWorld::GetPlayer((int)uVar9,0);
            puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
            iVar2 = (int)uVar9;
            uVar4 = 0;
            if (iVar2 != 0) {
              uVar9 = Player::GetSkills(iVar2,0);
              puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
              uVar4 = 0;
              if ((int)uVar9 != 0) {
                uVar9 = PlayerSkill::GetSkill((int)uVar9,0x1b,0);
                puVar8 = (undefined *)((ulonglong)uVar9 >> 0x20);
                if ((float)uVar9 <= 0.0) {
                  Player::OnHit(iVar2,*(undefined4 *)(iVar1 + 0x10),0);
                  puVar8 = extraout_r1;
                }
                uVar4 = 0;
                if (*(int *)(iVar1 + 0x1c) != 0) {
                  iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 8);
                  fVar3 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar1 != 0) {
                    *(float *)(iVar1 + 8) = fVar3;
                    return fVar3;
                  }
                  iVar1 = func_0x00e899f0();
                  if (*(char *)(iVar1 + 0xc) != '\0') {
                    uVar4 = UnityEngine.Time::get_time(0,0);
                    iVar1 = *(int *)(iVar1 + 8);
                    if (iVar1 == 0) {
                      iVar1 = func_0x00e899f0();
                      if (*(int *)(iVar1 + 8) != 0) {
                        return *(float *)(*(int *)(iVar1 + 8) + 0xc);
                      }
                      iVar1 = func_0x00e899f0(0);
                      if (*(char *)(iVar1 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar5 = UnityEngine.Time::get_time(0,0);
                      uVar9 = auVar12._0_8_;
                      iVar1 = *(int *)(iVar1 + 8);
                      uVar4 = extraout_s0;
                      if (iVar1 != 0) {
                        uVar9 = CONCAT44(uVar5,uVar5);
                        uVar4 = *(undefined4 *)(iVar1 + 8);
                      }
                      uVar9 = FloatVectorSub(uVar9,CONCAT44(extraout_s1_01,uVar4),2,0x20);
                      if (iVar1 != 0) {
                        fVar3 = *(float *)(iVar1 + 0xc);
                        if ((float)uVar9 < *(float *)(iVar1 + 0xc)) {
                          fVar3 = (float)uVar9;
                        }
                        return fVar3;
                      }
                      iVar1 = func_0x00e899f0(uVar5);
                      if (cRam0141dc80 == '\0') {
                        uVar4 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                        uVar4 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                        cRam0141dc80 = '\x01';
                      }
                      puVar7 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar1 + 0x10) = 1;
                      *(undefined1 *)(iVar1 + 0x11) = 1;
                      *(undefined4 *)(iVar1 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar1 + 0x18) = 1;
                      *(undefined1 *)(iVar1 + 0x19) = 1;
                      *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
                      puVar8 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)puVar7;
                      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)puVar8;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar3 = (float)(*pcRam014249f4)(iVar1);
                      return fVar3;
                    }
                    uVar9 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                           CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 8)),2,
                                           0x20);
                    if (*(float *)(iVar1 + 0xc) < (float)uVar9) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar3 = (float)func_0x00e899f0(uVar4,puVar8);
  return fVar3;
}



// void EarthwormSlimeScript__OnTriggerStay (EarthwormSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x118208

float EarthwormSlimeScript::OnTriggerStay(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar8;
  
  puVar7 = param_2;
  if (cRam0141d0fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    puVar7 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d0fc = '\x01';
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar8 = Timer::Ready(*(int *)(param_1 + 0x1c),0);
    puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
    if ((float)uVar8 != 1.4013e-45) {
      return (float)uVar8;
    }
    uVar2 = 1;
    if (param_2 != (undefined *)0x0) {
      uVar8 = UnityEngine.Component::get_gameObject(param_2,0);
      puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
      uVar2 = 0;
      if ((int)uVar8 != 0) {
        fVar3 = (float)UnityEngine.GameObject::get_layer((int)uVar8,0);
        puVar7 = PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar7;
        }
        fVar5 = *(float *)(*(int *)(iVar4 + 0x50) + 0x14);
        if (fVar3 != fVar5) {
          return fVar5;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = GameApp::GetInstance(0,0);
        puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
        uVar2 = 0;
        if ((int)uVar8 != 0) {
          uVar8 = GameApp::GetGameWorld((int)uVar8,0);
          puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
          uVar2 = 0;
          if ((int)uVar8 != 0) {
            uVar8 = GameWorld::GetPlayer((int)uVar8,0);
            puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
            iVar4 = (int)uVar8;
            uVar2 = 0;
            if (iVar4 != 0) {
              uVar8 = Player::GetSkills(iVar4,0);
              puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
              uVar2 = 0;
              if ((int)uVar8 != 0) {
                uVar8 = PlayerSkill::GetSkill((int)uVar8,0x1b,0);
                puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
                if ((float)uVar8 <= 0.0) {
                  Player::OnHit(iVar4,*(undefined4 *)(param_1 + 0x10),0);
                  puVar7 = extraout_r1;
                }
                uVar2 = 0;
                if (*(int *)(param_1 + 0x1c) != 0) {
                  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
                  fVar3 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar4 != 0) {
                    *(float *)(iVar4 + 8) = fVar3;
                    return fVar3;
                  }
                  iVar4 = func_0x00e899f0();
                  if (*(char *)(iVar4 + 0xc) != '\0') {
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    iVar4 = *(int *)(iVar4 + 8);
                    if (iVar4 == 0) {
                      iVar4 = func_0x00e899f0();
                      if (*(int *)(iVar4 + 8) != 0) {
                        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
                      }
                      iVar4 = func_0x00e899f0(0);
                      if (*(char *)(iVar4 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar6 = UnityEngine.Time::get_time(0,0);
                      iVar4 = *(int *)(iVar4 + 8);
                      uVar2 = extraout_s0;
                      if (iVar4 != 0) {
                        in_d16 = CONCAT44(uVar6,uVar6);
                        uVar2 = *(undefined4 *)(iVar4 + 8);
                      }
                      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar2),2,0x20);
                      if (iVar4 != 0) {
                        fVar3 = *(float *)(iVar4 + 0xc);
                        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
                          fVar3 = (float)uVar8;
                        }
                        return fVar3;
                      }
                      iVar4 = func_0x00e899f0(uVar6);
                      if (cRam0141dc80 == '\0') {
                        uVar2 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar2;
                        uVar2 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
                        cRam0141dc80 = '\x01';
                      }
                      puVar1 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar4 + 0x10) = 1;
                      *(undefined1 *)(iVar4 + 0x11) = 1;
                      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar4 + 0x18) = 1;
                      *(undefined1 *)(iVar4 + 0x19) = 1;
                      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
                      puVar7 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar1;
                      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar7;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar3 = (float)(*pcRam014249f4)(iVar4);
                      return fVar3;
                    }
                    uVar8 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
                    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar3 = (float)func_0x00e899f0(uVar2,puVar7);
  return fVar3;
}



