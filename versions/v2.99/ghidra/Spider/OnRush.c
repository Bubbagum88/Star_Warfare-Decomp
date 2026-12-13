// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__OnRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e19d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnRush(Spider *__this,void *method)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  code *pcVar4;
  void *pvVar5;
  UnityEngine_Transform *method_00;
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
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar14;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 a_00;
  undefined4 uVar15;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e724c8 == '\0') {
    func_0x00b9583c(0x2695);
    method = (void *)0x1;
    cRam00e724c8 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  __this->maxTurnRadian = __this->maxTurnRadian * 5.0;
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_54,method_00);
  uVar15 = extraout_s3;
  uVar14 = extraout_s4;
  fVar1 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar8.x = (float)func_0x00ba83b8();
    UVar8.y = (float)(int)extraout_var;
    UVar8.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar15 = extraout_s3_00;
    uVar14 = extraout_s4_00;
    fVar1 = extraout_s5_00;
  }
  b.y = (float)uVar14;
  b.x = (float)uVar15;
  b.z = fVar1;
  UnityEngine.Vector3::op_Subtraction(&fStack_60,UVar8,b,(void *)0x0);
  (__this->dir).x = fStack_60;
  (__this->dir).y = 0.0;
  (__this->dir).z = fStack_58;
  a.x = (float)func_0x00af89c0(&__this->dir,0);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  fVar1 = (__this->targetToLookAt).z;
  pvVar5 = (void *)(__this->areaCenter).z;
  pvVar3 = (void *)(__this->areaCenter).x;
  pvVar6 = (void *)(__this->areaCenter).y;
  uVar15 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Subtraction(&uStack_70,a,b_00,(void *)0x0);
  uStack_48 = uStack_70;
  uStack_40 = uStack_68;
  uStack_44 = 0;
  fVar2 = (float)func_0x00af8f10(&uStack_48,0,uStack_70,uStack_6c,fVar1,pvVar3,pvVar6,pvVar5,uVar15)
  ;
  auVar9._0_4_ = __this->areaRadius;
  auVar9._4_8_ = extraout_var_01;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._8_4_ = fVar2;
  if (fVar2 < auVar9._0_4_) {
    auVar11._4_8_ = auVar10._4_8_;
    auVar11._0_4_ = auVar9._0_4_ - fVar2;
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
    fVar1 = (__this->targetToLookAt).z;
    fVar2 = extraout_s3_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = (float)func_0x00ba83b8();
      auVar13._4_8_ = extraout_var_04;
      fVar2 = extraout_s3_03;
    }
    a_00.z = fVar2;
    a_00.x = (float)auVar13._4_4_;
    a_00.y = (float)auVar13._8_4_;
    UVar8 = UnityEngine.Vector3::op_Multiply(&UStack_54,auVar13._0_4_,a_00,(void *)0x0);
    uVar15 = 0;
    b_01.y = (float)extraout_s4_02;
    b_01.x = (float)a_00.z;
    b_01.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&fStack_60,UVar8,b_01,(void *)0x0);
    (__this->targetToLookAt).x = fStack_60;
    (__this->targetToLookAt).y = fStack_5c;
    (__this->targetToLookAt).z = fStack_58;
    pvVar3 = UStack_54.klass;
    pvVar6 = UStack_54.monitor;
    pvVar5 = UStack_54.m_CachedPtr;
  }
  pcVar4 = *(code **)((int)__this->klass + 0x23c);
  (*pcVar4)(__this,1,*(undefined4 *)((int)__this->klass + 0x240),pcVar4,fVar1,pvVar3,pvVar6,pvVar5,
            uVar15);
  return;
}
