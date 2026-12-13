// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Land (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35ce64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Land(Dragon *__this,void *method)

{
  System_String *name;
  bool bVar1;
  float extraout_r0;
  AudioManager *__this_00;
  TimerInfo *pTVar2;
  Timer *pTVar3;
  UnityEngine_Transform *method_00;
  float in_s0;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72b17 == '\0') {
    in_s0 = (float)func_0x00b9583c(0xe1e);
    cRam00e72b17 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    in_s0 = (float)func_0x00ba83b8();
  }
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),
                     in_s0,(void *)0x3ef5c28f);
  name = _DAT_00e71128;
  if (bVar1) {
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
  pTVar3 = __this->dragonSmallFlyAudioTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (!bVar1) {
    return;
  }
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e7112c,(void *)0x0);
  pTVar3 = __this->dragonSmallFlyAudioTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->lastDoTime = extraout_r0;
  return;
}
