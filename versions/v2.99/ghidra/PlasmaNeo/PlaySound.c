// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo__PlaySound (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f8504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::PlaySound(PlasmaNeo *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  AudioManager *__this_00;
  Timer *pTVar3;
  Player *pPVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  uVar2 = (uint)bRam00e729be;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1ee3);
    uVar2 = 0xb6a476;
    method = (void *)0x1;
    bRam00e729be = 1;
  }
  pTVar3 = __this->playSoundTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (bVar1) {
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pPVar4 = __this->player;
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    method_00 = pPVar4->playerTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
    if (__this_00 == (AudioManager *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    AudioManager::PlaySoundAt(__this_00,_DAT_00e71840,pos,UStack_24.klass);
    pTVar3 = __this->playSoundTimer;
    if (pTVar3 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar3,(void *)0x0);
  }
  return;
}
