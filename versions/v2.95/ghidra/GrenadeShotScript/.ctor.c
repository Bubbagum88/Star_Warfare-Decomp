// GrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GrenadeShotScript___ctor (GrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb3518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeShotScript::_ctor(GrenadeShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141c9bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c9bc = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->gravity = 16.0;
  puVar1 = PTR_DAT_0127d27c;
  __this->initAngel = 50.0;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
