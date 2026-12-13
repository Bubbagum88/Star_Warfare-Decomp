// MoveAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MoveAnimationScript__Update (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x193ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveAnimationScript::Update(MoveAnimationScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *pUVar1;
  float extraout_r0_00;
  UnityEngine_Renderer *__this_01;
  UnityEngine_Material *__this_02;
  undefined4 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector3 UVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 extraout_s3;
  undefined1 auVar8 [16];
  UnityEngine_Color UVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float t;
  float fVar12;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined1 auStack_a1 [41];
  MoveAnimationScript *pMStack_78;
  UnityEngine_Transform *pUStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform *pUStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [2];
  UnityEngine_Transform *pUStack_48;
  UnityEngine_Transform UStack_40;
  
  fVar12 = __this->time;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar12),
                         CONCAT44(extraout_r0,extraout_r0),2);
  auVar5._0_8_ = FloatVectorAdd(uVar3,0xc0000000c0000000,2);
  __this->time = (float)auVar5._0_8_;
  auVar5._8_8_ = 0;
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  fStack_64 = (__this->endPosition).x;
  fStack_60 = (__this->endPosition).y;
  fStack_5c = (__this->endPosition).z;
  pUStack_68 = (UnityEngine_Transform *)(__this->startPosition).z;
  auVar6._4_12_ = auVar5._4_12_;
  auVar6._0_4_ = __this->time;
  auVar7._8_8_ = auVar5._8_8_;
  auVar7._0_8_ = FloatVectorMult(auVar6._0_8_,0x3f0000003f000000,2,0x20);
  uStack_54 = 0;
  uStack_58 = (undefined4)auVar7._0_8_;
  UVar4.x = auVar5._12_4_;
  UVar4.y = (float)extraout_s4;
  UVar4.z = extraout_s5;
  UVar4 = UnityEngine.Vector3::Lerp
                    (&UStack_40.m_UnityRuntimeReferenceData.cachedPtr,auVar7._0_12_,UVar4,t,
                     (void *)0x0);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    pUStack_68 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_position
              (__this_00,UVar4,UStack_40.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      UVar4 = UnityEngine.Transform::get_position(&UStack_40,pUVar1);
      pUStack_68 = (UnityEngine_Transform *)(__this->endPosition).x;
      fStack_64 = (__this->endPosition).y;
      fStack_60 = (__this->endPosition).z;
      fStack_5c = 0.0;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::Distance((void *)0x0,UVar4,b,UStack_40.klass);
      auVar8._4_4_ = extraout_r0_00;
      auVar8._0_4_ = extraout_r0_00;
      auVar8._8_8_ = 0;
      auVar8 = auVar8 << 0x40;
      if (extraout_r0_00 < 0.0) {
        pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        __this_00 = (UnityEngine_Transform *)0x0;
        if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_0019802a;
        pUStack_68 = (UnityEngine_Transform *)0x0;
        UnityEngine.Transform::set_position(pUVar1,auVar8._0_12_,(void *)(__this->startPosition).x);
      }
      UVar9 = UnityEngine.Color::get_white(apvStack_50,(void *)0x0);
      auVar10._12_4_ = UVar9.a;
      auVar10._8_4_ = __this->time;
      auVar10._0_8_ = 0x3f8000003f800000;
      uVar3 = FloatVectorSub(0x3f8000003f800000,auVar10._8_8_,2,0x20);
      auVar11._8_4_ = 0x3f99999a;
      auVar11._0_8_ = 0x3f8000003f800000;
      auVar11._12_4_ = auVar10._12_4_;
      uVar3 = FloatVectorAbsolute(uVar3,4);
      uVar3 = FloatVectorSub(0x3f8000003f800000,uVar3,2,0x20);
      UVar9._8_8_ = FloatVectorMult(uVar3,auVar11._8_8_,2,0x20);
      UVar9.r = 1.0;
      UVar9.g = 1.0;
      fVar12 = (float)UVar9._8_8_;
      if (1.0 < fVar12) {
        fVar12 = 1.0;
      }
      __this_01 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      __this_00 = pUStack_48;
      if ((__this_01 != (UnityEngine_Renderer *)0x0) &&
         (__this_02 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0),
         __this_02 != (UnityEngine_Material *)0x0)) {
        pUStack_68 = pUStack_48;
        fStack_60 = 0.0;
        fStack_64 = fVar12;
        UnityEngine.Material::SetColor(__this_02,__this->colorPropertyName,UVar9,apvStack_50[0]);
        return;
      }
    }
  }
LAB_0019802a:
  uVar2 = func_0x00e899f0();
  puStack_70 = auStack_a1;
  uStack_6c = 0x19802f;
  pMStack_78 = __this;
  pUStack_74 = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}
