// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__NormalAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e28e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::NormalAttack(Spider *__this,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Animation *pUVar4;
  Timer *pTVar5;
  UnityEngine_Transform *pUVar6;
  System_String *pSVar7;
  UnityEngine_GameObject *pUVar8;
  float fVar9;
  float x;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  undefined1 extraout_var [12];
  float extraout_s2_00;
  float z;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  undefined4 extraout_s6_01;
  float fVar14;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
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
  
  if (cRam00e724cd == '\0') {
    func_0x00b9583c(0x268f);
    cRam00e724cd = '\x01';
  }
  pUVar4 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xcc);
  if (pUVar4 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar4,pSVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar4 = __this->animation;
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xcc);
  if (pUVar4 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar4,pSVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  fVar14 = extraout_r0 / extraout_r0_00;
  if ((0.43 < fVar14) && (fVar14 < 0.71)) {
    pTVar5 = __this->spiderRightArmAudioTimer;
    if (pTVar5 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar5,(void *)0x0);
    if (bVar1) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71b94,(void *)0x0);
      pTVar5 = __this->spiderRightArmAudioTimer;
      if (pTVar5 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar5,(void *)0x0);
    }
    if (0.61 < fVar14) {
      pTVar5 = __this->spiderRightArmGroundTimer;
      if (pTVar5 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Timer::Ready(pTVar5,(void *)0x0);
      if (bVar1) {
        pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b98,(void *)0x0);
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pUVar3 != (UnityEngine_Object *)0x0) {
          if (pUVar3->klass != _DAT_00e64608) {
            pUVar3 = (UnityEngine_Object *)0x0;
          }
          pUVar8 = (UnityEngine_GameObject *)pUVar3;
        }
        pUVar6 = __this->rightHandTransform;
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_3c,pUVar6);
        pUVar6 = __this->rightHandTransform;
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_48,pUVar6);
        uStack_50 = 0;
        uStack_54 = 0;
        pvStack_58 = (void *)0x0;
        fVar9 = (float)func_0x00ae7d38(&pvStack_58,UStack_3c.klass,0,UStack_48.m_CachedPtr,0);
        x = UnityEngine.Random::Range((void *)0x0,fVar9,extraout_var._0_4_,(void *)0x0);
        fVar9 = extraout_s1;
        z = extraout_s2;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          x = (float)func_0x00ba83b8();
          fVar9 = extraout_s1_00;
          z = extraout_s2_00;
        }
        UVar10 = UnityEngine.Quaternion::Euler(auStack_68,x,fVar9,z,(void *)0x0);
        uVar11 = extraout_s4;
        uVar12 = extraout_s5;
        uVar13 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar10.x = (float)func_0x00ba83b8();
          UVar10.y = (float)extraout_var_00._0_4_;
          UVar10.z = (float)extraout_var_00._4_4_;
          UVar10.w = (float)extraout_var_00._8_4_;
          uVar11 = extraout_s4_00;
          uVar12 = extraout_s5_00;
          uVar13 = extraout_s6_00;
        }
        rotation.x = UVar10.w;
        rotation.y = (float)uVar11;
        rotation.w = (float)uVar13;
        rotation.z = (float)uVar12;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar8,UVar10._0_12_,rotation,pvStack_58);
        pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b9c,(void *)0x0);
        pUVar8 = (UnityEngine_GameObject *)0x0;
        if (pUVar3 != (UnityEngine_Object *)0x0) {
          if (pUVar3->klass != _DAT_00e64608) {
            pUVar3 = (UnityEngine_Object *)0x0;
          }
          pUVar8 = (UnityEngine_GameObject *)pUVar3;
        }
        pUVar6 = __this->rightHandTransform;
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_74,pUVar6);
        pUVar6 = __this->rightHandTransform;
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_80,pUVar6);
        uStack_88 = 0;
        uStack_8c = 0;
        pvStack_90 = (void *)0x0;
        fVar9 = (float)func_0x00ae7d38(&pvStack_90,UStack_74.klass,0x3dcccccd,UStack_80.m_CachedPtr,
                                       0);
        fVar9 = UnityEngine.Random::Range((void *)0x0,fVar9,extraout_var_01._0_4_,(void *)0x0);
        UVar10 = UnityEngine.Quaternion::Euler
                           (auStack_a0,fVar9,extraout_var_02._0_4_,extraout_var_02._4_4_,(void *)0x0
                           );
        rotation_00.x = UVar10.w;
        rotation_00.y = (float)extraout_s4_01;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,pUVar8,UVar10._0_12_,rotation_00,pvStack_90);
        pTVar5 = __this->spiderRightArmGroundTimer;
        if (pTVar5 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar5,(void *)0x0);
      }
    }
  }
  if ((fVar14 <= 0.45) || (0.7 <= fVar14)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,bVar1,(void *)0x0);
  return;
}
