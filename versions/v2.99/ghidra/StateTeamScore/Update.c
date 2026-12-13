// StateTeamScore - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateTeamScore__Update (StateTeamScore_o* __this, const MethodInfo* method);
// RVA 0x120d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateTeamScore::Update(StateTeamScore *__this,void *method)

{
  UserStateUI *pUVar1;
  void *pvVar2;
  System_String *pSVar3;
  UILabel *pUVar4;
  void *pvVar5;
  int iStack_20;
  int iStack_1c;
  
  if (cRam00e62f7c == '\0') {
    func_0x00b9583c(0x2785);
    cRam00e62f7c = '\x01';
  }
  pUVar4 = __this->blueScore;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar5 = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_1c = UserStateUI::GetBlueScore(pUVar1,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  pSVar3 = System.String::Concat((void *)0x0,pvVar5,pvVar2,(void *)0x0);
  if (pUVar4 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(pUVar4,pSVar3,(void *)0x0);
  pUVar4 = __this->redScore;
  pvVar5 = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_20 = UserStateUI::GetRedScore(pUVar1,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_20);
  pSVar3 = System.String::Concat((void *)0x0,pvVar5,pvVar2,(void *)0x0);
  if (pUVar4 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(pUVar4,pSVar3,(void *)0x0);
  return;
}
