// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ef78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyShot(Mantis *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  int *piVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_Transform *method_00;
  WWWBehaviorScript *pWVar6;
  UnityEngine_Transform *pUVar7;
  System_String *name;
  void *pvVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  undefined1 auVar17 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar18;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar19;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar20;
  float extraout_s6_01;
  float extraout_s6_02;
  float angle;
  float fVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Quaternion rotation;
  UnityEngine_GameObject *pUStack_a0;
  int iStack_9c;
  WWWManager *pWStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  UnityEngine_Transform UStack_88;
  undefined1 auStack_78 [12];
  UnityEngine_Transform UStack_6c;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_50;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  
  if (cRam00e72796 == '\0') {
    func_0x00b9583c(0x1a2e);
    cRam00e72796 = '\x01';
  }
  pvStack_38 = (void *)0x0;
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pUStack_a0 = (UnityEngine_GameObject *)0x0;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70fb4,(void *)0x0);
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUStack_a0 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar7 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x48);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,name,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_50,pUVar7);
  uVar5 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144);
  piVar2 = (int *)func_0x00bd28a4(uVar5,3);
  iStack_9c = 1;
  uVar9 = 0;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (piVar2[3] <= (int)uVar9) break;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar11 = UnityEngine.Quaternion::get_identity(&UStack_50,(void *)0x0);
    uVar5 = extraout_s4;
    uVar18 = extraout_s5;
    uVar20 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var._0_4_;
      UVar11.z = (float)extraout_var._4_4_;
      UVar11.w = (float)extraout_var._8_4_;
      uVar5 = extraout_s4_00;
      uVar18 = extraout_s5_00;
      uVar20 = extraout_s6_00;
    }
    rotation.x = UVar11.w;
    rotation.y = (float)uVar5;
    rotation.w = (float)uVar20;
    rotation.z = (float)uVar18;
    pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_a0,UVar11._0_12_,rotation,UStack_50.klass);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar3 != (UnityEngine_GameObject *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)piVar2[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar2[uVar9 + 4] = (int)pUVar3;
    if ((uint)piVar2[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      pUVar3 = (UnityEngine_GameObject *)piVar2[uVar9 + 4];
    }
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    uStack_58 = 0;
    uStack_5c = 0;
    pvStack_60 = (void *)0x0;
    auVar12._0_4_ =
         func_0x00ae7d38(&pvStack_60,(__this->targetToLookAt).x,0,(__this->targetToLookAt).z,0);
    auVar12._4_12_ = extraout_var_00;
    UVar22 = auVar12._0_12_;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_01;
      UVar22 = auVar13._0_12_;
    }
    UnityEngine.Transform::LookAt(pUVar7,UVar22,pvStack_60);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((uint)piVar2[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar3 = (UnityEngine_GameObject *)piVar2[uVar9 + 4];
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if ((uint)piVar2[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar3 = (UnityEngine_GameObject *)piVar2[uVar9 + 4];
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_6c,method_00);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auVar14._0_12_ = UnityEngine.Vector3::get_up(auStack_78,(void *)0x0);
    auVar14._12_4_ = extraout_s3;
    auVar17 = auVar14._4_12_;
    fVar21 = __this->hookAngle;
    uVar5 = extraout_s4_01;
    fVar19 = extraout_s5_01;
    angle = extraout_s6_01;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar5 = extraout_s4_02;
      fVar19 = extraout_s5_02;
      angle = extraout_s6_02;
      auVar17 = extraout_var_02;
    }
    fVar10 = (float)VectorSignedToFloat(iStack_9c,(byte)(in_fpscr >> 0x16) & 3);
    auVar15._0_4_ = fVar10 * fVar21;
    auVar15._4_12_ = auVar17;
    UVar22.x = auVar17._8_4_;
    UVar22.y = (float)uVar5;
    UVar22.z = fVar19;
    UnityEngine.Transform::RotateAround(pUVar7,auVar15._0_12_,UVar22,angle,UStack_6c.klass);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((uint)piVar2[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar3 = (UnityEngine_GameObject *)piVar2[uVar9 + 4];
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a60);
    if ((uint)piVar2[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar3 = (UnityEngine_GameObject *)piVar2[uVar9 + 4];
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_forward(&UStack_88,pUVar7);
    pvStack_40 = UStack_88.klass;
    pvStack_38 = UStack_88.m_CachedPtr;
    fStack_3c = (float)UStack_88.monitor + (float)UStack_88.monitor;
    func_0x00af89c0(&pvStack_40,0);
    auVar16._0_4_ = __this->hookSpeed;
    auVar16._4_12_ = extraout_var_03;
    UnityEngine.Vector3::op_Multiply(&pWStack_94,auVar16._0_12_,extraout_var_03._8_4_,(void *)0x0);
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar6->mWWWManager = pWStack_94;
    pWVar6[1].klass = pvStack_90;
    pWVar6[1].monitor = pvStack_8c;
    pvVar8 = (void *)__this->shotDamage;
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    uVar9 = uVar9 + 1;
    pWVar6[1].m_CachedPtr = pvVar8;
    iStack_9c = iStack_9c + -1;
  }
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e70fb8,(void *)0x0);
  return;
}
