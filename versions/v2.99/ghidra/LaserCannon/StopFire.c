// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__StopFire (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x200c70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::StopFire(LaserCannon *__this,void *method)

{
  bool bVar1;
  AudioManager *__this_00;
  System_String *prefix;
  float extraout_r0;
  void *method_00;
  void *method_01;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *__this_01;
  Player *__this_02;
  int iStack_1c;
  
  if (cRam00e72565 == '\0') {
    func_0x00b9583c(0x17d5);
    cRam00e72565 = '\x01';
  }
  iStack_1c = 0;
  pUVar2 = (UnityEngine_Object *)__this->laserObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_Object *)__this->laserObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,pUVar2,(void *)0x0);
    __this->laserObj = (UnityEngine_GameObject *)0x0;
  }
  pUVar2 = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_01 = __this->gunfireObj;
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(__this_01,false,(void *)0x0);
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  __this_02 = __this->player;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iStack_1c = Player::GetUserID(__this_02,(void *)0x0);
  prefix = (System_String *)func_0x00891a7c(&iStack_1c,0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::StopSound(__this_00,_DAT_00e715c4,prefix,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startFireTime = extraout_r0;
  Charge(__this,method_00);
  EnableChargeEffect(__this,false,method_01);
  return;
}
