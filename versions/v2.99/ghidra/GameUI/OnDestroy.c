// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__OnDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x15632c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnDestroy(GameUI *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  GameSubUI *pGVar3;
  
  puVar1 = (undefined *)(uint)bRam00e63009;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x12e5);
    puVar1 = &UNK_00cfcc9d;
    method = (void *)0x1;
    bRam00e63009 = 1;
  }
  pvVar2 = __this->mTouchList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e68d28);
  pvVar2 = __this->mComponentList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e68d2c);
  pGVar3 = __this->mGameSubUI;
  if (pGVar3 == (GameSubUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pGVar3->klass + 0xdc))(pGVar3,*(undefined4 *)((int)pGVar3->klass + 0xe0));
  pGVar3->GameUI = (GameUI *)0x0;
  (**(code **)((int)__this->klass + 0xe4))(__this,*(undefined4 *)((int)__this->klass + 0xe8));
  __this->mGameSubUI = (GameSubUI *)0x0;
  __this->mGameUIListener = (void *)0x0;
  return;
}
