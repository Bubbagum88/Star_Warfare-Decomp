// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__Block (Player_o* __this, const MethodInfo* method);
// RVA 0x30aac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Block(Player *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  int iVar2;
  AudioManager *__this_00;
  undefined4 *puVar3;
  void *method_00;
  UnityEngine_Transform *method_01;
  UnityEngine_Object *x;
  PlayerSkill *__this_01;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e729f4 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1efa);
    in_q0._4_8_ = extraout_var;
    cRam00e729f4 = '\x01';
  }
  x = (UnityEngine_Object *)__this->defentObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_00;
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    UnityEngine.Random::Range((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)0x0);
    __this_01 = __this->playerSkill;
    if (__this_01 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(__this_01,10,(void *)0x0);
    if (extraout_r0 < extraout_r0_00) {
      ShowDefent(__this,method_00);
      iVar2 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      method_01 = __this->playerTransform;
      if (method_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (iVar2 < 0x32) {
        pos = UnityEngine.Transform::get_position(&UStack_2c,method_01);
        if (__this_00 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_02;
          pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
        puVar3 = (undefined4 *)&DAT_00e718b0;
      }
      else {
        pos = UnityEngine.Transform::get_position(&UStack_2c,method_01);
        if (__this_00 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_01;
          pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        puVar3 = (undefined4 *)&DAT_00e718b4;
      }
      AudioManager::PlaySoundSingleAt(__this_00,(System_String *)*puVar3,pos,UStack_2c.klass);
    }
  }
  return;
}
