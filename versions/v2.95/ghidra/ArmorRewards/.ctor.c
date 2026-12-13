// ArmorRewards - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ArmorRewards___ctor (ArmorRewards_o* __this, int32_t id, const MethodInfo* method);
// RVA 0xaa518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewards::_ctor(ArmorRewards *__this,int id,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c90c == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c90c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorRewardID = (byte)id;
  return;
}
