// PauseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PauseUI__QuitGame (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x1fa35c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::QuitGame(PauseUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *msg;
  int iVar3;
  void *__this_00;
  void *__this_01;
  MessageBoxUI *__this_02;
  undefined8 uVar4;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e514 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    cRam0141e514 = '\x01';
  }
  __this_02 = __this->msgUI;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  msg = UIConstant::GetMessage((void *)0x0,0,(void *)0x0);
  puVar1 = PTR_DAT_0127e7f0;
  iVar3 = *(int *)PTR_DAT_0127e7f0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (__this_02 != (MessageBoxUI *)0x0) {
    MessageBoxUI::CreateQuery
              (__this_02,msg,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2d),
               *(byte *)(*(int *)(iVar3 + 0x50) + 4),in_stack_ffffffdc);
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  __this_00 = (void *)uVar4;
  if (cRam0141e518 == '\0') {
    uVar2 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar2;
    cRam0141e518 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
  *(void **)((int)__this_00 + 0x28) = __this_01;
  System.Object::_ctor(__this_00,(void *)0x0);
  *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined1 *)((int)__this_00 + 0x10) = 0;
  return;
}
