// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToShotLaser (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1c3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotLaser(SatanMachine *__this,void *method)

{
  Player *__this_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *value;
  UnityEngine_Quaternion UVar4;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar7;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72421 == '\0') {
    func_0x00b9583c(0x238e);
    cRam00e72421 = '\x01';
  }
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71a84,(void *)0x0);
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71aa4,(void *)0x0);
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x10),
             *(undefined4 *)((int)__this->klass + 0x120));
  __this-><IsDoShotLaser>k__BackingField = false;
  (**(code **)((int)__this->klass + 0x174))(__this,*(undefined4 *)((int)__this->klass + 0x178));
  __this_00 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,pUVar1);
  (__this->laserTarget).x = (float)UStack_2c.klass;
  (__this->laserTarget).y = (float)UStack_2c.monitor;
  (__this->laserTarget).z = (float)UStack_2c.m_CachedPtr;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71aa8,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar1 = __this->mouseTrans;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_38,pUVar1);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
  uVar5 = extraout_s4;
  uVar6 = extraout_s5;
  uVar7 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)extraout_var._0_4_;
    UVar4.z = (float)extraout_var._4_4_;
    UVar4.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_00;
    uVar6 = extraout_s5_00;
    uVar7 = extraout_s6_00;
  }
  rotation.x = UVar4.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar7;
  rotation.z = (float)uVar6;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar4._0_12_,rotation,UStack_38.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  value = __this->mouseTrans;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar1,value,(void *)0x0);
  return;
}
