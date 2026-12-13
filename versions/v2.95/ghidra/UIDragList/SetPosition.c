// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__SetPosition (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector3_o pos, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetPosition
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector3 pos,UnityEngine_Vector2 step,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  UIDraggableListItem *pUStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (item == (UIDraggableListItem *)0x0) {
    iVar1 = func_0x00e899f0(__this);
    __this_00.y = extraout_s1;
    __this_00.x = extraout_s0;
    uStack_1c = 0x24153b;
    *(undefined4 *)(iVar1 + 0x10) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
    uStack_28 = 0;
    uStack_2c = 0;
    pUStack_24 = item;
    iStack_20 = (int)register0x00000054 + -8;
    UnityEngine.Vector2::_ctor(__this_00,x,y,&uStack_2c);
    *(undefined4 *)(iVar1 + 0x1c) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x20) = uStack_28;
    return;
  }
  (item->mTargetPosition).x = (float)method;
  (item->mTargetPosition).y = in_stack_00000000;
  (item->mTargetPosition).z = in_stack_00000004;
  uStack_14 = (void *)0x0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(pos._0_8_,pos.z,step.x,&fStack_18);
  (item->mMoveSpeed).x = fStack_18;
  (item->mMoveSpeed).y = (float)uStack_14;
  if (immediately) {
    UIDraggableListItem::MoveToTarget(item,uStack_14);
  }
  return;
}
