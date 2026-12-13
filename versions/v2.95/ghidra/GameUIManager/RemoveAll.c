// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__RemoveAll (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x237540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveAll(GameUIManager *__this,void *method)

{
  void *message;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(method,__this);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar1 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar1 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542,(int)((ulonglong)uVar2 >> 0x20));
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    RemoveUI((GameUIManager *)uVar2,1,method_00);
    unaff_r4 = 2;
    unaff_r5 = *puVar1;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *unaff_r7 = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar1 = *(undefined4 *)((int)register0x00000054 + -0x10);
    if (((GameUIManager *)uVar2)->mRemovedStatusList != (void *)0x0) break;
    unaff_lr = 0x23b53f;
    uVar2 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),2);
  return;
}
