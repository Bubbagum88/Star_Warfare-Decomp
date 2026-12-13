// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__Shot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e1de4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Shot(Spider *__this,void *method)

{
  System_String *name;
  AudioManager *__this_00;
  UnityEngine_Transform *method_00;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e724ca == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2698);
    in_q0._4_8_ = extraout_var;
    cRam00e724ca = '\x01';
  }
  Shot(__this,in_q0._0_4_,in_q0._4_4_,in_q0._8_4_,(void *)0x0);
  name = _DAT_00e71b88;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  AudioManager::PlaySoundSingleAt(__this_00,name,pos,UStack_24.klass);
  return;
}
