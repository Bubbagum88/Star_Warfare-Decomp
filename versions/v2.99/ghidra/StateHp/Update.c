// StateHp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateHp__Update (StateHp_o* __this, const MethodInfo* method);
// RVA 0x11acec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateHp::Update(StateHp *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  int iVar3;
  int *args;
  undefined4 uVar4;
  System_String *value;
  UILabel *__this_00;
  UISprite *__this_01;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  int iStack_20;
  int iStack_1c;
  
  if (cRam00e62f5f == '\0') {
    func_0x00b9583c(0x2768);
    cRam00e62f5f = '\x01';
  }
  __this_01 = __this->hpSprite;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserStateUI::GetHp(pUVar1,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserStateUI::GetMaxHp(pUVar1,(void *)0x0);
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  UISprite::set_fillAmount(__this_01,fVar6 / fVar5,(void *)(fVar6 / fVar5));
  uVar4 = _DAT_00e63614;
  __this_00 = __this->hpLabel;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar4,4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = **(int **)(_DAT_00e6359c + 0x50);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar2 != 0) && (iVar3 = func_0x00bcd4d4(iVar2,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if (args[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[4] = iVar2;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_1c = UserStateUI::GetHp(pUVar1,(void *)0x0);
  iVar2 = func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if ((iVar2 != 0) && (iVar3 = func_0x00bcd4d4(iVar2,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)args[3] < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[5] = iVar2;
  if ((_DAT_00e6c5c8 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*args + 0x18)), iVar2 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  iVar2 = _DAT_00e6c5c8;
  if ((uint)args[3] < 3) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[6] = iVar2;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_20 = UserStateUI::GetMaxHp(pUVar1,(void *)0x0);
  iVar2 = func_0x00bcd24c(_DAT_00e635dc,&iStack_20);
  if ((iVar2 != 0) && (iVar3 = func_0x00bcd4d4(iVar2,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)args[3] < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  args[7] = iVar2;
  value = System.String::Concat((void *)0x0,args,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(__this_00,value,(void *)0x0);
  return;
}
