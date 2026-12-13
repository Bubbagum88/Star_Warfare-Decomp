// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__Awake (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b13b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Awake(UIDragList *__this,void *method)

{
  CalculatePositionState *__this_00;
  UpdatePositionState *__this_01;
  DragState *__this_02;
  void *method_00;
  void *method_01;
  float moveSpeed;
  
  if (cRam00e72f50 == '\0') {
    func_0x00b9583c(0x2c71);
    method = (void *)0x1;
    cRam00e72f50 = '\x01';
  }
  SetupPanel(__this,method);
  SetupCollider(__this,method_00);
  __this->mNextIndex = -1;
  __this->mCenterIndex = 0;
  method_01 = (void *)__this->moveStep;
  __this_00 = (CalculatePositionState *)func_0x00bcd2dc(_DAT_00e65c34);
  CalculatePositionState::_ctor(__this_00,__this,moveSpeed,method_01);
  __this->mCalculatePositionState = __this_00;
  __this_01 = (UpdatePositionState *)func_0x00bcd2dc(_DAT_00e65c38);
  UpdatePositionState::_ctor(__this_01,__this,(void *)0x0);
  __this->mUpdatePositionState = __this_01;
  __this_02 = (DragState *)func_0x00bcd2dc(_DAT_00e65c3c);
  DragState::_ctor(__this_02,__this,(void *)0x0);
  __this->mDragState = __this_02;
  return;
}
