// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__StopFire (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d9ca4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::StopFire(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  void *__this_00;
  AudioManager *pAVar3;
  System_String *pSVar4;
  void *__this_01;
  void *__this_02;
  void *pvVar5;
  float extraout_r0;
  float extraout_r0_00;
  code *pcVar6;
  undefined4 uVar7;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar8;
  
  if (cRam00e72ca7 == '\0') {
    func_0x00b9583c(0x7a);
    cRam00e72ca7 = '\x01';
  }
  __this->shotCount = 0.0;
  x = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->gunfireObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e688f4);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar2,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  if (__this->sparksObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->sparksObjectPool,(void *)0x0);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startFireTime = (float)__this_00;
  pAVar3 = AudioManager::GetInstance(__this_00,method_00);
  pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e70a50,(void *)0x0);
  pvVar5 = extraout_r2;
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_00;
  }
  AudioManager::StopSound(pAVar3,pSVar4,pvVar5);
  pAVar3 = AudioManager::GetInstance(__this_01,method_01);
  pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e70a54,(void *)0x0);
  pvVar5 = extraout_r2_01;
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_02;
  }
  AudioManager::StopSound(pAVar3,pSVar4,pvVar5);
  pAVar3 = AudioManager::GetInstance(__this_02,method_02);
  pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e70a54,(void *)0x0);
  pvVar5 = extraout_r2_03;
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_04;
  }
  bVar1 = AudioManager::IsPlaying(pAVar3,pSVar4,pvVar5);
  pvVar5 = (void *)(uint)bVar1;
  bVar1 = pvVar5 == (void *)0x1;
  if (bVar1) {
    pvVar5 = (void *)(uint)__this->stopped;
  }
  if (bVar1 && pvVar5 == (void *)0x0) {
    pAVar3 = AudioManager::GetInstance(pvVar5,method_03);
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,_DAT_00e70a58,pSVar4,_DAT_00e70a5c,(void *)0x0);
    pvVar5 = extraout_r2_05;
    if (pAVar3 == (AudioManager *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r2_06;
    }
    AudioManager::PlaySoundSingle(pAVar3,pSVar4,pvVar5);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->stopFireTime = extraout_r0;
    __this->stopped = true;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (1.0 < extraout_r0_00 - __this->stopFireTime) {
    pUVar8 = __this->gun;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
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
    (*pcRam00e76460)(pWVar2);
    return;
  }
  return;
}
