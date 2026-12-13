// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputController___ctor (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0a4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::_ctor(InputController *__this,void *method)

{
  undefined4 uVar1;
  TouchInfo *pTVar2;
  System_Collections_Hashtable *__this_00;
  void *pvVar3;
  undefined8 uVar4;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72503 == '\0') {
    func_0x00b9583c(0x15a0);
    method = (void *)0x1;
    cRam00e72503 = '\x01';
  }
  uVar4 = func_0x00bcd2dc(_DAT_00e655a8,method);
  InputInfo::_ctor((InputInfo *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  __this->inputInfo = (InputInfo *)uVar4;
  uVar4 = func_0x00bcd2dc(_DAT_00e655a8);
  InputInfo::_ctor((InputInfo *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  __this->previousInputInfo = (InputInfo *)uVar4;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->moveDirection).x = fStack_24;
  (__this->moveDirection).y = fStack_20;
  (__this->moveDirection).z = fStack_1c;
  pTVar2 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar2,(void *)0x0);
  __this->lastMoveTouch = pTVar2;
  pTVar2 = (TouchInfo *)func_0x00bcd2dc(_DAT_00e655ac);
  TouchInfo::_ctor(pTVar2,(void *)0x0);
  __this->lastMoveTouch2 = pTVar2;
  __this_00 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->sensitivityMap = __this_00;
  __this->sensitivityFactor = 1.0;
  uVar1 = _DAT_00e655b0;
  func_0x00b89484(_DAT_00e655b0);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->lastTouch = pvVar3;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae916c(&fStack_30,0,0,0);
  (__this->cameraRotation).x = fStack_30;
  (__this->cameraRotation).y = fStack_2c;
  (__this->lastShootTouch).x = 0.0;
  (__this->lastShootTouch).y = 0.0;
  __this->moveTouchFingerId2 = -1;
  __this->moveTouchFingerId = -1;
  __this->shootingTouchFingerId = -1;
  __this->thumbTouchFingerId = -1;
  __this->phaseStr = _DAT_00e6bcb4;
  __this->initSensitivityFactor = 1.0;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
