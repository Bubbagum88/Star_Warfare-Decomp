// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateJoyStick___ctor (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22f8e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::_ctor(StateJoyStick *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  float y;
  float z;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  
  __this->radius = 100.0;
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uStack_1c = 0;
  uStack_20 = 0;
  uVar1 = FixedToFP(CONCAT44(iVar3 / 2,iVar3 / 2),0,0,0,0x20);
  fStack_18 = 0.0;
  uVar2 = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
  __this_00.z = (float)uVar2;
  __this_00.x = (float)(int)uVar1;
  __this_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar2 >> 0x20),y,z,&uStack_20);
  (__this->offset).z = fStack_18;
  (__this->offset).x = (float)uStack_20;
  (__this->offset).y = (float)uStack_1c;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
