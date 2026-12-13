// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__GetInGamePlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15aa20

/* WARNING: Removing unreachable block (ram,0x0016ab74) */
/* WARNING: Removing unreachable block (ram,0x0016ab7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetInGamePlayerCount(GameWorld *__this,void *method)

{
  Player *__this_00;
  int iVar1;
  PlayerState *pPVar2;
  void *method_00;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e63031 == '\0') {
    func_0x00b9583c(0x1309);
    method = (void *)0x1;
    cRam00e63031 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  method_00 = __this->remotePlayerList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  iVar3 = 1;
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e68928), iVar1 != 0) {
    __this_00 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
    if (__this_00 != (Player *)0x0) {
      pPVar2 = Player::get_State(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pPVar2 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x20)) {
        iVar3 = iVar3 + 1;
      }
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e6892c);
  return iVar3;
}
