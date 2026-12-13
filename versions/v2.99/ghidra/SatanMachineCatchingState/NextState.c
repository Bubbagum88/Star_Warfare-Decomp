// SatanMachineCatchingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineCatchingState__NextState (SatanMachineCatchingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c60b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineCatchingState::NextState
               (SatanMachineCatchingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  System_String *name;
  bool bVar1;
  AudioManager *pAVar2;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e7242e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x239d);
    cRam00e7242e = '\x01';
  }
  UStack_24.monitor = (void *)0x0;
  CatchingState::NextState((CatchingState *)__this,enemy,deltaTime,player,method);
  if (enemy != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 + -4
                ) == _DAT_00e6537c)) {
      pAVar2 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar2 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = AudioManager::IsPlaying(pAVar2,_DAT_00e71ac0,(void *)0x0);
      name = _DAT_00e71ac4;
      if (!bVar1) {
        pAVar2 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        method_00 = enemy->enemyTransform;
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
        if (pAVar2 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var;
          pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        }
        AudioManager::PlaySoundAt(pAVar2,name,pos,UStack_24.klass);
        return;
      }
    }
  }
  return;
}
