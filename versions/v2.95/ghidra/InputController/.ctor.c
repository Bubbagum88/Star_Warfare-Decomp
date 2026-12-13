// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InputController___ctor (InputController_o* __this, const MethodInfo* method);
// RVA 0xe112c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::_ctor(InputController *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  TouchInfo *pTVar3;
  System_Collections_Hashtable *__this_00;
  void *pvVar4;
  undefined4 extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar5 [12];
  float y;
  undefined8 uVar6;
  float fStack_3c;
  float fStack_38;
  undefined8 uStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam0141ccb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x137);
    *(undefined4 *)PTR_DAT_0127d87c = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x13a);
    *(undefined4 *)PTR_DAT_0127d880 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7a);
    method = PTR_DAT_0127c8e8;
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar2;
    cRam0141ccb0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d7b8;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8,method);
  InputInfo::_ctor((InputInfo *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->inputInfo = (InputInfo *)uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  InputInfo::_ctor((InputInfo *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->previousInputInfo = (InputInfo *)uVar6;
  UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
  puVar1 = PTR_DAT_0127d87c;
  (__this->moveDirection).z = fStack_2c;
  (__this->moveDirection).x = (float)(undefined4)uStack_34;
  (__this->moveDirection).y = (float)uStack_34._4_4_;
  pTVar3 = (TouchInfo *)func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(pTVar3,(void *)0x0);
  __this->lastMoveTouch = pTVar3;
  pTVar3 = (TouchInfo *)func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(pTVar3,(void *)0x0);
  __this->lastMoveTouch2 = pTVar3;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->sensitivityMap = __this_00;
  __this->sensitivityFactor = 1.0;
  uVar2 = *(undefined4 *)PTR_DAT_0127d880;
  func_0x00e87108(uVar2);
  pvVar4 = (void *)func_0x00e860a0(uVar2,2);
  auVar5._4_8_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  __this->lastTouch = pvVar4;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  UnityEngine.Vector2::_ctor(auVar5._0_8_,(float)((ulonglong)extraout_var >> 0x20),y,&fStack_3c);
  puVar1 = PTR_DAT_0127c894;
  (__this->cameraRotation).x = fStack_3c;
  (__this->cameraRotation).y = fStack_38;
  if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
    fStack_28 = 0.0;
  }
  else {
    _memset(&fStack_28,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
  }
  (__this->lastShootTouch).y = fStack_24;
  puVar1 = PTR_DAT_0127c8e8;
  (__this->lastShootTouch).x = fStack_28;
  __this->moveTouchFingerId2 = -1;
  __this->moveTouchFingerId = -1;
  __this->shootingTouchFingerId = -1;
  __this->thumbTouchFingerId = -1;
  __this->phaseStr = *(void **)puVar1;
  __this->initSensitivityFactor = 1.0;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
