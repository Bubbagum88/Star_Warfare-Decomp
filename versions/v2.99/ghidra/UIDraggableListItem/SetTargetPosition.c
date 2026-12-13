// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableListItem__SetTargetPosition (UIDraggableListItem_o* __this, UnityEngine_Vector3_o targetPos, UnityEngine_Vector2_o moveSpeed, const MethodInfo* method);
// RVA 0x4ab49c

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x004bb4d8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::SetTargetPosition
               (UIDraggableListItem *__this,UnityEngine_Vector3 targetPos,
               UnityEngine_Vector2 moveSpeed,void *method)

{
  float in_r2;
  float in_r3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  float fStack_18;
  float fStack_14;
  
  (__this->mTargetPosition).x = (float)method;
  (__this->mTargetPosition).y = in_r2;
  (__this->mTargetPosition).z = in_r3;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(targetPos.x,targetPos.y,targetPos.z,moveSpeed.x,moveSpeed.y,&fStack_18,
                  in_stack_00000000,in_stack_00000004,0);
  (__this->mMoveSpeed).x = fStack_18;
  (__this->mMoveSpeed).y = fStack_14;
  return;
}
