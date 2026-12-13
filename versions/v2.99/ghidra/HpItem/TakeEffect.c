// HpItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HpItem__TakeEffect (HpItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x16ca6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HpItem::TakeEffect(HpItem *__this,Player *player,float hpRate,void *method)

{
  float extraout_r0;
  GameApp *pGVar1;
  uint uVar2;
  void *extraout_r0_00;
  int iVar3;
  int max;
  GameMode *pGVar4;
  ItemEffect *__this_00;
  float extraout_s0;
  float recover;
  void *method_00;
  ulonglong uVar5;
  
  if (cRam00e63080 == '\0') {
    hpRate = (float)func_0x00b9583c(0x14e6);
    cRam00e63080 = '\x01';
  }
  __this_00 = __this->itemEffect;
  if (__this_00 == (ItemEffect *)0x0) {
    func_0x00bbf674(hpRate);
  }
  ItemEffect::GetEffect(__this_00,0,(void *)0x0);
  uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar5 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar5 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar5,(void *)(uVar5 >> 0x20));
  recover = extraout_s0;
  if (pGVar1 == (GameApp *)0x0) {
    recover = (float)func_0x00bbf674();
  }
  pGVar4 = pGVar1->gameMode;
  if (pGVar4 == (GameMode *)0x0) {
    recover = (float)func_0x00bbf674();
  }
  method_00 = (void *)(((float)method + 1.0) * extraout_r0);
  if (((pGVar4-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar2 = pGVar4-><ModePlay>k__BackingField - 3, uVar2 < 7)) &&
     ((0x6fU >> (uVar2 & 0x7f) & 1) != 0)) {
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      recover = (float)func_0x00ba83b8();
    }
    VSMath::GetRecoverInVS((void *)0x0,recover,method_00);
    method_00 = extraout_r0_00;
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
    iVar3 = Player::get_Hp((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
    Player::set_Hp((Player *)0x0,iVar3 + (int)(float)method_00,(void *)0x0);
    func_0x00bbf674();
    iVar3 = Player::get_Hp((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar3 = Player::get_Hp(player,(void *)0x0);
    Player::set_Hp(player,iVar3 + (int)(float)method_00,(void *)0x0);
    iVar3 = Player::get_Hp(player,(void *)0x0);
  }
  max = Player::get_MaxHp(player,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar3,0,max,(void *)0x0);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  player-><Hp>k__BackingField = iVar3;
  return;
}
