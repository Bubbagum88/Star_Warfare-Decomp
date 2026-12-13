// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISlider__Init (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Init(UISlider *__this,void *method)

{
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 rhs_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  UIWidget *x;
  UISprite *__this_00;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *__this_01;
  UnityEngine_Collider *pUVar5;
  int iVar6;
  undefined4 *extraout_r2;
  uint uVar7;
  UISprite *pUVar8;
  UnityEngine_Collider *pUVar9;
  void *pvVar10;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  UnityEngine_Vector2 UVar11;
  UnityEngine_Vector2 UVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  float fStack_b4;
  float fStack_b0;
  UnityEngine_BoxCollider UStack_ac;
  float fStack_98;
  float fStack_94;
  UnityEngine_BoxCollider UStack_90;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [8];
  float fStack_3c;
  float fStack_38;
  UnityEngine_Transform UStack_34;
  
  if (cRam0141bf6c == '\0') {
    uVar3 = func_0x00e8e7f8(0x50);
    *(undefined4 *)PTR_DAT_0127c85c = uVar3;
    uVar3 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x80);
    *(undefined4 *)PTR_DAT_0127c900 = uVar3;
    cRam0141bf6c = '\x01';
  }
  __this->mInitDone = true;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->foreground,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if ((UnityEngine_Component *)__this->foreground != (UnityEngine_Component *)0x0) {
      x = (UIWidget *)
          UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)__this->foreground,*(void **)PTR_DAT_0127c6a4);
      __this->mFGWidget = x;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      __this_00 = (UISprite *)(uint)bVar2;
      pUVar8 = (UISprite *)0x0;
      if (__this_00 == (UISprite *)0x1) {
        __this_00 = (UISprite *)__this->mFGWidget;
        if (__this_00 == (UISprite *)0x0) {
          pUVar8 = (UISprite *)0x0;
        }
        else {
          uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
          pUVar8 = (UISprite *)0x0;
          if ((uVar7 <= *(byte *)((int)__this_00->klass + 0xa8)) &&
             (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar7 * 4 + -4) ==
              *(int *)PTR_DAT_0127c85c)) {
            pUVar8 = __this_00;
          }
        }
      }
      if (__this != (UISlider *)0x0) {
        __this->mFGFilled = pUVar8;
        __this_00 = (UISprite *)__this->foreground;
      }
      if (__this != (UISlider *)0x0 && __this_00 != (UISprite *)0x0) {
        pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->mFGTrans = pUVar4;
        pvVar10 = (void *)(__this->mSize).x;
        UVar12 = UnityEngine.Vector2::get_zero
                           (&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        rhs.y = extraout_s3_01;
        rhs.x = extraout_s2_01;
        bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar12,rhs,pvVar10);
        if (bVar2) {
          if (__this->foreground == (UnityEngine_Transform *)0x0) goto LAB_0003bd64;
          UVar1 = UnityEngine.Transform::get_localScale(&UStack_34,__this->foreground);
          UnityEngine.Vector2::op_Implicit(&fStack_3c,UVar1,(void *)0x0);
          (__this->mSize).x = fStack_3c;
          (__this->mSize).y = fStack_38;
        }
        pvVar10 = (void *)(__this->mCenter).x;
        UVar12 = UnityEngine.Vector2::get_zero(auStack_44,(void *)0x0);
        rhs_00.y = extraout_s3_02;
        rhs_00.x = extraout_s2_02;
        bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar12,rhs_00,pvVar10);
        if (!bVar2) {
          return;
        }
        if (__this->foreground != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localPosition
                    ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->foreground);
          if (__this->foreground != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_5c,__this->foreground);
            UVar1 = UnityEngine.Vector3::op_Multiply(auStack_68,UVar1,d,(void *)0x0);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3_03;
            b.z = extraout_s5;
            UVar1 = UnityEngine.Vector3::op_Addition(auStack_74,UVar1,b,(void *)0x0);
            UnityEngine.Vector2::op_Implicit(&fStack_7c,UVar1,(void *)0x0);
            (__this->mCenter).x = fStack_7c;
            (__this->mCenter).y = fStack_78;
            return;
          }
        }
      }
    }
  }
  else {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      if (*(int *)PTR_DAT_0127c900 == 0) {
        uVar13 = func_0x00e899f0(0,0,0,0);
        iVar6 = (int)uVar13;
        *(undefined4 *)(iVar6 + 8) = *extraout_r2;
        *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar13 >> 0x20);
        *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
        return;
      }
      func_0x00e97d5c(auStack_44 + 0x28,3);
      uVar3 = (*(code *)*unaff_r11)(unaff_r10);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(1,uVar3,__this);
      return;
    }
    pvVar10 = (void *)(__this->mSize).x;
    UVar11 = UnityEngine.Vector2::get_zero
                       (&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    UVar12.y = extraout_s3;
    UVar12.x = extraout_s2;
    bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar11,UVar12,pvVar10);
    if (bVar2) {
      if (__this->mCol == (UnityEngine_BoxCollider *)0x0) goto LAB_0003bd64;
      UVar1 = UnityEngine.BoxCollider::get_size(&UStack_90,__this->mCol);
      UnityEngine.Vector2::op_Implicit(&fStack_98,UVar1,(void *)0x0);
      (__this->mSize).x = fStack_98;
      (__this->mSize).y = fStack_94;
    }
    pvVar10 = (void *)(__this->mCenter).x;
    UVar12 = UnityEngine.Vector2::get_zero
                       (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    UVar11.y = extraout_s3_00;
    UVar11.x = extraout_s2_00;
    bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar12,UVar11,pvVar10);
    if (!bVar2) {
      return;
    }
    if (__this->mCol != (UnityEngine_BoxCollider *)0x0) {
      UVar1 = UnityEngine.BoxCollider::get_center(&UStack_ac,__this->mCol);
      UnityEngine.Vector2::op_Implicit(&fStack_b4,UVar1,(void *)0x0);
      (__this->mCenter).x = fStack_b4;
      (__this->mCenter).y = fStack_b0;
      return;
    }
  }
LAB_0003bd64:
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141bf70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar3;
    cRam0141bf70 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
  __this_01[4].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  pUVar5 = UnityEngine.Component::get_collider(__this_01,(void *)0x0);
  pUVar9 = (UnityEngine_Collider *)0x0;
  if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c62c)) {
    pUVar9 = pUVar5;
  }
  __this_01[4].monitor = pUVar9;
  return;
}
