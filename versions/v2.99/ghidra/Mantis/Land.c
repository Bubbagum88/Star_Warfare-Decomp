// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__Land (Mantis_o* __this, const MethodInfo* method);
// RVA 0x29050c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Land(Mantis *__this,void *method)

{
  bool bVar1;
  AudioManager *__this_00;
  undefined4 *puVar2;
  System_String *name;
  UnityEngine_Transform *method_00;
  float percent;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e7279b == '\0') {
    func_0x00b9583c(0x1a32);
    cRam00e7279b = '\x01';
  }
  percent = (float)(**(code **)((int)__this->klass + 0x24c))
                             (__this,1,*(undefined4 *)((int)__this->klass + 0x250));
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    percent = (float)func_0x00ba83b8();
  }
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),
                     percent,(void *)0x3ecccccd);
  if (bVar1) {
    puVar2 = (undefined4 *)&DAT_00e71704;
  }
  else {
    puVar2 = (undefined4 *)&DAT_00e716f4;
  }
  name = (System_String *)*puVar2;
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
