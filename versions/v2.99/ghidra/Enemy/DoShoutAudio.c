// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__DoShoutAudio (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2227e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoShoutAudio(Enemy *__this,void *method)

{
  short sVar1;
  bool bVar2;
  undefined *puVar3;
  AudioManager *__this_00;
  DamageProperty *__this_01;
  Timer *pTVar4;
  System_String *name;
  GameWorld *__this_02;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  float d;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  puVar3 = (undefined *)(uint)bRam00e725e8;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0xf81);
    puVar3 = &UNK_00c3fdc0;
    method = (void *)0x1;
    bRam00e725e8 = 1;
  }
  pTVar4 = __this->shoutAudioTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(puVar3,method);
  }
  bVar2 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar2) {
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar6 = __this->enemyTransform;
    name = __this->shoutAudioName;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_position(&UStack_2c,pUVar6);
    if (__this_00 == (AudioManager *)0x0) {
      UVar7.x = (float)func_0x00bbf674();
      UVar7.y = (float)(int)extraout_var;
      UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    AudioManager::PlaySoundAt(__this_00,name,UVar7,UStack_2c.klass);
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,pUVar6);
    if ((float)UStack_38.monitor < -50.0) {
      __this_02 = __this->gameWorld;
      sVar1 = __this-><EnemyID>k__BackingField;
      if (__this_02 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::AddLostEnemy(__this_02,(int)sVar1,(void *)0x0);
      __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(__this_01,(void *)0x0);
      iVar5 = __this->hp;
      if (__this_01 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        iRam00000014 = iVar5;
        func_0x00bbf674();
      }
      else {
        __this_01->damage = iVar5;
      }
      __this_01->criticalAttack = true;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar7 = UnityEngine.Vector3::get_down(&UStack_2c,(void *)0x0);
      UnityEngine.Vector3::op_Multiply(&UStack_38,UVar7,d,(void *)0x0);
      (__this_01->hitpoint).x = (float)UStack_38.klass;
      (__this_01->hitpoint).y = (float)UStack_38.monitor;
      (__this_01->hitpoint).z = (float)UStack_38.m_CachedPtr;
      __this_01->isLocal = true;
      __this_01->wType = 1;
      HitEnemy(__this,__this_01,UStack_38.m_CachedPtr);
    }
    pTVar4 = __this->shoutAudioTimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar4,(void *)0x0);
  }
  return;
}
