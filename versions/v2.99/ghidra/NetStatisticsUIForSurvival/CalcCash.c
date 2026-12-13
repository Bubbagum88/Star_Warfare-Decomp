// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__CalcCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45cbdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcCash(NetStatisticsUIForSurvival *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_String *pSVar4;
  int iVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *in_r2;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  Player *pPVar6;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  
  if (cRam00e72ece == '\0') {
    func_0x00b9583c(0x1cc6);
    method = (void *)0x1;
    cRam00e72ece = '\x01';
    in_r2 = extraout_r2;
  }
  bVar1 = __this->subState;
  if (bVar1 == 3) {
    iVar2 = __this->curMaxCash;
    __this->curCash = iVar2;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674(iVar2,method);
    }
    iVar2 = Player::GetMonsterCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetBounsCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Player::GetPickupCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar3 + iVar2 + iVar5;
    __this->bWillStop = true;
    pSVar4 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    __this->curMarqueeIndex = iVar2;
    PlayMarquee(__this,method_01);
    SetBonusVisible(__this,true,method_04);
  }
  else if (bVar1 == 2) {
    __this->curCash = __this->curMaxCash;
    SetPickupEnergyVisible(__this,true,in_r2);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Player::GetMonsterCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetPickupCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar3 + iVar2;
    __this->bWillStop = true;
    pSVar4 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    __this->curMarqueeIndex = iVar2;
    PlayMarquee(__this,method_02);
    SetPickupCashVisible(__this,true,method_05);
  }
  else if (bVar1 == 1) {
    iVar2 = __this->curMaxCash;
    __this->curCash = iVar2;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674(iVar2,method);
    }
    iVar2 = Player::GetMonsterCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetBossCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar3 + iVar2;
    __this->bWillStop = true;
    pSVar4 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    __this->curMarqueeIndex = iVar2;
    PlayMarquee(__this,method_00);
    SetMonsterCashVisible(__this,true,method_03);
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_30,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->time).ticks._ticks = (undefined4)SStack_30.ticks._ticks;
  *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = SStack_30.ticks._ticks._4_4_;
  (__this->time).kind = SStack_30.kind;
  *(undefined4 *)&__this->field_0xcc = uStack_24;
  return;
}
