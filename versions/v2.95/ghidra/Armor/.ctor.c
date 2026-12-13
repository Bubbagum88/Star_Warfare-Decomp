// Armor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Armor___ctor (Armor_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0xa9410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::_ctor(Armor *__this,int type,int id,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c8f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c8f8 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorID = (byte)id;
  __this->armorType = type;
  return;
}
