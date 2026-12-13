// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool FFAVersusBattleHUD__Create (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ec28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FFAVersusBattleHUD::Create(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  UIManager *extraout_r2;
  UIManager *pUVar3;
  MessageBoxUI *pMVar4;
  undefined8 uVar5;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e74c = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,3,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar3 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar3 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
      pMVar4 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,pMVar4);
      return true;
    }
  }
  uVar5 = func_0x00e899f0();
  BattleHUD::Create((BattleHUD *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  return true;
}
