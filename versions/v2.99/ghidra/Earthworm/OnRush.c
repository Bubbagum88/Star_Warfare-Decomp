// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__OnRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnRush(Earthworm *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  code *pcVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Vector3 *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar13;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar14;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar15;
  float extraout_s5_04;
  float extraout_s5_05;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b4e == '\0') {
    func_0x00b9583c(0xf0f);
    method = (void *)0x1;
    cRam00e72b4e = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  uStack_48 = 0;
  uStack_58 = 0;
  fStack_68 = 0.0;
  __this->maxTurnRadian = __this->maxTurnRadian * 5.0;
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_position(&UStack_74,pUVar5);
  pvVar2 = UStack_74.klass;
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_80,pUVar5);
  func_0x00ae7d38(&uStack_48,pvVar2,0x3f800000,UStack_80.m_CachedPtr,0);
  UVar12.x = (float)func_0x00ae7d38(&uStack_58,(__this->targetToLookAt).x,0x3f800000,
                                    (__this->targetToLookAt).z,0);
  UVar12.y = (float)(int)extraout_var;
  UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar18 = extraout_s3;
  uVar13 = extraout_s4;
  fVar7 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)(int)extraout_var_00;
    UVar12.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar18 = extraout_s3_00;
    uVar13 = extraout_s4_00;
    fVar7 = extraout_s5_00;
  }
  uVar16 = 0;
  b.y = (float)uVar13;
  b.x = (float)uVar18;
  b.z = fVar7;
  UnityEngine.Vector3::op_Subtraction(&fStack_8c,UVar12,b,(void *)0x0);
  pUVar6 = &__this->dir;
  pUVar6->x = fStack_8c;
  (__this->dir).y = fStack_88;
  (__this->dir).z = fStack_84;
  func_0x00af89c0(pUVar6,0);
  uVar14 = uStack_50;
  uVar13 = uStack_54;
  uVar18 = uStack_58;
  fVar9 = pUVar6->x;
  fVar7 = (__this->dir).y;
  fVar8 = (__this->dir).z;
  func_0x00112de0(&fStack_a8,0x18);
  a.x = (float)func_0x00ae8cd0(&fStack_a8,uVar18,uVar13,uVar14,fVar9,fVar7,fVar8,0,uVar16);
  fVar9 = fStack_a0;
  fVar8 = fStack_a4;
  fVar7 = fStack_a8;
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  (__this->ray).m_Origin.x = fStack_a8;
  (__this->ray).m_Origin.y = fStack_a4;
  (__this->ray).m_Origin.z = fStack_a0;
  (__this->ray).m_Direction.x = fStack_9c;
  (__this->ray).m_Direction.y = fStack_98;
  (__this->ray).m_Direction.z = fStack_94;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  pvVar2 = (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                   1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f));
  uVar18 = 0;
  ray.m_Direction.y = fStack_98;
  ray.m_Direction.x = fStack_9c;
  ray.m_Direction.z = fStack_94;
  ray.m_Origin.y = fVar8;
  ray.m_Origin.x = fVar7;
  ray.m_Origin.z = fVar9;
  bVar1 = UnityEngine.Physics::Raycast((void *)0x0,ray,&__this->rayhit,a.x,0x42c80000,pvVar2);
  if (bVar1) {
    a.x = (float)func_0x00b85d28(&fStack_a8,&__this->rayhit,0);
    a.y = (float)(int)extraout_var_03;
    a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    (__this->wallHitPosition).x = fStack_a8;
    (__this->wallHitPosition).y = fStack_a4;
    (__this->wallHitPosition).z = fStack_a0;
    fVar7 = fStack_a8;
    fVar8 = fStack_a4;
    fVar9 = fStack_a0;
    uVar13 = extraout_s3_02;
    uVar14 = extraout_s4_02;
    fVar15 = extraout_s5_02;
  }
  else {
    fVar7 = (__this->wallHitPosition).x;
    fVar8 = (__this->wallHitPosition).y;
    fVar9 = (__this->wallHitPosition).z;
    uVar13 = extraout_s3_01;
    uVar14 = extraout_s4_01;
    fVar15 = extraout_s5_01;
  }
  uVar16 = uStack_50;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_04;
    a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    uVar13 = extraout_s3_03;
    uVar14 = extraout_s4_03;
    fVar15 = extraout_s5_03;
  }
  uVar17 = 0;
  b_00.y = (float)uVar14;
  b_00.x = (float)uVar13;
  b_00.z = fVar15;
  UnityEngine.Vector3::op_Subtraction(&fStack_a8,a,b_00,(void *)0x0);
  fStack_68 = fStack_a8;
  fStack_64 = fStack_a4;
  fStack_60 = fStack_a0;
  fVar7 = (float)func_0x00af8f10(&fStack_68,0,fStack_a8,fStack_a4,uVar16,fVar7,fVar8,fVar9,uVar17,
                                 pvVar2,uVar18);
  auVar10._4_8_ = extraout_var_05;
  auVar10._0_4_ = 0x41200000;
  auVar11._0_8_ = auVar10._0_8_;
  auVar11._8_4_ = fVar7;
  a_00._4_8_ = auVar11._4_8_;
  a_00.x = (10.0 - __this->stopRushDistance) + __this->maxOverRushDistance;
  if (a_00.x <= fVar7) {
    fVar8 = (__this->targetToLookAt).z;
    fVar7 = extraout_s3_04;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_07;
      a_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
      fVar7 = extraout_s3_07;
    }
    UVar12 = UnityEngine.Vector3::op_Multiply(&fStack_a8,a_00,fVar7,(void *)0x0);
    uVar18 = 0;
    b_02.y = (float)extraout_s4_05;
    b_02.x = (float)extraout_s3_08;
    b_02.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack_74,UVar12,b_02,(void *)0x0);
    pUVar5 = &UStack_74;
  }
  else {
    fVar7 = extraout_s3_04;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_06;
      a_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      fVar7 = extraout_s3_05;
    }
    UVar12 = UnityEngine.Vector3::op_Multiply(&fStack_a8,a_00,fVar7,(void *)0x0);
    uVar18 = 0;
    b_01.y = (float)extraout_s4_04;
    b_01.x = (float)extraout_s3_06;
    b_01.z = extraout_s5_04;
    UnityEngine.Vector3::op_Subtraction(&UStack_74,UVar12,b_01,(void *)0x0);
    UStack_80.m_CachedPtr = (void *)0x0;
    UStack_80.monitor = (void *)0x0;
    UStack_80.klass = (void *)0x0;
    fVar8 = 0.0;
    func_0x00ae7d38(&UStack_80,UStack_74.klass,(__this->targetToLookAt).y,UStack_74.m_CachedPtr,0,
                    fStack_a8,fStack_a4,fStack_a0,uVar18);
    pUVar5 = &UStack_80;
  }
  pvVar2 = pUVar5->monitor;
  pvVar3 = pUVar5->m_CachedPtr;
  (__this->targetToLookAt).x = (float)pUVar5->klass;
  (__this->targetToLookAt).y = (float)pvVar2;
  (__this->targetToLookAt).z = (float)pvVar3;
  pcVar4 = *(code **)((int)__this->klass + 0x23c);
  (*pcVar4)(__this,1,*(undefined4 *)((int)__this->klass + 0x240),pcVar4,fVar8,fStack_a8,fStack_a4,
            fStack_a0,uVar18);
  return;
}
