// InputInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputInfo___ctor (InputInfo_o* __this, const MethodInfo* method);
// RVA 0x1f0c1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputInfo::_ctor(InputInfo *__this,void *method)

{
  TouchInfo *pTVar1;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72507 == '\0') {
    func_0x00b9583c(0x15ea);
    cRam00e72507 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->moveDirection).x = fStack_24;
  (__this->moveDirection).y = fStack_20;
  (__this->moveDirection).z = fStack_1c;
  pTVar1 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar1,(void *)0x0);
  __this->lastMoveTouch = pTVar1;
  pTVar1 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar1,(void *)0x0);
  __this->lastMoveTouch2 = pTVar1;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
