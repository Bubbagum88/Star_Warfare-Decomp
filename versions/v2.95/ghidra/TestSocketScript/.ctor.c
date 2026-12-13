// TestSocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TestSocketScript___ctor (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a33b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::_ctor(TestSocketScript *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141dde4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141dde4 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  Timer::_ctor((Timer *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->sendTimer = (Timer *)uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
