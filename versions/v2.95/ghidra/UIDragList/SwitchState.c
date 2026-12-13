// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SwitchState (UIDragList_o* __this, UIDragListState_o* state, const MethodInfo* method);
// RVA 0x23bc1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SwitchState(UIDragList *__this,UIDragListState *state,void *method)

{
  __this->mNextState = state;
  return;
}
