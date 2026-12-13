// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__CalcCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12a51c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcCash(StatisticsUI *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  Player *pPVar7;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  
  if (cRam00e62f98 == '\0') {
    func_0x00b9583c(0x27a0);
    method = (void *)0x1;
    cRam00e62f98 = '\x01';
  }
  bVar1 = __this->subState;
  if (bVar1 == 2) {
    iVar2 = __this->curMaxCash;
    __this->curCash = iVar2;
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674(iVar2,method);
    }
    iVar2 = Player::GetMonsterCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetBossCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Player::GetBounsCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Player::GetPickupCash(pPVar7,(void *)0x0);
    __this->curMaxCash = iVar3 + iVar2 + iVar6 + iVar5;
    __this->bWillStop = true;
    pSVar4 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    __this->curMarqueeIndex = iVar2;
    PlayMarquee(__this,method_01);
    SetPickupVisible(__this,true,method_04);
  }
  else if (bVar1 == 1) {
    iVar2 = __this->curMaxCash;
    __this->curCash = iVar2;
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674(iVar2,method);
    }
    iVar2 = Player::GetMonsterCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetBossCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Player::GetBounsCash(pPVar7,(void *)0x0);
    __this->curMaxCash = iVar3 + iVar2 + iVar6;
    __this->bWillStop = true;
    pSVar4 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    __this->curMarqueeIndex = iVar2;
    PlayMarquee(__this,method_02);
    SetComboVisible(__this,true,method_05);
  }
  else if (bVar1 == 0) {
    __this->soundFreq = 0.0;
    __this->curCash = 0;
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674(0,method);
    }
    iVar2 = Player::GetMonsterCash(pPVar7,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetBossCash(pPVar7,(void *)0x0);
    __this->curMaxCash = iVar3 + iVar2;
    __this->bWillStop = true;
    pSVar4 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::get_Length(pSVar4,(void *)0x0);
    __this->curMarqueeIndex = iVar2;
    PlayMarquee(__this,method_00);
    SetExpVisible(__this,true,method_03);
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_30,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->time).ticks._ticks = (undefined4)SStack_30.ticks._ticks;
  *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = SStack_30.ticks._ticks._4_4_;
  (__this->time).kind = SStack_30.kind;
  *(undefined4 *)&__this->field_0xd4 = uStack_24;
  return;
}
