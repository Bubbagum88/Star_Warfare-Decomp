// SpiderSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpiderSlimeScript__Start (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x135e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::Start(SpiderSlimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  float extraout_r0;
  UnityEngine_Component *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  SpiderSlimeScript *__this_00;
  int iVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Renderer *pUVar11;
  UnityEngine_Material *pUVar12;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Component *__this_01;
  UnityEngine_Object *pUVar13;
  undefined4 uVar14;
  UnityEngine_GameObject *pUVar15;
  int iVar16;
  int iVar17;
  LocalPlayer *__this_02;
  PlayerSkill *__this_03;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_01;
  System_String *pSVar18;
  void *method_02;
  void *pvVar19;
  void *pvVar20;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Quaternion UVar22;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s4;
  float y;
  float y_00;
  float y_01;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar28;
  float fVar29;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_14c [16];
  UnityEngine_Transform UStack_13c;
  UnityEngine_Component *pUStack_12c;
  UnityEngine_Object *pUStack_128;
  SpiderSlimeScript *pSStack_124;
  UnityEngine_Transform *pUStack_120;
  void *pvStack_11c;
  void ****ppppvStack_118;
  undefined4 uStack_114;
  UnityEngine_Transform *pUStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  UnityEngine_Material UStack_fc;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  void *apvStack_e0 [3];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  UnityEngine_Transform UStack_c8;
  void ***pppvStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *pvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [2];
  int iStack_48;
  void **ppvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [3];
  
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar21 = UnityEngine.Vector3::get_zero(apvStack_20,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStack_24 = 0;
    UnityEngine.Transform::set_localScale(pUVar4,UVar21,apvStack_20[0]);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0;
    PlayDiffusionEffect(__this,method_01);
    return;
  }
  pUVar5 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_28 = 0x139e57;
  ppvStack_2c = apvStack_20 + 6;
  if (cRam0141d44c == '\x01') {
    pSVar18 = *(System_String **)PTR_DAT_0127ddcc;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar14;
    uVar14 = func_0x00e8e864(0x80000152);
    *(undefined4 *)PTR_DAT_0127db78 = uVar14;
    pSVar18 = (System_String *)func_0x00e8f1d0(0x272);
    *(System_String **)PTR_DAT_0127ddcc = pSVar18;
    cRam0141d44c = '\x01';
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar6;
  }
  pvVar20 = (void *)0x0;
  pUVar4 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  pvVar19 = (void *)0x0;
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_50,pUVar4);
    UVar22 = UnityEngine.Quaternion::get_identity(&uStack_60,(void *)0x0);
    iStack_84 = iStack_48;
    uStack_80 = uStack_60;
    uStack_7c = uStack_5c;
    pvStack_78 = pvStack_58;
    uStack_74 = uStack_54;
    uStack_70 = 0;
    rotation.x = UVar22.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar6 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar13,UVar22._0_12_,rotation,apvStack_50[0]);
    pvVar19 = pvStack_58;
    if (((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar6 != (UnityEngine_Object *)0x0)) {
      pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar7,
                         (void *)0x0);
      if (bVar3) {
        pvVar19 = (void *)0x0;
        if (pUVar7 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00139ffe;
        UVar22.x = (void *)((float)pUVar5[1].monitor / (float)pUVar5[2].monitor);
        pUVar7[1].klass = UVar22.x;
      }
      pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127db78);
      pvVar19 = (void *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar7,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      uStack_68 = 0;
      pvStack_6c = (void *)0x0;
      uStack_64 = 0;
      iStack_84 = 0;
      UnityEngine.Vector3::_ctor(UVar22._0_12_,UVar22.w,y,z,&pvStack_6c);
      if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
        iStack_84 = 0;
        UnityEngine.ParticleEmitter::set_rndVelocity
                  ((UnityEngine_ParticleEmitter *)pUVar7,UVar22._0_12_,pvStack_6c);
        return;
      }
    }
  }
