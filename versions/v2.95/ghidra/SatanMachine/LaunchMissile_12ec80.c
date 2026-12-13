// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__LaunchMissile (SatanMachine_o* __this, int32_t missileIndex, int32_t targetId, const MethodInfo* method);
// RVA 0x12ec80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::LaunchMissile(SatanMachine *__this,int missileIndex,int targetId,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  SatanMachine *pSVar6;
  bool bVar7;
  short enemyID;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  GameWorld *__this_00;
  RemotePlayer *pRVar11;
  SatanMachine *__this_01;
  Lobby *__this_02;
  GameApp *pGVar12;
  GameMode *__this_03;
  undefined4 *__this_04;
  int iVar13;
  int iVar14;
  SatanMachine *pSVar15;
  NetworkManager *__this_05;
  UnityEngine_Object *pUVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Rigidbody *__this_06;
  UILabel *pUVar18;
  UnityEngine_Transform *pUVar19;
  System_String *pSVar20;
  int iVar21;
  UnityEngine_Texture *pUVar22;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 extraout_r3;
  SatanMachineGiftBombRequest *__this_07;
  UnityEngine_Transform *__this_08;
  void *pvVar23;
  UnityEngine_Transform *__this_09;
  void *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_05 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float z;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar34;
  undefined8 unaff_d9;
  undefined8 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  int iStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  UnityEngine_Transform *pUStack_1d0;
  void *pvStack_1cc;
  undefined4 *puStack_1c8;
  SatanMachineGiftBombRequest *pSStack_1c4;
  SatanMachine *pSStack_1c0;
  UnityEngine_Transform *pUStack_1bc;
  undefined1 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *in_stack_fffffe50;
  undefined1 auStack_178 [24];
  UnityEngine_Transform UStack_160;
  SatanMachine *pSStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  void *pvStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  UnityEngine_Transform *pUStack_e4;
  void *pvStack_e0;
  void *pvStack_d0;
  UnityEngine_Transform *pUStack_cc;
  int iStack_c8;
  void *pvStack_c4;
  void *apvStack_c0 [3];
  void *pvStack_b4;
  UnityEngine_ReferenceData UStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [20];
  void *pvStack_60;
  undefined1 auStack_5c [24];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  UnityEngine_ReferenceData UStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d35c == '\0') {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e864(0x8000014b);
    *(undefined4 *)PTR_DAT_0127db8c = uVar8;
    uVar8 = func_0x00e8f1d0(599);
    *(undefined4 *)PTR_DAT_0127dd60 = uVar8;
    cRam0141d35c = '\x01';
  }
  __this_09 = (UnityEngine_Transform *)(missileIndex & 1);
  UStack_2c.instanceID = 0;
  UStack_2c.cachedPtr = (void *)0x0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_24 = (void *)0x0;
  uStack_30 = 0;
  uStack_3c = 0;
  if (__this_09 == (UnityEngine_Transform *)0x0) {
    pUVar19 = __this->rightHandFrontTrans;
    if (pUVar19 != (UnityEngine_Transform *)0x0) {
      __this_08 = (UnityEngine_Transform *)(auStack_5c + 0xc);
      goto LAB_00132d38;
    }
  }
  else {
    pUVar19 = __this->leftHandFrontTrans;
    if (pUVar19 != (UnityEngine_Transform *)0x0) {
      __this_08 = (UnityEngine_Transform *)auStack_5c;
LAB_00132d38:
      pUStack_e4 = (UnityEngine_Transform *)targetId;
      UnityEngine.Transform::get_position(__this_08,pUVar19);
      pvStack_e0 = __this_08->klass;
      unaff_r11 = __this_08->monitor;
      unaff_r10 = (void *)(__this_08->m_UnityRuntimeReferenceData).instanceID;
      if (__this_09 == (UnityEngine_Transform *)0x0) {
        if (__this->rightHandFrontTrans != (UnityEngine_Transform *)0x0) {
          targetId = 0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_74 + 0xc),__this->rightHandFrontTrans);
          if (__this->rightHandBackTrans != (UnityEngine_Transform *)0x0) {
            UVar24 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_74,__this->rightHandBackTrans);
            pvStack_fc = pvStack_60;
            UStack_f8.klass = (void *)auStack_74._0_4_;
            UStack_f8.monitor = (void *)auStack_74._4_4_;
            UStack_f8.m_UnityRuntimeReferenceData.instanceID = auStack_74._8_4_;
            UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_80,UVar24,b_00,(void *)0x0);
            uStack_9c = uStack_78;
            __this_09 = (UnityEngine_Transform *)auStack_74._4_4_;
            uStack_a4 = uStack_80;
            goto LAB_00132df0;
          }
        }
      }
      else if (__this->leftHandFrontTrans != (UnityEngine_Transform *)0x0) {
        targetId = 0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_98 + 0xc),__this->leftHandFrontTrans);
        if (__this->leftHandBackTrans != (UnityEngine_Transform *)0x0) {
          UVar24 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_98,__this->leftHandBackTrans);
          pvStack_fc = pvStack_84;
          UStack_f8.klass = (void *)auStack_98._0_4_;
          UStack_f8.monitor = (void *)auStack_98._4_4_;
          UStack_f8.m_UnityRuntimeReferenceData.instanceID = auStack_98._8_4_;
          UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_a4,UVar24,b,(void *)0x0);
          __this_09 = (UnityEngine_Transform *)auStack_98._4_4_;
