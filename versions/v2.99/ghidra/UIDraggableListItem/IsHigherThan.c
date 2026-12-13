// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDraggableListItem__IsHigherThan (UIDraggableListItem_o* __this, float top, const MethodInfo* method);
// RVA 0x4ab788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggableListItem::IsHigherThan(UIDraggableListItem *__this,float top,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Transform UStack_2c;
  
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_2c,method_00);
  return (float)method < (float)UStack_2c.monitor + __this->mHeight * -0.5;
}
