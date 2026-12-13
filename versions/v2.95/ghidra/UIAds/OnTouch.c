// UIAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAds__OnTouch (UIAds_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x229078

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnTouch(UIAds *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined4 uVar1;
  int iVar2;
  GameUIManager *__this_00;
  int iVar3;
  void *message;
  void *method_00;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  if (cRam0141e874 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    uVar1 = func_0x00e8f1d0(0x512);
    *(undefined4 *)PTR_DAT_0127f220 = uVar1;
    cRam0141e874 = '\x01';
  }
  if (touchEvent != (GameUITouchEvent *)0x0) {
    iVar2 = GameUITouchEvent::get_EventID(touchEvent,(void *)0x0);
    if (iVar2 == 0xc) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f220,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (GameUIManager *)0x0) goto LAB_0022d150;
      iVar2 = func_0x00e899f0();
    }
    if (iVar2 != 0xb) {
      return;
    }
    UnityEngine.Application::OpenURL((void *)0x0,__this->url,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (GameUIManager *)0x0) {
LAB_0022d150:
      if (__this == (UIAds *)0x0) {
        uVar4 = func_0x00e899f0(__this_00,0,0);
        __this = (UIAds *)((ulonglong)uVar4 >> 0x20);
        __this_00 = (GameUIManager *)uVar4;
      }
      iVar2 = __this->mUIStatus;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
        *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
        if (__this_00->mRemovedStatusList != (void *)0x0) break;
        __this_00 = (GameUIManager *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
        *(undefined4 **)((int)register0x00000054 + -0x1c) =
             (undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
        *(int *)((int)register0x00000054 + -0x24) = iVar2;
        if (cRam0141ea2c == '\x01') {
          message = *(void **)PTR_DAT_0127f640;
        }
        else {
          message = (void *)func_0x00e8f1d0(0x542);
          *(void **)PTR_DAT_0127f640 = message;
          cRam0141ea2c = '\x01';
        }
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        GameUIManager::RemoveUI(__this_00,1,method_00);
        iVar2 = 2;
        unaff_r4 = *(int *)((int)register0x00000054 + -0x24);
        unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
        unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
        unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
      }
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
                (*(undefined4 *)((int)register0x00000054 + -0x14),iVar2);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar3;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return;
}
