// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__StartRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a9ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartRush(Earthworm *__this,void *method)

{
  AudioManager *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_Animation *__this_02;
  UnityEngine_Transform *method_00;
  System_String *pSVar1;
  float value;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  undefined1 in_q0 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72b5e == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xf17);
    in_q0._4_8_ = extraout_var_00;
    cRam00e72b5e = '\x01';
  }
  __this_02 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_01;
  }
  pSVar1 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x128);
  if (__this_02 == (UnityEngine_Animation *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_02;
  }
  __this_01 = UnityEngine.Animation::get_Item(__this_02,pSVar1,(void *)0x0);
  value = in_q0._0_4_;
  if (__this_01 == (UnityEngine_AnimationState *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_time(__this_01,value,(void *)0x0);
  pSVar1 = _DAT_00e711a0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundSingleAt(__this_00,pSVar1,pos,UStack_24.klass);
  return;
}
