// StateFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateFFA__Update (StateFFA_o* __this, const MethodInfo* method);
// RVA 0x11a7ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateFFA::Update(StateFFA *__this,void *method)

{
  UserStateUI *pUVar1;
  void *pvVar2;
  System_String *pSVar3;
  uint uVar4;
  undefined4 uVar5;
  UIWidget *__this_00;
  UILabel *pUVar6;
  void *pvVar7;
  UISprite *pUVar8;
  int iVar9;
  uint uVar10;
  float extraout_s0;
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
  UnityEngine_Color value_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e62f5e == '\0') {
    func_0x00b9583c(0x2767);
    cRam00e62f5e = '\x01';
  }
  pUVar6 = __this->playerScore;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar7 = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_28 = UserStateUI::GetPlayerScore(pUVar1,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
  value.g = (float)extraout_var._0_4_;
  value.b = (float)extraout_var._4_4_;
  value.a = (float)extraout_var._8_4_;
  value.r = extraout_s0;
  pSVar3 = System.String::Concat((void *)0x0,pvVar7,pvVar2,(void *)0x0);
  if (pUVar6 == (UILabel *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_00._0_4_;
    value.b = (float)extraout_var_00._4_4_;
    value.a = (float)extraout_var_00._8_4_;
  }
  UILabel::set_text(pUVar6,pSVar3,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
  }
  uVar4 = UserStateUI::GetPlayerSeatID(pUVar1,(void *)0x0);
  pUVar6 = __this->playerScore;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    value.r = (float)func_0x00ba83b8();
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
  }
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  if (iVar9 == 0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_03._0_4_;
    value.b = (float)extraout_var_03._4_4_;
    value.a = (float)extraout_var_03._8_4_;
  }
  if (pUVar6 == (UILabel *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_04._0_4_;
    value.b = (float)extraout_var_04._4_4_;
    value.a = (float)extraout_var_04._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar4) {
    uVar5 = func_0x00bc04b4();
    value.r = (float)func_0x00bbf534(uVar5,0);
    value.g = (float)extraout_var_05._0_4_;
    value.b = (float)extraout_var_05._4_4_;
    value.a = (float)extraout_var_05._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar6,value,*(void **)(iVar9 + uVar4 * 0x10 + 0x10));
  pUVar8 = __this->playerIcon;
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  if (iVar9 == 0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_06._0_4_;
    value.b = (float)extraout_var_06._4_4_;
    value.a = (float)extraout_var_06._8_4_;
  }
  if (pUVar8 == (UISprite *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_07._0_4_;
    value.b = (float)extraout_var_07._4_4_;
    value.a = (float)extraout_var_07._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar4) {
    uVar5 = func_0x00bc04b4();
    value.r = (float)func_0x00bbf534(uVar5,0);
    value.g = (float)extraout_var_08._0_4_;
    value.b = (float)extraout_var_08._4_4_;
    value.a = (float)extraout_var_08._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar8,value,*(void **)(iVar9 + uVar4 * 0x10 + 0x10));
  pUVar6 = __this->topScore;
  pvVar7 = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_2c = UserStateUI::GetTopScore(pUVar1,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
  pSVar3 = System.String::Concat((void *)0x0,pvVar7,pvVar2,(void *)0x0);
  if (pUVar6 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(pUVar6,pSVar3,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = UserStateUI::GetTopScoreSeat(pUVar1,(void *)0x0);
  pUVar8 = __this->topSeat;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = UserStateUI::GetSeatSpriteName(pUVar1,uVar4,(void *)0x0);
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar8,pSVar3,(void *)0x0);
  pUVar8 = __this->topSeat;
  if (pUVar8 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  value_00.r = (float)(**(code **)((int)pUVar8->klass + 0x10c))
                                (pUVar8,*(undefined4 *)((int)pUVar8->klass + 0x110));
  value_00.g = (float)extraout_var_09._0_4_;
  value_00.b = (float)extraout_var_09._4_4_;
  value_00.a = (float)extraout_var_09._8_4_;
  pUVar8 = __this->topSeat;
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  if (iVar9 == 0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_10._0_4_;
    value_00.b = (float)extraout_var_10._4_4_;
    value_00.a = (float)extraout_var_10._8_4_;
  }
  if (pUVar8 == (UISprite *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_11._0_4_;
    value_00.b = (float)extraout_var_11._4_4_;
    value_00.a = (float)extraout_var_11._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar4) {
    uVar5 = func_0x00bc04b4();
    value_00.r = (float)func_0x00bbf534(uVar5,0);
    value_00.g = (float)extraout_var_12._0_4_;
    value_00.b = (float)extraout_var_12._4_4_;
    value_00.a = (float)extraout_var_12._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar8,value_00,*(void **)(iVar9 + uVar4 * 0x10 + 0x10));
  pUVar6 = __this->topScore;
  iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
  if (iVar9 == 0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_13._0_4_;
    value_00.b = (float)extraout_var_13._4_4_;
    value_00.a = (float)extraout_var_13._8_4_;
  }
  if (pUVar6 == (UILabel *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_14._0_4_;
    value_00.b = (float)extraout_var_14._4_4_;
    value_00.a = (float)extraout_var_14._8_4_;
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar4) {
    uVar5 = func_0x00bc04b4();
    value_00.r = (float)func_0x00bbf534(uVar5,0);
    value_00.g = (float)extraout_var_15._0_4_;
    value_00.b = (float)extraout_var_15._4_4_;
    value_00.a = (float)extraout_var_15._8_4_;
  }
  UIWidget::set_color((UIWidget *)pUVar6,value_00,*(void **)(iVar9 + uVar4 * 0x10 + 0x10));
  uVar10 = 0;
  pvVar7 = __this->otherTopIcon;
  while( true ) {
    if (pvVar7 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_16._0_4_;
      value_00.b = (float)extraout_var_16._4_4_;
      value_00.a = (float)extraout_var_16._8_4_;
    }
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar10) break;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar5,0);
      value_00.g = (float)extraout_var_17._0_4_;
      value_00.b = (float)extraout_var_17._4_4_;
      value_00.a = (float)extraout_var_17._8_4_;
    }
    __this_00 = *(UIWidget **)((int)pvVar7 + uVar10 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      value_00.r = (float)func_0x00ba83b8();
      value_00.g = (float)extraout_var_18._0_4_;
      value_00.b = (float)extraout_var_18._4_4_;
      value_00.a = (float)extraout_var_18._8_4_;
    }
    iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar9 == 0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_19._0_4_;
      value_00.b = (float)extraout_var_19._4_4_;
      value_00.a = (float)extraout_var_19._8_4_;
    }
    if (__this_00 == (UIWidget *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_20._0_4_;
      value_00.b = (float)extraout_var_20._4_4_;
      value_00.a = (float)extraout_var_20._8_4_;
    }
    if (*(uint *)(iVar9 + 0xc) <= uVar4) {
      uVar5 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar5,0);
      value_00.g = (float)extraout_var_21._0_4_;
      value_00.b = (float)extraout_var_21._4_4_;
      value_00.a = (float)extraout_var_21._8_4_;
    }
    UIWidget::set_color(__this_00,value_00,*(void **)(iVar9 + uVar4 * 0x10 + 0x10));
    uVar10 = uVar10 + 1;
  }
  return;
}
