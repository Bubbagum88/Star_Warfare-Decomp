// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__Rage (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36b828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Rage(Earthworm *__this,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *pvVar5;
  void *extraout_r1_06;
  UnityEngine_Animation *pUVar6;
  Timer *pTVar7;
  UnityEngine_GameObject *pUVar8;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  float extraout_s1;
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  float extraout_s1_00;
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  float extraout_s2;
  float extraout_s2_00;
  float fVar18;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  float extraout_s1_01;
  float extraout_s1_02;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_03 [12];
  float extraout_s2_01;
  float extraout_s2_02;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar19;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar20;
  float fVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 auStack_90 [16];
  undefined4 auStack_80 [2];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b61 == '\0') {
    func_0x00b9583c(0xf11);
    cRam00e72b61 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pUVar6 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar6 = __this->animation;
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  pTVar7 = __this->rageAudioTimer;
  fVar21 = extraout_r0 / extraout_r0_00;
  if (pTVar7 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar7,(void *)0x0);
  pvVar5 = extraout_r1;
  if ((0.25 < fVar21) && (bVar1)) {
    pTVar7 = __this->rageAudioTimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar7,(void *)0x0);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711a4,(void *)0x0);
    pvVar5 = extraout_r1_00;
  }
  DoRageContinuousShot(__this,pvVar5);
  bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this,(void *)0x0);
  if ((0.27 < fVar21) && (bVar1)) {
    __this->isContinuousShot = true;
    EnemyBoss::set_CanShot((EnemyBoss *)__this,false,(void *)0x0);
  }
  bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this,(void *)0x0);
  if ((0.73 < fVar21) && (!bVar1)) {
    __this->isContinuousShot = false;
  }
  pvVar5 = extraout_r1_01;
  if (0.32 < fVar21) {
    pTVar7 = __this->earthwormTailGroundAudioTimer2;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar7,(void *)0x0);
    pvVar5 = extraout_r1_02;
    if (bVar1) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71198,(void *)0x0);
      pTVar7 = __this->earthwormTailGroundAudioTimer2;
      if (pTVar7 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar7,(void *)0x0);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7119c,(void *)0x0);
      pUVar8 = (UnityEngine_GameObject *)0x0;
      if (pUVar3 != (UnityEngine_Object *)0x0) {
        if (pUVar3->klass != _DAT_00e64608) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        pUVar8 = (UnityEngine_GameObject *)pUVar3;
      }
      pUVar10 = __this->enemyObject;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xa0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,pSVar9,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        UnityEngine.Transform::get_position(&UStack_5c,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.Transform::get_position(&UStack_5c,pUVar4);
      }
      auVar14._0_12_ = UnityEngine.Transform::get_right(&UStack_68,pUVar4);
      auVar14._12_4_ = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar14._0_4_ = func_0x00ba83b8();
        auVar14._4_12_ = extraout_var;
      }
      UVar13 = UnityEngine.Vector3::op_Multiply(&uStack_74,auVar14._0_4_,auVar14._4_12_,(void *)0x0)
      ;
      uVar22 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5;
      uVar23 = uStack_74;
      uVar19 = uStack_70;
      uVar20 = uStack_6c;
      UnityEngine.Vector3::op_Subtraction(auStack_80,UVar13,b,(void *)0x0);
      fVar11 = (float)func_0x00ae7d38(&pvStack_40,auStack_80[0],0x3ca3d70a,uStack_78,0,uVar23,uVar19
                                      ,uVar20,uVar22);
      fVar12 = UnityEngine.Random::Range((void *)0x0,fVar11,extraout_var_00._0_4_,(void *)0x0);
      fVar11 = extraout_s1;
      fVar18 = extraout_s2;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        fVar12 = (float)func_0x00ba83b8();
        fVar11 = extraout_s1_00;
        fVar18 = extraout_s2_00;
      }
      UVar15 = UnityEngine.Quaternion::EulerAngles(auStack_90,fVar12,fVar11,fVar18,(void *)0x0);
      pvVar5 = pvStack_40;
      uVar23 = extraout_s4_00;
      uVar19 = extraout_s5_00;
      uVar20 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar15.x = (float)func_0x00ba83b8();
        UVar15.y = (float)extraout_var_01._0_4_;
        UVar15.z = (float)extraout_var_01._4_4_;
        UVar15.w = (float)extraout_var_01._8_4_;
        uVar23 = extraout_s4_01;
        uVar19 = extraout_s5_01;
        uVar20 = extraout_s6_00;
      }
      rotation.x = UVar15.w;
      rotation.y = (float)uVar23;
      rotation.w = (float)uVar20;
      rotation.z = (float)uVar19;
      UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar8,UVar15._0_12_,rotation,pvVar5);
      pvVar5 = extraout_r1_03;
    }
  }
  if (0.65 < fVar21) {
    pTVar7 = __this->earthwormTailGroundAudioTimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar7,(void *)0x0);
    pvVar5 = extraout_r1_04;
    if (bVar1) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71198,(void *)0x0);
      pTVar7 = __this->earthwormTailGroundAudioTimer;
      if (pTVar7 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar7,(void *)0x0);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7119c,(void *)0x0);
      pUVar8 = (UnityEngine_GameObject *)0x0;
      if (pUVar3 != (UnityEngine_Object *)0x0) {
        if (pUVar3->klass != _DAT_00e64608) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        pUVar8 = (UnityEngine_GameObject *)pUVar3;
      }
      pUVar10 = __this->enemyObject;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xa0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Transform::Find(pUVar4,pSVar9,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        UnityEngine.Transform::get_position(&UStack_5c,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.Transform::get_position(&UStack_5c,pUVar4);
      }
      auVar16._0_12_ = UnityEngine.Transform::get_right(&UStack_68,pUVar4);
      auVar16._12_4_ = extraout_s3_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar16._0_4_ = func_0x00ba83b8();
        auVar16._4_12_ = extraout_var_02;
      }
      UVar13 = UnityEngine.Vector3::op_Multiply(&uStack_74,auVar16._0_4_,auVar16._4_12_,(void *)0x0)
      ;
      uVar23 = 0;
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Subtraction(auStack_80,UVar13,b_00,(void *)0x0);
      fVar11 = (float)func_0x00ae7d38(&pvStack_50,auStack_80[0],0x3ca3d70a,uStack_78,0,uStack_74,
                                      uStack_70,uStack_6c,uVar23);
      fVar12 = UnityEngine.Random::Range((void *)0x0,fVar11,extraout_var_03._0_4_,(void *)0x0);
      fVar11 = extraout_s1_01;
      fVar18 = extraout_s2_01;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        fVar12 = (float)func_0x00ba83b8();
        fVar11 = extraout_s1_02;
        fVar18 = extraout_s2_02;
      }
      UVar17 = UnityEngine.Quaternion::EulerAngles(auStack_90,fVar12,fVar11,fVar18,(void *)0x0);
      pvVar5 = pvStack_50;
      uVar23 = extraout_s4_03;
      uVar19 = extraout_s5_03;
      uVar20 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar17.x = (float)func_0x00ba83b8();
        UVar17.y = (float)extraout_var_04._0_4_;
        UVar17.z = (float)extraout_var_04._4_4_;
        UVar17.w = (float)extraout_var_04._8_4_;
        uVar23 = extraout_s4_04;
        uVar19 = extraout_s5_04;
        uVar20 = extraout_s6_02;
      }
      rotation_00.x = UVar17.w;
      rotation_00.y = (float)uVar23;
      rotation_00.w = (float)uVar20;
      rotation_00.z = (float)uVar19;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar8,UVar17._0_12_,rotation_00,pvVar5);
      pvVar5 = extraout_r1_05;
    }
  }
  if (0.2 < fVar21) {
    (**(code **)((int)__this->klass + 0x124))(__this,*(undefined4 *)((int)__this->klass + 0x128));
    pvVar5 = extraout_r1_06;
  }
  CheckRageHit(__this,pvVar5);
  return;
}
