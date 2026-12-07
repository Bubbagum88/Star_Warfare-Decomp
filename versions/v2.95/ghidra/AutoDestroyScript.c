// AutoDestroyScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoDestroyScript___ctor (AutoDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x18c024

void AutoDestroyScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AutoDestroyScript__Start (AutoDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x18c02c

void AutoDestroyScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



// void AutoDestroyScript__Update (AutoDestroyScript_o* __this, const MethodInfo* method);
// RVA 0x18c040

void AutoDestroyScript::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  if ((float)uVar2 <= *(float *)(param_1 + 0x10)) {
    return;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar1,0);
  return;
}



