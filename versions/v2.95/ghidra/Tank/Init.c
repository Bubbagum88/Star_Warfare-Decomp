// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank__Init (Tank_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1465f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::Init(Tank *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  MonsterConfig *pMVar6;
  int iVar7;
  UnityEngine_AnimationState *__this_00;
  float extraout_r0;
  Enemy *__this_01;
  UnityEngine_Transform *pUVar8;
  float extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  UnityEngine_Transform *method_01;
  void *pvVar9;
  float fVar10;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined1 auStack_a4 [24];
  UnityEngine_Transform UStack_8c;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d620 == '\0') {
    uVar5 = func_0x00e8f1d0(0x27f);
    *(undefined4 *)PTR_DAT_0127dfd4 = uVar5;
    cRam0141d620 = '\x01';
  }
  pvVar9 = (void *)0x0;
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = fStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  UVar2 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar2,d,(void *)0x0);
  fVar10 = UVar2.x;
  fVar11 = UVar2.y;
  fVar12 = UVar2.z;
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  pMVar6 = __this->monsterConfig;
  if (pMVar6 != (MonsterConfig *)0x0) {
    gObject = pMVar6->attack;
  }
  if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
    method_00 = extraout_r1;
    if ((gObject->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48(fVar10,fVar11,fVar12);
      fVar10 = (float)func_0x00e89944();
      method_00 = extraout_r1_00;
      fVar11 = extraout_s1;
      fVar12 = extraout_s2;
    }
    iVar7 = gObject[1].m_UnityRuntimeReferenceData.instanceID;
    if (iVar7 != 0) {
      __this->attackFrequency = *(float *)(iVar7 + 0xc);
      pMVar6 = __this->monsterConfig;
      if (pMVar6 != (MonsterConfig *)0x0) {
        gObject = pMVar6->attack;
      }
      if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
        if ((gObject->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
          func_0x00e89b48(fVar10,fVar11,fVar12);
          fVar10 = (float)func_0x00e89944();
          method_00 = extraout_r1_01;
          fVar11 = extraout_s1_00;
          fVar12 = extraout_s2_00;
        }
        iVar7 = gObject[1].m_UnityRuntimeReferenceData.instanceID;
        if (iVar7 != 0) {
          __this->attackDamage = *(int *)(iVar7 + 8);
          pMVar6 = __this->monsterConfig;
          if (pMVar6 != (MonsterConfig *)0x0) {
            gObject = pMVar6->attack;
          }
          if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
            if ((gObject->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48(fVar10,fVar11,fVar12);
              fVar10 = (float)func_0x00e89944();
              method_00 = extraout_r1_02;
              fVar11 = extraout_s1_01;
              fVar12 = extraout_s2_01;
            }
            if (gObject[1].klass != (void *)0x0) {
              __this->rushDamage = *(int *)((int)gObject[1].klass + 8);
              __this->attackRange = 5.0;
              pMVar6 = __this->monsterConfig;
              if (pMVar6 != (MonsterConfig *)0x0) {
                pvVar9 = pMVar6->attack;
              }
              if (pMVar6 != (MonsterConfig *)0x0 && pvVar9 != (void *)0x0) {
                if (*(int *)((int)pvVar9 + 0xc) == 0) {
                  func_0x00e89b48(fVar10,fVar11,fVar12);
                  func_0x00e89944();
                  method_00 = extraout_r1_03;
                }
                if (*(int *)((int)pvVar9 + 0x10) != 0) {
                  __this->rushSpeed = *(float *)(*(int *)((int)pvVar9 + 0x10) + 0x24);
                  RandomRunAnimation(__this,method_00);
                  bVar4 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
                  if (bVar4) {
                    __this->hp = __this->hp * 3;
                    uVar1 = FloatVectorAdd(CONCAT44(extraout_s1_02,__this->runSpeed),0,2);
                    __this->runSpeed = (float)uVar1;
                    __this->attackDamage = __this->attackDamage << 1;
                    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
                       (__this_00 = UnityEngine.Animation::get_Item
                                              (__this->animation,__this->runAnimationName,
                                               (void *)0x0),
                       __this_00 == (UnityEngine_AnimationState *)0x0)) goto LAB_0014a7a4;
                    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
                  }
                  __this->shoutAudioName = *(void **)PTR_DAT_0127dfd4;
                  __this->rushed = false;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  __this->lastGotHitStateTime = extraout_r0;
                  __this->wayPointSqrDistance = 5.0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0014a7a4:
  __this_01 = (Enemy *)func_0x00e899f0();
  fVar11 = extraout_s0;
  if (cRam0141d624 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d624 = '\x01';
    fVar11 = extraout_s0_00;
  }
  puVar3 = PTR_DAT_0127c980;
  if (__this_01->attacked == false) {
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      fVar11 = (float)func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      (__this_01,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),fVar11,
                       (void *)0x3ecccccd);
    if (bVar4) {
      if (__this_01->player != (Player *)0x0) {
        method_01 = __this_01->enemyTransform;
        pUVar8 = Player::GetTransform(__this_01->player,(void *)0x0);
        if ((pUVar8 != (UnityEngine_Transform *)0x0) &&
           (UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)
                               &UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,pUVar8),
           method_01 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::InverseTransformPoint(&UStack_8c,UVar2,method_01);
          if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this_01->enemyTransform);
            if ((__this_01->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(__this_01->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_a4,pUVar8);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_a4._12_4_);
              if (6.0 <= extraout_r0_00) {
                return;
              }
              if ((float)UStack_8c.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              fVar11 = (float)_tanf(0x40c00000,0x40c00000,extraout_r0_00,extraout_r0_00,0x3f860a92);
              uVar1 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   (float)UStack_8c.m_UnityRuntimeReferenceData.
                                                          instanceID / (float)UStack_8c.klass),4);
              if ((float)uVar1 <= fVar11) {
                return;
              }
              if (__this_01->player != (Player *)0x0) {
                Player::OnHit(__this_01->player,__this_01->attackDamage,(void *)0x0);
                __this_01->attacked = true;
                return;
              }
            }
          }
        }
      }
      iVar7 = func_0x00e899f0();
      *(undefined1 *)(iVar7 + 0x208) = 1;
      return;
    }
  }
  return;
}
