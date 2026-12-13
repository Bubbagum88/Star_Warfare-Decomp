// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__CoopFlyLaserStart (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x2669a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyLaserStart(CoopMantis *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  WWWBehaviorScript *pWVar2;
  System_String *name;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_var;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 point;
  undefined8 extraout_var_03;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  float extraout_s5;
  float extraout_s5_00;
  float fVar9;
  float extraout_s6;
  float extraout_s6_00;
  float angle;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 a;
  undefined1 auStack_6c [12];
  UnityEngine_Transform UStack_60;
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72726 == '\0') {
    func_0x00b9583c(0xa88);
    cRam00e72726 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pUVar5 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x44);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  func_0x00ae7d38(&pvStack_30,(__this->targetToLookAt).x,0x3f000000,(__this->targetToLookAt).z,0);
  pUVar3 = __this->mantisLaserObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UnityEngine.Transform::get_position(&UStack_3c,pUVar5);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar6.x = (float)func_0x00bbf674();
    UVar6.y = (float)(int)extraout_var;
    UVar6.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar1,UVar6,UStack_3c.klass);
  pUVar3 = __this->mantisLaserObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar6 = UnityEngine.Vector3::get_down(auStack_48,(void *)0x0);
  a.z = extraout_s3;
  a.x = UVar6.y;
  a.y = UVar6.z;
  translation = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar6.x,a,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_00;
    translation.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar1,translation,apvStack_54[0]);
  pUVar3 = __this->mantisLaserObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_01;
    translation.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pvVar4 = pvStack_30;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_02;
    translation.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::LookAt(pUVar1,translation,pvVar4);
  pUVar3 = __this->mantisLaserObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_60,pUVar5);
  point = UnityEngine.Vector3::get_up(auStack_6c,(void *)0x0);
  uVar7 = extraout_s3_00;
  uVar8 = extraout_s4;
  fVar9 = extraout_s5;
  angle = extraout_s6;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    point.x = (float)func_0x00bbf674();
    point.y = (float)(int)extraout_var_03;
    point.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    uVar7 = extraout_s3_01;
    uVar8 = extraout_s4_00;
    fVar9 = extraout_s5_00;
    angle = extraout_s6_00;
  }
  axis.y = (float)uVar8;
  axis.x = (float)uVar7;
  axis.z = fVar9;
  UnityEngine.Transform::RotateAround(pUVar1,point,axis,angle,UStack_60.klass);
  pUVar3 = __this->mantisLaserObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar3,true,(void *)0x0);
  pUVar3 = __this->mantisLaserObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a64);
  pvVar4 = (void *)__this->laserDamage;
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pvRam00000010 = pvVar4;
    func_0x00bbf674();
  }
  else {
    pWVar2[1].klass = pvVar4;
  }
  pWVar2[1].monitor = (void *)0xc3020000;
  return;
}
