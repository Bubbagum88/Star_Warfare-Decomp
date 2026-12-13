// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShotGun__CreateTrajectory (ShotGun_o* __this, const MethodInfo* method);
// RVA 0xcd6e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::CreateTrajectory(ShotGun *__this,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  float extraout_r0_00;
  System_String *pSVar5;
  UnityEngine_GameObject *unaff_r10;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined8 uVar7;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  
  if (cRam0141cb5c == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x635);
    *(undefined4 *)PTR_DAT_0127d5b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5fb);
    *(undefined4 *)PTR_DAT_0127d440 = uVar1;
    uVar1 = func_0x00e8f1d0(0x636);
    method = PTR_DAT_0127d5bc;
    cRam0141cb5c = '\x01';
    *(undefined4 *)PTR_DAT_0127d5bc = uVar1;
  }
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar5 = __this-><Name>k__BackingField;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Concat
                     ((void *)0x0,*(System_String **)PTR_DAT_0127d5b8,pSVar5,
                      *(System_String **)PTR_DAT_0127d440,(void *)0x0);
  if ((__this->player == (Player *)0x0) ||
     (pUVar2 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar2 == (UnityEngine_Transform *)0x0)) {
LAB_000d18b6:
    func_0x00e899f0();
  }
  else {
    pos = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
                     pUVar2);
    if (__this_00 == (AudioManager *)0x0) goto LAB_000d18b6;
    AudioManager::PlaySoundAt(__this_00,pSVar5,pos,UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5bc,(void *)0x0);
    pUVar4 = (UnityEngine_Object *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != *(void **)PTR_DAT_0127c750) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = pUVar3;
    }
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000d18b6;
    unaff_r10 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position(&UStack_38,__this->gunfire);
    UVar6 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
    rotation.x = UVar6.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar4,UVar6._0_12_,rotation,UStack_38.klass);
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass == *(void **)PTR_DAT_0127c750) {
        __this->gunfireObj = (UnityEngine_GameObject *)pUVar4;
        if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_000d18be;
        pUVar2 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar4,(void *)0x0)
        ;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar2,__this->gunfire,(void *)0x0);
          return;
        }
        goto LAB_000d18b6;
      }
    }
  }
  __this->gunfireObj = unaff_r10;
LAB_000d18be:
  uVar7 = func_0x00e899f0();
  Weapon::SetLastAttackTimeShared((Weapon *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  ((Weapon *)uVar7)->lastAttackTime = extraout_r0_00;
  return;
}
