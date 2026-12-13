// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SetZeroCenter (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d3e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetZeroCenter
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector3 pos;
  float extraout_s3;
  float extraout_s4;
  UnityEngine_Vector2 step_00;
  void *pvStack_20;
  UIDragList *pUStack_1c;
  
  pos = UnityEngine.Vector3::get_zero(&pvStack_20,(void *)0x0);
  step_00.y = extraout_s4;
  step_00.x = extraout_s3;
  SetPosition(pUStack_1c,item,immediately,pos,step_00,pvStack_20);
  return;
}
