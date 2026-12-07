// MoveToScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MoveToScript___ctor (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x194034

void MoveToScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MoveToScript__Start (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x19403c

void MoveToScript::Start(void)

{
  return;
}



// void MoveToScript__Update (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x194040

void MoveToScript::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0x10),0);
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_position(&uStack_40,iVar1,0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_4c,0,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,0);
      uStack_20 = uStack_44;
      uStack_28 = uStack_4c;
      UnityEngine.Vector3::get_normalized(&uStack_58,&uStack_28,0);
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Vector3::op_Multiply(&uStack_64,0,uStack_58,uStack_54,uStack_50,0x40a00000,0);
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_70,0,uStack_64,uStack_60,uStack_5c,uVar2,0);
      if (iVar1 != 0) {
        UnityEngine.Transform::Translate(iVar1,uStack_70,uStack_6c,uStack_68,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



