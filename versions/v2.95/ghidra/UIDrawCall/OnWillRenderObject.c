// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDrawCall__OnWillRenderObject (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3f390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnWillRenderObject(UIDrawCall *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  void *__this_01;
  void *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Material *pUVar4;
  UnityEngine_Object *pUVar5;
  float fVar6;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Vector4 vector;
  void *apvStack_40 [4];
  void *pvStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam0141c0a8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x99);
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    *(undefined4 *)PTR_DAT_0127c964 = uVar2;
    cRam0141c0a8 = '\x01';
  }
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  bVar1 = __this->mReset;
  if ((void *)(uint)bVar1 != (void *)0x0) {
    __this->mReset = false;
    UpdateMaterials(__this,(void *)(uint)bVar1);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mClippedMat,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (!bVar1) {
    return;
  }
  auVar7._4_12_ = in_q0._4_12_;
  auVar7._0_4_ = (__this->mClipRange).x;
  auVar8._12_4_ = in_q0._12_4_;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_4_ = (__this->mClipRange).y;
  auVar9._0_8_ = FloatVectorNeg(auVar8._0_8_,2,2);
  auVar9._8_8_ = FloatVectorNeg(auVar8._8_8_,2,2);
  pUVar4 = __this->mClippedMat;
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  auVar10._4_12_ = auVar9._4_12_;
  auVar10._0_4_ = (float)auVar9._0_8_ / (__this->mClipRange).z;
  UnityEngine.Vector2::_ctor
            (auVar10._0_8_,(float)auVar9._8_8_,(float)((ulonglong)auVar9._8_8_ >> 0x20),&pvStack_28)
  ;
  if (pUVar4 != (UnityEngine_Material *)0x0) {
    UnityEngine.Material::set_mainTextureOffset(pUVar4,auVar10._0_8_,pvStack_28);
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_8_ = 0x3f8000003f800000;
    auVar12._4_12_ = auVar11._4_12_;
    pUVar4 = __this->mClippedMat;
    auVar12._0_4_ = 1.0 / (__this->mClipRange).z;
    uStack_2c = 0;
    pvStack_30 = (void *)0x0;
    UnityEngine.Vector2::_ctor(auVar12._0_8_,1.0,1.0,&pvStack_30);
    if (pUVar4 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::set_mainTextureScale(pUVar4,auVar12._0_8_,pvStack_30);
      UnityEngine.Vector2::_ctor(auVar12._0_8_,auVar12._8_4_,auVar12._12_4_,&fStack_20);
      auVar13._4_12_ = auVar12._4_12_;
      fVar6 = (__this->mClipSoft).x;
      if (0.0 < fVar6) {
        fStack_20 = (__this->mClipRange).z / fVar6;
      }
      fVar6 = (__this->mClipSoft).y;
      if (0.0 < fVar6) {
        fVar6 = (__this->mClipRange).w / fVar6;
        fStack_1c = fVar6;
      }
      auVar13._0_4_ = fVar6;
      pUVar4 = __this->mClippedMat;
      vector = UnityEngine.Vector4::op_Implicit(apvStack_40,auVar13._0_8_,(void *)0x0);
      if (pUVar4 != (UnityEngine_Material *)0x0) {
        UnityEngine.Material::SetVector
                  (pUVar4,*(System_String **)PTR_DAT_0127c964,vector,apvStack_40[0]);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c0ac == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_00 = extraout_r2;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c0ac = '\x01';
    method_00 = extraout_r2_00;
  }
  pUVar5 = *(UnityEngine_Object **)(iVar3 + 0x18);
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method_00 = extraout_r2_01;
  }
  NGUITools::DestroyImmediate(__this_00,pUVar5,method_00);
  NGUITools::DestroyImmediate(__this_01,*(UnityEngine_Object **)(iVar3 + 0x1c),method_01);
  NGUITools::DestroyImmediate(__this_02,*(UnityEngine_Object **)(iVar3 + 0x44),method_02);
  pUVar5 = *(UnityEngine_Object **)(iVar3 + 0x48);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (bVar1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(pUVar5,0);
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar5,0);
  return;
}
