// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__PlaySound (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1ef4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::PlaySound(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  AudioManager *__this_00;
  System_String *pSVar3;
  UnityEngine_Transform *method_00;
  void *method_01;
  Timer *pTVar4;
  Player *__this_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  uVar2 = (uint)bRam00e72c93;
  if (uVar2 == 0) {
    func_0x00b9583c(0x62);
    uVar2 = 0xa90d5b;
    method = (void *)0x1;
    bRam00e72c93 = 1;
  }
  pTVar4 = __this->playSoundTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    __this_00 = AudioManager::GetInstance((void *)0x1,method_01);
    pSVar3 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,_DAT_00e70a10,pSVar3,_DAT_00e70a14,(void *)0x0);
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
    AudioManager::PlaySoundAt(__this_00,pSVar3,pos,UStack_24.klass);
    pTVar4 = __this->playSoundTimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar4,(void *)0x0);
  }
  return;
}
