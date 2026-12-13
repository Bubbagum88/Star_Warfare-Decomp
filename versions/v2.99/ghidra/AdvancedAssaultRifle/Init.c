// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__Init (AdvancedAssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3d194c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Init(AdvancedAssaultRifle *__this,Player *player,void *method)

{
  ObjectPool *pOVar1;
  UnityEngine_Object *pUVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  Timer *__this_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar8;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar9;
  float fVar10;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  undefined4 uStack_2c;
  
  if (cRam00e72c91 == '\0') {
    func_0x00b9583c(0x61);
    cRam00e72c91 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  pOVar1 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
  fVar6 = extraout_s0;
  ObjectPool::_ctor(pOVar1,(void *)0x0);
  __this->firelineObjectPool = pOVar1;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e709fc,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar2;
  }
  pOVar1 = __this->firelineObjectPool;
  if (pOVar1 == (ObjectPool *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  ObjectPool::Init(pOVar1,_DAT_00e70a00,pUVar4,8,fVar6,(void *)0x3f4ccccd);
  pOVar1 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
  fVar6 = extraout_s0_00;
  ObjectPool::_ctor(pOVar1,(void *)0x0);
  __this->sparksObjectPool = pOVar1;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a04,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar2;
  }
  pOVar1 = __this->sparksObjectPool;
  if (pOVar1 == (ObjectPool *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  ObjectPool::Init(pOVar1,_DAT_00e70a08,pUVar4,3,fVar6,(void *)0x3e6147ae);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a0c,(void *)0x0);
  pUVar5 = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_38,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
  uVar3 = extraout_s4;
  uVar8 = extraout_s5;
  uVar9 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var._0_4_;
    UVar7.z = (float)extraout_var._4_4_;
    UVar7.w = (float)extraout_var._8_4_;
    uVar3 = extraout_s4_00;
    uVar8 = extraout_s5_00;
    uVar9 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar9;
  rotation.z = (float)uVar8;
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,pUVar2,UVar7._0_12_,rotation,UStack_38.klass)
  ;
  if (pUVar2 == (UnityEngine_Object *)0x0) {
LAB_003e1bf4:
    pUVar2 = (UnityEngine_Object *)0x0;
    __this->gunfireObj = (UnityEngine_GameObject *)0x0;
  }
  else {
    if (pUVar2->klass != _DAT_00e64608) {
      func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pUVar2->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_2c);
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_2c);
      goto LAB_003e1bf4;
    }
    __this->gunfireObj = (UnityEngine_GameObject *)pUVar2;
    if (pUVar2 != (UnityEngine_Object *)0x0) goto LAB_003e1c00;
  }
  UVar7.x = (float)func_0x00bbf674();
  UVar7.y = (float)extraout_var_00._0_4_;
  UVar7.z = (float)extraout_var_00._4_4_;
  UVar7.w = (float)extraout_var_00._8_4_;
LAB_003e1c00:
  pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar2,(void *)0x0);
  value = __this->gunfire;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)extraout_var_01._0_4_;
    UVar7.z = (float)extraout_var_01._4_4_;
    UVar7.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  fVar6 = UVar7.x;
  __this_00 = __this->playSoundTimer;
  fVar10 = __this->attackFrenquency;
  if (__this_00 == (Timer *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,fVar6,SUB41(fVar10,0),(void *)0x1);
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
