// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerSkill___ctor (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x70fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::_ctor(PlayerSkill *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c5d8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    method = PTR_DAT_0127cbb4;
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c5d8 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  return;
}
