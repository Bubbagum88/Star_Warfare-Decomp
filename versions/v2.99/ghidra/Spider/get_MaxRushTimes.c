// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Spider__get_MaxRushTimes (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e018c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_MaxRushTimes(Spider *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  GameWorld *__this_00;
  uint uVar4;
  
  __this_00 = __this->gameWorld;
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = GameWorld::GetPlayingPlayerCount(__this_00,(void *)0x0);
  uVar4 = __this->mindState;
  if (iVar1 == 1) {
    pvVar3 = __this->maxRushTimesOnePlayer;
  }
  else {
    pvVar3 = __this->maxRushTimes;
  }
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(int *)((int)pvVar3 + uVar4 * 4 + 0x10);
}
