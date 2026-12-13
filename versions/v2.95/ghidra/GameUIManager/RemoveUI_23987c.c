// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__RemoveUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x23987c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  GameUIManager *__this_00;
  void *message;
  undefined4 uVar1;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(gameUI,__this);
  if (gameUI == (GameUI *)0x0) {
    uVar2 = func_0x00e899f0();
  }
  __this_00 = (GameUIManager *)uVar2;
  uVar1 = *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 0x10);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (__this_00->mRemovedStatusList != (void *)0x0) break;
    __this_00 = (GameUIManager *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar1;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542);
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    RemoveUI(__this_00,1,method_00);
    uVar1 = 2;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),uVar1);
  return;
}
