// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DrillOut (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36d104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DrillOut(Earthworm *__this,void *method)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  bool bVar3;
  UnityEngine_AnimationState *pUVar4;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Animation *pUVar7;
  Timer *pTVar8;
  UnityEngine_Transform *pUVar9;
  System_String *pSVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  float extraout_s1_00;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float fVar19;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar15;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [12];
  undefined1 extraout_var_04 [12];
  float extraout_s2_01;
  float extraout_s2_02;
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_05 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar20;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar21;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar22;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar23;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_a4 [16];
  void *apvStack_94 [3];
  undefined1 auStack_88 [12];
  UnityEngine_Transform UStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b65 == '\0') {
    func_0x00b9583c(0xf03);
    cRam00e72b65 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  pUVar7 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x134);
  if (pUVar7 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item(pUVar7,pSVar10,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
  pUVar7 = __this->animation;
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x134);
  if (pUVar7 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item(pUVar7,pSVar10,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  pTVar8 = __this->drillOutTimer;
  fVar23 = extraout_r0 / extraout_r0_00;
  auVar18 = extraout_var;
  if (pTVar8 == (Timer *)0x0) {
    func_0x00bbf674();
    auVar18 = extraout_var_00;
  }
  bVar3 = Timer::Ready(pTVar8,(void *)0x0);
  UVar15.y = (float)auVar18._0_4_;
  UVar15.z = (float)auVar18._4_4_;
  UVar15.w = (float)auVar18._8_4_;
  UVar15.x = 0.02;
  if ((0.02 < fVar23) && (bVar3)) {
    pTVar8 = __this->drillOutTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar8,(void *)0x0);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711b8,(void *)0x0);
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711bc,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar9 = __this->enemyTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar9);
    pvVar2 = UStack_54.klass;
    pUVar9 = __this->enemyTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_60,pUVar9);
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    func_0x00ae7d38(&uStack_70,pvVar2,0x3ca3d70a,UStack_60.m_CachedPtr,0);
    pUVar9 = __this->enemyTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar14._0_12_ = UnityEngine.Transform::get_forward(&UStack_7c,pUVar9);
    auVar14._12_4_ = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00ba83b8();
      auVar14._4_12_ = extraout_var_01;
    }
    UVar13 = UnityEngine.Vector3::op_Multiply(auStack_88,auVar14._0_4_,auVar14._4_12_,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    UVar13 = UnityEngine.Vector3::op_Subtraction(apvStack_94,UVar13,b,(void *)0x0);
    fVar11 = UnityEngine.Random::Range((void *)0x0,UVar13.x,UVar13.y,(void *)0x0);
    fVar12 = extraout_s1;
    fVar19 = extraout_s2;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      fVar11 = (float)func_0x00ba83b8();
      fVar12 = extraout_s1_00;
      fVar19 = extraout_s2_00;
    }
    UVar15 = UnityEngine.Quaternion::EulerAngles(auStack_a4,fVar11,fVar12,fVar19,(void *)0x0);
    uVar20 = extraout_s4_00;
    uVar21 = extraout_s5_00;
    uVar22 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)extraout_var_02._0_4_;
      UVar15.z = (float)extraout_var_02._4_4_;
      UVar15.w = (float)extraout_var_02._8_4_;
      uVar20 = extraout_s4_01;
      uVar21 = extraout_s5_01;
      uVar22 = extraout_s6_00;
    }
    rotation.x = UVar15.w;
    rotation.y = (float)uVar20;
    rotation.w = (float)uVar22;
    rotation.z = (float)uVar21;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar6,UVar15._0_12_,rotation,apvStack_94[0]);
  }
  pTVar8 = __this->drillDownTimer;
  if (pTVar8 == (Timer *)0x0) {
    func_0x00bbf674();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_03;
    UVar15 = (UnityEngine_Quaternion)(auVar1 << 0x20);
  }
  bVar3 = Timer::Ready(pTVar8,(void *)0x0);
  auVar18 = UVar15._4_12_;
  if ((0.33 < fVar23) && (bVar3)) {
    pTVar8 = __this->drillDownTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar8,(void *)0x0);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711c0,(void *)0x0);
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711c4,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar9 = __this->enemyTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_54,pUVar9);
    pUVar9 = __this->enemyTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_60,pUVar9);
    fVar12 = (float)func_0x00ae7d38(&pvStack_48,UStack_54.klass,0x3ca3d70a,UStack_60.m_CachedPtr,0);
    fVar11 = UnityEngine.Random::Range((void *)0x0,fVar12,extraout_var_04._0_4_,(void *)0x0);
    fVar12 = extraout_s1_01;
    fVar19 = extraout_s2_01;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      fVar11 = (float)func_0x00ba83b8();
      fVar12 = extraout_s1_02;
      fVar19 = extraout_s2_02;
    }
    UVar16 = UnityEngine.Quaternion::EulerAngles(auStack_a4,fVar11,fVar12,fVar19,(void *)0x0);
    pvVar2 = pvStack_48;
    uVar20 = extraout_s4_02;
    uVar21 = extraout_s5_02;
    uVar22 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar16.x = (float)func_0x00ba83b8();
      UVar16.y = (float)extraout_var_05._0_4_;
      UVar16.z = (float)extraout_var_05._4_4_;
      UVar16.w = (float)extraout_var_05._8_4_;
      uVar20 = extraout_s4_03;
      uVar21 = extraout_s5_03;
      uVar22 = extraout_s6_02;
    }
    rotation_00.x = UVar16.w;
    rotation_00.y = (float)uVar20;
    rotation_00.w = (float)uVar22;
    rotation_00.z = (float)uVar21;
    UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar6,UVar16._0_12_,rotation_00,pvVar2)
    ;
    auVar18 = UVar16._4_12_;
  }
  auVar17._4_12_ = auVar18;
  auVar17._0_4_ = 0x3f000000;
  if (0.5 < fVar23) {
    pUVar7 = __this->animation;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      auVar17._0_4_ = func_0x00ba83b8();
      auVar17._4_12_ = extraout_var_06;
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x134);
    if (pUVar7 == (UnityEngine_Animation *)0x0) {
      auVar17._0_4_ = func_0x00bbf674();
      auVar17._4_12_ = extraout_var_07;
    }
    pUVar4 = UnityEngine.Animation::get_Item(pUVar7,pSVar10,(void *)0x0);
    fVar23 = auVar17._0_4_;
    if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
      fVar23 = (float)func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed(pUVar4,fVar23,(void *)0x3fc00000);
  }
  return;
}
