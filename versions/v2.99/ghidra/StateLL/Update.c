// StateLL - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateLL__Update (StateLL_o* __this, const MethodInfo* method);
// RVA 0x11e6ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateLL::Update(StateLL *__this,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  System_String *pSVar5;
  uint seatID;
  uint uVar6;
  UILabel *pUVar7;
  UISprite *pUVar8;
  int iVar9;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (cRam00e62f70 == '\0') {
    func_0x00b9583c(0x2779);
    method = (void *)0x1;
    cRam00e62f70 = '\x01';
  }
  uVar3 = _DAT_00e63614;
  pUVar7 = __this->playerScore;
  func_0x00b89484(_DAT_00e63614,method);
  piVar1 = (int *)func_0x00bd28a4(uVar3,4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar9 = **(int **)(_DAT_00e6359c + 0x50);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar9 != 0) && (iVar2 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0))
  {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[4] = iVar9;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_24 = UserStateUI::GetPlayerScore(pUVar4,(void *)0x0);
  iVar9 = func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  if ((iVar9 != 0) && (iVar2 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0))
  {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[5] = iVar9;
  if ((_DAT_00e6c5c8 != 0) &&
     (iVar9 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar1 + 0x18)), iVar9 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar9 = _DAT_00e6c5c8;
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[6] = iVar9;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_28 = UserStateUI::GetTotalScore(pUVar4,(void *)0x0);
  iVar9 = func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
  if ((iVar9 != 0) && (iVar2 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0))
  {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[7] = iVar9;
  pSVar5 = System.String::Concat((void *)0x0,piVar1,(void *)0x0);
  if (pUVar7 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(pUVar7,pSVar5,(void *)0x0);
  uVar3 = _DAT_00e63614;
  pUVar7 = __this->topScore;
  func_0x00b89484(_DAT_00e63614);
  piVar1 = (int *)func_0x00bd28a4(uVar3,4);
  iVar9 = **(int **)(_DAT_00e6359c + 0x50);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar9 != 0) && (iVar2 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0))
  {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[4] = iVar9;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_2c = UserStateUI::GetTopScore(pUVar4,(void *)0x0);
  iVar9 = func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
  if ((iVar9 != 0) && (iVar2 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0))
  {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[5] = iVar9;
  if ((_DAT_00e6c5c8 != 0) &&
     (iVar9 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar1 + 0x18)), iVar9 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar9 = _DAT_00e6c5c8;
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[6] = iVar9;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_30 = UserStateUI::GetTotalScore(pUVar4,(void *)0x0);
  iVar9 = func_0x00bcd24c(_DAT_00e635dc,&iStack_30);
  if ((iVar9 != 0) && (iVar2 = func_0x00bcd4d4(iVar9,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0))
  {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[7] = iVar9;
  pSVar5 = System.String::Concat((void *)0x0,piVar1,(void *)0x0);
  if (pUVar7 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(pUVar7,pSVar5,(void *)0x0);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  seatID = UserStateUI::GetTopScoreSeat(pUVar4,(void *)0x0);
  pUVar8 = __this->topSeat;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UserStateUI::GetSeatSpriteName(pUVar4,seatID,(void *)0x0);
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar8,pSVar5,(void *)0x0);
  pUVar8 = __this->topSeat;
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  value.r = (float)(**(code **)((int)pUVar8->klass + 0x10c))
                             (pUVar8,*(undefined4 *)((int)pUVar8->klass + 0x110));
  value.g = (float)extraout_var._0_4_;
  value.b = (float)extraout_var._4_4_;
  value.a = (float)extraout_var._8_4_;
  pUVar7 = __this->playerScore;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    value.r = (float)func_0x00ba83b8();
    value.g = (float)extraout_var_00._0_4_;
    value.b = (float)extraout_var_00._4_4_;
    value.a = (float)extraout_var_00._8_4_;
  }
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
  }
  uVar6 = UserStateUI::GetPlayerSeatID(pUVar4,(void *)0x0);
  if (iVar9 == 0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
  }
  if (pUVar7 == (UILabel *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_03._0_4_;
    value.b = (float)extraout_var_03._4_4_;
    value.a = (float)extraout_var_03._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar6) {
    uVar3 = func_0x00bc04b4();
    value.r = (float)func_0x00bbf534(uVar3,0);
    value.g = (float)extraout_var_04._0_4_;
    value.b = (float)extraout_var_04._4_4_;
    value.a = (float)extraout_var_04._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar7,value,*(void **)(iVar9 + uVar6 * 0x10 + 0x10));
  pUVar8 = __this->topSeat;
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  if (iVar9 == 0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_05._0_4_;
    value.b = (float)extraout_var_05._4_4_;
    value.a = (float)extraout_var_05._8_4_;
  }
  if (pUVar8 == (UISprite *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_06._0_4_;
    value.b = (float)extraout_var_06._4_4_;
    value.a = (float)extraout_var_06._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= seatID) {
    uVar3 = func_0x00bc04b4();
    value.r = (float)func_0x00bbf534(uVar3,0);
    value.g = (float)extraout_var_07._0_4_;
    value.b = (float)extraout_var_07._4_4_;
    value.a = (float)extraout_var_07._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar8,value,*(void **)(iVar9 + seatID * 0x10 + 0x10));
  pUVar7 = __this->topScore;
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  if (iVar9 == 0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_08._0_4_;
    value.b = (float)extraout_var_08._4_4_;
    value.a = (float)extraout_var_08._8_4_;
  }
  if (pUVar7 == (UILabel *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_09._0_4_;
    value.b = (float)extraout_var_09._4_4_;
    value.a = (float)extraout_var_09._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= seatID) {
    uVar3 = func_0x00bc04b4();
    value.r = (float)func_0x00bbf534(uVar3,0);
    value.g = (float)extraout_var_10._0_4_;
    value.b = (float)extraout_var_10._4_4_;
    value.a = (float)extraout_var_10._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar7,value,*(void **)(iVar9 + seatID * 0x10 + 0x10));
  return;
}
