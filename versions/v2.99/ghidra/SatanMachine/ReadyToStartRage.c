// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToStartRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToStartRage(SatanMachine *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value;
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar7;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar8;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72411 == '\0') {
    func_0x00b9583c(0x238f);
    cRam00e72411 = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a78,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar5 = __this->bodyCenterTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar6 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  uVar3 = extraout_s4;
  uVar7 = extraout_s5;
  uVar8 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar6.x = (float)func_0x00ba83b8();
    UVar6.y = (float)extraout_var._0_4_;
    UVar6.z = (float)extraout_var._4_4_;
    UVar6.w = (float)extraout_var._8_4_;
    uVar3 = extraout_s4_00;
    uVar7 = extraout_s5_00;
    uVar8 = extraout_s6_00;
  }
  rotation.x = UVar6.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar8;
  rotation.z = (float)uVar7;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar6._0_12_,rotation,UStack_2c.klass);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  value = __this->bodyCenterTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71a7c,(void *)0x0);
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x20),
             *(undefined4 *)((int)__this->klass + 0x120));
  __this->rageAttackTimes = 0;
  pvVar4 = __this->maxRunTime;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this->runSpeed = *(float *)((int)pvVar4 + 0x14);
  return;
}
