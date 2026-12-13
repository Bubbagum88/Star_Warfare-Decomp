// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__FindPath (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11b61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindPath(Enemy *__this,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  float extraout_r0_00;
  Lobby *__this_03;
  int iVar6;
  int iVar7;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  GameWorld *__this_04;
  int iVar11;
  void *method_00;
  WayPoint *pWVar12;
  WayPoint *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *pvVar13;
  AStarPathFinding *pAVar14;
  float fVar15;
  float fVar16;
  UnityEngine_RaycastHit *hitInfo;
  float fVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float distance;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  float x_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  undefined4 uVar19;
  void *pvVar20;
  undefined4 uVar21;
  undefined4 in_stack_fffffec8;
  undefined4 in_stack_fffffecc;
  void *in_stack_fffffed0;
  undefined1 auStack_124 [8];
  UnityEngine_GameObject *pUStack_11c;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  void *pvStack_ec;
  undefined1 auStack_e8 [12];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [24];
  void *pvStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  bool bStack_90;
  void *pvStack_8c;
  UnityEngine_Transform UStack_88;
  undefined1 auStack_70 [20];
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d158 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1a,__this);
  (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_34,__this->target);
    bVar4 = ArriveAtTargetWaypoint(__this,method_00);
    if (!bVar4) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar18 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_s3,__this->lastPathFindingTime),2,0x20);
      if ((float)uVar18 <= 3.0 / __this->runSpeed) {
        return;
      }
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastPathFindingTime = extraout_r0_00;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)auStack_40,__this->enemyTransform);
      pvVar13 = (void *)(__this->lastTarget).x;
      UVar1 = UnityEngine.Vector3::get_zero(&pvStack_4c,(void *)0x0);
      uVar21 = 0;
      rhs.y = (undefined4)extraout_d2;
      rhs.x = (float)extraout_s3_00;
      rhs.z = (float)((ulonglong)extraout_d2 >> 0x20);
      bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar1,rhs,pvVar13);
      pvVar13 = pvStack_4c;
      uVar5 = uStack_48;
      uVar19 = uStack_44;
      if (bVar4) {
        if (__this->target != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_58,__this->target);
          uVar19 = uStack_44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
            uVar19 = uStack_44;
          }
          __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03 != (Lobby *)0x0) {
            pvVar13 = (void *)Lobby::GetChannelID(__this_03,(void *)0x0);
            uVar5 = 0;
            UVar1.y = (float)extraout_s1;
            UVar1.x = (float)extraout_s0;
            UVar1.z = extraout_s2;
            ChangeTarget(__this,UVar1,auStack_58._0_4_,(bool)auStack_58[4],pvStack_50);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1d,__this);
        hitInfo = &__this->rayhit;
        iVar6 = (*(code *)*puStack_24)
                          (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,hitInfo,puStack_24,
                           (code *)*puStack_24,pvVar13,uVar5,uVar19,uVar21);
        if (iVar6 != 1) {
          return;
        }
        if (__this->target != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_70 + 0xc),__this->target);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_70,__this->enemyTransform);
            uVar5 = 0;
            b.y = (undefined4)extraout_d2_00;
            b.x = (float)extraout_s3_01;
            b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              (&UStack_88.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0)
            ;
            if (__this->targetPlayer != (Player *)0x0) {
              func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,
                              &UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4);
              iVar7 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
              uVar19 = uStack_5c;
              pvVar13 = (void *)auStack_70._0_4_;
              pvVar20 = (void *)auStack_70._4_4_;
              iVar6 = auStack_70._8_4_;
              if (iVar7 == 1) {
                __this_00.m_Normal.z = (float)auStack_70._0_4_;
                __this_00.m_Normal.y = (float)uStack_5c;
                __this_00.m_FaceID = auStack_70._4_4_;
                __this_00.m_Distance = (float)auStack_70._8_4_;
                __this_00.m_UV.x = (float)uVar5;
                __this_00.m_UV.y = (float)in_stack_fffffec8;
                __this_00.m_Collider = (UnityEngine_Collider *)in_stack_fffffecc;
                __this_00.m_Point.y = 0.0;
                __this_00.m_Point.x = (float)hitInfo;
                __this_00.m_Normal.x = (float)extraout_r3;
                __this_00.m_Point.z = (float)extraout_r2;
                pUVar8 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_fffffed0);
                if ((pUVar8 != (UnityEngine_Collider *)0x0) &&
                   (pUVar9 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar8,(void *)0x0),
                   pUVar9 != (UnityEngine_GameObject *)0x0)) {
                  iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar10 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar3;
                  }
                  uVar19 = uStack_5c;
                  pvVar13 = (void *)auStack_70._0_4_;
                  pvVar20 = (void *)auStack_70._4_4_;
                  iVar6 = auStack_70._8_4_;
                  if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (__this->targetPlayer != (Player *)0x0) {
                    Player::GetUserID(__this->targetPlayer,(void *)0x0);
                    target.y = (float)extraout_s1_00;
                    target.x = (float)extraout_s0_00;
                    target.z = extraout_s2_00;
                    ChangeTarget(__this,target,(int)UStack_34.klass,(bool)auStack_40[4],
                                 (void *)UStack_34.m_UnityRuntimeReferenceData.instanceID);
                    pAVar14 = __this->aStarPathFinding;
                    if (pAVar14 != (AStarPathFinding *)0x0) {
                      pAVar14->lastWayPoint = (WayPoint *)0x0;
                      pAVar14->targetWayPoint = (WayPoint *)0x0;
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      pAVar14->lastFindPathTime = extraout_r0_01;
                      __this->seePlayer = true;
                      return;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (__this->targetPlayer != (Player *)0x0) {
                  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,4);
                  iVar7 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
                  if (iVar7 == 0) {
                    __this_01.m_Normal.z = (float)pvVar13;
                    __this_01.m_Normal.y = (float)uVar19;
                    __this_01.m_FaceID = (int)pvVar20;
                    __this_01.m_Distance = (float)iVar6;
                    __this_01.m_UV.x = (float)uVar5;
                    __this_01.m_UV.y = (float)in_stack_fffffec8;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffecc;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)hitInfo;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_00;
                    pUVar8 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffed0);
                    if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
                       (pUVar9 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUVar8,(void *)0x0),
                       pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_0011fbb2;
                    iVar6 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
                    puVar3 = PTR_DAT_0127cc1c;
                    iVar7 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar3;
                    }
                    if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  __this->seePlayer = false;
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    pAVar14 = __this->aStarPathFinding;
                    UVar1 = UnityEngine.Transform::get_position(&UStack_88,__this->enemyTransform);
                    if (pAVar14 != (AStarPathFinding *)0x0) {
                      bVar4 = AStarPathFinding::GetNextWayPoint
                                        (pAVar14,UVar1,UStack_88.klass,UStack_88.monitor,
                                         (void *)UStack_88.m_UnityRuntimeReferenceData.instanceID);
                      if (bVar4) {
                        if (__this->aStarPathFinding == (AStarPathFinding *)0x0) goto LAB_0011fbb2;
                        pWVar12 = __this->aStarPathFinding->targetWayPoint;
                        if (pWVar12 != (WayPoint *)0x0) {
                          UVar1 = WayPoint::get_Position((WayPoint *)(auStack_a0 + 0xc),pWVar12);
                          ChangeTarget(__this,UVar1,auStack_a0._12_4_,bStack_90,pvStack_8c);
                        }
                      }
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      uVar18 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                              CONCAT44(extraout_s1_01,__this->lastReCheckPathTime),2
                                              ,0x20);
                      if ((float)uVar18 <= 5.0) {
                        return;
                      }
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this->enemyTransform,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar4) {
                        return;
                      }
                      if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
                        if (__this->aStarPathFinding->targetWayPoint == (WayPoint *)0x0) {
                          return;
                        }
                        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                          UVar1 = UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_a0,
                                             __this->enemyTransform);
                          uStack_a8 = 0;
                          uStack_ac = 0;
                          uStack_a4 = 0;
                          UnityEngine.Vector3::_ctor
                                    (UVar1,x,(float)extraout_d2_01,
                                     (float)((ulonglong)extraout_d2_01 >> 0x20),&uStack_ac);
                          b_00.y = (undefined4)extraout_d2_02;
                          b_00.x = (float)extraout_s3_02;
                          b_00.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
                          a.y = (float)extraout_s1_02;
                          a.x = (float)extraout_s0_01;
                          a.z = extraout_s2_01;
                          UnityEngine.Vector3::op_Addition(&pvStack_b8,a,b_00,(void *)0x0);
                          pAVar14 = __this->aStarPathFinding;
                          pWVar12 = extraout_r1;
                          if (pAVar14 != (AStarPathFinding *)0x0) {
                            pWVar12 = pAVar14->targetWayPoint;
                          }
                          if (pAVar14 != (AStarPathFinding *)0x0 && pWVar12 != (WayPoint *)0x0) {
                            WayPoint::get_Position((WayPoint *)(auStack_d0 + 0xc),pWVar12);
                            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                              UVar1 = UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_d0,
                                                 __this->enemyTransform);
                              uStack_d8 = 0;
                              uStack_dc = 0;
                              uStack_d4 = 0;
                              UnityEngine.Vector3::_ctor
                                        (UVar1,x_00,(float)extraout_d2_03,
                                         (float)((ulonglong)extraout_d2_03 >> 0x20),&uStack_dc);
                              b_01.y = (undefined4)extraout_d2_04;
                              b_01.x = (float)extraout_s3_03;
                              b_01.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
                              a_00.y = (float)extraout_s1_03;
                              a_00.x = (float)extraout_s0_02;
                              a_00.z = extraout_s2_02;
                              UVar1 = UnityEngine.Vector3::op_Addition
                                                (auStack_e8,a_00,b_01,(void *)0x0);
                              b_02.y = (undefined4)b_01._4_8_;
                              b_02.x = (float)extraout_s3_04;
                              b_02.z = (float)((ulonglong)b_01._4_8_ >> 0x20);
                              UVar1 = UnityEngine.Vector3::op_Subtraction
                                                (&uStack_f4,UVar1,b_02,(void *)0x0);
                              uStack_108 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_104 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_100 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              UStack_118.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                              uStack_f8 = 0;
                              uStack_fc = 0;
                              __this_02.m_Direction.z = (float)uStack_f0;
                              __this_02.m_Direction.y = (float)uStack_f4;
                              __this_02.m_Origin.y = (float)pvStack_b8;
                              __this_02.m_Origin.x =
                                   (float)&UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_02.m_Origin.z = (float)(undefined4)uStack_b4;
                              __this_02.m_Direction.x = (float)uStack_b4._4_4_;
                              direction.y = (undefined4)b_02._4_8_;
                              direction.x = (float)extraout_s3_05;
                              direction.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
                              UnityEngine.Ray::_ctor(__this_02,UVar1,direction,pvStack_ec);
                              puVar3 = PTR_DAT_0127cc1c;
                              auVar2._8_4_ = uStack_104;
                              auVar2._0_8_ = CONCAT44(uStack_108,
                                                      UStack_118.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar2._12_4_ = uStack_100;
                              (__this->ray).m_Origin.x =
                                   (float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
                              (__this->ray).m_Origin.y = (float)uStack_108;
                              *(longlong *)&(__this->ray).m_Origin.z = auVar2._8_8_;
                              (__this->ray).m_Direction.y = (float)uStack_fc;
                              (__this->ray).m_Direction.z = (float)uStack_f8;
                              iVar6 = *(int *)puVar3;
                              UVar1 = (__this->ray).m_Origin;
                              fVar17 = (__this->ray).m_Direction.x;
                              fVar15 = (__this->ray).m_Direction.y;
                              fVar16 = (__this->ray).m_Direction.z;
                              distance = extraout_s0_03;
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                distance = (float)func_0x00e97f1c();
                                iVar6 = *(int *)puVar3;
                              }
                              iVar6 = *(int *)(iVar6 + 0x50);
                              ray.m_Direction.y = fVar15;
                              ray.m_Direction.x = fVar17;
                              ray.m_Direction.z = fVar16;
                              ray.m_Origin = UVar1;
                              bVar4 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,distance,0x42c80000,
                                                 (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
                                                         1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                                         1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                                         1 << (*(uint *)(iVar6 + 0x10) & 0x1f)));
                              if (!bVar4) goto LAB_0011fb9e;
                              pAVar14 = __this->aStarPathFinding;
                              if (pAVar14 != (AStarPathFinding *)0x0) {
                                pAVar14->lastWayPoint = (WayPoint *)0x0;
                                pAVar14->targetWayPoint = (WayPoint *)0x0;
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                pAVar14->lastFindPathTime = extraout_r0_03;
                                if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                                  pAVar14 = __this->aStarPathFinding;
                                  UVar1 = UnityEngine.Transform::get_position
                                                    (&UStack_118,__this->enemyTransform);
                                  if (pAVar14 != (AStarPathFinding *)0x0) {
                                    bVar4 = AStarPathFinding::GetNextWayPoint
                                                      (pAVar14,UVar1,UStack_118.klass,
                                                       UStack_118.monitor,
                                                       (void *)UStack_118.
                                                               m_UnityRuntimeReferenceData.
                                                               instanceID);
                                    if (!bVar4) {
LAB_0011fb9e:
                                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                      __this->lastReCheckPathTime = extraout_r0_04;
                                      return;
                                    }
                                    if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
                                      pWVar12 = __this->aStarPathFinding->targetWayPoint;
                                      if (pWVar12 != (WayPoint *)0x0) {
                                        UVar1 = WayPoint::get_Position
                                                          ((WayPoint *)auStack_124,pWVar12);
                                        ChangeTarget(__this,UVar1,auStack_124._0_4_,
                                                     (bool)auStack_124[4],pUStack_11c);
                                      }
                                      goto LAB_0011fb9e;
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
          }
        }
      }
    }
  }
