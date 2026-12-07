// FireLineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FireLineScript___ctor (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0xae6dc

void FireLineScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FireLineScript__Start (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0xae6e4

float FireLineScript::Start(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined8 uStack_94;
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
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c96c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141c96c = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
    iVar3 = GameMode::IsVSMode(iVar3,0);
    uVar2 = extraout_s0;
    if (iVar3 == 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
    }
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,uVar2),CONCAT44(extraout_s1,uVar2),2);
    *(float *)(param_1 + 0x28) = (float)uVar7;
    return (float)uVar7;
  }
  iVar3 = func_0x00e899f0();
  iStack_14 = 0xb276f;
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uVar8 = *(undefined4 *)(iVar3 + 0x30);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  fVar5 = fRam000b28c4;
  uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar7 < fRam000b28c4;
  *(float *)(iVar3 + 0x30) = (float)uVar7;
  if (bVar1) {
    return fVar5;
  }
  iVar4 = UnityEngine.Component::get_transform(iVar3,0);
  uVar2 = *(undefined4 *)(iVar3 + 0x28);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_58,0,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
             *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x10),
             *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),0);
  uStack_38 = uStack_50;
  uStack_40 = uStack_58;
  UnityEngine.Vector3::get_normalized(&uStack_64,&uStack_40,0);
  UnityEngine.Vector3::op_Multiply(&uStack_70,0,uVar2,uStack_64,uStack_60,uStack_5c,0);
  UnityEngine.Vector3::op_Multiply
            (*(undefined4 *)(iVar3 + 0x30),&uStack_7c,0,uStack_70,uStack_6c,uStack_68,
             *(undefined4 *)(iVar3 + 0x30),0);
  if (iVar4 != 0) {
    UnityEngine.Transform::Translate(iVar4,uStack_7c,uStack_78,uStack_74,0,0);
    iVar4 = UnityEngine.Component::get_transform(iVar3,0);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_88,iVar4,0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_94,0,uStack_88,uStack_84,uStack_80,*(undefined4 *)(iVar3 + 0x1c),
                 *(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),0);
      uStack_44 = uStack_8c;
      uStack_4c = uStack_94;
      fVar5 = (float)UnityEngine.Vector3::get_magnitude(&uStack_4c,0);
      fVar6 = 1.0;
      if (fVar5 < 1.0) {
        iVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
        if (iVar4 == 0) goto LAB_000b28c0;
        fVar6 = (float)UnityEngine.GameObject::SetActiveRecursively(iVar4,0,0);
      }
      *(undefined4 *)(iVar3 + 0x30) = 0;
      return fVar6;
    }
  }
LAB_000b28c0:
  uVar7 = func_0x00e899f0();
  iVar3 = (int)uVar7;
  *extraout_r2 = uVar7;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ***)(extraout_r2 + 2) = &piStack_18;
  fVar5 = (float)Weapon::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 100) = 9999;
  *(undefined1 *)(iVar3 + 0xec) = 0;
  return fVar5;
}



// void FireLineScript__Update (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0xae770

void FireLineScript::Update(int param_1)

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
  undefined8 uStack_84;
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
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),CONCAT44(uVar2,uVar2),2)
  ;
  bVar1 = (float)uVar5 < fRam000b28c4;
  *(float *)(param_1 + 0x30) = (float)uVar5;
  if (bVar1) {
    return;
  }
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_48,0,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0);
  uStack_28 = uStack_40;
  uStack_30 = uStack_48;
  UnityEngine.Vector3::get_normalized(&uStack_54,&uStack_30,0);
  UnityEngine.Vector3::op_Multiply(&uStack_60,0,uVar2,uStack_54,uStack_50,uStack_4c,0);
  UnityEngine.Vector3::op_Multiply
            (*(undefined4 *)(param_1 + 0x30),&uStack_6c,0,uStack_60,uStack_5c,uStack_58,
             *(undefined4 *)(param_1 + 0x30),0);
  if (iVar3 != 0) {
    UnityEngine.Transform::Translate(iVar3,uStack_6c,uStack_68,uStack_64,0,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_78,iVar3,0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_84,0,uStack_78,uStack_74,uStack_70,*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0);
      uStack_34 = uStack_7c;
      uStack_3c = uStack_84;
      fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_3c,0);
      if (fVar4 < 1.0) {
        iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar3 == 0) goto LAB_000b28c0;
        UnityEngine.GameObject::SetActiveRecursively(iVar3,0,0);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
  }
LAB_000b28c0:
  uVar5 = func_0x00e899f0();
  iVar3 = (int)uVar5;
  *extraout_r2 = uVar5;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int *)(extraout_r2 + 2) = (int)register0x00000054 + -8;
  Weapon::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 100) = 9999;
  *(undefined1 *)(iVar3 + 0xec) = 0;
  return;
}



