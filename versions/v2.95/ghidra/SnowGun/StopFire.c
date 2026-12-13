// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SnowGun__StopFire (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::StopFire(SnowGun *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  AudioManager *__this_00;
  System_String *prefix;
  float extraout_r0;
  void *method_00;
  void *method_01;
  int iStack_14;
  
  if (cRam0141cba0 == '\0') {
    uVar2 = func_0x00e8f1d0(0x639);
    *(undefined4 *)PTR_DAT_0127d5c8 = uVar2;
    cRam0141cba0 = '\x01';
  }
  iStack_14 = 0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->laserObj,(void *)0x0);
    __this->laserObj = (UnityEngine_GameObject *)0x0;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000d7cb0;
    UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,false,(void *)0x0);
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    iStack_14 = Player::GetUserID(__this->player,(void *)0x0);
    prefix = System.Int32::ToString((int)&iStack_14,(void *)0x0);
    if (__this_00 != (AudioManager *)0x0) {
      AudioManager::StopSound(__this_00,*(System_String **)PTR_DAT_0127d5c8,prefix,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->startFireTime = extraout_r0;
      Charge(__this,method_00);
      EnableChargeEffect(__this,false,method_01);
      return;
    }
  }
LAB_000d7cb0:
  func_0x00e899f0();
  return;
}
