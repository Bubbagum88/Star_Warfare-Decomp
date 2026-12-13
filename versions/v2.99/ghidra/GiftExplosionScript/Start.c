// GiftExplosionScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftExplosionScript__Start (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0x167c8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Start(GiftExplosionScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  AudioManager *__this_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e63069 == '\0') {
    func_0x00b9583c(0x1366);
    cRam00e63069 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar1;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,pUVar1);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,pos,UStack_24.klass);
  return;
}
