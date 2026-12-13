// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__UpdateTransformMatrix (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418a68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransformMatrix(UIPanel *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  int iVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Object *pUVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 a;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar7;
  UnityEngine_Matrix4x4 UStack_70;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72dd3 == '\0') {
    func_0x00b9583c(0x2dc0);
    method = (void *)0x1;
    cRam00e72dd3 = '\x01';
  }
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fVar6 = __this->mUpdateTime;
  uVar5 = in_fpscr & 0xfffffff;
  if ((fVar6 == 0.0) || (__this->mMatrixTime != fVar6)) {
    __this->mMatrixTime = fVar6;
    __this_00 = get_cachedTransform(__this,method);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_worldToLocalMatrix(&UStack_70,__this_00,(void *)0x0);
    (__this->mWorldToLocal).m00 = UStack_70.m00;
    (__this->mWorldToLocal).m10 = UStack_70.m10;
    (__this->mWorldToLocal).m20 = UStack_70.m20;
    (__this->mWorldToLocal).m30 = UStack_70.m30;
    (__this->mWorldToLocal).m01 = UStack_70.m01;
    (__this->mWorldToLocal).m11 = UStack_70.m11;
    (__this->mWorldToLocal).m21 = UStack_70.m21;
    (__this->mWorldToLocal).m31 = UStack_70.m31;
    (__this->mWorldToLocal).m02 = UStack_70.m02;
    (__this->mWorldToLocal).m12 = UStack_70.m12;
    (__this->mWorldToLocal).m22 = UStack_70.m22;
    (__this->mWorldToLocal).m32 = UStack_70.m32;
    (__this->mWorldToLocal).m03 = UStack_70.m03;
    (__this->mWorldToLocal).m13 = UStack_70.m13;
    (__this->mWorldToLocal).m23 = UStack_70.m23;
    (__this->mWorldToLocal).m33 = UStack_70.m33;
    if (__this->mClipping != 0) {
      func_0x00ae916c(&fStack_30,(__this->mClipRange).z,(__this->mClipRange).w,0);
      uVar5 = uVar5 & 0xfffffff;
      fVar6 = extraout_s2;
      fVar7 = extraout_s1;
      if (fStack_30 == 0.0) {
        pUVar4 = (UnityEngine_Object *)__this->mCam;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          fVar6 = extraout_s2_00;
          fVar7 = extraout_s1_00;
        }
        else {
          pUVar3 = __this->mCam;
          if (pUVar3 == (UnityEngine_Camera *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = UnityEngine.Camera::get_pixelWidth(pUVar3,(void *)0x0);
          fVar6 = extraout_s2_01;
          fVar7 = extraout_s1_01;
        }
        fStack_30 = (float)VectorSignedToFloat(iVar2,(byte)(uVar5 >> 0x16) & 3);
      }
      a.y = fVar7;
      a.x = fStack_2c;
      uVar5 = uVar5 & 0xfffffff;
      if (fStack_2c == 0.0) {
        pUVar4 = (UnityEngine_Object *)__this->mCam;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          fVar6 = extraout_s2_02;
          fVar7 = extraout_s1_02;
        }
        else {
          pUVar3 = __this->mCam;
          if (pUVar3 == (UnityEngine_Camera *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = UnityEngine.Camera::get_pixelHeight(pUVar3,(void *)0x0);
          fVar6 = extraout_s2_03;
          fVar7 = extraout_s1_03;
        }
        a.x = (float)VectorSignedToFloat(iVar2,(byte)(uVar5 >> 0x16) & 3);
        a.y = fVar7;
        fStack_2c = a.x;
      }
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = extraout_s1_04;
        fVar6 = extraout_s2_04;
      }
      UnityEngine.Vector2::op_Multiply(&UStack_70,a,fVar6,(void *)0x0);
      fVar6 = (__this->mClipRange).x;
      (__this->mMin).x = fVar6 - UStack_70.m00;
      fVar7 = (__this->mClipRange).y;
      (__this->mMin).y = fVar7 - UStack_70.m10;
      (__this->mMax).x = fVar6 + UStack_70.m00;
      (__this->mMax).y = fVar7 + UStack_70.m10;
    }
  }
  return;
}
