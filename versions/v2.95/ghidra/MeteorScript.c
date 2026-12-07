// MeteorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MeteorScript___ctor (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bf9b8

void MeteorScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MeteorScript__Start (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bf9c0

void MeteorScript::Start(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 unaff_d8;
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
  int *piStack_64;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_24,*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
    uStack_5c = 0;
    UnityEngine.Transform::set_position(iVar3,uStack_24,uStack_20,iStack_1c);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (*(int *)(param_1 + 0x14) != 0) {
      UnityEngine.Transform::get_position(&uStack_30,*(int *)(param_1 + 0x14),0);
      if (*(int *)(param_1 + 0x10) != 0) {
        UnityEngine.Transform::get_position(&uStack_3c,*(int *)(param_1 + 0x10),0);
        uStack_5c = uStack_28;
        uStack_58 = uStack_3c;
        uStack_54 = uStack_38;
        uStack_50 = uStack_34;
        uStack_4c = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_48,0,uStack_30,uStack_2c);
        if (iVar3 != 0) {
          uStack_5c = 0;
          UnityEngine.Transform::set_up(iVar3,uStack_48,uStack_44,uStack_40);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_60 = 0x1c3a55;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  uVar7 = *(undefined4 *)(iVar3 + 0x20);
  piStack_64 = (int *)((int)register0x00000054 + -8);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar6 < fRam001c3bdc;
  *(float *)(iVar3 + 0x20) = (float)uVar6;
  if (bVar1) {
    return;
  }
  iVar4 = UnityEngine.Component::get_transform(iVar3,0);
  if (*(int *)(iVar3 + 0x14) != 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0x18);
    UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar3 + 0x14),0);
    if (*(int *)(iVar3 + 0x10) != 0) {
      UnityEngine.Transform::get_position(&uStack_b0,*(int *)(iVar3 + 0x10),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_bc,0,uStack_a4,uStack_a0,uStack_9c,uStack_b0,uStack_ac,uStack_a8,0);
      uStack_84 = uStack_b4;
      uStack_8c = uStack_bc;
      UnityEngine.Vector3::get_normalized(&uStack_c8,&uStack_8c,0);
      UnityEngine.Vector3::op_Multiply(&uStack_d4,0,uVar2,uStack_c8,uStack_c4,uStack_c0,0);
      UnityEngine.Vector3::op_Multiply
                (*(undefined4 *)(iVar3 + 0x20),&uStack_e0,0,uStack_d4,uStack_d0,uStack_cc,
                 *(undefined4 *)(iVar3 + 0x20),0);
      if (iVar4 != 0) {
        UnityEngine.Transform::Translate(iVar4,uStack_e0,uStack_dc,uStack_d8,0,0);
        iVar4 = UnityEngine.Component::get_transform(iVar3,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_ec,iVar4,0);
          if (*(int *)(iVar3 + 0x14) != 0) {
            UnityEngine.Transform::get_position(&uStack_f8,*(int *)(iVar3 + 0x14),0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_104,0,uStack_ec,uStack_e8,uStack_e4,uStack_f8,uStack_f4,uStack_f0,0);
            uStack_90 = uStack_fc;
            uStack_98 = uStack_104;
            fVar5 = (float)UnityEngine.Vector3::get_magnitude(&uStack_98,0);
            if (fVar5 < 1.0) {
              uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
              UnityEngine.Object::Destroy(0,uVar2,0);
            }
            *(undefined4 *)(iVar3 + 0x20) = 0;
            return;
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  *extraout_r2 = uVar6;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ***)(extraout_r2 + 2) = &piStack_64;
  if (cRam0141e254 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141e254 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)((int)uVar6 + 0x10) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar6);
  return;
}



// void MeteorScript__Update (MeteorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfa54

void MeteorScript::Update(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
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
  
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar5 < fRam001c3bdc;
  *(float *)(param_1 + 0x20) = (float)uVar5;
  if (bVar1) {
    return;
  }
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0x14),0);
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0x10),0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_60,0,uStack_48,uStack_44,uStack_40,uStack_54,uStack_50,uStack_4c,0);
      uStack_28 = uStack_58;
      uStack_30 = uStack_60;
      UnityEngine.Vector3::get_normalized(&uStack_6c,&uStack_30,0);
      UnityEngine.Vector3::op_Multiply(&uStack_78,0,uVar2,uStack_6c,uStack_68,uStack_64,0);
      UnityEngine.Vector3::op_Multiply
                (*(undefined4 *)(param_1 + 0x20),&uStack_84,0,uStack_78,uStack_74,uStack_70,
                 *(undefined4 *)(param_1 + 0x20),0);
      if (iVar3 != 0) {
        UnityEngine.Transform::Translate(iVar3,uStack_84,uStack_80,uStack_7c,0,0);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(&uStack_90,iVar3,0);
          if (*(int *)(param_1 + 0x14) != 0) {
            UnityEngine.Transform::get_position(&uStack_9c,*(int *)(param_1 + 0x14),0);
            UnityEngine.Vector3::op_Subtraction
                      (&uStack_a8,0,uStack_90,uStack_8c,uStack_88,uStack_9c,uStack_98,uStack_94,0);
            uStack_34 = uStack_a0;
            uStack_3c = uStack_a8;
            fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_3c,0);
            if (fVar4 < 1.0) {
              uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
              UnityEngine.Object::Destroy(0,uVar2,0);
            }
            *(undefined4 *)(param_1 + 0x20) = 0;
            return;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  *extraout_r2 = uVar5;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int *)(extraout_r2 + 2) = (int)register0x00000054 + -8;
  if (cRam0141e254 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141e254 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)((int)uVar5 + 0x10) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)((int)uVar5);
  return;
}



