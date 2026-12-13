// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__Move (Player_o* __this, UnityEngine_Vector3_o motion, const MethodInfo* method);
// RVA 0x783e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Move(Player *__this,UnityEngine_Vector3 motion,void *method)

{
  UnityEngine_CharacterController *__this_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  float d;
  float d_00;
  void *apvStack_34 [3];
  undefined1 auStack_28 [12];
  
  __this_00 = __this->cc;
  UVar1.x = get_Speed(__this,method);
  UVar1.y = (float)(int)extraout_var;
  UVar1.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UnityEngine.Vector3::op_Multiply(auStack_28,UVar1,d,(void *)0x0);
  a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_34,a,d_00,(void *)0x0);
  if (__this_00 == (UnityEngine_CharacterController *)0x0) {
    func_0x00e899f0();
    return;
  }
  UnityEngine.CharacterController::Move(__this_00,UVar1,apvStack_34[0]);
  return;
}
