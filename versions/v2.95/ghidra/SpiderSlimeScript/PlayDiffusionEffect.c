// SpiderSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpiderSlimeScript__PlayDiffusionEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x135e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::PlayDiffusionEffect(SpiderSlimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  SpiderSlimeScript *__this_00;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Renderer *pUVar10;
  UnityEngine_Material *pUVar11;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  UnityEngine_Component *pUVar12;
  UnityEngine_Object *pUVar13;
  undefined4 uVar14;
  UnityEngine_GameObject *pUVar15;
  int iVar16;
  int iVar17;
  LocalPlayer *__this_01;
  PlayerSkill *__this_02;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  System_String *pSVar18;
  void *method_01;
  void *unaff_r6;
  void *pvVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Quaternion UVar21;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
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
  float fVar27;
  float fVar28;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar29;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_128 [16];
  UnityEngine_Transform UStack_118;
  SpiderSlimeScript *pSStack_108;
  UnityEngine_Object *pUStack_104;
  SpiderSlimeScript *pSStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void ***pppvStack_f4;
  undefined4 uStack_f0;
  UnityEngine_Transform *pUStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  UnityEngine_Material UStack_d8;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  void *apvStack_bc [3];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a4;
  void **ppvStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [2];
  void *pvStack_24;
  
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
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar4;
  }
  pvVar19 = (void *)0x0;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,pUVar5);
    UVar21 = UnityEngine.Quaternion::get_identity(&uStack_3c,(void *)0x0);
    iStack_60 = (int)pvStack_24;
    uStack_5c = uStack_3c;
    uStack_58 = uStack_38;
    pvStack_54 = pvStack_34;
    uStack_50 = uStack_30;
    uStack_4c = 0;
    rotation.x = UVar21.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar13,UVar21._0_12_,rotation,apvStack_2c[0]);
    unaff_r6 = pvStack_34;
    if (((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar4 != (UnityEngine_Object *)0x0)) {
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar6,
                         (void *)0x0);
      if (bVar3) {
        unaff_r6 = (void *)0x0;
        if (pUVar6 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00139ffe;
        UVar21.x = (void *)(__this->maxScale / __this->diffuseSpeed);
        pUVar6[1].klass = UVar21.x;
      }
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127db78);
      unaff_r6 = (void *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar6,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      uStack_44 = 0;
      pvStack_48 = (void *)0x0;
      uStack_40 = 0;
      iStack_60 = 0;
      UnityEngine.Vector3::_ctor(UVar21._0_12_,UVar21.w,y,z,&pvStack_48);
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
        iStack_60 = 0;
        UnityEngine.ParticleEmitter::set_rndVelocity
                  ((UnityEngine_ParticleEmitter *)pUVar6,UVar21._0_12_,pvStack_48);
        return;
      }
    }
  }
