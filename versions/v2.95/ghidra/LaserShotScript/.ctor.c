// LaserShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserShotScript___ctor (LaserShotScript_o* __this, const MethodInfo* method);
// RVA 0xbb254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserShotScript::_ctor(LaserShotScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141ca20 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ca20 = '\x01';
  }
  __this->isLocal = true;
  __this->life = 2.0;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->laserTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
