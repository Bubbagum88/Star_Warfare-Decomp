// ScaleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ScaleScript___ctor (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1949c0

void ScaleScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x40000000;
  *(undefined4 *)(param_1 + 0x14) = 0x42c80000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ScaleScript__Start (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1949d4

void ScaleScript::Start(void)

{
  return;
}



// void ScaleScript__Update (ScaleScript_o* __this, const MethodInfo* method);
// RVA 0x1949d8

void ScaleScript::Update(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float afStack_64 [3];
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
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_localScale(&uStack_28,iVar2,0);
    UnityEngine.Vector3::get_one(&uStack_34,0,0);
    uVar3 = UnityEngine.Time::get_deltaTime(0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_40,0,uStack_34,uStack_30,uStack_2c,uVar3,0);
    UnityEngine.Vector3::op_Multiply
              (*(undefined4 *)(param_1 + 0x10),&uStack_4c,0,uStack_40,uStack_3c,uStack_38,
               *(undefined4 *)(param_1 + 0x10),0);
    UnityEngine.Vector3::op_Addition
              (&uStack_58,0,uStack_28,uStack_24,uStack_20,uStack_4c,uStack_48,uStack_44,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::set_localScale(iVar1,uStack_58,uStack_54,uStack_50,0);
      if (*(char *)(param_1 + 0x18) != '\0') {
        iVar1 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar1 == 0) goto LAB_00198af8;
        UnityEngine.Transform::get_localScale(afStack_64,iVar1,0);
        if (*(float *)(param_1 + 0x14) <= afStack_64[0]) {
          iVar1 = UnityEngine.Component::get_transform(param_1,0);
          UnityEngine.Vector3::get_one(&uStack_70,0,0);
          UnityEngine.Vector3::op_Multiply
                    (*(undefined4 *)(param_1 + 0x14),&uStack_7c,0,uStack_70,uStack_6c,uStack_68,
                     *(undefined4 *)(param_1 + 0x14),0);
          if (iVar1 == 0) goto LAB_00198af8;
          UnityEngine.Transform::set_localScale(iVar1,uStack_7c,uStack_78,uStack_74,0);
        }
      }
      return;
    }
  }
LAB_00198af8:
  iVar1 = func_0x00e899f0();
  if (cRam0141dc48 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e770;
  }
  else {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    cRam0141dc48 = '\x01';
  }
  *(undefined4 *)(iVar1 + 0x10) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x20) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



