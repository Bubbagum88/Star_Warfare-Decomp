// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedMachineGun__StopFire (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa3e44

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::StopFire(AdvancedMachineGun *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Renderer *__this_00;
  float extraout_r0;
  AudioManager *pAVar6;
  System_String *pSVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Animation *pUVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  
  if (cRam0141c8ac == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar5;
    uVar5 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar5;
    uVar5 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar5;
    uVar5 = func_0x00e8f1d0(0x601);
    cRam0141c8ac = '\x01';
    *(undefined4 *)PTR_DAT_0127d458 = uVar5;
  }
  __this->shotCount = 0.0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (__this_00 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_00 == (UnityEngine_Renderer *)0x0)) goto LAB_000a80b4;
    UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  if (__this->sparksObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->sparksObjectPool,(void *)0x0);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startFireTime = extraout_r0;
  pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127d44c,(void *)0x0)
  ;
  if (pAVar6 != (AudioManager *)0x0) {
    AudioManager::StopSound(pAVar6,pSVar7,(void *)0x0);
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    puVar3 = PTR_DAT_0127d450;
    pSVar7 = System.String::Concat
                       ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127d450,(void *)0x0);
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::StopSound(pAVar6,pSVar7,(void *)0x0);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
      pSVar7 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)puVar3,(void *)0x0);
      if (pAVar6 != (AudioManager *)0x0) {
        bVar4 = AudioManager::IsPlaying(pAVar6,pSVar7,(void *)0x0);
        cVar1 = '\0';
        if (bVar4) {
          cVar1 = __this->stopped;
        }
        if (bVar4 && cVar1 == '\0') {
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar7,
                              *(System_String **)PTR_DAT_0127d458,(void *)0x0);
          if (pAVar6 == (AudioManager *)0x0) goto LAB_000a80b4;
          AudioManager::PlaySoundSingle(pAVar6,pSVar7,(void *)0x0);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->stopFireTime = extraout_r0_00;
          __this->stopped = true;
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_s1,__this->stopFireTime),2,0x20);
        if ((float)uVar9 <= 1.0) {
          return;
        }
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar8 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423de0 == (code *)0x0) {
            pcRam01423de0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423de0)(pUVar8);
          return;
        }
      }
    }
  }
LAB_000a80b4:
  func_0x00e899f0();
  return;
}
