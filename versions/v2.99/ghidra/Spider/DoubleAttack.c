// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__DoubleAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e2e28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoubleAttack(Spider *__this,void *method)

{
  void *pvVar1;
  bool bVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *pUVar4;
  UnityEngine_Animation *pUVar5;
  Timer *pTVar6;
  UnityEngine_Transform *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  float fVar10;
  float fVar11;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  undefined1 extraout_var [12];
  float extraout_s2_00;
  float fVar14;
  UnityEngine_Quaternion UVar12;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_01;
  float extraout_s2_02;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar15;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar16;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 uVar17;
  undefined4 extraout_s6_04;
  float fVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStack_a0 [16];
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  undefined1 auStack_68 [16];
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e724ce == '\0') {
    func_0x00b9583c(0x2688);
    cRam00e724ce = '\x01';
  }
  pUVar5 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 200);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
  pUVar5 = __this->animation;
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 200);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  fVar18 = extraout_r0 / extraout_r0_00;
  if ((0.2 < fVar18) && (fVar18 < 0.4)) {
    pTVar6 = __this->spiderRightArmAudioTimer;
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (bVar2) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71b94,(void *)0x0);
      pTVar6 = __this->spiderRightArmAudioTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar6,(void *)0x0);
    }
    if (0.34 < fVar18) {
      pTVar6 = __this->spiderRightArmGroundTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Timer::Ready(pTVar6,(void *)0x0);
      if (bVar2) {
        pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b98,(void *)0x0);
        pUVar9 = (UnityEngine_GameObject *)0x0;
        if (pUVar4 != (UnityEngine_Object *)0x0) {
          if (pUVar4->klass != _DAT_00e64608) {
            pUVar4 = (UnityEngine_Object *)0x0;
          }
          pUVar9 = (UnityEngine_GameObject *)pUVar4;
        }
        pUVar7 = __this->rightHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_3c,pUVar7);
        pvVar1 = UStack_3c.klass;
        pUVar7 = __this->rightHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_48,pUVar7);
        uStack_50 = 0;
        uStack_54 = 0;
        pvStack_58 = (void *)0x0;
        fVar10 = (float)func_0x00ae7d38(&pvStack_58,pvVar1,0,UStack_48.m_CachedPtr,0);
        fVar11 = UnityEngine.Random::Range((void *)0x0,fVar10,extraout_var._0_4_,(void *)0x0);
        fVar10 = extraout_s1;
        fVar14 = extraout_s2;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          fVar11 = (float)func_0x00ba83b8();
          fVar10 = extraout_s1_00;
          fVar14 = extraout_s2_00;
        }
        UVar12 = UnityEngine.Quaternion::Euler(auStack_68,fVar11,fVar10,fVar14,(void *)0x0);
        uVar15 = extraout_s4;
        uVar16 = extraout_s5;
        uVar17 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar12.x = (float)func_0x00ba83b8();
          UVar12.y = (float)extraout_var_00._0_4_;
          UVar12.z = (float)extraout_var_00._4_4_;
          UVar12.w = (float)extraout_var_00._8_4_;
          uVar15 = extraout_s4_00;
          uVar16 = extraout_s5_00;
          uVar17 = extraout_s6_00;
        }
        rotation.x = UVar12.w;
        rotation.y = (float)uVar15;
        rotation.w = (float)uVar17;
        rotation.z = (float)uVar16;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar9,UVar12._0_12_,rotation,pvStack_58);
        pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b9c,(void *)0x0);
        pUVar9 = (UnityEngine_GameObject *)0x0;
        if (pUVar4 != (UnityEngine_Object *)0x0) {
          if (pUVar4->klass != _DAT_00e64608) {
            pUVar4 = (UnityEngine_Object *)0x0;
          }
          pUVar9 = (UnityEngine_GameObject *)pUVar4;
        }
        pUVar7 = __this->rightHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_74,pUVar7);
        pvVar1 = UStack_74.klass;
        pUVar7 = __this->rightHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_80,pUVar7);
        uStack_88 = 0;
        uStack_8c = 0;
        pvStack_90 = (void *)0x0;
        fVar10 = (float)func_0x00ae7d38(&pvStack_90,pvVar1,0x3dcccccd,UStack_80.m_CachedPtr,0);
        fVar10 = UnityEngine.Random::Range((void *)0x0,fVar10,extraout_var_01._0_4_,(void *)0x0);
        UVar12 = UnityEngine.Quaternion::Euler
                           (auStack_a0,fVar10,extraout_var_02._0_4_,extraout_var_02._4_4_,
                            (void *)0x0);
        rotation_00.x = UVar12.w;
        rotation_00.y = (float)extraout_s4_01;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar9,UVar12._0_12_,rotation_00,pvStack_90);
        pTVar6 = __this->spiderRightArmGroundTimer;
        if (pTVar6 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar6,(void *)0x0);
      }
    }
  }
  if ((fVar18 <= 0.22) || (0.44 <= fVar18)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,bVar2,(void *)0x0);
  if ((0.6 < fVar18) && (fVar18 < 0.8)) {
    pTVar6 = __this->spiderLeftArmAudioTimer;
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (bVar2) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71b94,(void *)0x0);
      pTVar6 = __this->spiderLeftArmAudioTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar6,(void *)0x0);
    }
    if (0.77 < fVar18) {
      pTVar6 = __this->spiderLeftArmGroundTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Timer::Ready(pTVar6,(void *)0x0);
      if (bVar2) {
        pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b98,(void *)0x0);
        pUVar9 = (UnityEngine_GameObject *)0x0;
        if (pUVar4 != (UnityEngine_Object *)0x0) {
          if (pUVar4->klass != _DAT_00e64608) {
            pUVar4 = (UnityEngine_Object *)0x0;
          }
          pUVar9 = (UnityEngine_GameObject *)pUVar4;
        }
        pUVar7 = __this->leftHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_3c,pUVar7);
        pUVar7 = __this->leftHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_48,pUVar7);
        uStack_50 = 0;
        uStack_54 = 0;
        pvStack_58 = (void *)0x0;
        fVar10 = (float)func_0x00ae7d38(&pvStack_58,UStack_3c.klass,0,UStack_48.m_CachedPtr,0);
        fVar11 = UnityEngine.Random::Range((void *)0x0,fVar10,extraout_var_03._0_4_,(void *)0x0);
        fVar10 = extraout_s1_01;
        fVar14 = extraout_s2_01;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          fVar11 = (float)func_0x00ba83b8();
          fVar10 = extraout_s1_02;
          fVar14 = extraout_s2_02;
        }
        UVar13 = UnityEngine.Quaternion::Euler(auStack_68,fVar11,fVar10,fVar14,(void *)0x0);
        uVar15 = extraout_s4_02;
        uVar16 = extraout_s5_02;
        uVar17 = extraout_s6_02;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar13.x = (float)func_0x00ba83b8();
          UVar13.y = (float)extraout_var_04._0_4_;
          UVar13.z = (float)extraout_var_04._4_4_;
          UVar13.w = (float)extraout_var_04._8_4_;
          uVar15 = extraout_s4_03;
          uVar16 = extraout_s5_03;
          uVar17 = extraout_s6_03;
        }
        rotation_01.x = UVar13.w;
        rotation_01.y = (float)uVar15;
        rotation_01.w = (float)uVar17;
        rotation_01.z = (float)uVar16;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar9,UVar13._0_12_,rotation_01,pvStack_58);
        pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b9c,(void *)0x0);
        pUVar9 = (UnityEngine_GameObject *)0x0;
        if (pUVar4 != (UnityEngine_Object *)0x0) {
          if (pUVar4->klass != _DAT_00e64608) {
            pUVar4 = (UnityEngine_Object *)0x0;
          }
          pUVar9 = (UnityEngine_GameObject *)pUVar4;
        }
        pUVar7 = __this->leftHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_74,pUVar7);
        pUVar7 = __this->leftHandTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_80,pUVar7);
        uStack_88 = 0;
        uStack_8c = 0;
        pvStack_90 = (void *)0x0;
        fVar10 = (float)func_0x00ae7d38(&pvStack_90,UStack_74.klass,0x3dcccccd,UStack_80.m_CachedPtr
                                        ,0);
        fVar10 = UnityEngine.Random::Range((void *)0x0,fVar10,extraout_var_05._0_4_,(void *)0x0);
        UVar12 = UnityEngine.Quaternion::Euler
                           (auStack_a0,fVar10,extraout_var_06._0_4_,extraout_var_06._4_4_,
                            (void *)0x0);
        rotation_02.x = UVar12.w;
        rotation_02.y = (float)extraout_s4_04;
        rotation_02.w = (float)extraout_s6_04;
        rotation_02.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar9,UVar12._0_12_,rotation_02,pvStack_90);
        pTVar6 = __this->spiderLeftArmGroundTimer;
        if (pTVar6 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar6,(void *)0x0);
      }
    }
  }
  if ((fVar18 <= 0.7) || (0.92 <= fVar18)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,bVar2,(void *)0x0);
  return;
}
