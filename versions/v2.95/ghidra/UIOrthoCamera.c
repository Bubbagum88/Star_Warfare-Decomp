// UIOrthoCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIOrthoCamera___ctor (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::_ctor(UIOrthoCamera *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIOrthoCamera__Start (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Start(UIOrthoCamera *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  UnityEngine_Transform *pUVar2;
  
  pUVar1 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this->mCam = pUVar1;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar1 = __this->mCam;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424960 == (code *)0x0) {
    pcRam01424960 = (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographic(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424960)(pUVar1,1);
  return;
}



// void UIOrthoCamera__Update (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x50f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Update(UIOrthoCamera *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  int iVar4;
  void **extraout_r0_00;
  void *method_00;
  UnityEngine_MonoBehaviour *__this_00;
  undefined4 uVar5;
  System_Collections_Specialized_OrderedDictionary *__this_01;
  void *pvVar6;
  UnityEngine_Camera *unaff_r5;
  void **method_01;
  float a;
  float b;
  UnityEngine_Rect UVar7;
  undefined4 extraout_s3;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  UnityEngine_Vector4 UVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  int iStack_e8;
  UnityEngine_Matrix4x4 UStack_e4;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  int iStack_94;
  void *pvStack_90;
  void **ppvStack_8c;
  UIOrthoCamera *pUStack_88;
  UnityEngine_Camera *pUStack_84;
  void **ppvStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [16];
  void *pvStack_64;
  int iStack_60;
  void *pvStack_5c;
  UnityEngine_Camera UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  int iStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_3c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &pvStack_38;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_34 = pvStack_44;
  iStack_30 = iStack_40;
  uStack_2c = pvStack_3c;
  if (__this->mCam != (UnityEngine_Camera *)0x0) {
    unaff_r5 = &UStack_58;
    UVar7 = UnityEngine.Camera::get_rect(unaff_r5,__this->mCam);
    pvStack_38 = UStack_58.klass;
    pvStack_34 = UStack_58.monitor;
    iStack_30 = UStack_58.m_UnityRuntimeReferenceData.instanceID;
    uStack_2c = UStack_58.m_UnityRuntimeReferenceData.cachedPtr;
    UnityEngine.Rect::get_yMin(UVar7,method_01);
    iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    if (__this->mCam != (UnityEngine_Camera *)0x0) {
      UVar7 = UnityEngine.Camera::get_rect((UnityEngine_Camera *)(auStack_74 + 0xc),__this->mCam);
      pvStack_48 = (void *)auStack_74._12_4_;
      pvStack_44 = pvStack_64;
      iStack_40 = iStack_60;
      pvStack_3c = pvStack_5c;
      UnityEngine.Rect::get_yMax(UVar7,&pvStack_48);
      unaff_r5 = (UnityEngine_Camera *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      method_01 = extraout_r0_00;
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        uVar11 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar11,2,0x20);
        auVar8._0_12_ =
             UnityEngine.Transform::get_lossyScale
                       ((UnityEngine_Transform *)auStack_74,__this->mTrans);
        auVar8._12_4_ = extraout_s3;
        uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        auVar9._4_12_ = auVar8._4_12_;
        auVar9._0_4_ = auStack_74._4_4_;
        uVar12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar12,2,0x20);
        uVar11 = FloatVectorSub(uVar12,uVar11,2,0x20);
        uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
        if (__this->mCam != (UnityEngine_Camera *)0x0) {
          uVar11 = FloatVectorMult(uVar11,auVar9._0_8_,2,0x20);
          a = UnityEngine.Camera::get_orthographicSize(__this->mCam,(void *)0x0);
          unaff_r5 = (UnityEngine_Camera *)uVar11;
          bVar3 = UnityEngine.Mathf::Approximately((void *)0x0,a,b,method_00);
          if (!bVar3) {
            if (__this->mCam == (UnityEngine_Camera *)0x0) goto LAB_00055054;
            UnityEngine.Camera::set_orthographicSize(__this->mCam,a,unaff_r5);
          }
          return;
        }
      }
    }
  }
