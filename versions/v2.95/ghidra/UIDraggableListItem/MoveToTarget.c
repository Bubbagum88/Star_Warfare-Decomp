// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableListItem__MoveToTarget (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x23d574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::MoveToTarget(UIDraggableListItem *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    uVar1 = func_0x00e899f0();
    System.Object::_ctor((void *)uVar1,(void *)0x0);
    *(int *)((int)(void *)uVar1 + 8) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  UnityEngine.Transform::set_localPosition(__this_00,in_q0,(void *)(__this->mTargetPosition).x);
  return;
}
