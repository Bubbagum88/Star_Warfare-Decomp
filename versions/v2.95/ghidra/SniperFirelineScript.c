// SniperFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SniperFirelineScript___ctor (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xd1f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SniperFirelineScript::_ctor(SniperFirelineScript *__this,void *method)

{
  __this->growing = true;
  __this->destroyTime = 0.5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SniperFirelineScript__Start (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xd1fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SniperFirelineScript::Start(SniperFirelineScript *__this,void *method)

{
  undefined *puVar1;
  Timer *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  UnityEngine_Component *__this_01;
  undefined4 uVar4;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Renderer *pUVar5;
  UnityEngine_Material *pUVar6;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_GameObject *obj;
  int iVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion value;
  float x;
  undefined1 auVar9 [16];
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float fVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar16;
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
    UVar8.x = in_q0._12_4_;
    UVar8.y = (float)extraout_s4;
    UVar8.z = extraout_s5;
    UVar8 = UnityEngine.Vector3::op_Subtraction(auStack_34,in_q0._0_12_,UVar8,(void *)0x0);
    value = UnityEngine.Quaternion::LookRotation(apvStack_44,UVar8,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_44[0]);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar3);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_5c._12_4_);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          auVar9._0_12_ =
               UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_5c,pUVar3);
          auVar9._12_4_ = x;
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(auVar9._0_12_,x,y,z,&pvStack_68);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar2,auVar9._0_12_,pvStack_68);
            b.x = auVar9._12_4_;
            b.y = (float)extraout_s4_00;
            b.z = extraout_s5_00;
            UnityEngine.Vector3::Distance((void *)0x0,auVar9._0_12_,b,(void *)(__this->beginPos).x);
            __this->dis = extraout_r0;
            return;
          }
        }
      }
    }
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_c0 = unaff_d8;
  if (cRam0141cb84 == '\0') {
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    cRam0141cb84 = '\x01';
  }
  if (*(char *)&__this_01[2].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
    fVar15 = (float)__this_01[2].m_UnityRuntimeReferenceData.instanceID;
    pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto Weapon__ctor;
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar2);
    if (fVar15 / 49.0 < fStack_c4) {
      *(undefined1 *)&__this_01[2].m_UnityRuntimeReferenceData.cachedPtr = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_01[3].klass = extraout_r0_00;
    }
    if (*(char *)&__this_01[2].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_d8,pUVar3);
        pUVar3 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar3);
          pUVar3 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_f0,pUVar3);
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uStack_f8 = 0;
            pvStack_fc = (void *)0x0;
            uVar16 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x4100000041000000,2,
                                     0x20);
            uStack_f4 = 0;
            auVar10._8_8_ = extraout_var._4_8_;
            auVar10._0_8_ =
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_f0._8_4_),uVar16
                                ,2);
            UnityEngine.Vector3::_ctor(auVar10._0_12_,extraout_var._8_4_,y_00,z_00,&pvStack_fc);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar2,auVar10._0_12_,pvStack_fc);
              return;
            }
          }
        }
      }
      goto Weapon__ctor;
    }
  }
  pUVar5 = UnityEngine.Component::get_renderer(__this_01,(void *)0x0);
  if ((pUVar5 != (UnityEngine_Renderer *)0x0) &&
     (pUVar6 = UnityEngine.Renderer::get_material(pUVar5,(void *)0x0), puVar1 = PTR_DAT_0127c8a4,
     pUVar6 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor(&UStack_10c,(System_String *)pUVar6,*(void **)PTR_DAT_0127c8a4);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar11._0_4_ = __this_01[3].klass;
    auVar11._4_12_ = extraout_var_00;
    auVar12._8_8_ = extraout_var_00._4_8_;
    auVar12._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar11._0_8_,2,0x20);
    auVar13._4_12_ = auVar12._4_12_;
    auVar13._0_4_ = (float)auVar12._0_8_ / (float)__this_01[3].monitor;
    uVar16 = FloatVectorMult(auVar13._0_8_,auVar13._0_8_,2,0x20);
    pUVar5 = UnityEngine.Component::get_renderer(__this_01,(void *)0x0);
    if ((pUVar5 != (UnityEngine_Renderer *)0x0) &&
       (pUVar6 = UnityEngine.Renderer::get_material(pUVar5,(void *)0x0),
       pUVar6 != (UnityEngine_Material *)0x0)) {
      color._8_8_ = auVar13._8_8_;
      color._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar16,2,0x20);
      UnityEngine.Material::SetColor(pUVar6,*(System_String **)puVar1,color,UStack_10c.klass);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar14._0_4_ = __this_01[3].klass;
      auVar14._4_12_ = extraout_var_01;
      uVar16 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar14._0_8_,2,0x20);
      if ((float)__this_01[3].monitor < (float)uVar16) {
        obj = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
      }
      return;
    }
  }
Weapon__ctor:
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(iVar7 + 0x120) = 0x42c80000;
  if (cRam0141cc3c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar7 + 0x50) = 1;
  *(undefined4 *)(iVar7 + 0xa4) = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar4);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar7 + 0xd0) = __this_00;
  *(undefined1 *)(iVar7 + 0xd4) = 1;
  return;
}



// void SniperFirelineScript__Update (SniperFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xd20c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SniperFirelineScript::Update(SniperFirelineScript *__this,void *method)

{
  undefined *puVar1;
  Timer *__this_00;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0_00;
  UnityEngine_Renderer *pUVar5;
  UnityEngine_Material *pUVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_GameObject *obj;
  int iVar7;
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
  
  if (cRam0141cb84 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141cb84 = '\x01';
  }
  if (__this->growing != false) {
    fVar13 = __this->dis;
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto Weapon__ctor;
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
      goto Weapon__ctor;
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
        obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
      }
      return;
    }
  }
Weapon__ctor:
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(iVar7 + 0x120) = 0x42c80000;
  if (cRam0141cc3c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar7 + 0x50) = 1;
  *(undefined4 *)(iVar7 + 0xa4) = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar7 + 0xd0) = __this_00;
  *(undefined1 *)(iVar7 + 0xd4) = 1;
  return;
}



