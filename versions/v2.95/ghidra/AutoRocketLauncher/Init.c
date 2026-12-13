// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoRocketLauncher__Init (AutoRocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xadb04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Init(AutoRocketLauncher *__this,Player *player,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  AlphaAnimationScript *pAVar3;
  AutoRocketLauncher *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  int shootIndex;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar4;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined4 extraout_s3_00;
  
  if (cRam0141c95c == '\0') {
    uVar1 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar1;
    uVar1 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar1;
    uVar1 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar1;
    uVar1 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar1;
    uVar1 = func_0x00e8f1d0(0x612);
    *(undefined4 *)PTR_DAT_0127d49c = uVar1;
    uVar1 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar1;
    cRam0141c95c = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
    __this->gunfire = pUVar2;
    if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
       (pUVar2 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d494,(void *)0x0);
      __this->gunfire02 = pUVar2;
      if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d498,(void *)0x0)
        ;
        __this->gunfire03 = pUVar2;
        if (__this->gun != (UnityEngine_GameObject *)0x0) {
          pAVar3 = (AlphaAnimationScript *)
                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (__this->gun,*(void **)PTR_DAT_0127d248);
          __this->aas = pAVar3;
          Weapon::set_FireSoundName
                    ((Weapon *)__this,*(System_String **)PTR_DAT_0127d49c,(void *)0x0);
          __this-><ExplodeSoundName>k__BackingField = *(void **)PTR_DAT_0127d448;
          return;
        }
      }
    }
  }
  __this_00 = (AutoRocketLauncher *)func_0x00e899f0();
  if (__this_00->shootCount == 2) {
    iVar4 = 0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s3,__this_00->lastAutoShootTime),2,0x20);
    if ((float)uVar5 <= 0.2) {
      return;
    }
    shootIndex = 3;
    method_00 = extraout_r2;
  }
  else {
    if (__this_00->shootCount != 1) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s3_00,__this_00->lastAutoShootTime),2,0x20);
    if ((float)uVar5 <= 0.2) {
      return;
    }
    iVar4 = 2;
    shootIndex = 2;
    method_00 = extraout_r2_00;
  }
  Shoot(__this_00,shootIndex,method_00);
  __this_00->shootCount = iVar4;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00->lastAutoShootTime = extraout_r0_01;
  return;
}
