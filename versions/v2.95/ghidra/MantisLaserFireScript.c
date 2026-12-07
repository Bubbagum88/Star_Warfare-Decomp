// MantisLaserFireScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisLaserFireScript___ctor (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x12992c

void MantisLaserFireScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MantisLaserFireScript__Start (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x129934

void MantisLaserFireScript::Start(void)

{
  return;
}



// void MantisLaserFireScript__Update (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x129938

void MantisLaserFireScript::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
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
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_20,*(int *)(param_1 + 0x10),0), iVar1 != 0)) {
    UnityEngine.Transform::set_position(iVar1,uStack_20,uStack_1c,uStack_18,0);
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (*(int *)(param_1 + 0x10) != 0) {
      UnityEngine.Transform::get_right(&uStack_2c,*(int *)(param_1 + 0x10),0);
      UnityEngine.Vector3::op_Multiply(&uStack_38,0,0xbe99999a,uStack_2c,uStack_28,uStack_24,0);
      if (iVar1 != 0) {
        UnityEngine.Transform::Translate(iVar1,uStack_38,uStack_34,uStack_30,0);
        iVar1 = UnityEngine.Component::get_transform(param_1,0);
        if (*(int *)(param_1 + 0x10) != 0) {
          UnityEngine.Transform::get_up(&uStack_44,*(int *)(param_1 + 0x10),0);
          UnityEngine.Vector3::op_Multiply(&uStack_50,0,0x3dcccccd,uStack_44,uStack_40,uStack_3c,0);
          if (iVar1 != 0) {
            UnityEngine.Transform::Translate(iVar1,uStack_50,uStack_4c,uStack_48,0);
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141d2b0 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141d2b0 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



