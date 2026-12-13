// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mantis__CloseToDiveTarget (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2786c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CloseToDiveTarget(Mantis *__this,void *method)

{
  UnityEngine_Transform *method_00;
  float fVar1;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7278f == '\0') {
    func_0x00b9583c(0x1a24);
    method = (void *)0x1;
    cRam00e7278f = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->enemyTransform;
  fVar1 = (__this-><DiveTargetPos>k__BackingField).z;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  a = UnityEngine.Transform::get_position(&UStack_3c,method_00);
  uVar2 = extraout_s3;
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar2 = extraout_s3_00;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  uVar5 = 0;
  b.y = (float)uVar3;
  b.x = (float)uVar2;
  b.z = fVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_48,a,b,(void *)0x0);
  uStack_30 = uStack_48;
  uStack_28 = uStack_40;
  uStack_2c = 0;
  fVar1 = (float)func_0x00af9000(&uStack_30,0,uStack_48,uStack_44,fVar1,UStack_3c.klass,
                                 UStack_3c.monitor,UStack_3c.m_CachedPtr,uVar5);
  return fVar1 < __this->stopDiveDistance * __this->stopDiveDistance;
}
