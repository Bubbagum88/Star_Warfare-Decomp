// SpiderSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderSlimeScript___ctor (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x135db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::_ctor(SpiderSlimeScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141d440 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141d440 = '\x01';
  }
  __this->diffuseSpeed = 5.0;
  __this->maxScale = 1.0;
  __this->disappearTime = 5.0;
  __this->colorPropertyName = pvVar1;
  __this->isScaling = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined8 uVar29;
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



// void SpiderSlimeScript__Update (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x136004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::Update(SpiderSlimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  UnityEngine_Transform *pUVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Renderer *pUVar8;
  UnityEngine_Material *pUVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  UnityEngine_Component *pUVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *y;
  undefined4 uVar13;
  UnityEngine_GameObject *pUVar14;
  int iVar15;
  int iVar16;
  LocalPlayer *__this_00;
  PlayerSkill *__this_01;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  System_String *path;
  undefined4 unaff_r10;
  UnityEngine_Vector3 UVar17;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  float y_00;
  float y_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float z_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar26;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_c8 [16];
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a8;
  UnityEngine_Material UStack_78;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  
  if (cRam0141d444 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
    GameWorld::GetPlayer(pGVar6,(void *)0x0);
    uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (__this->isScaling == false) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar20._0_8_ = extraout_var_00._0_8_ << 0x20;
      auVar20._12_4_ = extraout_var_00._8_4_;
      auVar20._8_4_ = __this->startTime;
      in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
      uVar26 = FloatVectorSub(in_d16,auVar20._8_8_,2,0x20);
      if ((float)uVar26 <= __this->disappearTime) {
        return;
      }
      pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar8 != (UnityEngine_Renderer *)0x0) &&
         (pUVar9 = UnityEngine.Renderer::get_material(pUVar8,(void *)0x0),
         pUVar9 != (UnityEngine_Material *)0x0)) {
        UnityEngine.Material::GetColor(&UStack_78,(System_String *)pUVar9,__this->colorPropertyName)
        ;
        color.r = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        color.g = (float)extraout_var_01._0_4_;
        color.b = (float)extraout_var_01._4_4_;
        color.a = (float)extraout_var_01._8_4_;
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        uVar26 = FloatVectorSub(CONCAT44(uVar13,UStack_78.m_UnityRuntimeReferenceData.cachedPtr),
                                in_d16,2,0x20);
        if ((float)uVar26 <= 0.0) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar14,(void *)0x0);
          return;
        }
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar8 != (UnityEngine_Renderer *)0x0) {
          unaff_r10 = 0;
          pUVar9 = UnityEngine.Renderer::get_material(pUVar8,(void *)0x0);
          if (pUVar9 != (UnityEngine_Material *)0x0) {
            UnityEngine.Material::SetColor(pUVar9,__this->colorPropertyName,color,UStack_78.klass);
            return;
          }
        }
      }
    }
    else {
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)
                            &UStack_44.m_UnityRuntimeReferenceData.cachedPtr,pUVar7);
        fVar24 = __this->maxScale;
        fVar25 = extraout_s3;
        pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (fVar24 <= (float)UStack_44.m_UnityRuntimeReferenceData.cachedPtr) {
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(UVar17,fVar25,y_00,z,&pvStack_68);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar7,UVar17,pvStack_68);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->startTime = extraout_r0_03;
            PlayBubbleEffect(__this,method_00);
            __this->isScaling = false;
            return;
          }
        }
        else if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale(&UStack_44,pUVar7);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          fVar25 = __this->diffuseSpeed;
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar18._0_4_ = __this->diffuseSpeed;
          auVar18._4_12_ = extraout_var;
          auVar19._8_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar13,fVar25),2,0x20);
          auVar19._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar18._0_8_,2,0x20);
          uStack_4c = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar19._0_12_,(float)((ulonglong)auVar19._8_8_ >> 0x20),y_01,z_00,&uStack_50);
          UVar17.x = auVar19._12_4_;
          UVar17.y = (float)extraout_s4;
          UVar17.z = extraout_s5;
          UVar17 = UnityEngine.Vector3::op_Addition(apvStack_5c,auVar19._0_12_,UVar17,(void *)0x0);
          UnityEngine.Transform::set_localScale(pUVar7,UVar17,apvStack_5c[0]);
          return;
        }
      }
    }
  }
  pUVar10 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_a8 = unaff_r10;
  if (cRam0141d450 == '\x01') {
    path = *(System_String **)PTR_DAT_0127ddd0;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar13;
    path = (System_String *)func_0x00e8f1d0(0x273);
    *(System_String **)PTR_DAT_0127ddd0 = path;
    cRam0141d450 = '\x01';
  }
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = pUVar11;
  }
  pUVar7 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_b8,pUVar7);
    UVar21 = UnityEngine.Quaternion::get_identity(auStack_c8,(void *)0x0);
    rotation.x = UVar21.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar21._0_12_,rotation,UStack_b8.klass);
    if (((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar12 != (UnityEngine_Object *)0x0)) {
      y = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
      if (!bVar3) {
        return;
      }
      if (y != (UnityEngine_SpriteRenderer *)0x0) {
        y[1].klass = (void *)pUVar10[1].m_UnityRuntimeReferenceData.instanceID;
        return;
      }
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar10 = (UnityEngine_Component *)((ulonglong)uVar26 >> 0x20);
  iVar4 = (int)uVar26;
  if (cRam0141d448 == '\0') {
    uVar13 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141d448 = '\x01';
  }
  if (*(Timer **)(iVar4 + 0x20) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar4 + 0x20),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((pUVar10 != (UnityEngine_Component *)0x0) &&
       (pUVar14 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0),
       pUVar14 != (UnityEngine_GameObject *)0x0)) {
      iVar15 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar16 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar1;
      }
      if (iVar15 != *(int *)(*(int *)(iVar16 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
          (__this_00 = GameWorld::GetPlayer(pGVar6,(void *)0x0), __this_00 != (LocalPlayer *)0x0))
         && (__this_01 = Player::GetSkills((Player *)__this_00,(void *)0x0),
            __this_01 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_01,0x1b,(void *)0x0);
        if (extraout_r0_04 <= 0.0) {
          Player::OnHit((Player *)__this_00,*(int *)(iVar4 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar4 + 0x20) != 0) {
          iVar4 = *(int *)(*(int *)(iVar4 + 0x20) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = extraout_r0_05;
            return;
          }
          iVar4 = func_0x00e899f0();
          if (*(char *)(iVar4 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 == 0) {
              iVar4 = func_0x00e899f0();
              if (*(int *)(iVar4 + 8) != 0) {
                return;
              }
              iVar4 = func_0x00e899f0(0);
              if (*(char *)(iVar4 + 0xc) == '\0') {
                return;
              }
              fVar25 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar4 = *(int *)(iVar4 + 8);
              if (iVar4 != 0) {
                in_d16 = CONCAT44(extraout_r0_07,extraout_r0_07);
                fVar25 = *(float *)(iVar4 + 8);
              }
              auVar23._4_12_ = extraout_var_03;
              auVar23._0_4_ = fVar25;
              FloatVectorSub(in_d16,auVar23._0_8_,2,0x20);
              if (iVar4 != 0) {
                return;
              }
              iVar4 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar13 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar13;
                uVar13 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar13;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar4 + 0x10) = 1;
              *(undefined1 *)(iVar4 + 0x11) = 1;
              *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar4 + 0x18) = 1;
              *(undefined1 *)(iVar4 + 0x19) = 1;
              *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar4);
              return;
            }
            auVar22._0_4_ = *(undefined4 *)(iVar4 + 8);
            auVar22._4_12_ = extraout_var_02;
            uVar26 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar22._0_8_,2,0x20);
            if (*(float *)(iVar4 + 0xc) < (float)uVar26) {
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



// void SpiderSlimeScript__PlayBubbleEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x136244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::PlayBubbleEffect(SpiderSlimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *y;
  undefined4 uVar6;
  UnityEngine_GameObject *__this_00;
  int iVar7;
  int iVar8;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *path;
  UnityEngine_Component *__this_05;
  int iVar9;
  float fVar10;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 in_d16;
  undefined8 uVar14;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141d450 == '\x01') {
    path = *(System_String **)PTR_DAT_0127ddd0;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar6;
    path = (System_String *)func_0x00e8f1d0(0x273);
    *(System_String **)PTR_DAT_0127ddd0 = path;
    cRam0141d450 = '\x01';
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar4;
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,method_00);
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
    rotation.x = UVar11.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar5,UVar11._0_12_,rotation,apvStack_2c[0]);
    if (((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar5 != (UnityEngine_Object *)0x0)) {
      y = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
      if (!bVar3) {
        return;
      }
      if (y != (UnityEngine_SpriteRenderer *)0x0) {
        y[1].klass = (void *)__this->disappearTime;
        return;
      }
    }
  }
  uVar14 = func_0x00e899f0();
  __this_05 = (UnityEngine_Component *)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  if (cRam0141d448 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141d448 = '\x01';
  }
  if (*(Timer **)(iVar9 + 0x20) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar9 + 0x20),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((__this_05 != (UnityEngine_Component *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject(__this_05,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar7 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar8 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((__this_01 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0)
           ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                __this_03 != (LocalPlayer *)0x0)) &&
         (__this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0),
         __this_04 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
        if (extraout_r0 <= 0.0) {
          Player::OnHit((Player *)__this_03,*(int *)(iVar9 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar9 + 0x20) != 0) {
          iVar9 = *(int *)(*(int *)(iVar9 + 0x20) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 8) = extraout_r0_00;
            return;
          }
          iVar9 = func_0x00e899f0();
          if (*(char *)(iVar9 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar9 = *(int *)(iVar9 + 8);
            if (iVar9 == 0) {
              iVar9 = func_0x00e899f0();
              if (*(int *)(iVar9 + 8) != 0) {
                return;
              }
              iVar9 = func_0x00e899f0(0);
              if (*(char *)(iVar9 + 0xc) == '\0') {
                return;
              }
              fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar9 = *(int *)(iVar9 + 8);
              if (iVar9 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar10 = *(float *)(iVar9 + 8);
              }
              auVar13._4_12_ = extraout_var_00;
              auVar13._0_4_ = fVar10;
              FloatVectorSub(in_d16,auVar13._0_8_,2,0x20);
              if (iVar9 != 0) {
                return;
              }
              iVar9 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar6 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar6;
                uVar6 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar9 + 0x10) = 1;
              *(undefined1 *)(iVar9 + 0x11) = 1;
              *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar9 + 0x18) = 1;
              *(undefined1 *)(iVar9 + 0x19) = 1;
              *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar9);
              return;
            }
            auVar12._0_4_ = *(undefined4 *)(iVar9 + 8);
            auVar12._4_12_ = extraout_var;
            uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar12._0_8_,2,0x20);
            if (*(float *)(iVar9 + 0xc) < (float)uVar14) {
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



// void SpiderSlimeScript__OnTriggerStay (SpiderSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x13636c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::OnTriggerStay
               (SpiderSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  int iVar6;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141d448 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d448 = '\x01';
  }
  if (__this->slimeTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->slimeTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((other != (UnityEngine_Collider *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((__this_01 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0)
           ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                __this_03 != (LocalPlayer *)0x0)) &&
         (__this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0),
         __this_04 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
        if (extraout_r0 <= 0.0) {
          Player::OnHit((Player *)__this_03,__this->slimeDamage,(void *)0x0);
        }
        if (__this->slimeTimer != (Timer *)0x0) {
          pTVar7 = __this->slimeTimer->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (pTVar7 != (TimerInfo *)0x0) {
            pTVar7->lastDoTime = extraout_r0_00;
            return;
          }
          iVar5 = func_0x00e899f0();
          if (*(char *)(iVar5 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 == 0) {
              iVar5 = func_0x00e899f0();
              if (*(int *)(iVar5 + 8) != 0) {
                return;
              }
              iVar5 = func_0x00e899f0(0);
              if (*(char *)(iVar5 + 0xc) == '\0') {
                return;
              }
              fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar5 = *(int *)(iVar5 + 8);
              if (iVar5 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar8 = *(float *)(iVar5 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
              if (iVar5 != 0) {
                return;
              }
              iVar5 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar5 + 0x10) = 1;
              *(undefined1 *)(iVar5 + 0x11) = 1;
              *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar5 + 0x18) = 1;
              *(undefined1 *)(iVar5 + 0x19) = 1;
              *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar5);
              return;
            }
            uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
            if (*(float *)(iVar5 + 0xc) < (float)uVar9) {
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



