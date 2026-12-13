// StateRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateRebirth__Update (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x11f3b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRebirth::Update(StateRebirth *__this,void *method)

{
  UserStateUI *__this_00;
  void *arg1;
  System_String *value;
  UILabel *__this_01;
  void *arg0;
  int iStack_1c;
  
  if (cRam00e62f73 == '\0') {
    func_0x00b9583c(0x277c);
    cRam00e62f73 = '\x01';
  }
  __this_01 = __this->timeLabel;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  arg0 = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iStack_1c = UserStateUI::GetRebirthTime(__this_00,(void *)0x0);
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  value = System.String::Concat((void *)0x0,arg0,arg1,(void *)0x0);
  if (__this_01 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  UILabel::set_text(__this_01,value,(void *)0x0);
  return;
}
