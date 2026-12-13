// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool LLVersusBattleHUD__Create (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LLVersusBattleHUD::Create(LLVersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  BattleHUD *__this_01;
  UIImage *pUVar3;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar4;
  MessageBoxUI *pMVar5;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e760 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e760 = '\x01';
  }
  VersusBattleHUD::CreateForCTF((VersusBattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,4,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar4 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar4 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
      pMVar5 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,pMVar5);
      return true;
    }
  }
  uVar6 = func_0x00e899f0();
  __this_01 = (BattleHUD *)uVar6;
  BattleHUD::Close(__this_01,(void *)((ulonglong)uVar6 >> 0x20));
  if ((VersusPlayerScoreHUD *)__this_01[1].joystickImg != (VersusPlayerScoreHUD *)0x0) {
    VersusPlayerScoreHUD::Destroy((VersusPlayerScoreHUD *)__this_01[1].joystickImg,method_00);
  }
  pUVar3 = __this_01[1].shootjoystickInnerImg;
  if (pUVar3 == (UIImage *)0x0) {
    return false;
  }
  if (pUVar3[1].klass != (UIImage *)0x0) {
    UIImage::Free(pUVar3[1].klass,(void *)0x0);
    pUVar3[1].klass = (void *)0x0;
  }
  if (pUVar3[1].monitor != (UIImage *)0x0) {
    UIImage::Free(pUVar3[1].monitor,(void *)0x0);
    pUVar3[1].monitor = (void *)0x0;
  }
  if (pUVar3[1].m_Parent == (UIImage *)0x0) {
    return false;
  }
  UIImage::Free(pUVar3[1].m_Parent,(void *)0x0);
  pUVar3[1].m_Parent = (void *)0x0;
  return (bool)extraout_r0;
}
