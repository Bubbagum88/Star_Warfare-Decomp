// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmorRewards(UserState *__this,void *method)

{
  uint uVar1;
  ArmorRewards *__this_00;
  void *pvVar2;
  int id;
  
  uVar1 = (uint)bRam00e72872;
  if (uVar1 == 0) {
    func_0x00b9583c(0x301f);
    uVar1 = 0xba896e;
    method = (void *)0x1;
    bRam00e72872 = 1;
  }
  pvVar2 = __this->armorRewardList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e69994);
  id = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x30) <= id) break;
    __this_00 = (ArmorRewards *)func_0x00bcd2dc(_DAT_00e65dc0);
    ArmorRewards::_ctor(__this_00,id,(void *)0x0);
    if (__this_00 == (ArmorRewards *)0x0) {
      func_0x00bbf674();
    }
    ArmorRewards::LoadConfig(__this_00,(void *)0x0);
    pvVar2 = __this->armorRewardList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar2,(UnityEngine_Renderer *)__this_00,_DAT_00e69998);
    id = id + 1;
  }
  return;
}
