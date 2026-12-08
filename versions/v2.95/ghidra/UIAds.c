// UIAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAds___ctor (UIAds_o* __this, const MethodInfo* method);
// RVA 0x229054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::_ctor(UIAds *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  __this->mGameSubUI = (GameSubUI *)**(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f428);
  __this->mTouchList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f42c);
  __this->mComponentList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIAds__OnInit (UIAds_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x22905c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnInit(UIAds *__this,GameUIBundle *bundle,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  GameUI::OnInit((GameUI *)__this,bundle,(void *)0x0);
  if (cRam0141ea04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x414,__this,0,extraout_r3,unaff_r4);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141ea04 = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (__this != (UIAds *)0x0) {
    __this->mGameUIListener = __this;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uRam00000024 = **(undefined4 **)(iVar3 + 0x50);
  return;
}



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



