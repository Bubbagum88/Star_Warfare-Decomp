// InputInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void InputInfo___ctor (InputInfo_o* __this, const MethodInfo* method);
// RVA 0xe1088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputInfo::_ctor(InputInfo *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  TouchInfo *pTVar3;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141ccac == '\0') {
    uVar2 = func_0x00e8e7f8(0x137);
    *(undefined4 *)PTR_DAT_0127d87c = uVar2;
    cRam0141ccac = '\x01';
  }
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->moveDirection).z = fStack_18;
  puVar1 = PTR_DAT_0127d87c;
  (__this->moveDirection).x = (float)(undefined4)uStack_20;
  (__this->moveDirection).y = (float)uStack_20._4_4_;
  pTVar3 = (TouchInfo *)func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(pTVar3,(void *)0x0);
  __this->lastMoveTouch = pTVar3;
  pTVar3 = (TouchInfo *)func_0x00e919f4(*(undefined4 *)puVar1);
  TouchInfo::_ctor(pTVar3,(void *)0x0);
  __this->lastMoveTouch2 = pTVar3;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// bool InputInfo__IsMoving (InputInfo_o* __this, const MethodInfo* method);
// RVA 0xe1108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputInfo::IsMoving(InputInfo *__this,void *method)

{
  if (((__this->moveDirection).x == 0.0) && ((__this->moveDirection).z == 0.0)) {
    return false;
  }
  return true;
}



