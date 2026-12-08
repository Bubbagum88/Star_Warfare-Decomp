// UIViewport - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIViewport___ctor (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIViewport::_ctor(UIViewport *__this,void *method)

{
  __this->fullSize = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIViewport__Start (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIViewport::Start(UIViewport *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  
  pUVar2 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this->mCam = pUVar2;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->sourceCamera,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    __this->sourceCamera = pUVar2;
    return;
  }
  return;
}



// void UIViewport__LateUpdate (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x5b168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIViewport::LateUpdate(UIViewport *__this,void *method)

{
  UnityEngine_Rect rhs;
  void *method_00;
  bool bVar1;
  int iVar2;
  undefined4 extraout_r0;
  float value;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  UnityEngine_Rect UVar8;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  float fVar9;
  undefined8 unaff_d8;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar11;
  UnityEngine_Camera UStack_b0;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_70 = (void *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->topLeft,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->bottomRight,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->topLeft != (UnityEngine_Transform *)0x0) {
    pUVar3 = __this->sourceCamera;
    UVar4 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_88 + 0xc),__this->topLeft);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::WorldToScreenPoint((UnityEngine_Camera *)auStack_88,UVar4,pUVar3);
      if (__this->bottomRight != (UnityEngine_Transform *)0x0) {
        pUVar3 = __this->sourceCamera;
        uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        UVar4 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this->bottomRight);
        if (pUVar3 != (UnityEngine_Camera *)0x0) {
          auVar5._0_12_ =
               UnityEngine.Camera::WorldToScreenPoint((UnityEngine_Camera *)auStack_a0,UVar4,pUVar3)
          ;
          auVar5._12_4_ = extraout_s3;
          auVar6._4_12_ = auVar5._4_12_;
          auVar6._0_4_ = auStack_a0._0_4_;
          FloatVectorSub(auVar6._0_8_,CONCAT44(uVar10,auStack_88._0_4_),2,0x20);
          iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar11 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar7._0_8_ = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_88._4_4_
                                                ),
                                        CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                 auStack_a0._4_4_),2,0x20);
          auVar7._8_8_ = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          UVar8._4_12_ = auVar7._4_12_;
          UVar8.m_XMin = (float)auVar7._0_8_ / (float)auVar7._8_8_;
          UnityEngine.Rect::_ctor
                    (UVar8,(float)auStack_88._0_4_ / (float)uVar11,top,width,height,&pvStack_70);
          fVar9 = __this->fullSize;
          UnityEngine.Rect::get_height(UVar8,&pvStack_70);
          method_00 = pvStack_70;
          if (__this->mCam != (UnityEngine_Camera *)0x0) {
            UVar8 = UnityEngine.Camera::get_rect(&UStack_b0,__this->mCam);
            rhs.m_YMin = (float)extraout_s5;
            rhs.m_XMin = (float)extraout_s4;
            rhs.m_Width = (float)extraout_s6;
            rhs.m_Height = extraout_s7;
            bVar1 = UnityEngine.Rect::op_Inequality((void *)0x0,UVar8,rhs,method_00);
            if (bVar1) {
              if (__this->mCam == (UnityEngine_Camera *)0x0) goto LAB_0005f344;
              UnityEngine.Camera::set_rect(__this->mCam,UVar8,pvStack_70);
            }
            if (__this->mCam != (UnityEngine_Camera *)0x0) {
              uVar11 = FloatVectorMult(CONCAT44(uVar10,fVar9),CONCAT44(extraout_r0,extraout_r0),2,
                                       0x20);
              UnityEngine.Camera::get_orthographicSize(__this->mCam,(void *)0x0);
              if (value != (float)(void *)uVar11) {
                if (__this->mCam == (UnityEngine_Camera *)0x0) goto LAB_0005f344;
                UnityEngine.Camera::set_orthographicSize(__this->mCam,value,(void *)uVar11);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0005f344:
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



