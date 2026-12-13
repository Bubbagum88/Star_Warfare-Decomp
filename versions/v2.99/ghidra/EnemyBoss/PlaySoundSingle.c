// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__PlaySoundSingle (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x228a74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::PlaySoundSingle(EnemyBoss *__this,System_String *name,void *method)

{
  AudioManager *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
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
  AudioManager::PlaySoundSingleAt(__this_00,name,pos,UStack_24.klass);
  return;
}
