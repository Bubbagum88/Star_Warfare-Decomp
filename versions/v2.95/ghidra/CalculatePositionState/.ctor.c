// CalculatePositionState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CalculatePositionState___ctor (CalculatePositionState_o* __this, UIDragList_o* list, float moveSpeed, const MethodInfo* method);
// RVA 0x23b3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatePositionState::_ctor
               (CalculatePositionState *__this,UIDragList *list,float moveSpeed,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mUIDragList = list;
  __this->moveSpeed = (float)method;
  return;
}
