// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel___ctor (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_ctor(UIPanel *__this,void *method)

{
  System_Collections_Specialized_OrderedDictionary *__this_00;
  void *pvVar1;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Matrix4x4 UStack_80;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if (cRam00e72dbe == '\0') {
    func_0x00b9583c(0x2da3);
    cRam00e72dbe = '\x01';
  }
  __this->showInPanelTool = true;
  __this->mAlpha = 1.0;
  __this->mDebugInfo = 1;
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector4::get_zero(&fStack_34,(void *)0x0);
  (__this->mClipRange).x = fStack_34;
  (__this->mClipRange).y = fStack_30;
  (__this->mClipRange).z = fStack_2c;
  (__this->mClipRange).w = fStack_28;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00ae916c(&fStack_40,0x42200000,0x42200000,0);
  (__this->mClipSoftness).x = fStack_40;
  (__this->mClipSoftness).y = fStack_3c;
  __this_00 = (System_Collections_Specialized_OrderedDictionary *)func_0x00bcd2dc(_DAT_00e65ccc);
  System.Collections.Specialized.OrderedDictionary::_ctor(__this_00,(void *)0x0);
  __this->mChildren = __this_00;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65cd0);
  BetterList<UpdateManager.DestroyEntry>::_ctor(pvVar1,_DAT_00e69698);
  __this->mWidgets = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65cd4);
  BetterList<UpdateManager.DestroyEntry>::_ctor(pvVar1,_DAT_00e6969c);
  __this->mChanged = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65cd8);
  BetterList<UpdateManager.DestroyEntry>::_ctor(pvVar1,_DAT_00e696a0);
  __this->mDrawCalls = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c64);
  BetterList<Vector3>::_ctor(pvVar1,_DAT_00e695e8);
  __this->mVerts = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c64);
  BetterList<Vector3>::_ctor(pvVar1,_DAT_00e695e8);
  __this->mNorms = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65cdc);
  BetterList<Vector4>::_ctor(pvVar1,_DAT_00e696a4);
  __this->mTans = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c68);
  BetterList<Vector2>::_ctor(pvVar1,_DAT_00e695ec);
  __this->mUvs = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c6c);
  BetterList<Color32>::_ctor(pvVar1,_DAT_00e695f0);
  __this->mCols = pvVar1;
  __this->mLayer = -1;
  if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Matrix4x4::get_identity(&UStack_80,(void *)0x0,(void *)0x0);
  (__this->mWorldToLocal).m00 = UStack_80.m00;
  (__this->mWorldToLocal).m10 = UStack_80.m10;
  (__this->mWorldToLocal).m20 = UStack_80.m20;
  (__this->mWorldToLocal).m30 = UStack_80.m30;
  (__this->mWorldToLocal).m01 = UStack_80.m01;
  (__this->mWorldToLocal).m11 = UStack_80.m11;
  (__this->mWorldToLocal).m21 = UStack_80.m21;
  (__this->mWorldToLocal).m31 = UStack_80.m31;
  (__this->mWorldToLocal).m02 = UStack_80.m02;
  (__this->mWorldToLocal).m12 = UStack_80.m12;
  (__this->mWorldToLocal).m22 = UStack_80.m22;
  (__this->mWorldToLocal).m32 = UStack_80.m32;
  (__this->mWorldToLocal).m03 = UStack_80.m03;
  (__this->mWorldToLocal).m13 = UStack_80.m13;
  (__this->mWorldToLocal).m23 = UStack_80.m23;
  (__this->mWorldToLocal).m33 = UStack_80.m33;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_88,(void *)0x0);
  (__this->mMin).x = fStack_88;
  (__this->mMin).y = fStack_84;
  UnityEngine.Vector2::get_zero(&fStack_90,(void *)0x0);
  (__this->mMax).x = fStack_90;
  (__this->mMax).y = fStack_8c;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e689c0);
  __this->mRemoved = pvVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
