// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__UpdateJoyStick (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x217b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::UpdateJoyStick(BattleHUD *__this,void *method)

{
  Player **ppPVar1;
  InputController *pIVar2;
  UserStateUI *pUVar3;
  BattleHUD *__this_00;
  void *method_00;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  BattleHUD *pBStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  BattleHUD *apBStack_50 [2];
  void *pvStack_48;
  void *pvStack_44;
  InputInfo *apIStack_40 [2];
  void *pvStack_38;
  void *pvStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  if ((__this->player != (Player *)0x0) &&
     (pIVar2 = Player::get_inputController(__this->player,(void *)0x0),
     pIVar2 != (InputController *)0x0)) {
    InputController::get_LastTouchPos((InputController *)auStack_28,pIVar2);
    if ((__this->player != (Player *)0x0) &&
       (pIVar2 = Player::get_inputController(__this->player,(void *)0x0),
       pIVar2 != (InputController *)0x0)) {
      InputController::get_LastShootTouch((InputController *)auStack_30,pIVar2);
      if ((__this->player != (Player *)0x0) &&
         (pIVar2 = Player::get_inputController(__this->player,(void *)0x0),
         pIVar2 != (InputController *)0x0)) {
        UVar4 = InputController::get_ThumbCenterToScreen((InputController *)&pvStack_38,pIVar2);
        pvStack_5c = pvStack_38;
        pvStack_58 = pvStack_34;
        uStack_54 = 0;
        UnityEngine.Vector2::op_Subtraction(apIStack_40,UVar4,b,(void *)0x0);
        pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar3 != (UserStateUI *)0x0) {
          UserStateUI::SetMoveJoyStickPos(pUVar3,pos,apIStack_40[0]);
          ppPVar1 = &__this->player;
          if (*ppPVar1 != (Player *)0x0) {
            __this = (BattleHUD *)0x0;
            pIVar2 = Player::get_inputController(*ppPVar1,(void *)0x0);
            if (pIVar2 != (InputController *)0x0) {
              UVar4 = InputController::get_ShootThumbCenterToScreen
                                ((InputController *)&pvStack_48,pIVar2);
              pvStack_5c = pvStack_48;
              pvStack_58 = pvStack_44;
              uStack_54 = 0;
              UnityEngine.Vector2::op_Subtraction(apBStack_50,UVar4,b_00,(void *)0x0);
              pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              __this = apBStack_50[0];
              if (pUVar3 != (UserStateUI *)0x0) {
                UserStateUI::SetShootJoyStickPos(pUVar3,pos_00,apBStack_50[0]);
                return;
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (BattleHUD *)func_0x00e899f0();
  uStack_60 = 0x21bbff;
  pBStack_68 = __this;
  puStack_64 = auStack_28 + 0x20;
  func_0x00e97d5c(&uStack_70,0x13,__this_00);
  (*(code *)*puStack_6c)(uStack_70);
  UpdateJoyStick(__this_00,method_00);
  return;
}
