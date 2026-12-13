// StateWinScore - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWinScore__Update (StateWinScore_o* __this, const MethodInfo* method);
// RVA 0x123a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinScore::Update(StateWinScore *__this,void *method)

{
  int *args;
  int iVar1;
  undefined4 uVar2;
  UserStateUI *pUVar3;
  System_String *value;
  UILabel *__this_00;
  int iVar4;
  int iStack_20;
  int iStack_1c;
  
  if (cRam00e62f8b == '\0') {
    func_0x00b9583c(0x2794);
    method = (void *)0x1;
    cRam00e62f8b = '\x01';
  }
  uVar2 = _DAT_00e63614;
  __this_00 = __this->totalScore;
  func_0x00b89484(_DAT_00e63614,method);
  args = (int *)func_0x00bd28a4(uVar2,4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = **(int **)(_DAT_00e6359c + 0x50);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar4 != 0) && (iVar1 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if (args[3] == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  args[4] = iVar4;
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_1c = UserStateUI::GetTopScore(pUVar3,(void *)0x0);
  iVar4 = func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if ((iVar4 != 0) && (iVar1 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)args[3] < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  args[5] = iVar4;
  if ((_DAT_00e6c5c8 != 0) &&
     (iVar4 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar4 = _DAT_00e6c5c8;
  if ((uint)args[3] < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  args[6] = iVar4;
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_20 = UserStateUI::GetTotalScore(pUVar3,(void *)0x0);
  iVar4 = func_0x00bcd24c(_DAT_00e635dc,&iStack_20);
  if ((iVar4 != 0) && (iVar1 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((uint)args[3] < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  args[7] = iVar4;
  value = System.String::Concat((void *)0x0,args,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(__this_00,value,(void *)0x0);
  return;
}
