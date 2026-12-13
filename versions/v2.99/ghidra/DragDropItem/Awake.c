// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropItem__Awake (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x359338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::Awake(DragDropItem *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  return;
}
