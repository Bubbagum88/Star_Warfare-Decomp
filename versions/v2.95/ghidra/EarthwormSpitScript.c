// EarthwormSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormSpitScript___ctor (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x11831c

void EarthwormSpitScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 5;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void EarthwormSpitScript__Start (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x118340

void EarthwormSpitScript::Start(void)

{
  return;
}



// void EarthwormSpitScript__Update (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x118344

void EarthwormSpitScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [2];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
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
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  uVar11 = *(undefined4 *)(param_1 + 0x14);
  uVar9 = *(undefined4 *)(param_1 + 0x18);
  UnityEngine.Physics::get_gravity(auStack_2c,0,0);
  UnityEngine.Vector3::get_up(&uStack_38,0,0);
  uStack_a0 = uStack_34;
  uStack_9c = uStack_30;
  iStack_98 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_28,uStack_38);
  uStack_9c = UnityEngine.Time::get_deltaTime(0,0);
  uStack_a0 = uStack_3c;
  iStack_98 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
  uStack_9c = uStack_50;
  iStack_98 = uStack_4c;
  uStack_94 = uStack_48;
  uStack_90 = 0;
  uStack_a0 = uVar9;
  UnityEngine.Vector3::op_Addition(&uStack_5c,0,uVar10,uVar11);
  *(undefined4 *)(param_1 + 0x18) = uStack_54;
  *(undefined8 *)(param_1 + 0x10) = uStack_5c;
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  uVar11 = *(undefined4 *)(param_1 + 0x10);
  uVar10 = *(undefined4 *)(param_1 + 0x14);
  uVar9 = *(undefined4 *)(param_1 + 0x18);
  uStack_9c = UnityEngine.Time::get_deltaTime(0,0);
  iStack_98 = 0;
  uStack_a0 = uVar9;
  UnityEngine.Vector3::op_Multiply(&uStack_68,0,uVar11,uVar10);
  iVar4 = 0;
  if (iVar3 != 0) {
    uStack_a0 = 0;
    uStack_9c = 0;
    UnityEngine.Transform::Translate(iVar3,uStack_68,uStack_64,uStack_60);
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      uVar10 = 0;
      UnityEngine.Transform::get_position(&uStack_74,iVar3,0);
      uStack_a0 = *(undefined4 *)(param_1 + 0x18);
      uStack_9c = 0x41200000;
      iStack_98 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_80,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      uStack_a0 = uStack_6c;
      uStack_9c = uStack_80;
      iStack_98 = iStack_7c;
      uStack_94 = uStack_78;
      uStack_90 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_8c,0,uStack_74,uStack_70);
      param_1 = iStack_7c;
      uVar9 = uStack_78;
      if (iVar4 != 0) {
        uStack_a0 = 0;
        UnityEngine.Transform::LookAt(iVar4,uStack_8c,uStack_88,uStack_84);
        return;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  uStack_a4 = 0x11c47d;
  uStack_bc = 0;
  uStack_c0 = uVar10;
  uStack_b8 = uVar11;
  iStack_b4 = param_1;
  iStack_b0 = iVar4;
  uStack_ac = uVar9;
  puStack_a8 = auStack_24 + 0x1c;
  if (cRam0141d100 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e864(0x8000013d);
    *(undefined4 *)PTR_DAT_0127d788 = uVar9;
    uVar9 = func_0x00e8f1d0(0x21b);
    *(undefined4 *)PTR_DAT_0127db08 = uVar9;
    cRam0141d100 = '\x01';
  }
  if ((iVar6 != 0) && (iVar4 = UnityEngine.Component::get_gameObject(iVar6,0), iVar4 != 0)) {
    iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
      iVar4 = UnityEngine.Component::get_gameObject(iVar6,0);
      if (iVar4 == 0) goto LAB_0011c7ca;
      iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
        iVar4 = UnityEngine.Component::get_gameObject(iVar6,0);
        if (iVar4 == 0) goto LAB_0011c7ca;
        iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 8)) {
          iVar4 = UnityEngine.Component::get_gameObject(iVar6,0);
          if (iVar4 == 0) goto LAB_0011c7ca;
          iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 4)) {
            iVar4 = UnityEngine.Component::get_gameObject(iVar6,0);
            if (iVar4 == 0) goto LAB_0011c7ca;
            iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
      iVar4 = GameWorld::GetPlayer(iVar4,0);
      iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
      if (iVar6 != 0) {
        iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar6 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (iVar4 == 0) goto LAB_0011c7ca;
          Player::OnHit(iVar4,*(undefined4 *)(iVar3 + 0x1c),0);
        }
        iVar4 = UnityEngine.Component::get_transform(iVar3,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(auStack_cc,iVar4,0);
          uVar9 = UnityEngine.Random::Range(0,0,0x43b40000,0);
          UnityEngine.Quaternion::EulerAngles(&uStack_dc,0,0,uVar9,0,0);
          piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127db08,0);
          piVar8 = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            if (*piVar7 != *(int *)PTR_DAT_0127c750) {
              piVar7 = (int *)0x0;
            }
            piVar8 = piVar7;
          }
          piVar8 = (int *)UnityEngine.Object::Instantiate
                                    (0,piVar8,auStack_cc[0],0x3d4ccccd,uStack_c4,uStack_dc,uStack_d8
                                     ,uStack_d4,uStack_d0,0);
          if ((((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
              (piVar8 != (int *)0x0)) &&
             (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d788), iVar4 != 0)) {
            *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x20);
            *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar3 + 0x24);
            *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar3 + 0x28);
            *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar3 + 0x30);
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x2c);
            uVar9 = UnityEngine.Component::get_gameObject(iVar3,0);
            UnityEngine.Object::DestroyObject(0,uVar9,0);
            return;
          }
        }
      }
    }
  }
