// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__Move (Player_o* __this, UnityEngine_Vector3_o motion, const MethodInfo* method);
// RVA 0x30964c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Move(Player *__this,UnityEngine_Vector3 motion,void *method)

{
  UnityEngine_CharacterController *__this_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 motion_00;
  undefined8 extraout_var_02;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  void *apvStack_40 [3];
  undefined1 auStack_34 [12];
  
  if (cRam00e729ee == '\0') {
    func_0x00b9583c(motion.x,0x1f14);
    method = (void *)0x1;
    cRam00e729ee = '\x01';
  }
  __this_00 = __this->cc;
  a.x = get_Speed(__this,method);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    d = extraout_s3_00;
  }
  UnityEngine.Vector3::op_Multiply(auStack_34,a,d,(void *)0x0);
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var_01;
  a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  motion_00 = UnityEngine.Vector3::op_Multiply(apvStack_40,a_00,d_00,(void *)0x0);
  if (__this_00 == (UnityEngine_CharacterController *)0x0) {
    motion_00.x = (float)func_0x00bbf674();
    motion_00.y = (float)(int)extraout_var_02;
    motion_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.CharacterController::Move(__this_00,motion_00,apvStack_40[0]);
  return;
}
