// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__OnRush (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35c524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnRush(Dragon *__this,void *method)

{
  Player *pPVar1;
  UnityEngine_Transform *pUVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined8 extraout_var_02;
  undefined1 auVar13 [12];
  undefined8 extraout_var_03;
  undefined1 auVar14 [12];
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 dir;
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
  undefined4 uVar15;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  void *pvVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_01;
  undefined4 uVar17;
  undefined4 uVar18;
  void *apvStack_94 [3];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b13 == '\0') {
    func_0x00b9583c(0xe29);
    cRam00e72b13 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  __this->maxTurnRadian = __this->maxTurnRadian * 5.0;
  pPVar1 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (pPVar1 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar1,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar2);
  (__this-><RushTargetPos>k__BackingField).x = (float)UStack_64.klass;
  (__this-><RushTargetPos>k__BackingField).y = (float)UStack_64.monitor;
  (__this-><RushTargetPos>k__BackingField).z = (float)UStack_64.m_CachedPtr;
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_70,pUVar2);
  uVar17 = extraout_s3;
  uVar15 = extraout_s4;
  fVar3 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00ba83b8();
    UVar9.y = (float)(int)extraout_var;
    UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar17 = extraout_s3_00;
    uVar15 = extraout_s4_00;
    fVar3 = extraout_s5_00;
  }
  b.y = (float)uVar15;
  b.x = (float)uVar17;
  b.z = fVar3;
  UnityEngine.Vector3::op_Subtraction(&UStack_7c,UVar9,b,(void *)0x0);
  (__this->dir).x = (float)UStack_7c.klass;
  (__this->dir).y = 0.0;
  (__this->dir).z = (float)UStack_7c.m_CachedPtr;
  a.x = (float)func_0x00af89c0(&__this->dir,0);
  a.y = (float)(int)extraout_var_00;
  a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  fVar3 = (__this->areaCenter).y;
  fVar4 = (__this->areaCenter).z;
  fVar7 = (__this->areaCenter).x;
  fVar6 = (__this-><RushTargetPos>k__BackingField).z;
  uVar17 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Subtraction(&uStack_88,a,b_00,(void *)0x0);
  uStack_48 = uStack_88;
  uStack_40 = uStack_80;
  uStack_44 = 0;
  fVar3 = (float)func_0x00af8f10(&uStack_48,0,&uStack_88,uStack_88,fVar6,fVar7,fVar3,fVar4,uVar17);
  auVar10._0_4_ = __this->areaRadius;
  auVar10._4_8_ = extraout_var_01;
  auVar11._0_8_ = auVar10._0_8_;
  auVar11._8_4_ = fVar3;
  if (auVar10._0_4_ <= fVar3) {
    pvVar16 = (void *)(__this-><RushTargetPos>k__BackingField).x;
  }
  else {
    auVar12._4_8_ = auVar11._4_8_;
    auVar12._0_4_ = auVar10._0_4_ - fVar3;
    uVar8 = auVar12._0_8_;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_8_ = extraout_var_02;
      uVar8 = auVar13._0_8_;
    }
    auVar14._0_4_ =
         UnityEngine.Mathf::Min
                   ((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),
                    (void *)(auVar12._0_4_ * 0.5));
    auVar14._4_8_ = extraout_var_03;
    fVar3 = extraout_s3_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar14._0_4_ = (float)func_0x00ba83b8();
      auVar14._4_8_ = extraout_var_04;
      fVar3 = extraout_s3_03;
    }
    a_01.z = fVar3;
    a_01.x = (float)auVar14._4_4_;
    a_01.y = (float)auVar14._8_4_;
    UVar9 = UnityEngine.Vector3::op_Multiply(&UStack_64,auVar14._0_4_,a_01,(void *)0x0);
    b_01.y = (float)extraout_s4_02;
    b_01.x = (float)a_01.z;
    b_01.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack_70,UVar9,b_01,(void *)0x0);
    (__this-><RushTargetPos>k__BackingField).x = (float)UStack_70.klass;
    (__this-><RushTargetPos>k__BackingField).y = (float)UStack_70.monitor;
    (__this-><RushTargetPos>k__BackingField).z = (float)UStack_70.m_CachedPtr;
    pvVar16 = UStack_70.klass;
  }
  pPVar1 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (pPVar1 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar1,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar2);
  UStack_70.m_CachedPtr = (void *)0x0;
  UStack_70.monitor = (void *)0x0;
  UStack_70.klass = (void *)0x0;
  func_0x00ae7d38(&UStack_70,pvVar16,UStack_64.monitor,(__this-><RushTargetPos>k__BackingField).z,0)
  ;
  pvVar16 = UStack_70.m_CachedPtr;
  (__this-><RushTargetPos>k__BackingField).x = (float)UStack_70.klass;
  (__this-><RushTargetPos>k__BackingField).y = (float)UStack_70.monitor;
  (__this-><RushTargetPos>k__BackingField).z = (float)UStack_70.m_CachedPtr;
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a_00 = UnityEngine.Transform::get_position(&UStack_7c,pUVar2);
  uVar17 = extraout_s3_04;
  uVar15 = extraout_s4_03;
  fVar3 = extraout_s5_03;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a_00.x = (float)func_0x00ba83b8();
    a_00.y = (float)(int)extraout_var_05;
    a_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    uVar17 = extraout_s3_05;
    uVar15 = extraout_s4_04;
    fVar3 = extraout_s5_04;
  }
  uVar18 = 0;
  b_02.y = (float)uVar15;
  b_02.x = (float)uVar17;
  b_02.z = fVar3;
  UnityEngine.Vector3::op_Subtraction(&uStack_88,a_00,b_02,(void *)0x0);
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  uStack_50 = uStack_80;
  dir.x = (float)func_0x00ae8d14(apvStack_94,&uStack_58,0,uStack_84,pvVar16,UStack_7c.klass,
                                 UStack_7c.monitor,UStack_7c.m_CachedPtr,uVar18);
  dir.y = (float)(int)extraout_var_06;
  dir.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  uVar17 = 0;
  EnemyBoss::SetDir((EnemyBoss *)__this,dir,apvStack_94[0]);
  pcVar5 = *(code **)((int)__this->klass + 0x23c);
  (*pcVar5)(__this,1,*(undefined4 *)((int)__this->klass + 0x240),pcVar5,uVar17);
  return;
}
