// AutoDisableScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoDisableScript___ctor (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c080

void AutoDisableScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AutoDisableScript__OnEnable (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c088

void AutoDisableScript::OnEnable(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



// void AutoDisableScript__Update (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x18c09c

void AutoDisableScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  if ((float)uVar3 <= *(float *)(param_1 + 0x10)) {
    return;
  }
  iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar2 == 0) {
    uVar1 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar1);
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar2,0);
  return;
}



