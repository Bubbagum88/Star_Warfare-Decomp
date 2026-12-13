// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__InitHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16fb78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitHP(HUDBattle *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  System_String *pSVar3;
  UserStateUI *__this_00;
  int hp;
  int maxHp;
  Player *pPVar4;
  int iStack_20;
  int iStack_1c;
  
  puVar1 = (undefined *)(uint)bRam00e6308e;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x151a);
    puVar1 = &UNK_00ce34d2;
    method = (void *)0x1;
    bRam00e6308e = 1;
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  iStack_1c = Player::get_Hp(pPVar4,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e70e70,pvVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iStack_20 = Player::get_MaxHp(pPVar4,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_20);
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e70e74,pvVar2,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  hp = Player::get_Hp(pPVar4,(void *)0x0);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  maxHp = Player::get_MaxHp(pPVar4,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetHpandMaxHp(__this_00,hp,maxHp,(void *)0x0);
  return;
}
