// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__OnWillRenderObject (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b71b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnWillRenderObject(UIDrawCall *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  UnityEngine_Material *pUVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar13 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  UnityEngine_Vector4 value;
  undefined1 extraout_var_05 [12];
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72f71 == '\0') {
    func_0x00b9583c(0x2c8f);
    cRam00e72f71 = '\x01';
  }
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  bVar1 = __this->mReset;
  if ((void *)(uint)bVar1 != (void *)0x0) {
    __this->mReset = false;
    UpdateMaterials(__this,(void *)(uint)bVar1);
  }
  x = (UnityEngine_Object *)__this->mClippedMat;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mClippedMat;
    uStack_34 = 0;
    pvStack_38 = (void *)0x0;
    auVar3._0_4_ = func_0x00ae916c(&pvStack_38,-(__this->mClipRange).x / (__this->mClipRange).z,
                                   -(__this->mClipRange).y / (__this->mClipRange).w,0);
    auVar3._4_12_ = extraout_var;
    auVar10._0_8_ = auVar3._0_8_;
    if (pUVar2 == (UnityEngine_Material *)0x0) {
      auVar4._0_4_ = func_0x00bbf674();
      auVar4._4_12_ = extraout_var_00;
      auVar10._0_8_ = auVar4._0_8_;
    }
    UnityEngine.Material::set_mainTextureOffset(pUVar2,auVar10._0_8_,pvStack_38);
    pUVar2 = __this->mClippedMat;
    uStack_24 = 0;
    pvStack_28 = (void *)0x0;
    auVar5._0_4_ = func_0x00ae916c(&pvStack_28,1.0 / (__this->mClipRange).z,
                                   1.0 / (__this->mClipRange).w,0);
    auVar5._4_12_ = extraout_var_01;
    auVar10._0_8_ = auVar5._0_8_;
    if (pUVar2 == (UnityEngine_Material *)0x0) {
      auVar6._0_4_ = func_0x00bbf674();
      auVar6._4_12_ = extraout_var_02;
      auVar10._0_8_ = auVar6._0_8_;
    }
    UnityEngine.Material::set_mainTextureScale(pUVar2,auVar10._0_8_,pvStack_28);
    func_0x00ae916c(&fStack_20,0x447a0000,0x447a0000,0);
    auVar7._0_4_ = (__this->mClipSoft).x;
    auVar7._4_12_ = extraout_var_03;
    auVar13 = extraout_var_03;
    if (0.0 < auVar7._0_4_) {
      auVar8._12_4_ = extraout_var_03._8_4_;
      auVar8._0_8_ = auVar7._0_8_;
      auVar8._8_4_ = (__this->mClipRange).z;
      auVar13 = auVar8._4_12_;
      fStack_20 = auVar8._8_4_ / auVar7._0_4_;
    }
    auVar9._0_4_ = (__this->mClipSoft).y;
    auVar9._4_12_ = auVar13;
    auVar10._0_8_ = auVar9._0_8_;
    if (0.0 < auVar9._0_4_) {
      auVar10._12_4_ = auVar13._8_4_;
      auVar10._8_4_ = (__this->mClipRange).w;
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = auVar10._8_4_ / auVar9._0_4_;
      auVar10._0_8_ = auVar11._0_8_;
      fStack_1c = auVar11._0_4_;
    }
    pUVar2 = __this->mClippedMat;
    if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_12_ = extraout_var_04;
      auVar10._0_8_ = auVar12._0_8_;
    }
    value = UnityEngine.Vector4::op_Implicit(&pvStack_38,auVar10._0_8_,(void *)0x0);
    if (pUVar2 == (UnityEngine_Material *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_05._0_4_;
      value.z = (float)extraout_var_05._4_4_;
      value.w = (float)extraout_var_05._8_4_;
    }
    UnityEngine.Material::SetVector(pUVar2,_DAT_00e72048,value,pvStack_38);
  }
  return;
}
