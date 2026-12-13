// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CoopMantis__CloseToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x2641f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::CloseToTargetPoint(CoopMantis *__this,void *method)

{
  undefined4 uVar1;
  float fVar2;
  UnityEngine_Transform *method_00;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  longlong lVar7;
  UnityEngine_Vector3 b;
  undefined4 uVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72722 == '\0') {
    func_0x00b9583c(0xa86);
    method = (void *)0x1;
    cRam00e72722 = '\x01';
  }
  lVar7 = ZEXT48(method) << 0x20;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pvVar3 = __this->mTargetPoints;
  uVar4 = __this->mTargetPoint;
  if (pvVar3 == (void *)0x0) {
    lVar7 = func_0x00bbf674(0,method);
  }
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
  }
  a = UnityEngine.Transform::get_position(&UStack_3c,method_00);
  uVar1 = extraout_s3;
  uVar6 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar1 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar1 = func_0x00bc04b4();
    a.x = (float)func_0x00bbf534(uVar1,0);
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar1 = extraout_s3_01;
    uVar6 = extraout_s4_01;
    fVar2 = extraout_s5_01;
  }
  uVar5 = *(undefined4 *)((int)pvVar3 + uVar4 * 0xc + 0x18);
  uVar8 = 0;
  b.y = (float)uVar6;
  b.x = (float)uVar1;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&uStack_48,a,b,(void *)0x0);
  uStack_30 = uStack_48;
  uStack_28 = uStack_40;
  uStack_2c = 0;
  fVar2 = (float)func_0x00af9000(&uStack_30,0,uStack_48,uStack_44,uVar5,UStack_3c.klass,
                                 UStack_3c.monitor,UStack_3c.m_CachedPtr,uVar8);
  if (fVar2 < 9.0) {
    __this->mCurrentPoint = __this->mTargetPoint;
  }
  return fVar2 < 9.0;
}
