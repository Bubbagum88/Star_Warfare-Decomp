// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotGiftBomb(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *pvVar6;
  SatanMachine *pSVar7;
  bool bVar8;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar9;
  GameMode *__this_01;
  undefined4 *__this_02;
  void *pvVar10;
  int iVar11;
  int iVar12;
  SatanMachine *pSVar13;
  NetworkManager *__this_03;
  undefined4 uVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Object *pUVar16;
  UnityEngine_Rigidbody *__this_04;
  UILabel *pUVar17;
  System_String *pSVar18;
  int iVar19;
  UnityEngine_Texture *pUVar20;
  void *in_r2;
  void *extraout_r2;
  undefined4 extraout_r3;
  SatanMachineGiftBombRequest *__this_05;
  void *unaff_r6;
  void *unaff_r8;
  void *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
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
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar29;
  undefined8 unaff_d9;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  int iStack_f8;
  void *pvStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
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
  
  __this_05 = (SatanMachineGiftBombRequest *)0x141d364;
  if (cRam0141d364 == '\x01') {
    pSVar18 = *(System_String **)PTR_DAT_0127dd48;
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
    pSVar18 = (System_String *)func_0x00e8f1d0(0x251);
    *(System_String **)PTR_DAT_0127dd48 = pSVar18;
    cRam0141d364 = '\x01';
    in_r2 = extraout_r2;
  }
  pSStack_50 = (SatanMachine *)0x0;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_4c = 0;
  EnemyBoss::PlaySound((EnemyBoss *)__this,pSVar18,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pSVar13 = __this;
  if (__this_00 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_0013345a;
      bVar8 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar8) {
        return;
      }
    }
    if (__this->bagTrans != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_60,__this->bagTrans);
      __this_02 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
      System.Collections.Generic.List<Vector3>::_ctor(__this_02,*(void **)PTR_DAT_0127dba8);
      pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
      auVar21._4_12_ = extraout_var;
      auVar21._0_4_ = extraout_s0;
      System.Collections.Generic.List<short>::_ctor(pvVar10,*(void **)PTR_DAT_0127dbac);
      launchPos = auVar21._0_12_;
      if (0 < __this->giftBombTotal) {
        iVar19 = 0;
        do {
          iVar11 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
          if (iVar11 == 1) {
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar11 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar12 = 1;
            if (iVar11 == 1) {
              iVar12 = -1;
            }
            unaff_r10 = (void *)(iVar12 * (int)__this_05);
            iVar12 = UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
          }
          else {
            unaff_r10 = (void *)UnityEngine.Random::Range((void *)0x0,-0xc,0xc,(void *)0x0);
            __this_05 = (SatanMachineGiftBombRequest *)
                        UnityEngine.Random::Range((void *)0x0,6,0xc,(void *)0x0);
            iVar11 = UnityEngine.Random::Range((void *)0x0,1,3,(void *)0x0);
            iVar12 = 1;
            if (iVar11 == 1) {
              iVar12 = -1;
            }
            iVar12 = (int)__this_05 * iVar12;
          }
          pSVar13 = __this;
          unaff_r6 = pvVar10;
          unaff_r11 = &uStack_48;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          UnityEngine.Transform::get_forward
                    ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->enemyTransform);
          unaff_r8 = pvVar10;
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0013345a;
          uVar29 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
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
          pSVar7 = pSStack_50;
          pvVar6 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
          if (__this_02 == (undefined4 *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_48,0x16);
          in_stack_ffffff50 = puStack_44;
          (*(code *)*puStack_44)(uStack_48,pvVar6,pSVar7,uVar14);
          __this_05 = (SatanMachineGiftBombRequest *)
                      UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
          pSVar13 = pSVar7;
          unaff_r10 = pvVar6;
          if (pvVar10 == (void *)0x0) goto LAB_0013345a;
          func_0x00e97d5c(&uStack_48,0x16,pvVar10);
          auVar25._0_4_ = (*(code *)*puStack_44)(uStack_48,(int)(short)__this_05);
          auVar25._4_12_ = extraout_var_00;
          launchPos = auVar25._0_12_;
          iVar19 = iVar19 + 1;
        } while (iVar19 < __this->giftBombTotal);
      }
      ShotGiftBomb(__this,launchPos,UStack_60.klass,UStack_60.monitor,
                   (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
      pSVar13 = (SatanMachine *)(int)enemyID;
      __this_05 = (SatanMachineGiftBombRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc2c);
      auVar26._4_12_ = extraout_var_01;
      auVar26._0_4_ = extraout_s0_00;
      SatanMachineGiftBombRequest::_ctor
                (__this_05,enemyID,0x59,auVar26._0_12_,UStack_60.klass,UStack_60.monitor,
                 (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID);
      in_stack_ffffff50 = UStack_60.monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_stack_ffffff50 = UStack_60.monitor;
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r6 = (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID;
      unaff_r8 = pvVar10;
      unaff_r10 = UStack_60.klass;
      unaff_r11 = __this_02;
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_0013345a:
  uVar29 = func_0x00e899f0();
  uStack_b4 = 0x13345f;
  pvStack_d0 = unaff_r8;
  pvStack_cc = unaff_r10;
  puStack_c8 = unaff_r11;
  pSStack_c4 = __this_05;
  pSStack_c0 = pSVar13;
  pvStack_bc = unaff_r6;
  puStack_b8 = auStack_78 + 0x70;
  if (cRam0141d368 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar14;
    uVar14 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar14;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_ffffff50 == (undefined4 *)0x0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar19 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_d8,0x14,in_stack_ffffff50);
      iVar11 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar11 <= iVar19) break;
      iStack_dc = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar10 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_dc);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar18 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar10,(void *)0x0);
      pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
      pUVar16 = (UnityEngine_Object *)0x0;
      if (pUVar15 != (UnityEngine_Object *)0x0) {
        if (pUVar15->klass != *(void **)puVar3) {
          pUVar15 = (UnityEngine_Object *)0x0;
        }
        pUVar16 = pUVar15;
      }
      UVar27 = UnityEngine.Quaternion::get_identity(&uStack_ec,(void *)0x0);
      uVar35 = 0;
      rotation.x = UVar27.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      uVar14 = extraout_r3;
      uVar31 = uStack_ec;
      uVar32 = uStack_e8;
      uVar33 = uStack_e4;
      uVar34 = uStack_e0;
      pUVar16 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar16,UVar27._0_12_,rotation,
                           (void *)((ulonglong)uVar29 >> 0x20));
      if (((pUVar16 == (UnityEngine_Object *)0x0) || (pUVar16->klass != *(void **)puVar3)) ||
         (pUVar16 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_04 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar16,(void *)0x0);
      func_0x00e97d5c(&uStack_d8,0x1f,in_stack_ffffff50);
      auVar28._0_4_ =
           (*(code *)*puStack_d4)
                     (&iStack_f8,uStack_d8,iVar19,puStack_d4,uVar14,uVar31,uVar32,uVar33,uVar34,
                      uVar35);
      auVar28._4_12_ = extraout_var_02;
      if (__this_04 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_04,auVar28._0_12_,iStack_f8,pvStack_f4);
      pUVar17 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar16,*(void **)puVar4);
      if (pUVar17 == (UILabel *)0x0) goto LAB_0013364e;
      iVar19 = iVar19 + 1;
      pUVar20 = ((UnityEngine_Material *)uVar29)[5].klass;
      pUVar17->mMat = (UnityEngine_Material *)uVar29;
      pUVar17->mTex = pUVar20;
    }
  }
  return;
}
