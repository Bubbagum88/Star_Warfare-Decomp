// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__Attack (Player_o* __this, const MethodInfo* method);
// RVA 0x783b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Attack(Player *__this,void *method)

{
  undefined4 extraout_r0;
  Weapon *pWVar1;
  UnityEngine_CharacterController *__this_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar2;
  float d;
  float d_00;
  undefined8 uVar3;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  __this-><JustMakeAShoot>k__BackingField = true;
  pWVar1 = __this->weapon;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (pWVar1 != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_18,4,pWVar1);
    (*(code *)*puStack_14)(uStack_18,extraout_r0);
    return;
  }
  uVar3 = func_0x00e899f0();
  __this_00 = ((Player *)uVar3)->cc;
  UVar2.x = get_Speed((Player *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UnityEngine.Vector3::op_Multiply(auStack_40,UVar2,d,(void *)0x0);
  a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_4c,a,d_00,(void *)0x0);
  if (__this_00 == (UnityEngine_CharacterController *)0x0) {
    func_0x00e899f0();
    return;
  }
  UnityEngine.CharacterController::Move(__this_00,UVar2,apvStack_4c[0]);
  return;
}
