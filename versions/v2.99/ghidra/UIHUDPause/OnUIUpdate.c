// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnUIUpdate (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x40009c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnUIUpdate(UIHUDPause *__this,void *method)

{
  bool bVar1;
  GameUIManager *__this_00;
  void *unaff_r4;
  
  if (cRam00e72d46 == '\0') {
    func_0x00b9583c(0x2ce2);
    cRam00e72d46 = '\x01';
  }
  GameUI::OnUIUpdate((GameUI *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,0x20,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::LoadUI(__this_00,3,(GameUIBundle *)0x0,(void *)0x0,unaff_r4);
  return;
}
