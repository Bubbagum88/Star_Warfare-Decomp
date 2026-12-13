// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableListItem__SetTargetPosition (UIDraggableListItem_o* __this, UnityEngine_Vector3_o targetPos, UnityEngine_Vector2_o moveSpeed, const MethodInfo* method);
// RVA 0x23d53c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::SetTargetPosition
               (UIDraggableListItem *__this,UnityEngine_Vector3 targetPos,
               UnityEngine_Vector2 moveSpeed,void *method)

{
  float in_r2;
  float in_r3;
  float fStack_14;
  float fStack_10;
  
  (__this->mTargetPosition).x = (float)method;
  (__this->mTargetPosition).y = in_r2;
  (__this->mTargetPosition).z = in_r3;
  fStack_10 = 0.0;
  fStack_14 = 0.0;
  UnityEngine.Vector2::_ctor(targetPos._0_8_,targetPos.z,moveSpeed.x,&fStack_14);
  (__this->mMoveSpeed).x = fStack_14;
  (__this->mMoveSpeed).y = fStack_10;
  return;
}
