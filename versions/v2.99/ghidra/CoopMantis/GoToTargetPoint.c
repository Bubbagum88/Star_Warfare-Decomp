// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t CoopMantis__GoToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x263d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CoopMantis::GoToTargetPoint(CoopMantis *__this,void *method)

{
  void *method_00;
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  uint uVar10;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar11;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar12;
  UnityEngine_Vector3 b;
  undefined4 uVar13;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  puVar2 = (undefined *)(uint)bRam00e72720;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0xa8e);
    puVar2 = &UNK_00bfe958;
    method = (void *)0x1;
    bRam00e72720 = 1;
  }
  pUVar9 = __this->enemyTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar9);
  pUVar9 = __this->enemyTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_40,pUVar9);
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  a.x = (float)func_0x00ae7d38(&pvStack_50,UStack_34.klass,0,UStack_40.monitor,0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pvVar8 = __this->mTargetPoints;
  uVar10 = __this->mTargetPoint;
  uVar3 = extraout_s3;
  uVar11 = extraout_s4;
  fVar12 = extraout_s5;
  if (pvVar8 == (void *)0x0) {
    a.x = (float)func_0x00bbf674();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar3 = extraout_s3_00;
    uVar11 = extraout_s4_00;
    fVar12 = extraout_s5_00;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar3 = extraout_s3_01;
    uVar11 = extraout_s4_01;
    fVar12 = extraout_s5_01;
  }
  method_00 = pvStack_50;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar10) {
    uVar3 = func_0x00bc04b4();
    a.x = (float)func_0x00bbf534(uVar3,0);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar3 = extraout_s3_02;
    uVar11 = extraout_s4_02;
    fVar12 = extraout_s5_02;
  }
  uVar5 = *(undefined4 *)((int)pvVar8 + uVar10 * 0xc + 0x10);
  uVar6 = *(undefined4 *)((int)pvVar8 + uVar10 * 0xc + 0x14);
  uVar4 = *(undefined4 *)((int)pvVar8 + uVar10 * 0xc + 0x18);
  uVar13 = 0;
  b.y = (float)uVar11;
  b.x = (float)uVar3;
  b.z = fVar12;
  UnityEngine.Vector3::Distance((void *)0x0,a,b,method_00);
  if (__this->mCoopDiveDistance <= extraout_r0) {
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pcVar7 = *(code **)((int)__this->klass + 0x11c);
    value.x = (float)(*pcVar7)(__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x18),
                               *(undefined4 *)((int)__this->klass + 0x120),pcVar7,uVar5,uVar6,uVar4,
                               uVar13);
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    pvVar8 = __this->mTargetPoints;
    uVar10 = __this->mTargetPoint;
    if (pvVar8 == (void *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_04;
      value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar10) {
      uVar3 = func_0x00bc04b4();
      value.x = (float)func_0x00bbf534(uVar3,0);
      value.y = (float)(int)extraout_var_05;
      value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    Mantis::set_DiveTargetPos((Mantis *)__this,value,*(void **)((int)pvVar8 + uVar10 * 0xc + 0x10));
    bVar1 = 0x4b;
  }
  else {
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 8),
               *(undefined4 *)((int)__this->klass + 0x120));
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mLastCoopFlyTime = extraout_r0_00;
    bVar1 = 0x48;
  }
  return bVar1;
}
