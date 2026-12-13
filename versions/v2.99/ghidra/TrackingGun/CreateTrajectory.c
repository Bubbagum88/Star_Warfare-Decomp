// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGun__CreateTrajectory (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193954

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::CreateTrajectory(TrackingGun *__this,void *method)

{
  AudioManager *__this_00;
  UnityEngine_Transform *method_00;
  Player *__this_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72321 == '\0') {
    func_0x00b9583c(0x2a23);
    cRam00e72321 = '\x01';
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  __this_01 = __this->player;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  method_00 = Player::GetTransform(__this_01,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e71bd4,pos,UStack_24.klass);
  return;
}