LAB_00055054:
  __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  uStack_78 = 0x55059;
  ppvStack_8c = &pvStack_48;
  pUStack_88 = __this;
  pUStack_84 = unaff_r5;
  ppvStack_80 = method_01;
  puStack_7c = auStack_74 + 0x6c;
  if (cRam0141c2a8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xb1);
    *(undefined4 *)PTR_DAT_0127cc14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xb2);
    *(undefined4 *)PTR_DAT_0127ca1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xb3);
    *(undefined4 *)PTR_DAT_0127ca20 = uVar5;
    uVar5 = func_0x00e8e7f8(0xb4);
    *(undefined4 *)PTR_DAT_0127ca24 = uVar5;
    uVar5 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar5;
    uVar5 = func_0x00e8e7f8(0xb5);
    *(undefined4 *)PTR_DAT_0127ca28 = uVar5;
    uVar5 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar5;
    uVar5 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar5;
    uVar5 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar5;
    uVar5 = func_0x00e8e864(0x800000e4);
    *(undefined4 *)PTR_DAT_0127c9fc = uVar5;
    uVar5 = func_0x00e8e864(0x800000e5);
    *(undefined4 *)PTR_DAT_0127ca00 = uVar5;
    uVar5 = func_0x00e8e864(0x800000e6);
    *(undefined4 *)PTR_DAT_0127ca04 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar5;
    uVar5 = func_0x00e8e864(0x800000e7);
    *(undefined4 *)PTR_DAT_0127ca08 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar5;
    uVar5 = func_0x00e8e864(0x800000af);
    *(undefined4 *)PTR_DAT_0127c604 = uVar5;
    uVar5 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar5;
    cRam0141c2a8 = '\x01';
  }
  *(undefined1 *)&__this_00[1].klass = 1;
  __this_00[1].monitor = (void *)0x3f800000;
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
  UVar10 = UnityEngine.Vector4::get_zero(&pvStack_9c,(void *)0x0);
  __this_00[2].klass = pvStack_9c;
  __this_00[2].monitor = pvStack_98;
  __this_00[2].m_UnityRuntimeReferenceData.instanceID = iStack_94;
  __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_90;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  UnityEngine.Vector2::_ctor(UVar10._0_8_,UVar10.z,UVar10.w,&pvStack_a4);
  puVar1 = PTR_DAT_0127cc14;
  __this_00[3].klass = pvStack_a4;
  __this_00[3].monitor = pvStack_a0;
  __this_01 = (System_Collections_Specialized_OrderedDictionary *)
              func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Specialized.OrderedDictionary::_ctor(__this_01,(void *)0x0);
  __this_00[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_01;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca1c);
  BetterList<UINode>::_ctor(pvVar6,*(void **)PTR_DAT_0127c9fc);
  __this_00[3].m_UnityRuntimeReferenceData.cachedPtr = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca20);
  BetterList<UINode>::_ctor(pvVar6,*(void **)PTR_DAT_0127ca00);
  __this_00[4].klass = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca24);
  BetterList<UINode>::_ctor(pvVar6,*(void **)PTR_DAT_0127ca04);
  __this_00[4].monitor = pvVar6;
  puVar2 = PTR_DAT_0127c610;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(pvVar6,*(void **)PTR_DAT_0127c5fc);
  __this_00[4].m_UnityRuntimeReferenceData.instanceID = (int)pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(pvVar6,*(void **)puVar1);
  __this_00[4].m_UnityRuntimeReferenceData.cachedPtr = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca28);
  BetterList<Vector4>::_ctor(pvVar6,*(void **)PTR_DAT_0127ca08);
  __this_00[5].klass = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(pvVar6,*(void **)PTR_DAT_0127c600);
  __this_00[5].monitor = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(pvVar6,*(void **)PTR_DAT_0127c604);
  __this_00[5].m_UnityRuntimeReferenceData.instanceID = (int)pvVar6;
  __this_00[6].monitor = (void *)0xffffffff;
  UnityEngine.Matrix4x4::get_identity(&UStack_e4,(void *)0x0,(void *)0x0);
  __this_00[10].monitor = (void *)UStack_e4.m03;
  __this_00[10].m_UnityRuntimeReferenceData.instanceID = (int)UStack_e4.m13;
  *(undefined8 *)&__this_00[10].m_UnityRuntimeReferenceData.cachedPtr = UStack_e4._56_8_;
  __this_00[9].monitor = (void *)UStack_e4.m02;
  __this_00[9].m_UnityRuntimeReferenceData.instanceID = (int)UStack_e4.m12;
  __this_00[9].m_UnityRuntimeReferenceData.cachedPtr = (void *)UStack_e4.m22;
  __this_00[10].klass = (void *)UStack_e4.m32;
  __this_00[8].monitor = (void *)UStack_e4.m01;
  __this_00[8].m_UnityRuntimeReferenceData.instanceID = (int)UStack_e4.m11;
  *(undefined8 *)&__this_00[8].m_UnityRuntimeReferenceData.cachedPtr = UStack_e4._24_8_;
  __this_00[7].monitor = (void *)UStack_e4.m00;
  __this_00[7].m_UnityRuntimeReferenceData.instanceID = (int)UStack_e4.m10;
  *(undefined8 *)&__this_00[7].m_UnityRuntimeReferenceData.cachedPtr = UStack_e4._8_8_;
  UnityEngine.Vector2::get_zero(&pvStack_ec,(void *)0x0);
  __this_00[0xb].monitor = pvStack_ec;
  __this_00[0xb].m_UnityRuntimeReferenceData.instanceID = iStack_e8;
  UnityEngine.Vector2::get_zero(&pvStack_f4,(void *)0x0);
  puVar1 = PTR_DAT_0127c78c;
  __this_00[0xb].m_UnityRuntimeReferenceData.cachedPtr = pvStack_f4;
  __this_00[0xc].klass = pvStack_f0;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127c76c);
  __this_00[0xc].monitor = pvVar6;
  UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
  return;
}



