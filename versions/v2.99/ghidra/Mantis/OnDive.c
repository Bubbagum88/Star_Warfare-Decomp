// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__OnDive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ebb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDive(Mantis *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined8 extraout_var_02;
  undefined1 auVar12 [12];
  undefined8 extraout_var_03;
  undefined1 auVar13 [12];
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_01;
  undefined4 uVar15;
  undefined4 uVar16;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  
  if (cRam00e72792 == '\0') {
    func_0x00b9583c(0x1a38);
    method = (void *)0x1;
    cRam00e72792 = '\x01';
  }
  pvStack_40 = (void *)0x0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  pvStack_48 = (void *)0x0;
  uStack_58 = 0;
  __this->maxTurnRadian = __this->maxTurnRadian * 5.0;
  fVar4 = (__this->targetToLookAt).y;
  fVar3 = (__this->targetToLookAt).z;
  (__this-><DiveTargetPos>k__BackingField).x = (__this->targetToLookAt).x;
  (__this-><DiveTargetPos>k__BackingField).y = fVar4;
  (__this-><DiveTargetPos>k__BackingField).z = fVar3;
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_64,pUVar5);
  uVar15 = extraout_s3;
  uVar14 = extraout_s4;
  fVar3 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar8.x = (float)func_0x00ba83b8();
    UVar8.y = (float)(int)extraout_var;
    UVar8.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar15 = extraout_s3_00;
    uVar14 = extraout_s4_00;
    fVar3 = extraout_s5_00;
  }
  b.y = (float)uVar14;
  b.x = (float)uVar15;
  b.z = fVar3;
  UnityEngine.Vector3::op_Subtraction(&fStack_70,UVar8,b,(void *)0x0);
  (__this->dir).x = fStack_70;
  (__this->dir).y = 0.0;
  (__this->dir).z = fStack_68;
  a.x = (float)func_0x00af89c0(&__this->dir,0);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  pvVar1 = (void *)(__this->areaCenter).y;
  pvVar2 = (void *)(__this->areaCenter).z;
  pvVar6 = (void *)(__this->areaCenter).x;
  fVar3 = (__this-><DiveTargetPos>k__BackingField).z;
  uVar15 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Subtraction(&UStack_80,a,b_00,(void *)0x0);
  pvStack_48 = UStack_80.klass;
  pvStack_40 = UStack_80.m_CachedPtr;
  uStack_44 = 0;
  fVar3 = (float)func_0x00af8f10(&pvStack_48,0,UStack_80.klass,UStack_80.monitor,fVar3,pvVar6,pvVar1
                                 ,pvVar2,uVar15);
  auVar9._0_4_ = __this->areaRadius;
  auVar9._4_8_ = extraout_var_01;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._8_4_ = fVar3;
  if (auVar9._0_4_ <= fVar3) {
    fVar3 = (__this-><DiveTargetPos>k__BackingField).x;
  }
  else {
    auVar11._4_8_ = auVar10._4_8_;
    auVar11._0_4_ = auVar9._0_4_ - fVar3;
    uVar7 = auVar11._0_8_;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_8_ = extraout_var_02;
      uVar7 = auVar12._0_8_;
    }
    auVar13._0_4_ =
         UnityEngine.Mathf::Min
                   ((void *)0x0,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),
                    (void *)(auVar11._0_4_ * 0.5));
    auVar13._4_8_ = extraout_var_03;
    fVar3 = extraout_s3_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = (float)func_0x00ba83b8();
      auVar13._4_8_ = extraout_var_04;
      fVar3 = extraout_s3_03;
    }
    a_01.z = fVar3;
    a_01.x = (float)auVar13._4_4_;
    a_01.y = (float)auVar13._8_4_;
    UVar8 = UnityEngine.Vector3::op_Multiply(&UStack_64,auVar13._0_4_,a_01,(void *)0x0);
    uVar15 = 0;
    b_01.y = (float)extraout_s4_02;
    b_01.x = (float)a_01.z;
    b_01.z = extraout_s5_02;
    pvVar1 = UStack_64.monitor;
    UnityEngine.Vector3::op_Addition(&fStack_70,UVar8,b_01,(void *)0x0);
    (__this-><DiveTargetPos>k__BackingField).x = fStack_70;
    (__this-><DiveTargetPos>k__BackingField).y = fStack_6c;
    (__this-><DiveTargetPos>k__BackingField).z = fStack_68;
    fVar3 = fStack_70;
    pvVar6 = UStack_64.klass;
    pvVar2 = UStack_64.m_CachedPtr;
  }
  pUVar5 = __this->target;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar5);
  fStack_68 = 0.0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  func_0x00ae7d38(&fStack_70,fVar3,UStack_64.monitor,(__this-><DiveTargetPos>k__BackingField).z,0,
                  pvVar6,pvVar1,pvVar2,uVar15);
  fVar3 = fStack_68;
  (__this-><DiveTargetPos>k__BackingField).x = fStack_70;
  (__this-><DiveTargetPos>k__BackingField).y = fStack_6c;
  (__this-><DiveTargetPos>k__BackingField).z = fStack_68;
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a_00 = UnityEngine.Transform::get_position(&UStack_80,pUVar5);
  uVar15 = extraout_s3_04;
  uVar14 = extraout_s4_03;
  fVar4 = extraout_s5_03;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a_00.x = (float)func_0x00ba83b8();
    a_00.y = (float)(int)extraout_var_05;
    a_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    uVar15 = extraout_s3_05;
    uVar14 = extraout_s4_04;
    fVar4 = extraout_s5_04;
  }
  uVar16 = 0;
  b_02.y = (float)uVar14;
  b_02.x = (float)uVar15;
  b_02.z = fVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack_90,a_00,b_02,(void *)0x0);
  uStack_58 = uStack_90;
  uStack_54 = uStack_8c;
  uStack_50 = uStack_88;
  func_0x00ae8d14(&fStack_9c,&uStack_58,0,uStack_8c,fVar3,UStack_80.klass,UStack_80.monitor,
                  UStack_80.m_CachedPtr,uVar16);
  (__this->dir).x = fStack_9c;
  (__this->dir).y = fStack_98;
  (__this->dir).z = fStack_94;
  (**(code **)((int)__this->klass + 0x23c))(__this,1,*(undefined4 *)((int)__this->klass + 0x240));
  return;
}
