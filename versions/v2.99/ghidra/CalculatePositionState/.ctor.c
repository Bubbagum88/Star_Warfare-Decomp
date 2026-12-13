// CalculatePositionState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CalculatePositionState___ctor (CalculatePositionState_o* __this, UIDragList_o* list, float moveSpeed, const MethodInfo* method);
// RVA 0x254434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatePositionState::_ctor
               (CalculatePositionState *__this,UIDragList *list,float moveSpeed,void *method)

{
  UIDragListState::_ctor((UIDragListState *)__this,list,(void *)0x0);
  __this->moveSpeed = (float)method;
  return;
}
