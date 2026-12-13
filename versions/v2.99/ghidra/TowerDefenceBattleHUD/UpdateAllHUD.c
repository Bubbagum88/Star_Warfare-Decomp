// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TowerDefenceBattleHUD__UpdateAllHUD (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x18dae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerDefenceBattleHUD::UpdateAllHUD(TowerDefenceBattleHUD *__this,void *method)

{
  InputController *pIVar1;
  UserStateUI *pUVar2;
  Player *pPVar3;
  UnityEngine_Vector2 a;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_01;
  UnityEngine_Vector2 pos_00;
  float extraout_s2;
  UnityEngine_Vector2 extraout_d1;
  float extraout_s3;
  UnityEngine_Vector2 b;
  void *apvStack_54 [2];
  undefined1 auStack_4c [8];
  InputInfo *apIStack_44 [2];
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [12];
  
  (**(code **)((int)__this->klass + 0x14c))(__this,*(undefined4 *)((int)__this->klass + 0x150));
  if (cRam00e72696 == '\0') {
    func_0x00b9583c(0x66d);
    cRam00e72696 = '\x01';
  }
  pPVar3 = __this->player;
  if (pPVar3 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar1 = Player::get_inputController(pPVar3,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_LastTouchPos((InputController *)auStack_2c,pIVar1);
  pPVar3 = __this->player;
  if (pPVar3 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar1 = Player::get_inputController(pPVar3,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_LastShootTouch((InputController *)auStack_34,pIVar1);
  pPVar3 = __this->player;
  if (pPVar3 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar1 = Player::get_inputController(pPVar3,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  a = InputController::get_ThumbCenterToScreen((InputController *)auStack_3c,pIVar1);
  UVar4 = extraout_d1;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    UVar4.y = extraout_s3;
    UVar4.x = extraout_s2;
    a.y = extraout_s1;
  }
  UnityEngine.Vector2::op_Subtraction(apIStack_44,a,UVar4,(void *)0x0);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pos = extraout_d0;
  if (pUVar2 == (UserStateUI *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = extraout_s1_00;
  }
  UserStateUI::SetMoveJoyStickPos(pUVar2,pos,apIStack_44[0]);
  pPVar3 = __this->player;
  if (pPVar3 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar1 = Player::get_inputController(pPVar3,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  UVar4 = InputController::get_ShootThumbCenterToScreen((InputController *)auStack_4c,pIVar1);
  UnityEngine.Vector2::op_Subtraction(apvStack_54,UVar4,b,(void *)0x0);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pos_00 = extraout_d0_00;
  if (pUVar2 == (UserStateUI *)0x0) {
    pos_00.x = (float)func_0x00bbf674();
    pos_00.y = extraout_s1_01;
  }
  UserStateUI::SetShootJoyStickPos(pUVar2,pos_00,apvStack_54[0]);
  return;
}
