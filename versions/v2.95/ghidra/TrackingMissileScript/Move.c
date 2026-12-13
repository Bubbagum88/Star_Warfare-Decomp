// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingMissileScript__Move (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Move(TrackingMissileScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r0_02;
  UnityEngine_Component *__this_00;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  Timer *pTVar8;
  AudioManager *unaff_r5;
  float fVar9;
  void *unaff_r6;
  float fVar10;
  void *pvVar11;
  undefined4 unaff_r11;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined1 auVar22 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float maxRadiansDelta;
  undefined4 extraout_s6;
  float maxMagnitudeDelta;
  void *pvVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  void *pvStack_128;
  AudioManager *pAStack_124;
  AudioManager *pAStack_120;
  undefined1 **ppuStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [20];
  void *pvStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  undefined1 auStack_d4 [20];
  float fStack_c0;
  undefined4 uStack_b8;
  TrackingMissileScript *pTStack_b4;
  AudioManager *pAStack_b0;
  void *pvStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  void *pvStack_80;
  undefined1 auStack_78 [8];
  int iStack_70;
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_54;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  fStack_c0 = 0.0;
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_3c,pUVar3);
    pvVar11 = (void *)(__this->mTargetDir).x;
    fVar9 = (__this->mTargetDir).y;
    fVar10 = (__this->mTargetDir).z;
    uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar4,__this->rotateSpeedValue);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar15._8_8_ = extraout_var_00._4_8_;
    auVar15._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_90 = (undefined4)auVar15._0_8_;
    iStack_a0 = uStack_34;
    UVar12.x = extraout_var_00._8_4_;
    UVar12.y = (float)extraout_s4;
    UVar12.z = extraout_s5;
    pvStack_9c = pvVar11;
    fStack_98 = fVar9;
    fStack_94 = fVar10;
    UnityEngine.Vector3::RotateTowards
              (&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,UVar12,
               maxRadiansDelta,maxMagnitudeDelta,(void *)0x0);
    unaff_r5 = (AudioManager *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    unaff_r6 = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
    fStack_c0 = fStack_44;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      unaff_r11 = 0;
      UVar12 = UnityEngine.Transform::get_position(&UStack_54,pUVar3);
      iStack_a0 = UStack_54.m_UnityRuntimeReferenceData.instanceID;
      pvStack_9c = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
      fStack_98 = fStack_44;
      fStack_94 = fStack_40;
      uStack_90 = 0;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar12 = UnityEngine.Vector3::op_Addition
                         (&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr,UVar12,b,(void *)0x0);
      if (unaff_r5 != (AudioManager *)0x0) {
        iStack_a0 = 0;
        UnityEngine.Transform::LookAt
                  ((UnityEngine_Transform *)unaff_r5,UVar12,
                   UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(uVar4,__this->speedValue);
        fVar9 = __this->trackingFlyAcceleration;
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar9),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        uVar24 = FloatVectorAdd(unaff_d8,uVar24,2);
        __this->speedValue = (float)uVar24;
        unaff_r5 = (AudioManager *)
                   UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
        ;
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (void *)0x0;
          auVar16._0_12_ = UnityEngine.Transform::get_forward(&UStack_6c,pUVar3);
          auVar16._12_4_ = d;
          auVar17._4_12_ = auVar16._4_12_;
          auVar17._0_4_ = __this->speedValue;
          fStack_98 = 0.0;
          iStack_a0 = UStack_6c.m_UnityRuntimeReferenceData.instanceID;
          auVar18._0_8_ = auVar17._0_8_;
          auVar18._8_8_ = auVar16._8_8_;
          pvStack_9c = (void *)auVar17._0_4_;
          UnityEngine.Vector3::op_Multiply(auStack_78,auVar18._0_12_,d,(void *)0x0);
          auVar19._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar19._4_12_ = extraout_var_01;
          iStack_a0 = iStack_70;
          fStack_98 = 0.0;
          pvStack_9c = extraout_r0_02;
          UVar12 = UnityEngine.Vector3::op_Multiply
                             (&iStack_84,auVar19._0_12_,extraout_var_01._8_4_,(void *)0x0);
          if (unaff_r5 != (AudioManager *)0x0) {
            iStack_a0 = 0;
            pvStack_9c = (void *)0x0;
            UnityEngine.Transform::Translate
                      ((UnityEngine_Transform *)unaff_r5,UVar12,iStack_84,pvStack_80);
            return;
          }
        }
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (*(char *)&__this_00[4].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
    return;
  }
  uStack_a4 = 0x14bad3;
  auStack_d4._12_8_ = unaff_d8;
  uStack_b8 = unaff_r11;
  pTStack_b4 = __this;
  pAStack_b0 = unaff_r5;
  pvStack_ac = unaff_r6;
  puStack_a8 = auStack_3c + 0x34;
  if (cRam0141d644 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141d644 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar5;
  }
  pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  pvVar11 = (void *)0x141d644;
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d4,pUVar3);
    UVar20 = UnityEngine.Quaternion::get_identity(&pvStack_e4,(void *)0x0);
    pvStack_114 = (void *)auStack_d4._8_4_;
    pvStack_110 = pvStack_e4;
    uStack_10c = uStack_e0;
    pvStack_108 = pvStack_dc;
    pvStack_104 = pvStack_d8;
    uStack_100 = 0;
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate
              ((void *)0x0,original,UVar20._0_12_,rotation,(void *)auStack_d4._0_4_);
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    pvVar11 = pvStack_d8;
    unaff_r6 = pvStack_dc;
    if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
       (UVar12 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_fc + 0xc),pUVar3),
       unaff_r5 != (AudioManager *)0x0)) {
      pvStack_114 = pvStack_e8;
      pvStack_110 = (void *)0x0;
      AudioManager::PlaySoundAt
                (unaff_r5,*(System_String **)PTR_DAT_0127d52c,UVar12,(void *)auStack_fc._12_4_);
      pUVar6 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      *(undefined1 *)&__this_00[4].m_UnityRuntimeReferenceData.cachedPtr = 1;
      pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        pvVar11 = (void *)0x0;
        auVar21._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_fc,pUVar3);
        puVar1 = PTR_DAT_0127cc1c;
        auVar21._12_4_ = extraout_s3_01;
        pvVar23 = __this_00[1].monitor;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          auVar21._0_4_ = func_0x00e97f1c();
          auVar21._4_12_ = extraout_var_02;
          iVar7 = *(int *)puVar1;
        }
        unaff_r6 = (void *)0x1;
        uStack_10c = 0;
        pvStack_110 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x14) & 0x1f));
        pvStack_114 = pvVar23;
        unaff_r5 = UnityEngine.Physics::OverlapSphere
                             ((void *)0x0,auVar21._0_12_,auVar21._12_4_,auStack_fc._0_4_,
                              (void *)auStack_fc._4_4_);
        if (unaff_r5 != (AudioManager *)0x0) {
          pvVar11 = (void *)0x0;
          while( true ) {
            pvVar23 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar23 <= (int)pvVar11) {
              return;
            }
            if (pvVar23 <= pvVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar11 * 4) ==
                 (UnityEngine_Component *)0x0) ||
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)
                                     (&unaff_r5->bMuteSound + (int)pvVar11 * 4),(void *)0x0),
               pUVar6 == (UnityEngine_GameObject *)0x0)) break;
            unaff_r6 = (void *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (unaff_r6 == *(void **)(*(int *)(iVar7 + 0x50) + 0x14)) {
              if (__this_00[3].klass == (Player *)0x0) break;
              Player::OnHit(__this_00[3].klass,(int)__this_00[1].klass,(void *)0x0);
            }
            pvVar11 = (void *)((int)pvVar11 + 1);
          }
        }
      }
    }
  }
  pvVar23 = (void *)func_0x00e899f0();
  uStack_118 = 0x14bd1b;
  pAStack_124 = pvVar11;
  pAStack_120 = unaff_r5;
  ppuStack_11c = &puStack_a8;
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)((int)pvVar23 + 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)((int)pvVar23 + 0x204) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,3);
  *(undefined4 *)((int)pvVar23 + 0x208) = uVar4;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x20c) = pTVar8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvStack_128 = pAStack_124;
  pAStack_124 = pAStack_120;
  pAStack_120 = unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar23 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar23 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar23 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar23 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar23 + 0x104) = 0xffffffff;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x108) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x15c) = pTVar8;
  auVar13._0_12_ = UnityEngine.Vector3::get_zero(&uStack_134,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  auVar13._12_4_ = extraout_s3;
  auVar22 = auVar13._4_12_;
  *(undefined4 *)((int)pvVar23 + 0x170) = uStack_12c;
  *(undefined8 *)((int)pvVar23 + 0x168) = uStack_134;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    auVar22 = extraout_var;
  }
  auVar14._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar14._4_12_ = auVar22;
  uVar24 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar23 + 0x174) = (int)uVar24;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x17c) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1a0) = pTVar8;
  UnityEngine.Vector3::get_zero(&uStack_140,(void *)0x0);
  *(undefined4 *)((int)pvVar23 + 0x1ac) = uStack_138;
  *(undefined8 *)((int)pvVar23 + 0x1a4) = uStack_140;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1b4) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1bc) = pTVar8;
  pTVar8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar8,(void *)0x0);
  *(Timer **)((int)pvVar23 + 0x1c4) = pTVar8;
  System.Object::_ctor(pvVar23,(void *)0x0);
  return;
}
