// SpiderSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderSpitScript___ctor (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x136480

void SpiderSpitScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 5;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SpiderSpitScript__Start (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x13649c

void SpiderSpitScript::Start(void)

{
  return;
}



// void SpiderSpitScript__Update (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x1364a0

void SpiderSpitScript::Update(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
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
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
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
  
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar10 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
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
  uStack_a0 = uVar8;
  UnityEngine.Vector3::op_Addition(&uStack_5c,0,uVar9,uVar10);
  *(undefined4 *)(param_1 + 0x18) = uStack_54;
  *(undefined8 *)(param_1 + 0x10) = uStack_5c;
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uStack_9c = UnityEngine.Time::get_deltaTime(0,0);
  iStack_98 = 0;
  uStack_a0 = uVar8;
  UnityEngine.Vector3::op_Multiply(&uStack_68,0,uVar10,uVar9);
  iVar3 = 0;
  if (iVar2 != 0) {
    uStack_a0 = 0;
    uStack_9c = 0;
    UnityEngine.Transform::Translate(iVar2,uStack_68,uStack_64,uStack_60);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    iVar2 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar2 != 0) {
      uVar9 = 0;
      UnityEngine.Transform::get_position(&uStack_74,iVar2,0);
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
      uVar8 = uStack_78;
      if (iVar3 != 0) {
        uStack_a0 = 0;
        UnityEngine.Transform::LookAt(iVar3,uStack_8c,uStack_88,uStack_84);
        return;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  uStack_a4 = 0x13a5d9;
  uStack_bc = 0;
  uStack_c0 = uVar9;
  uStack_b8 = uVar10;
  iStack_b4 = param_1;
  iStack_b0 = iVar3;
  uStack_ac = uVar8;
  puStack_a8 = auStack_24 + 0x1c;
  if (cRam0141d454 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e864(0x80000153);
    *(undefined4 *)PTR_DAT_0127db84 = uVar8;
    uVar8 = func_0x00e8f1d0(0x274);
    *(undefined4 *)PTR_DAT_0127ddd4 = uVar8;
    cRam0141d454 = '\x01';
  }
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  if ((iVar5 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(iVar5,0), iVar3 != 0)) {
    iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
      iVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
      if (iVar3 == 0) goto LAB_0013a9a8;
      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
        iVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar3 == 0) goto LAB_0013a9a8;
        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) {
          iVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar3 == 0) goto LAB_0013a9a8;
          iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 4)) {
            iVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
            if (iVar3 == 0) goto LAB_0013a9a8;
            iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x10)) {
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
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
      iVar3 = GameWorld::GetPlayer(iVar3,0);
      iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
      if (iVar5 != 0) {
        iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if (iVar5 == *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
          if (iVar3 == 0) goto LAB_0013a9a8;
          Player::OnHit(iVar3,*(undefined4 *)(iVar2 + 0x1c),0);
        }
        iVar3 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(auStack_d8,iVar3,0);
          piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ddd4,0);
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != *(int *)PTR_DAT_0127c750) {
              piVar6 = (int *)0x0;
            }
            piVar7 = piVar6;
          }
          UnityEngine.Quaternion::get_identity(&uStack_e8,0,0);
          piVar6 = (int *)UnityEngine.Object::Instantiate
                                    (0,piVar7,auStack_d8[0],0x3d4ccccd,uStack_d0,uStack_e8,uStack_e4
                                     ,uStack_e0,uStack_dc,0);
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != *(int *)PTR_DAT_0127c750) {
              piVar6 = (int *)0x0;
            }
            piVar7 = piVar6;
          }
          UnityEngine.Vector3::_ctor
                    (&uStack_cc,*(undefined4 *)(iVar2 + 0x10),0,*(undefined4 *)(iVar2 + 0x18),0);
          UnityEngine.Vector3::Normalize(&uStack_cc,0);
          if (piVar7 != (int *)0x0) {
            iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_f4,0,0x41200000,uStack_cc,uStack_c8,uStack_c4,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_100,0,auStack_d8[0],0x3d4ccccd,uStack_d0,uStack_f4,uStack_f0,
                       uStack_ec,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::LookAt(iVar3,uStack_100,uStack_fc,uStack_f8,0);
              iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
              iVar5 = UnityEngine.GameObject::get_transform(piVar7,0);
              if ((iVar5 != 0) &&
                 (UnityEngine.Transform::get_right(&uStack_10c,iVar5,0), iVar3 != 0)) {
                UnityEngine.Transform::RotateAround
                          (iVar3,auStack_d8[0],0x3d4ccccd,uStack_d0,uStack_10c,uStack_108,uStack_104
                           ,0xc2b40000,0);
                iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar7,*(undefined4 *)PTR_DAT_0127db84);
                if (iVar3 != 0) {
                  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
                  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x24);
                  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x28);
                  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar2 + 0x2c);
                  uVar8 = UnityEngine.Component::get_gameObject(iVar2,0);
                  UnityEngine.Object::DestroyObject(0,uVar8,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013a9a8:
  func_0x00e899f0();
  return;
}