LAB_0011fbb2:
  uVar18 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  if (iVar7 == 0) {
    if (*(char *)(iVar6 + 0x1ea) == '\0') {
      iVar7 = 0x32;
      iVar10 = 0x50;
    }
    else {
      iVar7 = 100;
LAB_0011fbfe:
      iVar10 = 0x96;
    }
  }
  else {
    if (iVar7 != 1) {
      iVar7 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar6 + 0x1ea) == '\0') {
      iVar7 = 0x32;
      goto LAB_0011fbfe;
    }
    iVar7 = 0x96;
    iVar10 = 200;
  }
  iVar7 = UnityEngine.Random::Range((void *)0x0,iVar7,iVar10,(void *)0x0);
LAB_0011fc08:
  __this_04 = *(GameWorld **)(iVar6 + 0x4c);
  if (__this_04 != (GameWorld *)0x0) {
    unaff_d8 = 0x3f8000003f800000;
    iVar10 = -1;
    do {
      iVar11 = GameWorld::get_DifficultyLevel(__this_04,(void *)0x0);
      iVar10 = iVar10 + 1;
      if (iVar11 <= iVar10) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f89999a),2,
                                 0x20);
      __this_04 = *(GameWorld **)(iVar6 + 0x4c);
    } while (__this_04 != (GameWorld *)0x0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar18 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
  uVar18 = FloatVectorMult(uVar18,unaff_d8,2,0x20);
  FPToFixed(uVar18,0,0,3,0x20);
  return;
}