LAB_0011c7ca:
  func_0x00e899f0();
  if (cRam0141d108 == '\0') {
    uVar9 = func_0x00e8e7f8(0x1cd);
    *(undefined4 *)PTR_DAT_0127d7a4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x1ce);
    *(undefined4 *)PTR_DAT_0127d740 = uVar9;
    uVar9 = func_0x00e8e7f8(0x1cf);
    *(undefined4 *)PTR_DAT_0127d68c = uVar9;
    uVar9 = func_0x00e8e7f8(0x1d0);
    *(undefined4 *)PTR_DAT_0127d7a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x1d1);
    *(undefined4 *)PTR_DAT_0127d738 = uVar9;
    uVar9 = func_0x00e8e7f8(0x1d2);
    *(undefined4 *)PTR_DAT_0127d6cc = uVar9;
    uVar9 = func_0x00e8e7f8(0x1d3);
    *(undefined4 *)PTR_DAT_0127d7a8 = uVar9;
    cRam0141d108 = '\x01';
  }
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7a4);
  GraveBornState::_ctor(uVar9,0);
  puVar2 = PTR_DAT_0127d740;
  puVar1 = PTR_DAT_0127cac4;
  **(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyIdleState::_ctor(uVar9,0);
  puVar2 = PTR_DAT_0127d68c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  CatchingState::_ctor(uVar9,0);
  puVar2 = PTR_DAT_0127d7a0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  GotHitState::_ctor(uVar9,0);
  puVar2 = PTR_DAT_0127d738;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyAttackState::_ctor(uVar9,0);
  puVar2 = PTR_DAT_0127d6cc;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  DeadState::_ctor(uVar9,0);
  puVar2 = PTR_DAT_0127d7a8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  GravityForceState::_ctor(uVar9,0);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = uVar9;
  return;
}



// void EarthwormSpitScript__OnTriggerEnter (EarthwormSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x11847c

void EarthwormSpitScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  
  if (cRam0141d100 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013d);
    *(undefined4 *)PTR_DAT_0127d788 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21b);
    *(undefined4 *)PTR_DAT_0127db08 = uVar3;
    cRam0141d100 = '\x01';
  }
  if ((param_2 != 0) && (iVar4 = UnityEngine.Component::get_gameObject(param_2,0), iVar4 != 0)) {
    iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
      iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar4 == 0) goto LAB_0011c7ca;
      iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
        iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar4 == 0) goto LAB_0011c7ca;
        iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 8)) {
          iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
          if (iVar4 == 0) goto LAB_0011c7ca;
          iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 4)) {
            iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
            if (iVar4 == 0) goto LAB_0011c7ca;
            iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
      iVar4 = GameWorld::GetPlayer(iVar4,0);
      iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar5 != 0) {
        iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        if (iVar5 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
          if (iVar4 == 0) goto LAB_0011c7ca;
          Player::OnHit(iVar4,*(undefined4 *)(param_1 + 0x1c),0);
        }
        iVar4 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(auStack_2c,iVar4,0);
          uVar3 = UnityEngine.Random::Range(0,0,0x43b40000,0);
          UnityEngine.Quaternion::EulerAngles(&uStack_3c,0,0,uVar3,0,0);
          piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127db08,0);
          piVar8 = (int *)0x0;
          if (piVar7 != (int *)0x0) {
            if (*piVar7 != *(int *)PTR_DAT_0127c750) {
              piVar7 = (int *)0x0;
            }
            piVar8 = piVar7;
          }
          piVar8 = (int *)UnityEngine.Object::Instantiate
                                    (0,piVar8,auStack_2c[0],0x3d4ccccd,uStack_24,uStack_3c,uStack_38
                                     ,uStack_34,uStack_30,0);
          if ((((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
              (piVar8 != (int *)0x0)) &&
             (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar8,*(undefined4 *)PTR_DAT_0127d788), iVar4 != 0)) {
            *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x20);
            *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 0x24);
            *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x2c);
            uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
            UnityEngine.Object::DestroyObject(0,uVar3,0);
            return;
          }
        }
      }
    }
  }
LAB_0011c7ca:
  func_0x00e899f0();
  if (cRam0141d108 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1cd);
    *(undefined4 *)PTR_DAT_0127d7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ce);
    *(undefined4 *)PTR_DAT_0127d740 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1cf);
    *(undefined4 *)PTR_DAT_0127d68c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d0);
    *(undefined4 *)PTR_DAT_0127d7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d1);
    *(undefined4 *)PTR_DAT_0127d738 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d2);
    *(undefined4 *)PTR_DAT_0127d6cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d3);
    *(undefined4 *)PTR_DAT_0127d7a8 = uVar3;
    cRam0141d108 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7a4);
  GraveBornState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d740;
  puVar1 = PTR_DAT_0127cac4;
  **(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyIdleState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d68c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  CatchingState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d7a0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  GotHitState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d738;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyAttackState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d6cc;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  DeadState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127d7a8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  GravityForceState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = uVar3;
  return;
}



