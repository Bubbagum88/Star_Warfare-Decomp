// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TowerDefenceBattleHUD___ctor (TowerDefenceBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x221178

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::_ctor
               (TowerDefenceBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  int iVar1;
  void *method_00;
  void *extraout_r1;
  
  if (cRam0141e78c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar1;
    cRam0141e78c = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar1 + 0xad);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar1 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)__this,method_00);
  __this->stateMgr = stateMgr;
  return;
}
