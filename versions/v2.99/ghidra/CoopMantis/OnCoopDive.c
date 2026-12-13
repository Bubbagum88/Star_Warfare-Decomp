// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__OnCoopDive (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x266d08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnCoopDive(CoopMantis *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UnityEngine_Transform *method_00;
  uint uVar3;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  UnityEngine_Vector3 b;
  undefined4 uVar6;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Animation *pUStack_4c;
  UnityEngine_Rigidbody *pUStack_48;
  UnityEngine_Transform UStack_40;
  undefined1 auStack_34 [8];
  UnityEngine_GameObject *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  UnityEngine_Rigidbody *pUStack_20;
  
  if (cRam00e72727 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0xa90);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    method = (void *)0x1;
    cRam00e72727 = '\x01';
  }
  pUStack_20 = (UnityEngine_Rigidbody *)0x0;
  pUStack_24 = (UnityEngine_Animation *)0x0;
  pUStack_28 = (UnityEngine_Transform *)0x0;
  pvVar2 = __this->mTargetPoints;
  uVar3 = __this->mTargetPoint;
  if (pvVar2 == (void *)0x0) {
    in_q0.x = (float)func_0x00bbf674(0,method);
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    in_q0.x = (float)func_0x00bbf534(uVar1,0);
    in_q0.y = (float)(int)extraout_var_01;
    in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  Mantis::set_DiveTargetPos((Mantis *)__this,in_q0,*(void **)((int)pvVar2 + uVar3 * 0xc + 0x10));
  Mantis::get_DiveTargetPos((Mantis *)auStack_34,__this);
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_40,method_00);
  uVar1 = extraout_s3;
  uVar4 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  uVar6 = 0;
  b.y = (float)uVar4;
  b.x = (float)uVar1;
  b.z = fVar5;
  UnityEngine.Vector3::op_Subtraction(&pUStack_50,a,b,(void *)0x0);
  pUStack_28 = pUStack_50;
  pUStack_24 = pUStack_4c;
  pUStack_20 = pUStack_48;
  func_0x00ae8d14(&fStack_5c,&pUStack_28,0,pUStack_4c,pUStack_2c,UStack_40.klass,UStack_40.monitor,
                  UStack_40.m_CachedPtr,uVar6);
  (__this->dir).x = fStack_5c;
  (__this->dir).y = fStack_58;
  (__this->dir).z = fStack_54;
  (**(code **)((int)__this->klass + 0x23c))(__this,1,*(undefined4 *)((int)__this->klass + 0x240));
  return;
}
