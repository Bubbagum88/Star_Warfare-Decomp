// TowerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TowerScript___ctor (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c30b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::_ctor(TowerScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  __this->range = 20.0;
  __this->damage = 300;
  __this->rocketFlySpeed = 16.0;
  __this->bombRange = 3.0;
  __this->fireRate = 2.0;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fireTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