LAB_00139ffe:
  __this_00 = (SpiderSlimeScript *)func_0x00e899f0();
  uStack_64 = 0x13a003;
  pUVar5 = (UnityEngine_Transform *)0x141d444;
  ppvStack_68 = apvStack_2c + 9;
  if (cRam0141d444 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
    GameWorld::GetPlayer(pGVar9,(void *)0x0);
    uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (__this_00->isScaling == false) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar24._0_8_ = extraout_var_00._0_8_ << 0x20;
      auVar24._12_4_ = extraout_var_00._8_4_;
      auVar24._8_4_ = __this_00->startTime;
      in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
      uVar29 = FloatVectorSub(in_d16,auVar24._8_8_,2,0x20);
      if ((float)uVar29 <= __this_00->disappearTime) {
        return;
      }
      pUVar10 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this_00,(void *)0x0);
      if ((pUVar10 != (UnityEngine_Renderer *)0x0) &&
         (pUVar11 = UnityEngine.Renderer::get_material(pUVar10,(void *)0x0),
         pUVar11 != (UnityEngine_Material *)0x0)) {
        UnityEngine.Material::GetColor
                  (&UStack_d8,(System_String *)pUVar11,__this_00->colorPropertyName);
        color.r = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        color.g = (float)extraout_var_01._0_4_;
        color.b = (float)extraout_var_01._4_4_;
        color.a = (float)extraout_var_01._8_4_;
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        uVar29 = FloatVectorSub(CONCAT44(uVar14,UStack_d8.m_UnityRuntimeReferenceData.cachedPtr),
                                in_d16,2,0x20);
        if ((float)uVar29 <= 0.0) {
          pUVar15 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_00,(void *)0x0);
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
          return;
        }
        pUVar10 = UnityEngine.Component::get_renderer
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        pUVar5 = (UnityEngine_Transform *)UStack_d8.m_UnityRuntimeReferenceData.instanceID;
        unaff_r6 = UStack_d8.klass;
        pvVar19 = UStack_d8.monitor;
        if (pUVar10 != (UnityEngine_Renderer *)0x0) {
          __this = (SpiderSlimeScript *)0x0;
          pUVar11 = UnityEngine.Renderer::get_material(pUVar10,(void *)0x0);
          if (pUVar11 != (UnityEngine_Material *)0x0) {
            pUStack_ec = (UnityEngine_Transform *)UStack_d8.m_UnityRuntimeReferenceData.instanceID;
            uStack_e4 = 0;
            fStack_e8 = (float)uVar29;
            UnityEngine.Material::SetColor
                      (pUVar11,__this_00->colorPropertyName,color,UStack_d8.klass);
            return;
          }
        }
      }
    }
    else {
      method_00 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
      if (method_00 != (UnityEngine_Transform *)0x0) {
        UVar20 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)
                            &UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,method_00);
        fVar27 = __this_00->maxScale;
        fVar28 = extraout_s3;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        unaff_r6 = (void *)0x0;
        if (fVar27 <= (float)UStack_a4.m_UnityRuntimeReferenceData.cachedPtr) {
          uStack_c4 = 0;
          pvStack_c8 = (void *)0x0;
          uStack_c0 = 0;
          pUStack_ec = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor(UVar20,fVar28,y_00,z_00,&pvStack_c8);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            pUStack_ec = (UnityEngine_Transform *)0x0;
            UnityEngine.Transform::set_localScale(pUVar5,UVar20,pvStack_c8);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_00->startTime = extraout_r0_03;
            PlayBubbleEffect(__this_00,method_01);
            __this_00->isScaling = false;
            return;
          }
        }
        else if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale(&UStack_a4,pUVar5);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          fVar28 = __this_00->diffuseSpeed;
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar22._0_4_ = __this_00->diffuseSpeed;
          auVar22._4_12_ = extraout_var;
          auVar23._8_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar14,fVar28),2,0x20);
          auVar23._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar22._0_8_,2,0x20);
          uStack_ac = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          pUStack_ec = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar23._0_12_,(float)((ulonglong)auVar23._8_8_ >> 0x20),y_01,z_01,&uStack_b0);
          pUStack_ec = (UnityEngine_Transform *)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
          fStack_e8 = (float)uStack_b0;
          uStack_e4 = uStack_ac;
          uStack_e0 = uStack_a8;
          uStack_dc = 0;
          UVar20.x = auVar23._12_4_;
          UVar20.y = (float)extraout_s4_00;
          UVar20.z = extraout_s5_00;
          UVar20 = UnityEngine.Vector3::op_Addition(apvStack_bc,auVar23._0_12_,UVar20,(void *)0x0);
          pUStack_ec = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::set_localScale(pUVar5,UVar20,apvStack_bc[0]);
          return;
        }
      }
    }
  }
  pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_f0 = 0x13a243;
  UStack_118.m_UnityRuntimeReferenceData.cachedPtr = pvVar19;
  pSStack_108 = __this;
  pUStack_104 = pUVar13;
  pSStack_100 = __this_00;
  pUStack_fc = pUVar5;
  pvStack_f8 = unaff_r6;
  pppvStack_f4 = &ppvStack_68;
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
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar4;
  }
  pUVar5 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_118,pUVar5);
    UVar21 = UnityEngine.Quaternion::get_identity(auStack_128,(void *)0x0);
    rotation_00.x = UVar21.w;
    rotation_00.y = (float)extraout_s4_01;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_01;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar13,UVar21._0_12_,rotation_00,UStack_118.klass);
    if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar13 != (UnityEngine_Object *)0x0)) {
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar6,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar6[1].klass = (void *)pUVar12[1].m_UnityRuntimeReferenceData.instanceID;
        return;
      }
    }
  }
  uVar29 = func_0x00e899f0();
  pUVar12 = (UnityEngine_Component *)((ulonglong)uVar29 >> 0x20);
  iVar7 = (int)uVar29;
  if (cRam0141d448 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141d448 = '\x01';
  }
  if (*(Timer **)(iVar7 + 0x20) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar7 + 0x20),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((pUVar12 != (UnityEngine_Component *)0x0) &&
       (pUVar15 = UnityEngine.Component::get_gameObject(pUVar12,(void *)0x0),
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
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar8 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
          (__this_01 = GameWorld::GetPlayer(pGVar9,(void *)0x0), __this_01 != (LocalPlayer *)0x0))
         && (__this_02 = Player::GetSkills((Player *)__this_01,(void *)0x0),
            __this_02 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
        if (extraout_r0_04 <= 0.0) {
          Player::OnHit((Player *)__this_01,*(int *)(iVar7 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar7 + 0x20) != 0) {
          iVar7 = *(int *)(*(int *)(iVar7 + 0x20) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 8) = extraout_r0_05;
            return;
          }
          iVar7 = func_0x00e899f0();
          if (*(char *)(iVar7 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar7 = *(int *)(iVar7 + 8);
            if (iVar7 == 0) {
              iVar7 = func_0x00e899f0();
              if (*(int *)(iVar7 + 8) != 0) {
                return;
              }
              iVar7 = func_0x00e899f0(0);
              if (*(char *)(iVar7 + 0xc) == '\0') {
                return;
              }
              fVar28 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar7 = *(int *)(iVar7 + 8);
              if (iVar7 != 0) {
                in_d16 = CONCAT44(extraout_r0_07,extraout_r0_07);
                fVar28 = *(float *)(iVar7 + 8);
              }
              auVar26._4_12_ = extraout_var_03;
              auVar26._0_4_ = fVar28;
              FloatVectorSub(in_d16,auVar26._0_8_,2,0x20);
              if (iVar7 != 0) {
                return;
              }
              iVar7 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar14 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar14;
                uVar14 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar14;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar7 + 0x10) = 1;
              *(undefined1 *)(iVar7 + 0x11) = 1;
              *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar7 + 0x18) = 1;
              *(undefined1 *)(iVar7 + 0x19) = 1;
              *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar7);
              return;
            }
            auVar25._0_4_ = *(undefined4 *)(iVar7 + 8);
            auVar25._4_12_ = extraout_var_02;
            uVar29 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar25._0_8_,2,0x20);
            if (*(float *)(iVar7 + 0xc) < (float)uVar29) {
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
