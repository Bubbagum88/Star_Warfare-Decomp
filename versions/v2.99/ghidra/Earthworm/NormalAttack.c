// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__NormalAttack (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3691bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::NormalAttack(Earthworm *__this,void *method)

{
  void *method_00;
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Animation *pUVar5;
  Timer *pTVar6;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *__this_01;
  System_String *pSVar7;
  float x;
  UnityEngine_Vector3 a;
  float extraout_s1;
  undefined4 extraout_s3;
  undefined1 auVar8 [16];
  float extraout_s1_00;
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  float fVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uVar13;
  undefined1 auStack_80 [16];
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b56 == '\0') {
    func_0x00b9583c(0xf0a);
    cRam00e72b56 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pUVar5 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar5,pSVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar5 = __this->animation;
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar5,pSVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  fVar12 = extraout_r0 / extraout_r0_00;
  if ((0.2 < fVar12) && (fVar12 < 0.8)) {
    pTVar6 = __this->earthwormTailSlashAudioTimer;
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (bVar1) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71194,(void *)0x0);
      pTVar6 = __this->earthwormTailSlashAudioTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar6,(void *)0x0);
    }
    if (0.51 < fVar12) {
      pTVar6 = __this->earthwormTailGroundAudioTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Timer::Ready(pTVar6,(void *)0x0);
      if (bVar1) {
        EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71198,(void *)0x0);
        pTVar6 = __this->earthwormTailGroundAudioTimer;
        if (pTVar6 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar6,(void *)0x0);
        pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7119c,(void *)0x0);
        original = (UnityEngine_GameObject *)0x0;
        if (pUVar3 != (UnityEngine_Object *)0x0) {
          if (pUVar3->klass != _DAT_00e64608) {
            pUVar3 = (UnityEngine_Object *)0x0;
          }
          original = (UnityEngine_GameObject *)pUVar3;
        }
        __this_01 = __this->enemyObject;
        if (__this_01 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
        if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xa0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Transform::Find(pUVar4,pSVar7,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
          UnityEngine.Transform::get_position(&UStack_4c,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          UnityEngine.Transform::get_position(&UStack_4c,pUVar4);
        }
        auVar8._0_12_ = UnityEngine.Transform::get_right(&UStack_58,pUVar4);
        auVar8._12_4_ = extraout_s3;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar8._0_4_ = func_0x00ba83b8();
          auVar8._4_12_ = extraout_var;
        }
        a = UnityEngine.Vector3::op_Multiply(&uStack_64,auVar8._0_4_,auVar8._4_12_,(void *)0x0);
        uVar13 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Subtraction(auStack_70,a,b,(void *)0x0);
        fVar12 = (float)func_0x00ae7d38(&pvStack_40,auStack_70[0],0x3ca3d70a,uStack_68,0,uStack_64,
                                        uStack_60,uStack_5c,uVar13);
        x = UnityEngine.Random::Range((void *)0x0,fVar12,extraout_var_00._0_4_,(void *)0x0);
        fVar12 = extraout_s1;
        z = extraout_s2;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          x = (float)func_0x00ba83b8();
          fVar12 = extraout_s1_00;
          z = extraout_s2_00;
        }
        UVar9 = UnityEngine.Quaternion::EulerAngles(auStack_80,x,fVar12,z,(void *)0x0);
        method_00 = pvStack_40;
        uVar13 = extraout_s4_00;
        uVar10 = extraout_s5_00;
        uVar11 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar9.x = (float)func_0x00ba83b8();
          UVar9.y = (float)extraout_var_01._0_4_;
          UVar9.z = (float)extraout_var_01._4_4_;
          UVar9.w = (float)extraout_var_01._8_4_;
          uVar13 = extraout_s4_01;
          uVar10 = extraout_s5_01;
          uVar11 = extraout_s6_00;
        }
        rotation.x = UVar9.w;
        rotation.y = (float)uVar13;
        rotation.w = (float)uVar11;
        rotation.z = (float)uVar10;
        UnityEngine.Object::Instantiate<GameObject>
                  ((void *)0x0,original,UVar9._0_12_,rotation,method_00);
      }
    }
  }
  return;
}
