// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NormalCoopHUDBattle__OnCreate (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2e9454

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::OnCreate(NormalCoopHUDBattle *__this,void *method)

{
  byte bVar1;
  HUDBattle *pHVar2;
  undefined4 uVar3;
  void *pvVar4;
  HUDBattle *pHVar5;
  UserState *__this_00;
  undefined4 uStack_14;
  
  if (cRam00e72983 == '\0') {
    func_0x00b9583c(0x1d61);
    cRam00e72983 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)__this,(void *)0x0);
  pHVar2 = (HUDBattle *)GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  pHVar5 = (HUDBattle *)0x0;
  if (pHVar2 != (HUDBattle *)0x0) {
    pvVar4 = pHVar2->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e650fc + 0xac)) ||
       (pHVar5 = pHVar2,
       *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e650fc + 0xac) * 4 + -4) !=
       _DAT_00e650fc)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar3 = func_0x00bc0478(uStack_14);
      pHVar5 = (HUDBattle *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_14);
    }
  }
  __this->mHudBattle = pHVar5;
  __this_00 = __this->mUserState;
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetNetStage(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (bVar1 == *(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x76)) {
    __this->mIsDoubleBoss = true;
  }
  return;
}
