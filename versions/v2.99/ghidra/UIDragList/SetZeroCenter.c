// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetZeroCenter (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b37fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetZeroCenter
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector3 pos;
  float extraout_s3;
  float extraout_s4;
  UnityEngine_Vector2 step_00;
  void *pvStack_24;
  UIDragList *pUStack_20;
  
  if (cRam00e72f5c == '\0') {
    func_0x00b9583c(0x2c7c);
    cRam00e72f5c = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pos = UnityEngine.Vector3::get_zero(&pvStack_24,(void *)0x0);
  step_00.y = extraout_s4;
  step_00.x = extraout_s3;
  SetPosition(pUStack_20,item,immediately,pos,step_00,pvStack_24);
  return;
}
