// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionFirelineScript__Update (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Update(ReflectionFirelineScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0_00;
  UnityEngine_Renderer *pUVar5;
  UnityEngine_Material *pUVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar7;
  void *message;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  float y;
  float z;
  float fVar13;
  undefined8 unaff_d9;
  undefined8 uVar14;
  UnityEngine_Material UStack_8c;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  UnityEngine_Transform UStack_58;
  float fStack_44;
  
  if (cRam0141cae4 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141cae4 = '\x01';
  }
  if (__this->growing != false) {
    fVar13 = __this->dis;
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000cb396;
    UnityEngine.Transform::get_localScale
              ((UnityEngine_Transform *)&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,pUVar3);
    if (fVar13 / 49.0 < fStack_44) {
      __this->growing = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->grownTime = extraout_r0;
    }
    if (__this->growing != false) {
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale(&UStack_58,pUVar4);
        pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar4);
          pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_70,pUVar4);
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uStack_78 = 0;
            pvStack_7c = (void *)0x0;
            uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x4100000041000000,2,
                                     0x20);
            uStack_74 = 0;
            auVar8._8_8_ = extraout_var._4_8_;
            auVar8._0_8_ = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                                   auStack_70._8_4_),uVar14,2);
            UnityEngine.Vector3::_ctor(auVar8._0_12_,extraout_var._8_4_,y,z,&pvStack_7c);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar3,auVar8._0_12_,pvStack_7c);
              return;
            }
          }
        }
      }
      goto LAB_000cb396;
    }
  }
  pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar5 != (UnityEngine_Renderer *)0x0) &&
     (pUVar6 = UnityEngine.Renderer::get_material(pUVar5,(void *)0x0), puVar1 = PTR_DAT_0127c8a4,
     pUVar6 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor(&UStack_8c,(System_String *)pUVar6,*(void **)PTR_DAT_0127c8a4);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar9._0_4_ = __this->grownTime;
    auVar9._4_12_ = extraout_var_00;
    auVar10._8_8_ = extraout_var_00._4_8_;
    auVar10._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar9._0_8_,2,0x20);
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = (float)auVar10._0_8_ / __this->destroyTime;
    uVar14 = FloatVectorMult(auVar11._0_8_,auVar11._0_8_,2,0x20);
    pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar5 != (UnityEngine_Renderer *)0x0) &&
       (pUVar6 = UnityEngine.Renderer::get_material(pUVar5,(void *)0x0),
       pUVar6 != (UnityEngine_Material *)0x0)) {
      color._8_8_ = auVar11._8_8_;
      color._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar14,2,0x20);
      UnityEngine.Material::SetColor(pUVar6,*(System_String **)puVar1,color,UStack_8c.klass);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar12._0_4_ = __this->grownTime;
      auVar12._4_12_ = extraout_var_01;
      uVar14 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar12._0_8_,2,0x20);
      if (__this->destroyTime < (float)uVar14) {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar7,(void *)0x0);
      }
      return;
    }
  }
LAB_000cb396:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141cae8 == '\x01') {
    message = *(void **)PTR_DAT_0127d510;
  }
  else {
    message = (void *)func_0x00e8f1d0(0x62f);
    *(void **)PTR_DAT_0127d510 = message;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar7,0);
  return;
}
