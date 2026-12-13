// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnInit (UIHUDPause_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x3ffee4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnInit(UIHUDPause *__this,GameUIBundle *bundle,void *method)

{
  int *piVar1;
  undefined4 uVar2;
  UIStateManager *pUVar3;
  void *pvVar4;
  UIStateManager *pUVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72d45 == '\0') {
    func_0x00b9583c(0x2ce0);
    cRam00e72d45 = '\x01';
  }
  pvVar4 = (void *)0x0;
  GameUI::OnInit((GameUI *)__this,bundle,(void *)0x0);
  GameUI::SetListener((GameUI *)__this,__this,(void *)0x0);
  if (bundle != (GameUIBundle *)0x0) {
    piVar1 = GameUIBundle::Get(bundle,_DAT_00e713dc,(void *)0x0);
    uVar2 = _DAT_00e65c8c;
    if (piVar1 != (int *)0x0) {
      pvVar4 = (void *)func_0x00bcd4d4(piVar1,_DAT_00e65c8c);
      if (pvVar4 == (void *)0x0) {
        func_0x00bec858(&uStack_28,*(undefined4 *)(*piVar1 + 0x18),uVar2);
        uVar2 = func_0x00bc0478(uStack_28);
        pvVar4 = (void *)0x0;
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_28);
      }
    }
    __this->mIUIPause = pvVar4;
    pUVar3 = GameUIBundle::Get(bundle,_DAT_00e713d8,(void *)0x0);
    pUVar5 = (UIStateManager *)0x0;
    if (pUVar3 != (UIStateManager *)0x0) {
      pvVar4 = pUVar3->klass;
      if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e654f0 + 0xac)) ||
         (pUVar5 = pUVar3,
         *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e654f0 + 0xac) * 4 + -4) !=
         _DAT_00e654f0)) {
        func_0x00bec858(&uStack_24,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar2 = func_0x00bc0478(uStack_24);
        pUVar5 = (UIStateManager *)0x0;
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_24);
      }
    }
    __this->mUIStateManager = pUVar5;
  }
  return;
}
