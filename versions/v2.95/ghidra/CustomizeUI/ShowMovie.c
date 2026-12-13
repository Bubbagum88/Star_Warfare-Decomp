// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__ShowMovie (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1da3e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMovie(CustomizeUI *__this,void *method)

{
  undefined4 uVar1;
  System_String *date;
  GameApp *__this_00;
  System_String *format;
  UserState *__this_01;
  System_DateTime __this_02;
  System_DateTime aSStackY_628 [128];
  void *in_stack_ffffffd8;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (cRam0141e340 == '\0') {
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar1;
    uVar1 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar1;
    cRam0141e340 = '\x01';
  }
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  __this_01 = __this->userState;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_628 + 0x80,(void *)0x0,(void *)0x0);
  __this_02.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_02.ticks._ticks._0_4_ = &uStack_1c;
  __this_02.kind = 0;
  date = System.DateTime::ToString(__this_02,format,in_stack_ffffffd8);
  if (__this_01 != (UserState *)0x0) {
    UserState::SetShowMovieDate(__this_01,date,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::AddShowMovieTime(__this->userState,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (GameApp *)0x0) {
        GameApp::Save(__this_00,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
