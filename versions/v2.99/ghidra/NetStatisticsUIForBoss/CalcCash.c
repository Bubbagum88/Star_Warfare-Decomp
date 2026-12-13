// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__CalcCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4435d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcCash(NetStatisticsUIForBoss *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  System_String *pSVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  Player *pPVar6;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  
  if (cRam00e72e85 == '\0') {
    func_0x00b9583c(0x1c81);
    cRam00e72e85 = '\x01';
  }
  iVar1 = 0;
  if (__this->subState < 4) {
    iVar1 = __this->subState + 3;
  }
  switch(iVar1) {
  case 0:
    break;
  default:
    goto LAB_004538f4;
  case 3:
    __this->curCash = 0;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetBossCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar1;
    __this->bWillStop = true;
    pSVar5 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(pSVar5,(void *)0x0);
    __this->curMarqueeIndex = iVar1;
    PlayMarquee(__this,method_00);
    SetBossCashVisible(__this,true,method_03);
    break;
  case 4:
    __this->curCash = __this->curMaxCash;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetMonsterCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Player::GetBossCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar2 + iVar1;
    __this->bWillStop = true;
    pSVar5 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(pSVar5,(void *)0x0);
    __this->curMarqueeIndex = iVar1;
    PlayMarquee(__this,method_01);
    SetMonsterCashVisible(__this,true,method_04);
    break;
  case 5:
    __this->curCash = __this->curMaxCash;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetMonsterCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Player::GetBossCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar2 + iVar1;
    __this->bWillStop = false;
    __this->curMarqueeIndex = 0;
    SetPickupCashVisible(__this,true,method_05);
    break;
  case 6:
    __this->curCash = __this->curMaxCash;
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetMonsterCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Player::GetBounsCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetPickupCash(pPVar6,(void *)0x0);
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = Player::GetBossCash(pPVar6,(void *)0x0);
    __this->curMaxCash = iVar2 + iVar1 + iVar3 + iVar4;
    __this->bWillStop = true;
    pSVar5 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(pSVar5,(void *)0x0);
    __this->curMarqueeIndex = iVar1;
    PlayMarquee(__this,method_02);
    SetBonusVisible(__this,true,method_06);
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_30,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->time).ticks._ticks = (undefined4)SStack_30.ticks._ticks;
  *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = SStack_30.ticks._ticks._4_4_;
  (__this->time).kind = SStack_30.kind;
  *(undefined4 *)&__this->field_0xdc = uStack_24;
LAB_004538f4:
  return;
}
