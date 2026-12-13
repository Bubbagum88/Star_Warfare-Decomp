// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__LookAtTargetInNormalAttack (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x368ec8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::LookAtTargetInNormalAttack(Earthworm *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *pUVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  void *apvStack_c8 [3];
  UnityEngine_Transform UStack_bc;
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_a4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  UnityEngine_Transform UStack_8c;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (cRam00e72b55 == '\0') {
    func_0x00b9583c(0xf07);
    method = (void *)0x1;
    cRam00e72b55 = '\x01';
  }
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_position(&UStack_5c,pUVar1);
  pUVar2 = (UnityEngine_Component *)__this->target;
  if (pUVar2 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_68,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_74,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_80,pUVar1);
  pUVar2 = (UnityEngine_Component *)__this->target;
  if (pUVar2 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_8c,pUVar1);
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  func_0x00ae7d38(&fStack_98,
                  ((float)UStack_5c.klass + (float)UStack_5c.klass) - (float)UStack_68.klass,
                  UStack_74.monitor,
                  ((float)UStack_80.m_CachedPtr + (float)UStack_80.m_CachedPtr) -
                  (float)UStack_8c.m_CachedPtr,0);
  (__this->targetToLookAt).x = fStack_98;
  (__this->targetToLookAt).y = fStack_94;
  (__this->targetToLookAt).z = fStack_90;
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_a4,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_b0,pUVar1);
  func_0x00ae7d38(&uStack_50,UStack_a4.klass,0,UStack_b0.m_CachedPtr,0);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_position(&UStack_bc,pUVar1);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar6;
  UVar3 = UnityEngine.Vector3::op_Subtraction(apvStack_c8,UVar3,b,(void *)0x0);
  to.y = (float)b.y;
  to.x = (float)extraout_s3_01;
  to.z = b.z;
  UnityEngine.Vector3::Angle((void *)0x0,UVar3,to,apvStack_c8[0]);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->maxTurnRadian = ABS(extraout_r0) * 0.017453292 * 0.025;
  return;
}
