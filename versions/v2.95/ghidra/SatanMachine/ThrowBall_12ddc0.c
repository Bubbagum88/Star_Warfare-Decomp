// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12ddc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ThrowBall(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *pvVar5;
  SatanMachine *pSVar6;
  bool bVar7;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar8;
  GameMode *__this_01;
  undefined4 *__this_02;
  void *pvVar9;
  int iVar10;
  int iVar11;
  SatanMachine *pSVar12;
  NetworkManager *__this_03;
  UnityEngine_Material *pUVar13;
  undefined4 uVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Rigidbody *__this_04;
  UILabel *pUVar16;
  undefined4 extraout_r0;
  System_String *pSVar17;
  int iVar18;
  UnityEngine_Texture *pUVar19;
  void *in_r2;
  void *extraout_r2;
  SatanMachineGiftBombRequest *__this_05;
  uint uVar20;
  void *unaff_r6;
  void *unaff_r8;
  void *unaff_r10;
  UnityEngine_GameObject *__this_06;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 launchPos;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  float y;
  float z;
  undefined8 uVar29;
  undefined8 unaff_d9;
  undefined8 uVar30;
  undefined4 uVar31;
  int iStack_f8;
  void *pvStack_f4;
  void *apvStack_ec [3];
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  undefined4 *puStack_c8;
  SatanMachineGiftBombRequest *pSStack_c4;
  SatanMachine *pSStack_c0;
  void *pvStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *in_stack_ffffff50;
  undefined1 auStack_78 [24];
  UnityEngine_Transform UStack_60;
  SatanMachine *pSStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  __this_05 = (SatanMachineGiftBombRequest *)0x141d33c;
  if (cRam0141d33c == '\x01') {
    pSVar17 = *(System_String **)PTR_DAT_0127dd48;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x217);
    *(undefined4 *)PTR_DAT_0127dc2c = uVar14;
    uVar14 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar14;
    uVar14 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar14;
    pSVar17 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar17;
    cRam0141d33c = '\x01';
    in_r2 = extraout_r2;
  }
  pSStack_50 = (SatanMachine *)0x0;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_4c = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this,pSVar17,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar12 = __this;
  if (__this_00 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar7) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_0013219c;
      bVar7 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    if (__this->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_60,__this->bagTrans);
      __this_02 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(__this_02,*(void **)PTR_DAT_0127dba8);
      pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar21._4_12_ = extraout_var;
      auVar21._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pvVar9,*(void **)PTR_DAT_0127dbac);
      launchPos = auVar21._0_12_;
      if (0 < __this->giftBombTotal) {
        iVar18 = 0;
        do {
          iVar10 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar10 == 1) {
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar10 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar11 = 1;
            if (iVar10 == 1) {
              iVar11 = -1;
            }
            unaff_r10 = (void *)(iVar11 * (int)__this_05);
            iVar11 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (void *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar10 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar11 = 1;
            if (iVar10 == 1) {
              iVar11 = -1;
            }
            iVar11 = (int)__this_05 * iVar11;
          }
          pSVar12 = __this;
          unaff_r6 = pvVar9;
          unaff_r11 = &uStack_48;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013219c;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->enemyTransform);
          unaff_r8 = pvVar9;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013219c;
          uVar29 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_78._12_4_);
          uVar30 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
          auVar22._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_78,__this->enemyTransform);
          auVar22._12_4_ = extraout_s3;
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = auStack_78._8_4_;
          auVar24._8_8_ = FloatVectorMult(uVar30,unaff_d9,2,0x20);
          auVar24._0_8_ = FloatVectorMult(uVar29,auVar23._0_8_,2,0x20);
          in_stack_ffffff50 = (undefined4 *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar24._0_12_,(float)((ulonglong)auVar24._8_8_ >> 0x20),y,z,
                     &UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
          uVar14 = uStack_4c;
          pSVar6 = pSStack_50;
          pvVar5 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this_02 == (undefined4 *)0x0) goto LAB_0013219c;
          func_0x00e97d5c(&uStack_48,0x16);
          __this_05 = (SatanMachineGiftBombRequest *)*puStack_44;
          in_stack_ffffff50 = puStack_44;
          (*(code *)__this_05)(uStack_48,pvVar5,pSVar6,uVar14);
          pSVar12 = pSVar6;
          unaff_r10 = pvVar5;
          if (pvVar9 == (void *)0x0) goto LAB_0013219c;
          func_0x00e97d5c(&uStack_48,0x16,pvVar9);
          auVar25._0_4_ = (*(code *)*puStack_44)(uStack_48,0);
          auVar25._4_12_ = extraout_var_00;
          launchPos = auVar25._0_12_;
          iVar18 = iVar18 + 1;
        } while (iVar18 < __this->giftBombTotal);
      }
      ThrowBall(__this,launchPos,UStack_60.klass,UStack_60.monitor,
                (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      pSVar12 = (SatanMachine *)(int)enemyID;
      __this_05 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar26._4_12_ = extraout_var_01;
      auVar26._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_05,enemyID,0x5e,auVar26._0_12_,UStack_60.klass,UStack_60.monitor,
                 (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      in_stack_ffffff50 = UStack_60.monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_ffffff50 = UStack_60.monitor;
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID;
      unaff_r8 = pvVar9;
      unaff_r10 = UStack_60.klass;
      unaff_r11 = __this_02;
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_0013219c:
  uVar29 = func_0x00e899f0();
  pUVar13 = (UnityEngine_Material *)uVar29;
  uStack_b4 = 0x1321a1;
  pvStack_d0 = unaff_r8;
  pvStack_cc = unaff_r10;
  puStack_c8 = unaff_r11;
  pSStack_c4 = __this_05;
  pSStack_c0 = pSVar12;
  pvStack_bc = unaff_r6;
  puStack_b8 = auStack_78 + 0x70;
  if (cRam0141d340 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e864(0x8000014a);
    *(undefined4 *)PTR_DAT_0127db5c = uVar14;
    uVar14 = func_0x00e8f1d0(0x252);
    *(undefined4 *)PTR_DAT_0127dd4c = uVar14;
    uVar14 = func_0x00e8f1d0(0x253);
    cRam0141d340 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd50 = uVar14;
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127dd4c,(void *)0x0);
  puVar4 = PTR_DAT_0127dd50;
  puVar3 = PTR_DAT_0127db5c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_ffffff50 == (undefined4 *)0x0) {
LAB_001323ce:
    iVar18 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar18 + 0x290) = extraout_r0;
    return;
  }
  iVar18 = 0;
LAB_00132292:
  func_0x00e97d5c(&uStack_d8,0x14,in_stack_ffffff50);
  iVar10 = (*(code *)*puStack_d4)(uStack_d8);
  if (iVar10 <= iVar18) {
    return;
  }
  iStack_dc = iVar18;
  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_dc);
  auVar27._4_12_ = extraout_var_02;
  auVar27._0_4_ = extraout_s0_01;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    auVar27._0_4_ = func_0x00e97f1c();
    auVar27._4_12_ = extraout_var_03;
  }
  pSVar17 = System.String::Concat((void *)0x0,*(void **)puVar4,pvVar9,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
  pvVar9 = pUVar13[0x30].klass;
  if (pvVar9 != (void *)0x0) {
    uVar20 = 0;
LAB_001322fc:
    if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar20) goto LAB_0013228e;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar20) {
      func_0x00e89b48();
      auVar27._0_4_ = func_0x00e89944();
      auVar27._4_12_ = extraout_var_04;
    }
    __this_06 = *(UnityEngine_GameObject **)((int)pvVar9 + uVar20 * 4 + 0x10);
    if (__this_06 != (UnityEngine_GameObject *)0x0) {
      bVar7 = UnityEngine.GameObject::get_activeSelf(__this_06,(void *)0x0);
      if (bVar7) {
        uVar20 = uVar20 + 1;
        goto LAB_001322fc;
      }
      UnityEngine.GameObject::SetActive(__this_06,true,(void *)0x0);
      pUVar15 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_001323c6;
      UnityEngine.Transform::set_position
                (pUVar15,auVar27._0_12_,(void *)((ulonglong)uVar29 >> 0x20));
      pUVar15 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      value = UnityEngine.Quaternion::get_identity(apvStack_ec,(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        uVar31 = 0;
        uVar14 = uStack_e0;
        UnityEngine.Transform::set_rotation(pUVar15,value,apvStack_ec[0]);
        __this_04 = UnityEngine.GameObject::get_rigidbody(__this_06,(void *)0x0);
        func_0x00e97d5c(&uStack_d8,0x1f,in_stack_ffffff50);
        auVar28._0_4_ = (*(code *)*puStack_d4)(&iStack_f8,uStack_d8,iVar18,puStack_d4,uVar14,uVar31)
        ;
        auVar28._4_12_ = extraout_var_05;
        if (__this_04 != (UnityEngine_Rigidbody *)0x0) {
          UnityEngine.Rigidbody::AddForce(__this_04,auVar28._0_12_,iStack_f8,pvStack_f4);
          pUVar16 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                              (__this_06,*(void **)puVar3);
          if (pUVar16 != (UILabel *)0x0) {
            pUVar19 = pUVar13[5].klass;
            pUVar16->mMat = pUVar13;
            pUVar16->mTex = pUVar19;
            goto LAB_0013228e;
          }
        }
      }
    }
LAB_001323c6:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  goto LAB_001323ce;
LAB_0013228e:
  iVar18 = iVar18 + 1;
  goto LAB_00132292;
}
