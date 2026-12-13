// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ShowMovie (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x350300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMovie(CustomizeUI *__this,void *method)

{
  System_String *date;
  GameApp *__this_00;
  UserState *pUVar1;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72aca == '\0') {
    func_0x00b9583c(0xb27);
    cRam00e72aca = '\x01';
  }
  uStack_24 = 0;
  iStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e7102c,(void *)0x0);
  pUVar1 = __this->userState;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
  uStack_30 = (undefined4)SStack_40.ticks._ticks;
  uStack_2c = SStack_40.ticks._ticks._4_4_;
  iStack_28 = SStack_40.kind;
  uStack_24 = uStack_34;
  date = (System_String *)func_0x008cd868(&uStack_30,_DAT_00e6efa0,0);
  if (pUVar1 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowMovieDate(pUVar1,date,(void *)0x0);
  pUVar1 = __this->userState;
  if (pUVar1 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::AddShowMovieTime(pUVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(__this_00,(void *)0x0);
  return;
}
