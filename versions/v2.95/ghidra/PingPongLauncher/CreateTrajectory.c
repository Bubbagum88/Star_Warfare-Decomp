// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PingPongLauncher__CreateTrajectory (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::CreateTrajectory(PingPongLauncher *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  AudioManager *__this_00;
  System_String *name;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  Weapon *__this_01;
  UnityEngine_GameObject *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float speed;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [24];
  void *pvStack_24;
  
  if (cRam0141ca88 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x625);
    *(undefined4 *)PTR_DAT_0127d4e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x626);
    cRam0141ca88 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4ec = uVar1;
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  pvVar2 = (void *)UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pvStack_24 = pvVar2;
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d4e8,pvVar2,(void *)0x0);
  if ((__this->player == (Player *)0x0) ||
     (pUVar3 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar3 == (UnityEngine_Transform *)0x0)) {
LAB_000c3d94:
    func_0x00e899f0();
  }
  else {
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),pUVar3);
    if (__this_00 == (AudioManager *)0x0) goto LAB_000c3d94;
    AudioManager::PlaySoundAt(__this_00,name,pos,(void *)auStack_3c._12_4_);
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4ec,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar5 = pUVar4;
    }
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3d94;
    unaff_r10 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,__this->gunfire);
    UVar6 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
    rotation.x = UVar6.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar5,UVar6._0_12_,rotation,(void *)auStack_3c._0_4_);
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass == *(void **)PTR_DAT_0127c750) {
        __this->gunfireObj = (UnityEngine_GameObject *)pUVar5;
        if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_000c3d9c;
        pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar5,(void *)0x0)
        ;
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar3,__this->gunfire,(void *)0x0);
          return;
        }
        goto LAB_000c3d94;
      }
    }
  }
  __this->gunfireObj = unaff_r10;
LAB_000c3d9c:
  __this_01 = (Weapon *)func_0x00e899f0();
  speed = extraout_s0;
  if (cRam0141ca8c == '\0') {
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141ca8c = '\x01';
    speed = extraout_s0_00;
  }
  Weapon::GunOn(__this_01,(void *)0x0);
  Weapon::SetWeaponShootSpeed(__this_01,speed,(void *)0x3fb33333);
  __this_01-><ExplodeSoundName>k__BackingField = *(void **)PTR_DAT_0127d448;
  return;
}
