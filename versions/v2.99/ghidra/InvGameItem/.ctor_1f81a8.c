// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InvGameItem___ctor (InvGameItem_o* __this, int32_t id, InvBaseItem_o* bi, const MethodInfo* method);
// RVA 0x1f81a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvGameItem::_ctor(InvGameItem *__this,int id,InvBaseItem *bi,void *method)

{
  __this->quality = 4;
  __this->itemLevel = 1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->mBaseItemID = id;
  __this->mBaseItem = bi;
  return;
}