LAB_00132df0:
          targetId = 0;
          uStack_44 = uStack_a4;
          uStack_3c = uStack_9c;
          uStack_38 = uStack_a4;
          uStack_30 = uStack_9c;
          auVar25._0_12_ = UnityEngine.Vector3::get_normalized(UVar24,&UStack_b0);
          auVar25._12_4_ = extraout_s3_01;
          uStack_24 = pvStack_a8;
          UStack_2c = UStack_b0;
          if (__this->launchMissileEffectIndex < 2) {
            pvVar23 = __this->launchMissileEffect;
            if (pvVar23 != (void *)0x0) {
              __this_09 = (UnityEngine_Transform *)0x4;
              do {
                targetId = (int)&__this_09[-1].m_UnityRuntimeReferenceData.cachedPtr;
                if ((int)*(undefined1 **)((int)pvVar23 + 0xc) <= targetId) goto LAB_00132f46;
                if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                  func_0x00e89b48();
                  auVar25._0_4_ = func_0x00e89944();
                  auVar25._4_12_ = extraout_var;
                }
                pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4);
                if ((pUVar9 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                   pUVar9 == (UnityEngine_GameObject *)0x0)) break;
                bVar7 = UnityEngine.GameObject::get_activeSelf(pUVar9,(void *)0x0);
                if (!bVar7) {
                  pvVar23 = __this->launchMissileEffect;
                  if (pvVar23 != (void *)0x0) {
                    if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                      func_0x00e89b48();
                      auVar25._0_4_ = func_0x00e89944();
                      auVar25._4_12_ = extraout_var_00;
                    }
                    pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4);
                    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
                       (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                       pUVar9 != (UnityEngine_GameObject *)0x0)) {
                      UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                      pvVar23 = __this->launchMissileEffect;
                      if (pvVar23 != (void *)0x0) {
                        if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                          func_0x00e89b48();
                          auVar25._0_4_ = func_0x00e89944();
                          auVar25._4_12_ = extraout_var_01;
                        }
                        pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4);
                        if (((pUVar9 != (UnityEngine_GameObject *)0x0) &&
                            (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                            pUVar9 != (UnityEngine_GameObject *)0x0)) &&
                           (pUVar19 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
                           pUVar19 != (UnityEngine_Transform *)0x0)) {
                          pvStack_fc = (void *)0x0;
                          UnityEngine.Transform::set_position(pUVar19,auVar25._0_12_,pvStack_e0);
                          pvVar23 = __this->launchMissileEffect;
                          if (pvVar23 != (void *)0x0) {
                            if (*(undefined1 **)((int)pvVar23 + 0xc) <= (uint)targetId) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar9 = *(UnityEngine_GameObject **)((int)pvVar23 + (int)__this_09 * 4)
                            ;
                            if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
                               (pUVar9 = UnityEngine.GameObject::get_gameObject(pUVar9,(void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                              __this_09 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
                              UVar32 = UnityEngine.Quaternion::get_identity(apvStack_c0,(void *)0x0)
                              ;
                              if (__this_09 != (UnityEngine_Transform *)0x0) {
                                pvStack_fc = pvStack_b4;
                                UStack_f8.klass = (void *)0x0;
                                UnityEngine.Transform::set_rotation(__this_09,UVar32,apvStack_c0[0])
                                ;
                                goto LAB_00132f46;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                pvVar23 = __this->launchMissileEffect;
                __this_09 = (UnityEngine_Transform *)((int)&__this_09->klass + 1);
              } while (pvVar23 != (void *)0x0);
            }
          }
          else {
LAB_00132f46:
            puVar1 = PTR_DAT_0127dd60;
            if (__this != (SatanMachine *)0x0) {
              iVar21 = __this->launchMissileEffectIndex + 1;
              if (2 < __this->launchMissileEffectIndex) {
                iVar21 = 0;
              }
              __this->launchMissileEffectIndex = iVar21;
              pUVar17 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)puVar1,(void *)0x0);
              __this_09 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
              if (pUVar17 != (UnityEngine_Object *)0x0) {
                if (pUVar17->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar17 = (UnityEngine_Object *)0x0;
                }
                __this_09 = (UnityEngine_Transform *)pUVar17;
              }
              UVar32 = UnityEngine.Quaternion::get_identity(&pvStack_d0,(void *)0x0);
              targetId = (int)&UStack_f8;
              UStack_f8.klass = pvStack_d0;
              UStack_f8.monitor = pUStack_cc;
              UStack_f8.m_UnityRuntimeReferenceData.instanceID = iStack_c8;
              UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = pvStack_c4;
              uStack_e8 = 0;
              rotation.x = UVar32.w;
              rotation.y = (float)extraout_s4_01;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5_01;
              pvStack_fc = unaff_r10;
              pUVar17 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)__this_09,UVar32._0_12_,
                                   rotation,pvStack_e0);
              if (((pUVar17 != (UnityEngine_Object *)0x0) &&
                  (pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar17 != (UnityEngine_Object *)0x0)) {
                pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127db8c);
                __this_09 = pUStack_e4;
                if (__this->player != (Player *)0x0) {
                  pUVar19 = (UnityEngine_Transform *)Player::GetUserID(__this->player,(void *)0x0);
                  if (pUVar19 == __this_09) {
                    if (pUVar10 == (UnityEngine_SpriteRenderer *)0x0) {
                      func_0x00e899f0();
                      goto LAB_00132ffe;
                    }
LAB_00133044:
                    pRVar11 = (RemotePlayer *)__this->player;
LAB_00133046:
                    pUVar10[2].m_UnityRuntimeReferenceData.cachedPtr = pRVar11;
                    pUVar10[4].klass = uStack_24;
                    pUVar10[3].m_UnityRuntimeReferenceData = UStack_2c;
                    pUVar10[3].klass = __this->player;
                    return;
                  }
LAB_00132ffe:
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar12 != (GameApp *)0x0) &&
                     (__this_00 = GameApp::GetGameWorld(pGVar12,(void *)0x0),
                     __this_00 != (GameWorld *)0x0)) {
                    pRVar11 = GameWorld::GetRemotePlayerByUserID
                                        (__this_00,(int)__this_09,(void *)0x0);
                    if (pRVar11 != (RemotePlayer *)0x0) {
                      if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) goto LAB_00133046;
                      func_0x00e899f0();
                    }
                    if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) goto LAB_00133044;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_01 = (SatanMachine *)func_0x00e899f0();
  uStack_100 = 0x133071;
  __this_07 = (SatanMachineGiftBombRequest *)0x141d364;
  puStack_104 = auStack_5c + 0x54;
  if (cRam0141d364 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127dd48;
    pvVar23 = extraout_r2;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar8;
    uVar8 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar8;
    uVar8 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar8;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar20;
    cRam0141d364 = '\x01';
    pvVar23 = extraout_r2_00;
  }
  pSStack_150 = (SatanMachine *)0x0;
  UStack_160.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_14c = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this_01,pSVar20,pvVar23);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar15 = __this_01;
  if (__this_02 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (__this_03 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_03 == (GameMode *)0x0))
      goto LAB_0013345a;
      bVar7 = GameMode::IsSingle(__this_03,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    if (__this_01->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_160,__this_01->bagTrans);
      __this_04 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(__this_04,*(void **)PTR_DAT_0127dba8);
      pUVar19 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar26._4_12_ = extraout_var_02;
      auVar26._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pUVar19,*(void **)PTR_DAT_0127dbac);
      UVar24 = auVar26._0_12_;
      if (0 < __this_01->giftBombTotal) {
        iVar21 = 0;
        do {
          iVar13 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar13 == 1) {
            __this_07 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar13 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar14 = 1;
            if (iVar13 == 1) {
              iVar14 = -1;
            }
            unaff_r10 = (void *)(iVar14 * (int)__this_07);
            iVar14 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (void *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_07 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar13 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar14 = 1;
            if (iVar13 == 1) {
              iVar14 = -1;
            }
            iVar14 = (int)__this_07 * iVar14;
          }
          pSVar15 = __this_01;
          __this_09 = pUVar19;
          unaff_r11 = &uStack_148;
          if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_178 + 0xc),__this_01->enemyTransform);
          targetId = (int)pUVar19;
          if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          uVar34 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_178._12_4_);
          uVar35 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          auVar27._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_178,__this_01->enemyTransform);
          auVar27._12_4_ = extraout_s3_02;
          auVar28._4_12_ = auVar27._4_12_;
          auVar28._0_4_ = auStack_178._8_4_;
          auVar29._8_8_ = FloatVectorMult(uVar35,unaff_d9,2,0x20);
          auVar29._0_8_ = FloatVectorMult(uVar34,auVar28._0_8_,2,0x20);
          in_stack_fffffe50 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar29._0_12_,(float)((ulonglong)auVar29._8_8_ >> 0x20),y,z,
                     &UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
          uVar8 = uStack_14c;
          pSVar6 = pSStack_150;
          pvVar23 = UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this_04 == (undefined4 *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_148,0x16);
          in_stack_fffffe50 = puStack_144;
          (*(code *)*puStack_144)(uStack_148,pvVar23,pSVar6,uVar8);
          __this_07 = (SatanMachineGiftBombRequest *)
                      UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
          pSVar15 = pSVar6;
          unaff_r10 = pvVar23;
          if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_148,0x16,pUVar19);
          auVar30._0_4_ = (*(code *)*puStack_144)(uStack_148,(int)(short)__this_07);
          auVar30._4_12_ = extraout_var_03;
          UVar24 = auVar30._0_12_;
          iVar21 = iVar21 + 1;
        } while (iVar21 < __this_01->giftBombTotal);
      }
      ShotGiftBomb(__this_01,UVar24,UStack_160.klass,UStack_160.monitor,
                   (void *)UStack_160.m_UnityRuntimeReferenceData.instanceID);
      enemyID = Enemy::get_EnemyID((Enemy *)__this_01,(void *)0x0);
      pSVar15 = (SatanMachine *)(int)enemyID;
      __this_07 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar31._4_12_ = extraout_var_04;
      auVar31._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_07,enemyID,0x59,auVar31._0_12_,UStack_160.klass,UStack_160.monitor,
                 (void *)UStack_160.m_UnityRuntimeReferenceData.instanceID);
      in_stack_fffffe50 = UStack_160.monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_fffffe50 = UStack_160.monitor;
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_09 = (UnityEngine_Transform *)UStack_160.m_UnityRuntimeReferenceData.instanceID;
      targetId = (int)pUVar19;
      unaff_r10 = UStack_160.klass;
      unaff_r11 = __this_04;
      if ((pGVar12 != (GameApp *)0x0) &&
         (__this_05 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         __this_05 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_05,__this_07,(void *)0x0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar34 = func_0x00e899f0();
  uStack_1b4 = 0x13345f;
  pUStack_1d0 = (UnityEngine_Transform *)targetId;
  pvStack_1cc = unaff_r10;
  puStack_1c8 = unaff_r11;
  pSStack_1c4 = __this_07;
  pSStack_1c0 = pSVar15;
  pUStack_1bc = __this_09;
  ppuStack_1b8 = &puStack_104;
  if (cRam0141d368 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar8;
    uVar8 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar8;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_fffffe50 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar21 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_1d8,0x14,in_stack_fffffe50);
      iVar13 = (*(code *)*puStack_1d4)(uStack_1d8);
      if (iVar13 <= iVar21) break;
      iStack_1dc = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_1dc);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar20 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar23,(void *)0x0);
      pUVar16 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
      pUVar17 = (UnityEngine_Object *)0x0;
      if (pUVar16 != (UnityEngine_Object *)0x0) {
        if (pUVar16->klass != *(void **)puVar3) {
          pUVar16 = (UnityEngine_Object *)0x0;
        }
        pUVar17 = pUVar16;
      }
      UVar32 = UnityEngine.Quaternion::get_identity(&uStack_1ec,(void *)0x0);
      uVar40 = 0;
      rotation_00.x = UVar32.w;
      rotation_00.y = (float)extraout_s4_02;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_02;
      uVar8 = extraout_r3;
      uVar36 = uStack_1ec;
      uVar37 = uStack_1e8;
      uVar38 = uStack_1e4;
      uVar39 = uStack_1e0;
      pUVar17 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar17,UVar32._0_12_,rotation_00,
                           (void *)((ulonglong)uVar34 >> 0x20));
      if (((pUVar17 == (UnityEngine_Object *)0x0) || (pUVar17->klass != *(void **)puVar3)) ||
         (pUVar17 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_06 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar17,(void *)0x0);
      func_0x00e97d5c(&uStack_1d8,0x1f,in_stack_fffffe50);
      auVar33._0_4_ =
           (*(code *)*puStack_1d4)
                     (&iStack_1f8,uStack_1d8,iVar21,puStack_1d4,uVar8,uVar36,uVar37,uVar38,uVar39,
                      uVar40);
      auVar33._4_12_ = extraout_var_05;
      if (__this_06 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_06,auVar33._0_12_,iStack_1f8,pvStack_1f4);
      pUVar18 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar17,*(void **)puVar4);
      if (pUVar18 == (UILabel *)0x0) goto LAB_0013364e;
      iVar21 = iVar21 + 1;
      pUVar22 = ((UnityEngine_Material *)uVar34)[5].klass;
      pUVar18->mMat = (UnityEngine_Material *)uVar34;
      pUVar18->mTex = pUVar22;
    }
  }
  return;
}
