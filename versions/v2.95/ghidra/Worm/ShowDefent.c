// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Worm__ShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x148584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::ShowDefent(Worm *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  void *extraout_r0;
  Worm *__this_00;
  undefined4 uVar5;
  float extraout_r0_00;
  undefined4 extraout_r1;
  Timer *unaff_r4;
  void *pvVar6;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Transform *pUVar7;
  void **ppvVar8;
  UnityEngine_Rigidbody *unaff_r8;
  UnityEngine_Transform *unaff_r11;
  ObjectPool *__this_01;
  undefined8 uVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion UVar12;
  float extraout_s3;
  UnityEngine_Quaternion UVar13;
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
  undefined8 uVar14;
  undefined8 in_d18;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  void *apvStack_124 [3];
  UnityEngine_Transform *pUStack_118;
  UnityEngine_Animation *pUStack_114;
  UnityEngine_Rigidbody *pUStack_110;
  Worm *pWStack_10c;
  UnityEngine_Transform *pUStack_108;
  Timer *pTStack_104;
  void **ppvStack_100;
  WayPoint *pWStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UnityEngine_Collider *pUStack_ec;
  Timer *pTStack_e8;
  Timer *pTStack_e4;
  UnityEngine_Transform *pUStack_e0;
  void *pvStack_dc;
  GameWorld *pGStack_d8;
  Player *apPStack_d4 [3];
  UnityEngine_Collider *pUStack_c8;
  Timer *pTStack_c4;
  Timer *pTStack_c0;
  undefined1 auStack_bc [8];
  float fStack_b4;
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_98;
  UnityEngine_GameObject *pUStack_84;
  void *apvStack_80 [3];
  UnityEngine_GameObject *pUStack_74;
  UnityEngine_Transform UStack_70;
  undefined1 auStack_60 [8];
  UnityEngine_GameObject *pUStack_58;
  UnityEngine_Collider *pUStack_54;
  undefined1 auStack_50 [4];
  UnityEngine_GameObject *pUStack_4c;
  UnityEngine_Collider *pUStack_48;
  UnityEngine_Transform UStack_44;
  undefined8 uStack_34;
  EnemyState *pEStack_2c;
  
  uStack_34._0_4_ = (void *)0x0;
  uStack_34._4_4_ = (void *)0x0;
  pEStack_2c = (EnemyState *)0x0;
  if (__this->showDefentTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->showDefentTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = UnityEngine.Random::Range((void *)0x0,-0x50,0x50,(void *)0x0);
    if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
      unaff_r5 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r11 = (UnityEngine_Transform *)0x0;
        UVar12 = UnityEngine.Transform::get_rotation(&UStack_44,__this->enemyTransform);
        if (unaff_r5 != (UnityEngine_Transform *)0x0) {
          pUStack_f0 = UStack_44.m_UnityRuntimeReferenceData.cachedPtr;
          pUStack_ec = (UnityEngine_Collider *)0x0;
          UnityEngine.Transform::set_rotation(unaff_r5,UVar12,UStack_44.klass);
          if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
            unaff_r8 = (UnityEngine_Rigidbody *)0x0;
            unaff_r11 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
            UVar10 = UnityEngine.Vector3::get_up(auStack_50,(void *)0x0);
            uVar9 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pUStack_f0 = pUStack_4c;
            pUStack_ec = pUStack_48;
            pTStack_e8 = (Timer *)0x0;
            UVar11.z = extraout_s3;
            UVar11.x = (float)SUB84(uVar9,4);
            UVar11.y = UVar10.z;
            UnityEngine.Quaternion::AngleAxis(auStack_60,(float)uVar9,UVar11,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar13 = UnityEngine.Transform::get_rotation(&UStack_70,__this->enemyTransform);
              pUStack_f0 = pUStack_58;
              pUStack_ec = pUStack_54;
              pTStack_e8 = UStack_70.klass;
              pTStack_e4 = UStack_70.monitor;
              pUStack_e0 = (UnityEngine_Transform *)UStack_70.m_UnityRuntimeReferenceData.instanceID
              ;
              pvStack_dc = UStack_70.m_UnityRuntimeReferenceData.cachedPtr;
              pGStack_d8 = (GameWorld *)0x0;
              UVar12.y = (float)extraout_s5;
              UVar12.x = (float)extraout_s4;
              UVar12.z = (float)extraout_s6;
              UVar12.w = extraout_s7;
              UVar12 = UnityEngine.Quaternion::op_Multiply(apvStack_80,UVar13,UVar12,(void *)0x0);
              unaff_r4 = UStack_70.monitor;
              unaff_r5 = (UnityEngine_Transform *)UStack_70.m_UnityRuntimeReferenceData.instanceID;
              if (unaff_r11 != (UnityEngine_Transform *)0x0) {
                pUStack_f0 = pUStack_74;
                pUStack_ec = (UnityEngine_Collider *)0x0;
                UnityEngine.Transform::set_rotation(unaff_r11,UVar12,apvStack_80[0]);
                unaff_r5 = (UnityEngine_Transform *)UStack_70.m_UnityRuntimeReferenceData.instanceID
                ;
                if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
                  unaff_r11 = (UnityEngine_Transform *)0x0;
                  unaff_r5 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
                  UVar11 = UnityEngine.Vector3::get_forward
                                     (&UStack_98.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                    pUStack_f0 = pUStack_84;
                    pUStack_ec = (UnityEngine_Collider *)0x0;
                    UVar11 = UnityEngine.Transform::TransformDirection(&UStack_98,UVar11,unaff_r5);
                    pEStack_2c = (EnemyState *)UStack_98.m_UnityRuntimeReferenceData.instanceID;
                    uStack_34._0_4_ = UStack_98.klass;
                    uStack_34._4_4_ = UStack_98.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar11,&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
                      unaff_r8 = (UnityEngine_Rigidbody *)0x0;
                      unaff_r5 = UnityEngine.GameObject::get_transform
                                           (__this->defentObj,(void *)0x0);
                      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_b0,__this->enemyTransform);
                        UVar11 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
                        pUStack_f0 = (UnityEngine_GameObject *)fStack_b4;
                        pUStack_ec = (UnityEngine_Collider *)0x3f000000;
                        pTStack_e8 = (Timer *)0x0;
                        UVar11 = UnityEngine.Vector3::op_Multiply(&pUStack_c8,UVar11,d,(void *)0x0);
                        pUStack_f0 = (UnityEngine_GameObject *)
                                     UStack_b0.m_UnityRuntimeReferenceData.instanceID;
                        pUStack_ec = pUStack_c8;
                        pTStack_e8 = pTStack_c4;
                        pTStack_e4 = pTStack_c0;
                        pUStack_e0 = (UnityEngine_Transform *)0x0;
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UVar11 = UnityEngine.Vector3::op_Addition(apPStack_d4,UVar11,b,(void *)0x0);
                        unaff_r4 = pTStack_c4;
                        if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                          pUStack_f0 = (UnityEngine_GameObject *)0x0;
                          UnityEngine.Transform::set_position(unaff_r5,UVar11,apPStack_d4[0]);
                          pUVar7 = (UnityEngine_Transform *)0x4;
                          uVar14 = UStack_98._0_8_;
                          do {
                            pvVar6 = __this->defentOnebyOneScript;
                            unaff_r4 = (Timer *)0x0;
                            unaff_r5 = pUVar7;
                            if (pvVar6 == (void *)0x0) goto LAB_0014c7e2;
                            ppvVar8 = &pUVar7[-1].m_UnityRuntimeReferenceData.cachedPtr;
                            if (*(undefined1 **)((int)pvVar6 + 0xc) <= ppvVar8) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                            iVar4 = *(int *)((int)pvVar6 + (int)pUVar7 * 4);
                            if (iVar4 != 0) {
                              uVar14._4_4_ = extraout_r0;
                              uVar14._0_4_ = extraout_r0;
                              in_d18 = CONCAT44(ppvVar8,ppvVar8);
                            }
                            uVar15 = FixedToFP(in_d18,0,0,0,0x20);
                            in_d18 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d8 >>
                                                                          0x20),0x3d4ccccd),2,0x20);
                            uVar15 = FloatVectorAdd(in_d18,uVar14,2);
                            *(int *)(iVar4 + 0x14) = (int)uVar15;
                            unaff_r4 = __this->defentScript;
                            if (unaff_r4 == (Timer *)0x0) goto LAB_0014c7e2;
                            if (*(WayPoint **)&unaff_r4->start <= ppvVar8) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((&unaff_r4->klass)[(int)pUVar7] == (FadeInAlphaAnimationScript *)0x0
                               ) goto LAB_0014c7e2;
                            FadeInAlphaAnimationScript::FadeIn
                                      ((&unaff_r4->klass)[(int)pUVar7],(void *)0x0);
                            unaff_r5 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                            pUVar1 = pUVar7 + -1;
                            pUVar7 = unaff_r5;
                          } while ((int)((int)&(pUVar1->m_UnityRuntimeReferenceData).cachedPtr + 1)
                                   < 3);
                          if (__this->showDefentTimer != (Timer *)0x0) {
                            Timer::Do(__this->showDefentTimer,(void *)0x0);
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
  __this_00 = unaff_r4->klass;
  pWStack_fc = *(WayPoint **)&unaff_r4->start;
  pvStack_f8 = unaff_r4-><Name>k__BackingField;
  pTStack_104 = unaff_r4 + 1;
  ppvStack_100 = &unaff_r5[-5].monitor;
  fStack_f4 = 1.908421e-39;
  pUStack_110 = unaff_r8;
  pWStack_10c = __this;
  pUStack_108 = unaff_r11;
  if (cRam0141d664 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3,extraout_r1,unaff_r4->monitor,(WayPoint *)unaff_r4->info);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d664 = '\x01';
  }
  __this_00->beWokeUp = true;
  if (__this_00->gameWorld != (GameWorld *)0x0) {
    __this_01 = __this_00->gameWorld->hitBloodPool;
    Enemy::GetPosition((Enemy *)apvStack_124,__this_00);
    UnityEngine.Vector3::get_zero(auStack_130,(void *)0x0);
    UVar12 = UnityEngine.Quaternion::get_identity(auStack_140,(void *)0x0);
    if (__this_01 != (ObjectPool *)0x0) {
      lookAtRotation.x = UVar12.w;
      lookAtRotation.y = (float)extraout_s4_01;
      lookAtRotation.z = extraout_s5_01;
      UVar13.y = (float)extraout_s7_00;
      UVar13.x = (float)extraout_s6_00;
      UVar13.w = (float)extraout_s9;
      UVar13.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_01,UVar12._0_12_,lookAtRotation,UVar13,apvStack_124[0]);
      func_0x00e97d5c(&pUStack_118,0x27,__this_00);
      uVar14 = (*pUStack_114->klass)(pUStack_118);
      puVar2 = PTR_DAT_0127cac4;
      if ((int)uVar14 == 1) {
        ShowDefent(__this_00,(void *)((ulonglong)uVar14 >> 0x20));
      }
      else {
        iVar4 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
        func_0x00e97d5c(&pUStack_118,0xd,__this_00);
        (*pUStack_114->klass)(pUStack_118,uVar5);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_00->gotHitTime = extraout_r0_00;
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