LAB_00139ffe:
  __this_00 = (SpiderSlimeScript *)func_0x00e899f0();
  uStack_88 = 0x13a003;
  pUVar4 = (UnityEngine_Transform *)0x141d444;
  pppvStack_8c = &ppvStack_2c;
  if (cRam0141d444 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) {
    GameWorld::GetPlayer(pGVar10,(void *)0x0);
    uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (__this_00->isScaling == false) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar25._0_8_ = extraout_var_00._0_8_ << 0x20;
      auVar25._12_4_ = extraout_var_00._8_4_;
      auVar25._8_4_ = __this_00->startTime;
      in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
      uVar30 = FloatVectorSub(in_d16,auVar25._8_8_,2,0x20);
      if ((float)uVar30 <= __this_00->disappearTime) {
        return;
      }
      pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this_00,(void *)0x0);
      if ((pUVar11 != (UnityEngine_Renderer *)0x0) &&
         (pUVar12 = UnityEngine.Renderer::get_material(pUVar11,(void *)0x0),
         pUVar12 != (UnityEngine_Material *)0x0)) {
        UnityEngine.Material::GetColor
                  (&UStack_fc,(System_String *)pUVar12,__this_00->colorPropertyName);
        color.r = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        color.g = (float)extraout_var_01._0_4_;
        color.b = (float)extraout_var_01._4_4_;
        color.a = (float)extraout_var_01._8_4_;
        in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
        uVar30 = FloatVectorSub(CONCAT44(uVar14,UStack_fc.m_UnityRuntimeReferenceData.cachedPtr),
                                in_d16,2,0x20);
        if ((float)uVar30 <= 0.0) {
          pUVar15 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_00,(void *)0x0);
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
          return;
        }
        pUVar11 = UnityEngine.Component::get_renderer
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        pUVar4 = (UnityEngine_Transform *)UStack_fc.m_UnityRuntimeReferenceData.instanceID;
        pvVar19 = UStack_fc.klass;
        pvVar20 = UStack_fc.monitor;
        if (pUVar11 != (UnityEngine_Renderer *)0x0) {
          pUVar5 = (UnityEngine_Component *)0x0;
          pUVar12 = UnityEngine.Renderer::get_material(pUVar11,(void *)0x0);
          if (pUVar12 != (UnityEngine_Material *)0x0) {
            pUStack_110 = (UnityEngine_Transform *)UStack_fc.m_UnityRuntimeReferenceData.instanceID;
            uStack_108 = 0;
            fStack_10c = (float)uVar30;
            UnityEngine.Material::SetColor
                      (pUVar12,__this_00->colorPropertyName,color,UStack_fc.klass);
            return;
          }
        }
      }
    }
    else {
      method_00 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
      if (method_00 != (UnityEngine_Transform *)0x0) {
        UVar21 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)
                            &UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,method_00);
        fVar28 = __this_00->maxScale;
        fVar29 = extraout_s3;
        pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        pvVar19 = (void *)0x0;
        if (fVar28 <= (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr) {
          uStack_e8 = 0;
          pvStack_ec = (void *)0x0;
          uStack_e4 = 0;
          pUStack_110 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor(UVar21,fVar29,y_00,z_00,&pvStack_ec);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            pUStack_110 = (UnityEngine_Transform *)0x0;
            UnityEngine.Transform::set_localScale(pUVar4,UVar21,pvStack_ec);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_00->startTime = extraout_r0_04;
            PlayBubbleEffect(__this_00,method_02);
            __this_00->isScaling = false;
            return;
          }
        }
        else if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale(&UStack_c8,pUVar4);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          fVar29 = __this_00->diffuseSpeed;
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar23._0_4_ = __this_00->diffuseSpeed;
          auVar23._4_12_ = extraout_var;
          auVar24._8_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(uVar14,fVar29),2,
                               0x20);
          auVar24._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),auVar23._0_8_,2,0x20);
          uStack_d0 = 0;
          uStack_d4 = 0;
          uStack_cc = 0;
          pUStack_110 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar24._0_12_,(float)((ulonglong)auVar24._8_8_ >> 0x20),y_01,z_01,&uStack_d4);
          pUStack_110 = (UnityEngine_Transform *)UStack_c8.m_UnityRuntimeReferenceData.instanceID;
          fStack_10c = (float)uStack_d4;
          uStack_108 = uStack_d0;
          uStack_104 = uStack_cc;
          uStack_100 = 0;
          UVar21.x = auVar24._12_4_;
          UVar21.y = (float)extraout_s4_00;
          UVar21.z = extraout_s5_00;
          UVar21 = UnityEngine.Vector3::op_Addition(apvStack_e0,auVar24._0_12_,UVar21,(void *)0x0);
          pUStack_110 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::set_localScale(pUVar4,UVar21,apvStack_e0[0]);
          return;
        }
      }
    }
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_114 = 0x13a243;
  UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = pvVar20;
  pUStack_12c = pUVar5;
  pUStack_128 = pUVar13;
  pSStack_124 = __this_00;
  pUStack_120 = pUVar4;
  pvStack_11c = pvVar19;
  ppppvStack_118 = &pppvStack_8c;
  if (cRam0141d450 == '\x01') {
    pSVar18 = *(System_String **)PTR_DAT_0127ddd0;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar14;
    pSVar18 = (System_String *)func_0x00e8f1d0(0x273);
    *(System_String **)PTR_DAT_0127ddd0 = pSVar18;
    cRam0141d450 = '\x01';
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar6;
  }
  pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_13c,pUVar4);
    UVar22 = UnityEngine.Quaternion::get_identity(auStack_14c,(void *)0x0);
    rotation_00.x = UVar22.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar13,UVar22._0_12_,rotation_00,UStack_13c.klass);
    if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar13 != (UnityEngine_Object *)0x0)) {
      pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar7,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar7[1].klass = (void *)__this_01[1].m_UnityRuntimeReferenceData.instanceID;
        return;
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pUVar5 = (UnityEngine_Component *)((ulonglong)uVar30 >> 0x20);
  iVar8 = (int)uVar30;
  if (cRam0141d448 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141d448 = '\x01';
  }
  if (*(Timer **)(iVar8 + 0x20) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar8 + 0x20),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((pUVar5 != (UnityEngine_Component *)0x0) &&
       (pUVar15 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0),
       pUVar15 != (UnityEngine_GameObject *)0x0)) {
      iVar16 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar17 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar1;
      }
      if (iVar16 != *(int *)(*(int *)(iVar17 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
          (__this_02 = GameWorld::GetPlayer(pGVar10,(void *)0x0), __this_02 != (LocalPlayer *)0x0))
         && (__this_03 = Player::GetSkills((Player *)__this_02,(void *)0x0),
            __this_03 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
        if (extraout_r0_05 <= 0.0) {
          Player::OnHit((Player *)__this_02,*(int *)(iVar8 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar8 + 0x20) != 0) {
          iVar8 = *(int *)(*(int *)(iVar8 + 0x20) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 8) = extraout_r0_06;
            return;
          }
          iVar8 = func_0x00e899f0();
          if (*(char *)(iVar8 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 == 0) {
              iVar8 = func_0x00e899f0();
              if (*(int *)(iVar8 + 8) != 0) {
                return;
              }
              iVar8 = func_0x00e899f0(0);
              if (*(char *)(iVar8 + 0xc) == '\0') {
                return;
              }
              fVar29 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar8 = *(int *)(iVar8 + 8);
              if (iVar8 != 0) {
                in_d16 = CONCAT44(extraout_r0_08,extraout_r0_08);
                fVar29 = *(float *)(iVar8 + 8);
              }
              auVar27._4_12_ = extraout_var_03;
              auVar27._0_4_ = fVar29;
              FloatVectorSub(in_d16,auVar27._0_8_,2,0x20);
              if (iVar8 != 0) {
                return;
              }
              iVar8 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar14 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar14;
                uVar14 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar14;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar8 + 0x10) = 1;
              *(undefined1 *)(iVar8 + 0x11) = 1;
              *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar8 + 0x18) = 1;
              *(undefined1 *)(iVar8 + 0x19) = 1;
              *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar8);
              return;
            }
            auVar26._0_4_ = *(undefined4 *)(iVar8 + 8);
            auVar26._4_12_ = extraout_var_02;
            uVar30 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),auVar26._0_8_,2,0x20);
            if (*(float *)(iVar8 + 0xc) < (float)uVar30) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
