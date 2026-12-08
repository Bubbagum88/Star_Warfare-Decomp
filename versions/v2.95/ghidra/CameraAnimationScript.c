// CameraAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CameraAnimationScript___ctor (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x64650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraAnimationScript::_ctor(CameraAnimationScript *__this,void *method)

{
  __this->speed = 0.5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_Collections_IEnumerator_o* CameraAnimationScript__Start (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x6465c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CameraAnimationScript::Start(CameraAnimationScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141c45c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccc8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd1);
    *(undefined4 *)PTR_DAT_0127ccc8 = uVar1;
    method = (void *)0x1;
    cRam0141c45c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(CameraAnimationScript **)((int)pvVar2 + 0x80) = __this;
  return pvVar2;
}



// void CameraAnimationScript__Update (CameraAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x646b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraAnimationScript::Update(CameraAnimationScript *__this,void *method)

{
  return;
}



