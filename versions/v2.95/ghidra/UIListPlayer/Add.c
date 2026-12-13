// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer__Add (UIListPlayer_o* __this, UIListPlayer_UIPlayerIcon_o* player, const MethodInfo* method);
// RVA 0x27a81c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Add(UIListPlayer *__this,UIListPlayer_UIPlayerIcon *player,void *method)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (player != (UIListPlayer_UIPlayerIcon *)0x0) {
    UIListPlayer.UIPlayerIcon::SetParentEx(player,__this,method);
    if (__this->m_playerLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*uStack_14)(uStack_18,player);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x27e84f;
  iStack_20 = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x50) == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x4c) = extraout_r1;
    return;
  }
  func_0x00e97d5c(&uStack_28,0x17);
  (*(code *)*puStack_24)(uStack_28);
  return;
}
