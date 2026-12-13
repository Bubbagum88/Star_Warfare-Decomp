// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BattleHUD__InGameFinishState (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24e8d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleHUD::InGameFinishState(BattleHUD *__this,void *method)

{
  undefined *puVar1;
  PlayerState *pPVar2;
  bool bVar3;
  Player *pPVar4;
  
  puVar1 = (undefined *)(uint)bRam00e726a2;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x663);
    puVar1 = &UNK_00c13d8e;
    method = (void *)0x1;
    bRam00e726a2 = 1;
  }
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pPVar2 = Player::get_State(pPVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = true;
  if (pPVar2 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x1c)) {
    pPVar4 = __this->player;
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = false;
    pPVar2 = Player::get_State(pPVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pPVar2 == *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x20)) {
      bVar3 = true;
    }
  }
  return bVar3;
}
