// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__UpdateJoyStick (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170c84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateJoyStick(HUDBattle *__this,void *method)

{
  undefined *puVar1;
  InputController *pIVar2;
  UserStateUI *pUVar3;
  Player *pPVar4;
  UnityEngine_Vector2 a;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 UVar5;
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
  undefined1 auStack_2c [8];
  
  puVar1 = (undefined *)(uint)bRam00e63090;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x1523);
    puVar1 = &UNK_00ce23c8;
    method = (void *)0x1;
    bRam00e63090 = 1;
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pIVar2 = Player::get_inputController(pPVar4,(void *)0x0);
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_ThumbRadius(pIVar2,(void *)0x0);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = Player::get_inputController(pPVar4,(void *)0x0);
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_LastTouchPos((InputController *)auStack_2c,pIVar2);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = Player::get_inputController(pPVar4,(void *)0x0);
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  InputController::get_LastShootTouch((InputController *)auStack_34,pIVar2);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = Player::get_inputController(pPVar4,(void *)0x0);
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  a = InputController::get_ThumbCenterToScreen((InputController *)auStack_3c,pIVar2);
  UVar5 = extraout_d1;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    UVar5.y = extraout_s3;
    UVar5.x = extraout_s2;
    a.y = extraout_s1;
  }
  UnityEngine.Vector2::op_Subtraction(apIStack_44,a,UVar5,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pos = extraout_d0;
  if (pUVar3 == (UserStateUI *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = extraout_s1_00;
  }
  UserStateUI::SetMoveJoyStickPos(pUVar3,pos,apIStack_44[0]);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = Player::get_inputController(pPVar4,(void *)0x0);
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  UVar5 = InputController::get_ShootThumbCenterToScreen((InputController *)auStack_4c,pIVar2);
  UnityEngine.Vector2::op_Subtraction(apvStack_54,UVar5,b,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pos_00 = extraout_d0_00;
  if (pUVar3 == (UserStateUI *)0x0) {
    pos_00.x = (float)func_0x00bbf674();
    pos_00.y = extraout_s1_01;
  }
  UserStateUI::SetShootJoyStickPos(pUVar3,pos_00,apvStack_54[0]);
  return;
}
