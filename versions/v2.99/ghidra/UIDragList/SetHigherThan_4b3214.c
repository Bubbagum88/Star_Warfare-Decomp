// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b3214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetHigherThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 targetVector;
  float extraout_s3;
  float extraout_s4;
  UnityEngine_Vector2 step_00;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (targetItem == (UIDraggableListItem *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)targetItem,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  targetVector = UnityEngine.Transform::get_localPosition(&UStack_2c,method_00);
  step_00.y = extraout_s4;
  step_00.x = extraout_s3;
  SetHigherThan((UIDragList *)auStack_38,(UIDraggableListItem *)__this,targetVector,SUB41(item,0),
                step_00,UStack_2c.klass);
  return;
}
