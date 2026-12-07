// CameraAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CameraAnimationScript___ctor (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x64650

void CameraAnimationScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_Collections_IEnumerator_o* CameraAnimationScript__Start (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x6465c

void CameraAnimationScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c45c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccc8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd1);
    *(undefined4 *)PTR_DAT_0127ccc8 = uVar1;
    cRam0141c45c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    return;
  }
  *(undefined4 *)(iVar2 + 0x80) = param_1;
  return;
}



// void CameraAnimationScript__Update (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x646b8

void CameraAnimationScript::Update(void)

{
  return;
}



