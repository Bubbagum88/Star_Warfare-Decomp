// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Worm__OnHit (Worm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x14846c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHit(Worm *__this,DamageProperty *dp,void *method)

{
  UnityEngine_Transform *pUVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  float extraout_r0;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  Timer *pTVar7;
  UnityEngine_Transform *__this_00;
  void *extraout_r0_00;
  Worm *__this_01;
  float extraout_r0_01;
  void *pvVar8;
  undefined4 extraout_r1;
  UnityEngine_Transform *pUVar9;
  EnemyState *pEVar10;
  undefined4 uVar11;
  void **ppvVar12;
  UnityEngine_Rigidbody *unaff_r8;
  UnityEngine_Transform *unaff_r11;
  ObjectPool *__this_02;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Quaternion UVar16;
  float extraout_s3;
  UnityEngine_Quaternion UVar17;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 in_d18;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [12];
  void *apvStack_144 [3];
  UnityEngine_Transform *pUStack_138;
  UnityEngine_Animation *pUStack_134;
  UnityEngine_Rigidbody *pUStack_130;
  UnityEngine_Transform *pUStack_12c;
  UnityEngine_Transform *pUStack_128;
  UnityEngine_Rigidbody **ppUStack_124;
  void **ppvStack_120;
  UnityEngine_Transform *pUStack_11c;
  UnityEngine_Animation *pUStack_118;
  float fStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_Collider *pUStack_10c;
  Worm *pWStack_108;
  Worm *pWStack_104;
  UnityEngine_Transform *pUStack_100;
  void *pvStack_fc;
  GameWorld *pGStack_f8;
  Player *apPStack_f4 [3];
  UnityEngine_Collider *pUStack_e8;
  Worm *pWStack_e4;
  Worm *pWStack_e0;
  undefined1 auStack_dc [8];
  float fStack_d4;
  UnityEngine_Transform UStack_d0;
  UnityEngine_Transform UStack_b8;
  UnityEngine_GameObject *pUStack_a4;
  void *apvStack_a0 [3];
  UnityEngine_GameObject *pUStack_94;
  UnityEngine_Transform UStack_90;
  undefined1 auStack_80 [8];
  UnityEngine_GameObject *pUStack_78;
  UnityEngine_Collider *pUStack_74;
  undefined1 auStack_70 [4];
  UnityEngine_GameObject *pUStack_6c;
  UnityEngine_Collider *pUStack_68;
  UnityEngine_Transform UStack_64;
  undefined8 uStack_54;
  EnemyState *pEStack_4c;
  float fStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d660 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141d660 = '\x01';
  }
  pEVar10 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar10 != (EnemyState *)**(undefined4 **)(iVar4 + 0x50)) {
    __this->beWokeUp = true;
    if (dp == (DamageProperty *)0x0) {
      pUVar6 = (UnityEngine_Transform *)func_0x00e899f0();
      uStack_54._0_4_ = (void *)0x0;
      uStack_54._4_4_ = (void *)0x0;
      pEStack_4c = (EnemyState *)0x0;
      pTVar7 = pUVar6[0x20].m_UnityRuntimeReferenceData.cachedPtr;
      __this_00 = (UnityEngine_Transform *)0x0;
      if (pTVar7 != (Timer *)0x0) {
        bVar3 = Timer::Ready(pTVar7,(void *)0x0);
        if (!bVar3) {
          return;
        }
        iVar4 = UnityEngine.Random::Range((void *)0x0,-0x50,0x50,(void *)0x0);
        if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
          __this_00 = UnityEngine.GameObject::get_transform(pUVar6[0x20].klass,(void *)0x0);
          pvVar8 = (pUVar6->m_UnityRuntimeReferenceData).cachedPtr;
          if (pvVar8 != (void *)0x0) {
            unaff_r11 = (UnityEngine_Transform *)0x0;
            UVar16 = UnityEngine.Transform::get_rotation(&UStack_64,pvVar8);
            if (__this_00 != (UnityEngine_Transform *)0x0) {
              pUStack_110 = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
              pUStack_10c = (UnityEngine_Collider *)0x0;
              UnityEngine.Transform::set_rotation(__this_00,UVar16,UStack_64.klass);
              if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
                unaff_r8 = (UnityEngine_Rigidbody *)0x0;
                unaff_r11 = UnityEngine.GameObject::get_transform(pUVar6[0x20].klass,(void *)0x0);
                UVar14 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
                uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                pUStack_110 = pUStack_6c;
                pUStack_10c = pUStack_68;
                pWStack_108 = (Worm *)0x0;
                UVar15.z = extraout_s3;
                UVar15.x = (float)SUB84(uVar13,4);
                UVar15.y = UVar14.z;
                UnityEngine.Quaternion::AngleAxis(auStack_80,(float)uVar13,UVar15,(void *)0x0);
                pvVar8 = (pUVar6->m_UnityRuntimeReferenceData).cachedPtr;
                if (pvVar8 != (void *)0x0) {
                  UVar17 = UnityEngine.Transform::get_rotation(&UStack_90,pvVar8);
                  pUStack_110 = pUStack_78;
                  pUStack_10c = pUStack_74;
                  pWStack_108 = UStack_90.klass;
                  pWStack_104 = UStack_90.monitor;
                  pUStack_100 = (UnityEngine_Transform *)
                                UStack_90.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_fc = UStack_90.m_UnityRuntimeReferenceData.cachedPtr;
                  pGStack_f8 = (GameWorld *)0x0;
                  UVar16.y = (float)extraout_s5;
                  UVar16.x = (float)extraout_s4;
                  UVar16.z = (float)extraout_s6;
                  UVar16.w = extraout_s7;
                  UVar16 = UnityEngine.Quaternion::op_Multiply
                                     (apvStack_a0,UVar17,UVar16,(void *)0x0);
                  __this = UStack_90.monitor;
                  __this_00 = (UnityEngine_Transform *)
                              UStack_90.m_UnityRuntimeReferenceData.instanceID;
                  if (unaff_r11 != (UnityEngine_Transform *)0x0) {
                    pUStack_110 = pUStack_94;
                    pUStack_10c = (UnityEngine_Collider *)0x0;
                    UnityEngine.Transform::set_rotation(unaff_r11,UVar16,apvStack_a0[0]);
                    if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
                      unaff_r11 = (UnityEngine_Transform *)0x0;
                      __this_00 = UnityEngine.GameObject::get_transform
                                            (pUVar6[0x20].klass,(void *)0x0);
                      UVar15 = UnityEngine.Vector3::get_forward
                                         (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (__this_00 != (UnityEngine_Transform *)0x0) {
                        pUStack_110 = pUStack_a4;
                        pUStack_10c = (UnityEngine_Collider *)0x0;
                        UVar15 = UnityEngine.Transform::TransformDirection
                                           (&UStack_b8,UVar15,__this_00);
                        pEStack_4c = (EnemyState *)UStack_b8.m_UnityRuntimeReferenceData.instanceID;
                        uStack_54._0_4_ = UStack_b8.klass;
                        uStack_54._4_4_ = UStack_b8.monitor;
                        UnityEngine.Vector3::get_normalized
                                  (UVar15,&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
                        if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
                          unaff_r8 = (UnityEngine_Rigidbody *)0x0;
                          __this_00 = UnityEngine.GameObject::get_transform
                                                (pUVar6[0x20].klass,(void *)0x0);
                          pvVar8 = (pUVar6->m_UnityRuntimeReferenceData).cachedPtr;
                          if (pvVar8 != (void *)0x0) {
                            UnityEngine.Transform::get_position(&UStack_d0,pvVar8);
                            UVar15 = UnityEngine.Vector3::get_up(auStack_dc,(void *)0x0);
                            pUStack_110 = (UnityEngine_GameObject *)fStack_d4;
                            pUStack_10c = (UnityEngine_Collider *)0x3f000000;
                            pWStack_108 = (Worm *)0x0;
                            UVar15 = UnityEngine.Vector3::op_Multiply
                                               (&pUStack_e8,UVar15,d,(void *)0x0);
                            pUStack_110 = (UnityEngine_GameObject *)
                                          UStack_d0.m_UnityRuntimeReferenceData.instanceID;
                            pUStack_10c = pUStack_e8;
                            pWStack_108 = pWStack_e4;
                            pWStack_104 = pWStack_e0;
                            pUStack_100 = (UnityEngine_Transform *)0x0;
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3_00;
                            b.z = extraout_s5_00;
                            UVar15 = UnityEngine.Vector3::op_Addition
                                               (apPStack_f4,UVar15,b,(void *)0x0);
                            __this = pWStack_e4;
                            if (__this_00 != (UnityEngine_Transform *)0x0) {
                              pUStack_110 = (UnityEngine_GameObject *)0x0;
                              UnityEngine.Transform::set_position(__this_00,UVar15,apPStack_f4[0]);
                              pUVar9 = (UnityEngine_Transform *)0x4;
                              uVar19 = UStack_b8._0_8_;
                              do {
                                iVar4 = pUVar6[0x20].m_UnityRuntimeReferenceData.instanceID;
                                __this = (Worm *)0x0;
                                __this_00 = pUVar9;
                                if (iVar4 == 0) goto LAB_0014c7e2;
                                ppvVar12 = &pUVar9[-1].m_UnityRuntimeReferenceData.cachedPtr;
                                if (*(undefined1 **)(iVar4 + 0xc) <= ppvVar12) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                iVar4 = *(int *)(iVar4 + (int)pUVar9 * 4);
                                if (iVar4 != 0) {
                                  uVar19._4_4_ = extraout_r0_00;
                                  uVar19._0_4_ = extraout_r0_00;
                                  in_d18 = CONCAT44(ppvVar12,ppvVar12);
                                }
                                uVar18 = FixedToFP(in_d18,0,0,0,0x20);
                                in_d18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d8
                                                                              >> 0x20),0x3d4ccccd),2
                                                         ,0x20);
                                uVar18 = FloatVectorAdd(in_d18,uVar19,2);
                                *(int *)(iVar4 + 0x14) = (int)uVar18;
                                __this = pUVar6[0x20].monitor;
                                if (__this == (Worm *)0x0) goto LAB_0014c7e2;
                                if (__this->enemyTransform <= ppvVar12) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((&__this->klass)[(int)pUVar9] ==
                                    (FadeInAlphaAnimationScript *)0x0) goto LAB_0014c7e2;
                                FadeInAlphaAnimationScript::FadeIn
                                          ((&__this->klass)[(int)pUVar9],(void *)0x0);
                                __this_00 = (UnityEngine_Transform *)((int)&pUVar9->klass + 1);
                                pUVar1 = pUVar9 + -1;
                                pUVar9 = __this_00;
                              } while ((int)((int)&(pUVar1->m_UnityRuntimeReferenceData).cachedPtr +
                                            1) < 3);
                              pTVar7 = pUVar6[0x20].m_UnityRuntimeReferenceData.cachedPtr;
                              if (pTVar7 != (Timer *)0x0) {
                                Timer::Do(pTVar7,(void *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0014c7e2:
      func_0x00e899f0();
      __this_01 = __this->klass;
      pUStack_11c = __this->enemyTransform;
      pUStack_118 = __this->animation;
      ppUStack_124 = &__this->rigidbody;
      ppvStack_120 = &__this_00[-5].monitor;
      fStack_114 = 1.908421e-39;
      pUStack_130 = unaff_r8;
      pUStack_12c = pUVar6;
      pUStack_128 = unaff_r11;
      if (cRam0141d664 == '\0') {
        uVar11 = func_0x00e8e7f8(0xe3,extraout_r1,__this->monitor,__this->enemyObject);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
        cRam0141d664 = '\x01';
      }
      __this_01->beWokeUp = true;
      if (__this_01->gameWorld != (GameWorld *)0x0) {
        __this_02 = __this_01->gameWorld->hitBloodPool;
        Enemy::GetPosition((Enemy *)apvStack_144,__this_01);
        UnityEngine.Vector3::get_zero(auStack_150,(void *)0x0);
        UVar16 = UnityEngine.Quaternion::get_identity(auStack_160,(void *)0x0);
        if (__this_02 != (ObjectPool *)0x0) {
          lookAtRotation.x = UVar16.w;
          lookAtRotation.y = (float)extraout_s4_01;
          lookAtRotation.z = extraout_s5_01;
          UVar17.y = (float)extraout_s7_00;
          UVar17.x = (float)extraout_s6_00;
          UVar17.w = (float)extraout_s9;
          UVar17.z = (float)extraout_s8;
          ObjectPool::CreateObject(__this_02,UVar16._0_12_,lookAtRotation,UVar17,apvStack_144[0]);
          func_0x00e97d5c(&pUStack_138,0x27,__this_01);
          uVar19 = (*pUStack_134->klass)(pUStack_138);
          puVar2 = PTR_DAT_0127cac4;
          if ((int)uVar19 == 1) {
            ShowDefent(__this_01,(void *)((ulonglong)uVar19 >> 0x20));
          }
          else {
            iVar4 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            uVar11 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_138,0xd,__this_01);
            (*pUStack_134->klass)(pUStack_138,uVar11);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_01->gotHitTime = extraout_r0_01;
          }
          return;
        }
      }
      func_0x00e899f0();
      if (cRam0141d668 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cac4;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xe3);
        *(int *)PTR_DAT_0127cac4 = iVar4;
        cRam0141d668 = '\x01';
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    iVar4 = dp->damage;
    func_0x00e97d5c(&fStack_20,0x27,__this);
    uVar19 = (*(code *)*puStack_1c)(fStack_20);
    if ((int)uVar19 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar19 >> 0x20));
      iVar4 = __this->hp - iVar4 / 10;
    }
    else {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->gotHitTime = extraout_r0;
      puVar2 = PTR_DAT_0127cac4;
      iVar5 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&fStack_20,0xd,__this);
      (*(code *)*puStack_1c)(fStack_20,uVar11);
      iVar4 = __this->hp - iVar4;
    }
    __this->hp = iVar4;
    __this->criticalAttacked = dp->criticalAttack;
  }
  return;
}
