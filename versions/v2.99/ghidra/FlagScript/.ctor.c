// FlagScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlagScript___ctor (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x239d9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::_ctor(FlagScript *__this,void *method)

{
  Timer *__this_00;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam00e72647 == '\0') {
    func_0x00b9583c(0x120a);
    cRam00e72647 = '\x01';
  }
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae7d38(&fStack_20,0,0x42340000,0,0);
  (__this->rotationSpeed).x = fStack_20;
  (__this->rotationSpeed).y = fStack_1c;
  (__this->rotationSpeed).z = fStack_18;
  __this->enableUpandDown = true;
  __this->moveSpeed = 0.2;
  __this->HighPos = 1.2;
  __this->LowPos = 1.0;
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->lastPickUpRequestTimer = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
