// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__Awake (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Awake(UIDragList *__this,void *method)

{
  undefined4 uVar1;
  CalculatePositionState *__this_00;
  UpdatePositionState *__this_01;
  DragState *__this_02;
  void *method_00;
  float fVar2;
  
  if (cRam0141ea64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x431);
    *(undefined4 *)PTR_DAT_0127f274 = uVar1;
    uVar1 = func_0x00e8e7f8(0x432);
    *(undefined4 *)PTR_DAT_0127f5b8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x433);
    method = PTR_DAT_0127f298;
    *(undefined4 *)PTR_DAT_0127f298 = uVar1;
    cRam0141ea64 = '\x01';
  }
  SetupPanel(__this,method);
  SetupCollider(__this,method_00);
  __this->mNextIndex = -1;
  __this->mCenterIndex = 0;
  fVar2 = __this->moveStep;
  __this_00 = (CalculatePositionState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f274);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->mUIDragList = __this;
  __this_00->moveSpeed = fVar2;
  __this->mCalculatePositionState = __this_00;
  __this_01 = (UpdatePositionState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5b8);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01->mUIDragList = __this;
  __this->mUpdatePositionState = __this_01;
  __this_02 = (DragState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f298);
  System.Object::_ctor(__this_02,(void *)0x0);
  __this_02->mUIDragList = __this;
  __this->mDragState = __this_02;
  return;
}
