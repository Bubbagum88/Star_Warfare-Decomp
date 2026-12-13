// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Dragon__IsEasyToCollideWall (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35ca8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::IsEasyToCollideWall(Dragon *__this,void *method)

{
  float fVar1;
  UnityEngine_Transform *method_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float extraout_s0;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b15 == '\0') {
    func_0x00b9583c(0xe1c);
    method = (void *)0x1;
    cRam00e72b15 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  a = UnityEngine.Transform::get_position(&UStack_5c,method_00);
  fVar2 = (__this->areaCenter).x;
  fVar3 = (__this->areaCenter).y;
  fVar5 = (__this->areaCenter).z;
  uVar8 = extraout_s3;
  uVar6 = extraout_s4;
  fVar1 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar8 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar1 = extraout_s5_00;
  }
  uVar7 = 0;
  b.y = (float)uVar6;
  b.x = (float)uVar8;
  b.z = fVar1;
  UnityEngine.Vector3::op_Subtraction(&uStack_68,a,b,(void *)0x0);
  uStack_40 = uStack_68;
  uStack_38 = uStack_60;
  uStack_3c = 0;
  fVar1 = (float)func_0x00af9000(&uStack_40,0,uStack_68,uStack_64,UStack_5c.m_CachedPtr,fVar2,fVar3,
                                 fVar5,uVar7);
  a_00.y = (float)(int)extraout_var_00;
  a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  a_00.x = extraout_s0;
  fVar2 = (__this->targetToLookAt).z;
  fVar3 = (__this->areaCenter).x;
  fVar4 = (__this->areaCenter).y;
  fVar5 = (__this->areaCenter).z;
  uVar8 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Subtraction(&uStack_78,a_00,b_00,(void *)0x0);
  uStack_50 = uStack_78;
  uStack_48 = uStack_70;
  uStack_4c = 0;
  fVar2 = (float)func_0x00af9000(&uStack_50,0,uStack_78,uStack_74,fVar2,fVar3,fVar4,fVar5,uVar8);
  return 330.0 < fVar1 && 330.0 < fVar2;
}
