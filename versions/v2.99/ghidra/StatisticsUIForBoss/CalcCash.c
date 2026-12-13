// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__CalcCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x130b24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::CalcCash(StatisticsUIForBoss *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  System_String *pSVar6;
  void *method_00;
  void *method_01;
  void *in_r2;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  Player *pPVar7;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  
  if (cRam00e62fa8 == '\0') {
    func_0x00b9583c(0x27b0);
    method = (void *)0x1;
    cRam00e62fa8 = '\x01';
    in_r2 = extraout_r2;
  }
  bVar1 = __this->subState;
  if (bVar1 == 2) {
    iVar5 = __this->curMaxCash;
    __this->curCash = iVar5;
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674(iVar5,method);
    }
    iVar5 = Player::GetMonsterCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Player::GetBossCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetBounsCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = Player::GetPickupCash(pPVar7,(void *)0x0);
    __this->curMaxCash = iVar2 + iVar5 + iVar3 + iVar4;
    __this->bWillStop = true;
    pSVar6 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.String::get_Length(pSVar6,(void *)0x0);
    __this->curMarqueeIndex = iVar5;
    PlayMarquee(__this,method_00);
    SetPickupVisible(__this,true,method_02);
  }
  else if (bVar1 == 1) {
    iVar5 = __this->curMaxCash;
    __this->curCash = iVar5;
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674(iVar5,method);
    }
    iVar5 = Player::GetBounsCash(pPVar7,(void *)0x0);
    __this->curMaxCash = iVar5;
    __this->bWillStop = true;
    pSVar6 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.String::get_Length(pSVar6,(void *)0x0);
    __this->curMarqueeIndex = iVar5;
    PlayMarquee(__this,method_01);
    SetComboVisible(__this,true,method_03);
  }
  else if (bVar1 == 0) {
    __this->soundFreq = 0.0;
    __this->curCash = 0;
    __this->curMaxCash = 0;
    SetExpVisible(__this,true,in_r2);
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
