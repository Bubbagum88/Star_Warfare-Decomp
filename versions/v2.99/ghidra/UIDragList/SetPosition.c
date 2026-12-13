// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetPosition (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector3_o pos, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b3aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetPosition
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector3 pos,UnityEngine_Vector2 step,void *method)

{
  UIDraggableListItem *__this_00;
  float fVar1;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  UIDraggableListItem *pUStack_30;
  void *pvStack_2c;
  
  fVar1 = pos.x;
  if (item == (UIDraggableListItem *)0x0) {
    fVar1 = (float)func_0x00bbf674();
  }
  (item->mTargetPosition).x = (float)method;
  (item->mTargetPosition).y = in_stack_00000000;
  (item->mTargetPosition).z = in_stack_00000004;
  pvStack_2c = (void *)0x0;
  pUStack_30 = (UIDraggableListItem *)0x0;
  func_0x00ae916c(fVar1,&pUStack_30,in_stack_00000008,in_stack_0000000c,0);
  (item->mMoveSpeed).x = (float)pUStack_30;
  __this_00 = pUStack_30;
  if (immediately) {
    __this_00 = item;
  }
  (item->mMoveSpeed).y = (float)pvStack_2c;
  if (immediately) {
    UIDraggableListItem::MoveToTarget(__this_00,pvStack_2c);
  }
  return;
}
