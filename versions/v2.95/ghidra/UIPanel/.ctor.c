// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel___ctor (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_ctor(UIPanel *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Collections_Specialized_OrderedDictionary *__this_00;
  void *pvVar4;
  UnityEngine_Vector4 UVar5;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  UnityEngine_Matrix4x4 UStack_70;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (cRam0141c2a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb1);
    *(undefined4 *)PTR_DAT_0127cc14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb2);
    *(undefined4 *)PTR_DAT_0127ca1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xb3);
    *(undefined4 *)PTR_DAT_0127ca20 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb4);
    *(undefined4 *)PTR_DAT_0127ca24 = uVar3;
    uVar3 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb5);
    *(undefined4 *)PTR_DAT_0127ca28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar3;
    uVar3 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
    uVar3 = func_0x00e8e864(0x800000e4);
    *(undefined4 *)PTR_DAT_0127c9fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000e5);
    *(undefined4 *)PTR_DAT_0127ca00 = uVar3;
    uVar3 = func_0x00e8e864(0x800000e6);
    *(undefined4 *)PTR_DAT_0127ca04 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000e7);
    *(undefined4 *)PTR_DAT_0127ca08 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar3;
    uVar3 = func_0x00e8e864(0x800000af);
    *(undefined4 *)PTR_DAT_0127c604 = uVar3;
    uVar3 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
    cRam0141c2a8 = '\x01';
  }
  __this->showInPanelTool = true;
  __this->mAlpha = 1.0;
  __this->mDebugInfo = 1;
  UVar5 = UnityEngine.Vector4::get_zero(&uStack_28,(void *)0x0);
  (__this->mClipRange).x = (float)(undefined4)uStack_28;
  (__this->mClipRange).y = (float)uStack_28._4_4_;
  (__this->mClipRange).z = (float)(undefined4)uStack_20;
  (__this->mClipRange).w = (float)uStack_20._4_4_;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  UnityEngine.Vector2::_ctor(UVar5._0_8_,UVar5.z,UVar5.w,&fStack_30);
  puVar1 = PTR_DAT_0127cc14;
  (__this->mClipSoftness).x = fStack_30;
  (__this->mClipSoftness).y = fStack_2c;
  __this_00 = (System_Collections_Specialized_OrderedDictionary *)
              func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Specialized.OrderedDictionary::_ctor(__this_00,(void *)0x0);
  __this->mChildren = __this_00;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca1c);
  BetterList<UINode>::_ctor(pvVar4,*(void **)PTR_DAT_0127c9fc);
  __this->mWidgets = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca20);
  BetterList<UINode>::_ctor(pvVar4,*(void **)PTR_DAT_0127ca00);
  __this->mChanged = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca24);
  BetterList<UINode>::_ctor(pvVar4,*(void **)PTR_DAT_0127ca04);
  __this->mDrawCalls = pvVar4;
  puVar2 = PTR_DAT_0127c610;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(pvVar4,*(void **)PTR_DAT_0127c5fc);
  __this->mVerts = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(pvVar4,*(void **)puVar1);
  __this->mNorms = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca28);
  BetterList<Vector4>::_ctor(pvVar4,*(void **)PTR_DAT_0127ca08);
  __this->mTans = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(pvVar4,*(void **)PTR_DAT_0127c600);
  __this->mUvs = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(pvVar4,*(void **)PTR_DAT_0127c604);
  __this->mCols = pvVar4;
  __this->mLayer = -1;
  UnityEngine.Matrix4x4::get_identity(&UStack_70,(void *)0x0,(void *)0x0);
  (__this->mWorldToLocal).m03 = UStack_70.m03;
  (__this->mWorldToLocal).m13 = UStack_70.m13;
  (__this->mWorldToLocal).m23 = UStack_70.m23;
  (__this->mWorldToLocal).m33 = UStack_70.m33;
  (__this->mWorldToLocal).m02 = UStack_70.m02;
  (__this->mWorldToLocal).m12 = UStack_70.m12;
  (__this->mWorldToLocal).m22 = UStack_70.m22;
  (__this->mWorldToLocal).m32 = UStack_70.m32;
  (__this->mWorldToLocal).m01 = UStack_70.m01;
  (__this->mWorldToLocal).m11 = UStack_70.m11;
  (__this->mWorldToLocal).m21 = UStack_70.m21;
  (__this->mWorldToLocal).m31 = UStack_70.m31;
  (__this->mWorldToLocal).m00 = UStack_70.m00;
  (__this->mWorldToLocal).m10 = UStack_70.m10;
  (__this->mWorldToLocal).m20 = UStack_70.m20;
  (__this->mWorldToLocal).m30 = UStack_70.m30;
  UnityEngine.Vector2::get_zero(&fStack_78,(void *)0x0);
  (__this->mMin).x = fStack_78;
  (__this->mMin).y = fStack_74;
  UnityEngine.Vector2::get_zero(&fStack_80,(void *)0x0);
  puVar1 = PTR_DAT_0127c78c;
  (__this->mMax).x = fStack_80;
  (__this->mMax).y = fStack_7c;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c76c);
  __this->mRemoved = pvVar4;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