// void SpiderSpitScript__OnTriggerEnter (SpiderSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1365d8

void SpiderSpitScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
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
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d454 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000153);
    *(undefined4 *)PTR_DAT_0127db84 = uVar2;
    uVar2 = func_0x00e8f1d0(0x274);
    *(undefined4 *)PTR_DAT_0127ddd4 = uVar2;
    cRam0141d454 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  if ((param_2 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(param_2,0), iVar3 != 0)) {
    iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
      iVar3 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar3 == 0) goto LAB_0013a9a8;
      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
        iVar3 = UnityEngine.Component::get_gameObject(param_2,0);
        if (iVar3 == 0) goto LAB_0013a9a8;
        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) {
          iVar3 = UnityEngine.Component::get_gameObject(param_2,0);
          if (iVar3 == 0) goto LAB_0013a9a8;
          iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 4)) {
            iVar3 = UnityEngine.Component::get_gameObject(param_2,0);
            if (iVar3 == 0) goto LAB_0013a9a8;
            iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x10)) {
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
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
      iVar3 = GameWorld::GetPlayer(iVar3,0);
      iVar4 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar4 != 0) {
        iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (iVar3 == 0) goto LAB_0013a9a8;
          Player::OnHit(iVar3,*(undefined4 *)(param_1 + 0x1c),0);
        }
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(auStack_38,iVar3,0);
          piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ddd4,0);
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != *(int *)PTR_DAT_0127c750) {
              piVar6 = (int *)0x0;
            }
            piVar7 = piVar6;
          }
          UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
          piVar6 = (int *)UnityEngine.Object::Instantiate
                                    (0,piVar7,auStack_38[0],0x3d4ccccd,uStack_30,uStack_48,uStack_44
                                     ,uStack_40,uStack_3c,0);
          piVar7 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != *(int *)PTR_DAT_0127c750) {
              piVar6 = (int *)0x0;
            }
            piVar7 = piVar6;
          }
          UnityEngine.Vector3::_ctor
                    (&uStack_2c,*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x18),0)
          ;
          UnityEngine.Vector3::Normalize(&uStack_2c,0);
          if (piVar7 != (int *)0x0) {
            iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_54,0,0x41200000,uStack_2c,uStack_28,uStack_24,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_60,0,auStack_38[0],0x3d4ccccd,uStack_30,uStack_54,uStack_50,uStack_4c
                       ,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::LookAt(iVar3,uStack_60,uStack_5c,uStack_58,0);
              iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
              iVar4 = UnityEngine.GameObject::get_transform(piVar7,0);
              if ((iVar4 != 0) && (UnityEngine.Transform::get_right(&uStack_6c,iVar4,0), iVar3 != 0)
                 ) {
                UnityEngine.Transform::RotateAround
                          (iVar3,auStack_38[0],0x3d4ccccd,uStack_30,uStack_6c,uStack_68,uStack_64,
                           0xc2b40000,0);
                iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (piVar7,*(undefined4 *)PTR_DAT_0127db84);
                if (iVar3 != 0) {
                  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x20);
                  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_1 + 0x24);
                  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_1 + 0x28);
                  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0x2c);
                  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
                  UnityEngine.Object::DestroyObject(0,uVar2,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013a9a8:
  func_0x00e899f0();
  return;
}



