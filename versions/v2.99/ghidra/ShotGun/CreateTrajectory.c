// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun__CreateTrajectory (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2e8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::CreateTrajectory(ShotGun *__this,void *method)

{
  AudioManager *__this_00;
  System_String *pSVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *value;
  Player *__this_01;
  UnityEngine_Vector3 pos;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar7;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar8;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar9;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72494 == '\0') {
    func_0x00b9583c(0x2507);
    cRam00e72494 = '\x01';
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar1 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Concat((void *)0x0,_DAT_00e71b68,pSVar1,_DAT_00e70a14,(void *)0x0);
  __this_01 = __this->player;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(__this_01,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_2c,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var;
    pos = auVar5._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,pSVar1,pos,UStack_2c.klass);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b6c,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar2 = __this->gunfire;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_38,pUVar2);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar6 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
  uVar7 = extraout_s4;
  uVar8 = extraout_s5;
  uVar9 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar6.x = (float)func_0x00ba83b8();
    UVar6.y = (float)extraout_var_00._0_4_;
    UVar6.z = (float)extraout_var_00._4_4_;
    UVar6.w = (float)extraout_var_00._8_4_;
    uVar7 = extraout_s4_00;
    uVar8 = extraout_s5_00;
    uVar9 = extraout_s6_00;
  }
  rotation.x = UVar6.w;
  rotation.y = (float)uVar7;
  rotation.w = (float)uVar9;
  rotation.z = (float)uVar8;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar6._0_12_,rotation,UStack_38.klass);
  __this->gunfireObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  value = __this->gunfire;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
  return;
}
