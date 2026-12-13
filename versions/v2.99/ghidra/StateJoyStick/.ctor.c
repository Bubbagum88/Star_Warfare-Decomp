// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateJoyStick___ctor (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x11c4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::_ctor(StateJoyStick *__this,void *method)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 uVar3;
  undefined4 uVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  __this->radius = 100.0;
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar3 = VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  func_0x00ae7d38(&fStack_28,uVar3,uVar4,0,0);
  (__this->offset).x = fStack_28;
  (__this->offset).y = fStack_24;
  (__this->offset).z = fStack_20;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
