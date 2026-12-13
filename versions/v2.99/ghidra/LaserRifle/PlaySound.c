// LaserRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserRifle__PlaySound (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0x2014e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::PlaySound(LaserRifle *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  AudioManager *__this_00;
  UnityEngine_Transform *method_00;
  Timer *pTVar3;
  Player *__this_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  puVar2 = (undefined *)(uint)bRam00e7256a;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x17db);
    puVar2 = &UNK_00c61046;
    method = (void *)0x1;
    bRam00e7256a = 1;
  }
  pTVar3 = __this->playSoundTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (bVar1) {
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
    AudioManager::PlaySoundAt(__this_00,_DAT_00e715d0,pos,UStack_24.klass);
    pTVar3 = __this->playSoundTimer;
    if (pTVar3 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar3,(void *)0x0);
  }
  return;
}
