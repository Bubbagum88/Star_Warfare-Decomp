// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListPlayer__Clear (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27a850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Clear(UIListPlayer *__this,void *method)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_playerLst == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x4c) = extraout_r1;
    return;
  }
  func_0x00e97d5c(&uStack_10,0x17);
  (*(code *)*puStack_c)(uStack_10);
  return;
}
