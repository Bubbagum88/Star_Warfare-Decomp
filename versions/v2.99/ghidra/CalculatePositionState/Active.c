// CalculatePositionState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CalculatePositionState__Active (CalculatePositionState_o* __this, const MethodInfo* method);
// RVA 0x254454

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatePositionState::Active(CalculatePositionState *__this,void *method)

{
  UIDragList *pUVar1;
  UIDragList *__this_00;
  UpdatePositionState *pUVar2;
  
  UIDragListState::Active((UIDragListState *)__this,(void *)0x0);
  pUVar1 = UIDragListState::GetUIDragList((UIDragListState *)__this,(void *)0x0);
  if (pUVar1 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  UIDragList::Reposition(pUVar1,(void *)0x0);
  pUVar1 = UIDragListState::GetUIDragList((UIDragListState *)__this,(void *)0x0);
  if (pUVar1 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  UIDragList::Format(pUVar1,false,(void *)0x0);
  pUVar1 = UIDragListState::GetUIDragList((UIDragListState *)__this,(void *)0x0);
  __this_00 = UIDragListState::GetUIDragList((UIDragListState *)__this,(void *)0x0);
  if (__this_00 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UIDragList::get_UpdatePositionState(__this_00,(void *)0x0);
  if (pUVar1 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mNextState = (UIDragListState *)pUVar2;
  return;
}
