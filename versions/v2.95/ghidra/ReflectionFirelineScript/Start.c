// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionFirelineScript__Start (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Start(ReflectionFirelineScript *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  UnityEngine_Component *pUVar4;
  undefined4 uVar5;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Renderer *pUVar6;
  UnityEngine_Material *pUVar7;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_GameObject *pUVar8;
  void *message;
  UnityEngine_Vector3 UVar9;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion value;
  float x;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Material UStack_10c;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [20];
  float fStack_c4;
  undefined8 uStack_c0;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  void *apvStack_44 [4];
  undefined1 auStack_34 [12];
  
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(pUVar2,in_q0._0_12_,(void *)(__this->beginPos).x);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar9.x = in_q0._12_4_;
    UVar9.y = (float)extraout_s4;
    UVar9.z = extraout_s5;
    UVar9 = UnityEngine.Vector3::op_Subtraction(auStack_34,in_q0._0_12_,UVar9,(void *)0x0);
    value = UnityEngine.Quaternion::LookRotation(apvStack_44,UVar9,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_44[0]);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar3);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_5c._12_4_);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          auVar10._0_12_ =
               UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_5c,pUVar3);
          auVar10._12_4_ = x;
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(auVar10._0_12_,x,y,z,&pvStack_68);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar2,auVar10._0_12_,pvStack_68);
            b.x = auVar10._12_4_;
            b.y = (float)extraout_s4_00;
            b.z = extraout_s5_00;
            UnityEngine.Vector3::Distance((void *)0x0,auVar10._0_12_,b,(void *)(__this->beginPos).x)
            ;
            __this->dis = extraout_r0;
            return;
          }
        }
      }
    }
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_c0 = unaff_d8;
  if (cRam0141cae4 == '\0') {
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    cRam0141cae4 = '\x01';
  }
  if (*(char *)&pUVar4[2].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
    fVar16 = (float)pUVar4[2].m_UnityRuntimeReferenceData.instanceID;
    pUVar2 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_000cb396;
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar2);
    if (fVar16 / 49.0 < fStack_c4) {
      *(undefined1 *)&pUVar4[2].m_UnityRuntimeReferenceData.cachedPtr = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pUVar4[3].klass = extraout_r0_00;
    }
    if (*(char *)&pUVar4[2].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
      pUVar2 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_d8,pUVar3);
        pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar3);
          pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_f0,pUVar3);
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uStack_f8 = 0;
            pvStack_fc = (void *)0x0;
            uVar17 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x4100000041000000,2,
                                     0x20);
            uStack_f4 = 0;
            auVar11._8_8_ = extraout_var._4_8_;
            auVar11._0_8_ =
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_f0._8_4_),uVar17
                                ,2);
            UnityEngine.Vector3::_ctor(auVar11._0_12_,extraout_var._8_4_,y_00,z_00,&pvStack_fc);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar2,auVar11._0_12_,pvStack_fc);
              return;
            }
          }
        }
      }
      goto LAB_000cb396;
    }
  }
  pUVar6 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
  if ((pUVar6 != (UnityEngine_Renderer *)0x0) &&
     (pUVar7 = UnityEngine.Renderer::get_material(pUVar6,(void *)0x0), puVar1 = PTR_DAT_0127c8a4,
     pUVar7 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor(&UStack_10c,(System_String *)pUVar7,*(void **)PTR_DAT_0127c8a4);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar12._0_4_ = pUVar4[3].klass;
    auVar12._4_12_ = extraout_var_00;
    auVar13._8_8_ = extraout_var_00._4_8_;
    auVar13._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar12._0_8_,2,0x20);
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = (float)auVar13._0_8_ / (float)pUVar4[3].monitor;
    uVar17 = FloatVectorMult(auVar14._0_8_,auVar14._0_8_,2,0x20);
    pUVar6 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
    if ((pUVar6 != (UnityEngine_Renderer *)0x0) &&
       (pUVar7 = UnityEngine.Renderer::get_material(pUVar6,(void *)0x0),
       pUVar7 != (UnityEngine_Material *)0x0)) {
      color._8_8_ = auVar14._8_8_;
      color._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar17,2,0x20);
      UnityEngine.Material::SetColor(pUVar7,*(System_String **)puVar1,color,UStack_10c.klass);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar15._0_4_ = pUVar4[3].klass;
      auVar15._4_12_ = extraout_var_01;
      uVar17 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar15._0_8_,2,0x20);
      if ((float)pUVar4[3].monitor < (float)uVar17) {
        pUVar8 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
      }
      return;
    }
  }
LAB_000cb396:
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141cae8 == '\x01') {
    message = *(void **)PTR_DAT_0127d510;
  }
  else {
    message = (void *)func_0x00e8f1d0(0x62f);
    *(void **)PTR_DAT_0127d510 = message;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pUVar8 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar8,0);
  return;
}
