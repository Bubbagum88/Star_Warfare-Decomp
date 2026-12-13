// MachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MachineGun__StopFire (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::StopFire(MachineGun *__this,void *method)

{
  char cVar1;
  bool bVar2;
  WWWBehaviorScript *pWVar3;
  float extraout_r0;
  AudioManager *pAVar4;
  System_String *pSVar5;
  float extraout_r0_00;
  float extraout_r0_01;
  code *pcVar6;
  undefined4 uVar7;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar8;
  
  if (cRam00e725b7 == '\0') {
    func_0x00b9583c(0x19e0);
    cRam00e725b7 = '\x01';
  }
  x = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar8 = __this->gunfireObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar3,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  if (__this->sparksObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->sparksObjectPool,(void *)0x0);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startFireTime = extraout_r0;
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e70a50,(void *)0x0);
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::StopSound(pAVar4,pSVar5,(void *)0x0);
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e70a54,(void *)0x0);
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::StopSound(pAVar4,pSVar5,(void *)0x0);
  pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e70a54,(void *)0x0);
  if (pAVar4 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = AudioManager::IsPlaying(pAVar4,pSVar5,(void *)0x0);
  cVar1 = '\0';
  if (bVar2) {
    cVar1 = __this->stopped;
  }
  if (bVar2 && cVar1 == '\0') {
    pAVar4 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pSVar5 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e70a58,pSVar5,_DAT_00e70a5c,(void *)0x0);
    if (pAVar4 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySoundSingle(pAVar4,pSVar5,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->stopFireTime = extraout_r0_00;
    __this->stopped = true;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (1.0 < extraout_r0_01 - __this->stopFireTime) {
    pUVar8 = __this->gun;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e76460 == (code *)0x0) {
      pcVar6 = (code *)func_0x00bebd04(&UNK_00cbf192);
      if (pcVar6 == (code *)0x0) {
        uVar7 = func_0x00bc07f0(&UNK_00cbf192);
        func_0x00bbf534(uVar7,0);
      }
      pcRam00e76460 = pcVar6;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7b194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e76460)(pWVar3);
    return;
  }
  return;
}
