// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__Init (LaserCannon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1fd9f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Init(LaserCannon *__this,Player *player,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_Object *original;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Quaternion UVar5;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar6;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar7;
  undefined4 extraout_s6_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_64 [16];
  UnityEngine_Transform UStack_54;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7255c == '\0') {
    func_0x00b9583c(0x17d3);
    cRam00e7255c = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  __this->attackFrenquency = 0.2;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e715ac,(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,_DAT_00e715b0,(void *)0x0);
  pUVar3 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_38,pUVar3);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar5 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
  uVar2 = extraout_s4;
  uVar6 = extraout_s5;
  uVar7 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)extraout_var._0_4_;
    UVar5.z = (float)extraout_var._4_4_;
    UVar5.w = (float)extraout_var._8_4_;
    uVar2 = extraout_s4_00;
    uVar6 = extraout_s5_00;
    uVar7 = extraout_s6_00;
  }
  rotation.x = UVar5.w;
  rotation.y = (float)uVar2;
  rotation.w = (float)uVar7;
  rotation.z = (float)uVar6;
  pUVar1 = UnityEngine.Object::Instantiate((void *)0x0,pUVar1,UVar5._0_12_,rotation,UStack_38.klass)
  ;
  if (pUVar1 == (UnityEngine_Object *)0x0) {
LAB_0020db88:
    pUVar1 = (UnityEngine_Object *)0x0;
    __this->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_0020db90:
    func_0x00bbf674();
  }
  else {
    if (pUVar1->klass != _DAT_00e64608) {
      func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pUVar1->klass + 0x18));
      uVar2 = func_0x00bc0478(uStack_2c);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_2c);
      goto LAB_0020db88;
    }
    __this->gunfireObj = (UnityEngine_GameObject *)pUVar1;
    if (pUVar1 == (UnityEngine_Object *)0x0) goto LAB_0020db90;
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar1,(void *)0x0);
  pUVar4 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
  pUVar3 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_54,pUVar3);
  UVar5 = UnityEngine.Quaternion::get_identity(auStack_64,(void *)0x0);
  rotation_00.x = UVar5.w;
  rotation_00.y = (float)extraout_s4_01;
  rotation_00.w = (float)extraout_s6_01;
  rotation_00.z = (float)extraout_s5_01;
  pUVar1 = UnityEngine.Object::Instantiate
                     ((void *)0x0,original,UVar5._0_12_,rotation_00,UStack_54.klass);
  if (pUVar1 == (UnityEngine_Object *)0x0) {
LAB_0020dc70:
    pUVar1 = (UnityEngine_Object *)0x0;
    __this->chargeObj = (UnityEngine_GameObject *)0x0;
  }
  else {
    if (pUVar1->klass != _DAT_00e64608) {
      func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar1->klass + 0x18));
      uVar2 = func_0x00bc0478(uStack_28);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_28);
      goto LAB_0020dc70;
    }
    __this->chargeObj = (UnityEngine_GameObject *)pUVar1;
    if (pUVar1 != (UnityEngine_Object *)0x0) goto LAB_0020dc7c;
  }
  func_0x00bbf674();
LAB_0020dc7c:
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar1,(void *)0x0);
  pUVar4 = __this->gunfire;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
  __this->waitForAttackAnimationStop = false;
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
