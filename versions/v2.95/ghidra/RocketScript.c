// RocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RocketScript___ctor (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1bfeb8

void RocketScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void RocketScript__Start (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1bfec0

void RocketScript::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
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
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (*(int *)(param_1 + 0x10) != 0) {
    UnityEngine.Transform::get_position(&uStack_24,*(int *)(param_1 + 0x10),0);
    if (iVar2 != 0) {
      UnityEngine.Transform::set_position(iVar2,uStack_24,uStack_20,uStack_1c);
      iVar2 = UnityEngine.Component::get_transform(param_1,0);
      if (*(int *)(param_1 + 0x14) != 0) {
        UnityEngine.Transform::get_position(&uStack_30,*(int *)(param_1 + 0x14),0);
        if (*(int *)(param_1 + 0x10) != 0) {
          UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0x10),0);
          UnityEngine.Vector3::op_Subtraction(&uStack_48,0,uStack_30,uStack_2c);
          if (iVar2 != 0) {
            UnityEngine.Transform::set_up(iVar2,uStack_48,uStack_44,uStack_40);
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e260 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d8);
    *(undefined4 *)PTR_DAT_0127d9fc = uVar1;
    cRam0141e260 = '\x01';
  }
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  iVar3 = UnityEngine.Component::get_transform(iVar2,0);
  if (*(int *)(iVar2 + 0x14) != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
    UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar2 + 0x14),0);
    if (*(int *)(iVar2 + 0x10) != 0) {
      UnityEngine.Transform::get_position(&uStack_b0,*(int *)(iVar2 + 0x10),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_bc,0,uStack_a4,uStack_a0,uStack_9c,uStack_b0,uStack_ac,uStack_a8,0);
      uStack_84 = uStack_b4;
      uStack_8c = uStack_bc;
      UnityEngine.Vector3::get_normalized(&uStack_c8,&uStack_8c,0);
      UnityEngine.Vector3::op_Multiply(&uStack_d4,0,uVar1,uStack_c8,uStack_c4,uStack_c0,0);
      uVar1 = UnityEngine.Time::get_deltaTime(0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_e0,0,uStack_d4,uStack_d0,uStack_cc,uVar1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::Translate(iVar3,uStack_e0,uStack_dc,uStack_d8,0,0);
        iVar3 = UnityEngine.Component::get_transform(iVar2,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::LookAt(iVar3,*(undefined4 *)(iVar2 + 0x14),0);
          iVar3 = UnityEngine.Component::get_transform(iVar2,0);
          if (iVar3 != 0) {
            UnityEngine.Transform::get_position(&uStack_ec,iVar3,0);
            if (*(int *)(iVar2 + 0x14) != 0) {
              UnityEngine.Transform::get_position(&uStack_f8,*(int *)(iVar2 + 0x14),0);
              UnityEngine.Vector3::op_Subtraction
                        (&uStack_104,0,uStack_ec,uStack_e8,uStack_e4,uStack_f8,uStack_f4,uStack_f0,0
                        );
              uStack_90 = uStack_fc;
              uStack_98 = uStack_104;
              fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_98,0);
              if (fVar4 < 1.0) {
                uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
                UnityEngine.Object::Destroy(0,uVar1,0);
                piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d9fc,0);
                piVar6 = (int *)0x0;
                if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
                  piVar6 = piVar5;
                }
                iVar2 = UnityEngine.Component::get_transform(iVar2,0);
                if (iVar2 == 0) goto LAB_001c416e;
                UnityEngine.Transform::get_position(&uStack_110,iVar2,0);
                UnityEngine.Quaternion::get_identity(&uStack_120,0,0);
                UnityEngine.Object::Instantiate
                          (0,piVar6,uStack_110,uStack_10c,uStack_108,uStack_120,uStack_11c,
                           uStack_118,uStack_114,0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_001c416e:
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



// void RocketScript__Update (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1bff54

void RocketScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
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
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if (cRam0141e260 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d8);
    *(undefined4 *)PTR_DAT_0127d9fc = uVar1;
    cRam0141e260 = '\x01';
  }
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x14),0);
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0x10),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_60,0,uStack_48,uStack_44,uStack_40,uStack_54,uStack_50,uStack_4c,0);
      uStack_28 = uStack_58;
      uStack_30 = uStack_60;
      UnityEngine.Vector3::get_normalized(&uStack_6c,&uStack_30,0);
      UnityEngine.Vector3::op_Multiply(&uStack_78,0,uVar1,uStack_6c,uStack_68,uStack_64,0);
      uVar1 = UnityEngine.Time::get_deltaTime(0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_84,0,uStack_78,uStack_74,uStack_70,uVar1,0);
      if (iVar2 != 0) {
        UnityEngine.Transform::Translate(iVar2,uStack_84,uStack_80,uStack_7c,0,0);
        iVar2 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar2 != 0) {
          UnityEngine.Transform::LookAt(iVar2,*(undefined4 *)(param_1 + 0x14),0);
          iVar2 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar2 != 0) {
            UnityEngine.Transform::get_position(&uStack_90,iVar2,0);
            if (*(int *)(param_1 + 0x14) != 0) {
              UnityEngine.Transform::get_position(&uStack_9c,*(int *)(param_1 + 0x14),0);
              UnityEngine.Vector3::op_Subtraction
                        (&uStack_a8,0,uStack_90,uStack_8c,uStack_88,uStack_9c,uStack_98,uStack_94,0)
              ;
              uStack_34 = uStack_a0;
              uStack_3c = uStack_a8;
              fVar3 = (float)UnityEngine.Vector3::get_magnitude(&uStack_3c,0);
              if (fVar3 < 1.0) {
                uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
                UnityEngine.Object::Destroy(0,uVar1,0);
                piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d9fc,0);
                piVar5 = (int *)0x0;
                if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
                  piVar5 = piVar4;
                }
                iVar2 = UnityEngine.Component::get_transform(param_1,0);
                if (iVar2 == 0) goto LAB_001c416e;
                UnityEngine.Transform::get_position(&uStack_b4,iVar2,0);
                UnityEngine.Quaternion::get_identity(&uStack_c4,0,0);
                UnityEngine.Object::Instantiate
                          (0,piVar5,uStack_b4,uStack_b0,uStack_ac,uStack_c4,uStack_c0,uStack_bc,
                           uStack_b8,0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_001c416e:
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



