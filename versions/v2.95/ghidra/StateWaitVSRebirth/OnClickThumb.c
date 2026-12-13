// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__OnClickThumb (StateWaitVSRebirth_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2346a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::OnClickThumb
               (StateWaitVSRebirth *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e994 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127edb0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    go = (UnityEngine_GameObject *)0x1;
    cRam0141e994 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1,go);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00e899f0();
  }
  *(undefined4 *)((int)__this_00 + 8) = 0;
  *(undefined4 *)((int)__this_00 + 0xc) = 6;
  uVar2 = CONCAT44(__this_00,__this->mGameUI);
  if (__this->mGameUI == (GameUI *)0x0) {
    uVar2 = func_0x00e899f0();
  }
  if (*(int *)((int)uVar2 + 0x28) == 0) {
    uVar1 = func_0x00e899f0();
    uStack_18 = 0x23bad7;
    iStack_1c = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_24,9,uVar1);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
  (*(code *)*unaff_r4)(unaff_r8,(int)((ulonglong)uVar2 >> 0x20));
  return;
}
