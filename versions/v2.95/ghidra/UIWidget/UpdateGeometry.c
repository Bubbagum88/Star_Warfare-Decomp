// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIWidget__UpdateGeometry (UIWidget_o* __this, UIPanel_o* p, UnityEngine_Matrix4x4_o* worldToPanel, bool parentMoved, bool generateNormals, const MethodInfo* method);
// RVA 0x40f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::UpdateGeometry
               (UIWidget *__this,UIPanel *p,UnityEngine_Matrix4x4 *worldToPanel,bool parentMoved,
               bool generateNormals,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 widgetToPanel_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined4 uVar3;
  UnityEngine_Object *x;
  void *pvVar4;
  void *pvVar5;
  UIGeometry *pUVar6;
  UnityEngine_Transform *pUVar7;
  UIWidget *__this_00;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *u;
  void *c;
  UnityEngine_GameObject *go;
  void *pvVar12;
  float f;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  void *extraout_s1_00;
  void *extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStackY_1f8 [16];
  void *pvStackY_1e8;
  double dStackY_1e0;
  void *in_stack_fffffe64;
  undefined4 *in_stack_fffffe74;
  void *in_stack_fffffe78;
  UnityEngine_Matrix4x4 UStack_bc;
  UnityEngine_Matrix4x4 UStack_7c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [8];
  
  if (cRam0141c0ec == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_7c,4,__this);
  x = (UnityEngine_Object *)(**(code **)UStack_7c.m10)(UStack_7c.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return false;
  }
  func_0x00e97d5c(&UStack_7c,0x12,__this);
  pvVar4 = (void *)(**(code **)UStack_7c.m10)(UStack_7c.m00);
  bVar2 = pvVar4 == (void *)0x0;
  if (bVar2) {
    pvVar4 = (void *)(uint)__this->mChanged;
  }
  if (bVar2 && pvVar4 == (void *)0x0) {
    pUVar6 = __this->mGeom;
    if (pUVar6 != (UIGeometry *)0x0) {
      pvVar4 = pUVar6->verts;
    }
    if (pUVar6 != (UIGeometry *)0x0 && pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) < 1) {
        return false;
      }
      if (!parentMoved) {
        return false;
      }
      pUVar7 = get_cachedTransform(__this,pUVar6);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_7c,pUVar7,(void *)0x0);
        rhs_00.m10 = UStack_7c.m10;
        rhs_00.m00 = UStack_7c.m00;
        rhs_00.m20 = UStack_7c.m20;
        rhs_00.m30 = UStack_7c.m30;
        rhs_00.m01 = UStack_7c.m01;
        rhs_00.m11 = UStack_7c.m11;
        rhs_00.m21 = UStack_7c.m21;
        rhs_00.m31 = UStack_7c.m31;
        rhs_00.m02 = UStack_7c.m02;
        rhs_00.m12 = UStack_7c.m12;
        rhs_00.m22 = UStack_7c.m22;
        rhs_00.m32 = UStack_7c.m32;
        rhs_00.m03 = UStack_7c.m03;
        rhs_00.m13 = UStack_7c.m13;
        rhs_00.m23 = UStack_7c.m23;
        rhs_00.m33 = UStack_7c.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_bc,(void *)0x0,*worldToPanel,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_bc.m01;
        widgetToPanel.m30 = UStack_bc.m30;
        widgetToPanel.m11 = UStack_bc.m11;
        widgetToPanel.m21 = UStack_bc.m21;
        widgetToPanel.m31 = UStack_bc.m31;
        widgetToPanel.m02 = UStack_bc.m02;
        widgetToPanel.m12 = UStack_bc.m12;
        widgetToPanel.m22 = UStack_bc.m22;
        widgetToPanel.m32 = UStack_bc.m32;
        widgetToPanel.m03 = UStack_bc.m03;
        widgetToPanel.m13 = UStack_bc.m13;
        widgetToPanel.m23 = UStack_bc.m23;
        widgetToPanel.m33 = UStack_bc.m33;
        widgetToPanel.m10 = UStack_bc.m10;
        widgetToPanel.m00 = UStack_bc.m00;
        widgetToPanel.m20 = UStack_bc.m20;
        UIGeometry::ApplyTransform(pUVar6,widgetToPanel,false,(void *)UStack_7c.m00);
        return false;
      }
    }
  }
  else {
    __this->mChanged = false;
    go = __this->mGo;
    pvVar5 = *(void **)PTR_DAT_0127c7d4;
    pvVar4 = extraout_r2;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
      pvVar4 = extraout_r2_00;
    }
    bVar2 = NGUITools::GetActive(pvVar5,go,pvVar4);
    if (bVar2) {
      __this->mPanel = p;
      if (__this->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(__this->mGeom,method_00);
        pUVar6 = __this->mGeom;
        if (pUVar6 != (UIGeometry *)0x0) {
          pvVar12 = pUVar6->verts;
          pvVar4 = pUVar6->uvs;
          pvVar5 = pUVar6->cols;
          func_0x00e97d5c(&UStack_7c,0x13,__this);
          in_stack_fffffe74 = (undefined4 *)UStack_7c.m10;
          (**(code **)UStack_7c.m10)(UStack_7c.m00,pvVar12,pvVar4,pvVar5);
          pUVar6 = __this->mGeom;
          pvVar4 = (void *)0x0;
          if (pUVar6 != (UIGeometry *)0x0) {
            pvVar4 = pUVar6->verts;
          }
          if (pUVar6 != (UIGeometry *)0x0 && pvVar4 != (void *)0x0) {
            if (*(int *)((int)pvVar4 + 0xc) < 1) {
              return true;
            }
            v = get_pivotOffset((UIWidget *)auStack_28,__this);
            in_stack_fffffe74 = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_34,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_7c,0xc,__this);
            (**(code **)UStack_7c.m10)(&uStack_3c,UStack_7c.m00);
            if (__this->mGeom != (UIGeometry *)0x0) {
              uVar15 = FloatVectorMult(CONCAT44(uStack_34,uStack_34),CONCAT44(extraout_s1,uStack_3c)
                                       ,2,0x20);
              uVar16 = FloatVectorMult(CONCAT44(uStack_30,uStack_30),CONCAT44(extraout_s3,uStack_38)
                                       ,2,0x20);
              UVar1.z = (float)uVar16;
              UVar1.x = (float)(int)uVar15;
              UVar1.y = (float)(int)((ulonglong)uVar15 >> 0x20);
              UIGeometry::ApplyOffset(__this->mGeom,UVar1,(void *)uVar15);
              pUVar6 = __this->mGeom;
              pUVar7 = get_cachedTransform(__this,method_01);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_7c,pUVar7,(void *)0x0);
                in_stack_fffffe74 = (undefined4 *)worldToPanel->m20;
                in_stack_fffffe78 = (void *)worldToPanel->m30;
                rhs.m10 = UStack_7c.m10;
                rhs.m00 = UStack_7c.m00;
                rhs.m20 = UStack_7c.m20;
                rhs.m30 = UStack_7c.m30;
                rhs.m01 = UStack_7c.m01;
                rhs.m11 = UStack_7c.m11;
                rhs.m21 = UStack_7c.m21;
                rhs.m31 = UStack_7c.m31;
                rhs.m02 = UStack_7c.m02;
                rhs.m12 = UStack_7c.m12;
                rhs.m22 = UStack_7c.m22;
                rhs.m32 = UStack_7c.m32;
                rhs.m03 = UStack_7c.m03;
                rhs.m13 = UStack_7c.m13;
                rhs.m23 = UStack_7c.m23;
                rhs.m33 = UStack_7c.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_bc,(void *)0x0,*worldToPanel,rhs,(void *)0x0);
                if (pUVar6 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_bc.m01;
                  widgetToPanel_00.m30 = UStack_bc.m30;
                  widgetToPanel_00.m11 = UStack_bc.m11;
                  widgetToPanel_00.m21 = UStack_bc.m21;
                  widgetToPanel_00.m31 = UStack_bc.m31;
                  widgetToPanel_00.m02 = UStack_bc.m02;
                  widgetToPanel_00.m12 = UStack_bc.m12;
                  widgetToPanel_00.m22 = UStack_bc.m22;
                  widgetToPanel_00.m32 = UStack_bc.m32;
                  widgetToPanel_00.m03 = UStack_bc.m03;
                  widgetToPanel_00.m13 = UStack_bc.m13;
                  widgetToPanel_00.m23 = UStack_bc.m23;
                  widgetToPanel_00.m33 = UStack_bc.m33;
                  widgetToPanel_00.m10 = UStack_bc.m10;
                  widgetToPanel_00.m00 = UStack_bc.m00;
                  widgetToPanel_00.m20 = UStack_bc.m20;
                  UIGeometry::ApplyTransform(pUVar6,widgetToPanel_00,false,(void *)UStack_7c.m00);
                  return true;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar6 = __this->mGeom;
      pvVar4 = method_00;
      if (pUVar6 != (UIGeometry *)0x0) {
        pvVar4 = pUVar6->verts;
      }
      if (pUVar6 != (UIGeometry *)0x0 && pvVar4 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar4 + 0xc) < 1) {
          return false;
        }
        UIGeometry::Clear(pUVar6,*(void **)((int)pvVar4 + 0xc));
        return true;
      }
    }
  }
  uVar15 = func_0x00e899f0();
  pUVar6 = *(UIGeometry **)((int)uVar15 + 0x6c);
  if (pUVar6 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar6,(void *)((ulonglong)uVar15 >> 0x20),u,c,in_stack_fffffe74,in_stack_fffffe78,
               in_stack_fffffe64);
    return (bool)extraout_r0;
  }
  uVar15 = func_0x00e899f0();
  __this_00 = (UIWidget *)uVar15;
  pUVar7 = get_cachedTransform(__this_00,(void *)((ulonglong)uVar15 >> 0x20));
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_1f8 + 0xc),pUVar7);
  iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_1f8._12_4_);
  iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_1e8);
  pUVar7 = get_cachedTransform(__this_00,method_02);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_1f8,pUVar7);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_1f8._8_4_);
  uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  if (((iVar8 % 2 == 1) && ((uint)__this_00->mPivot < 8)) &&
     ((1 << (__this_00->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar3 = func_0x00e0c228(auStackY_1f8._0_4_);
    uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2);
    pvVar4 = (void *)uVar16;
    pvVar5 = (void *)((ulonglong)uVar16 >> 0x20);
  }
  else {
    dVar13 = (double)func_0x00e0c234((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                     SUB84((double)(float)auStackY_1f8._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_1f8._0_4_ >> 0x20),
                                     &dStackY_1e0);
    dVar14 = dStackY_1e0;
    uVar3 = (undefined4)((ulonglong)dStackY_1e0 >> 0x20);
    if (0.0 <= (float)auStackY_1f8._0_4_) {
      if (dVar13 != 0.5) {
        uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._0_4_,auStackY_1f8._0_4_),0x3f0000003f000000,2
                               );
        pvVar4 = (void *)func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
        goto LAB_0004557e;
      }
      uVar11 = func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
      pvVar4 = (void *)(float)dVar14;
      pvVar5 = extraout_s1_01;
      if ((uVar11 & 1) != 0) {
        uVar16 = 0x3f8000003f800000;
        pvVar4 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar13 == -0.5) {
      uVar11 = func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
      pvVar4 = (void *)(float)dVar14;
      pvVar5 = extraout_s1_00;
      if ((uVar11 & 1) != 0) {
        uVar16 = 0xbf800000bf800000;
        pvVar4 = extraout_s1_00;
LAB_0004554e:
        uVar16 = FloatVectorAdd(CONCAT44(pvVar4,(float)dVar14),uVar16,2);
        pvVar4 = (void *)uVar16;
        pvVar5 = (void *)((ulonglong)uVar16 >> 0x20);
      }
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._0_4_,auStackY_1f8._0_4_),0xbf000000bf000000,2);
      pvVar4 = (void *)func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
LAB_0004557e:
      pvVar5 = pvVar4;
    }
  }
  if ((iVar9 % 2 == 1) && (__this_00->mPivot - 3U < 3)) {
    uVar16 = func_0x00e0c22c();
    pvVar5 = (void *)((ulonglong)uVar16 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar16,(int)uVar16),0xbf000000bf000000,2);
  }
  else {
    dVar14 = (double)func_0x00e0c234(pvVar4,pvVar5,SUB84((double)(float)auStackY_1f8._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_1f8._4_4_ >> 0x20),
                                     &dStackY_1e0);
    uVar3 = (undefined4)((ulonglong)dStackY_1e0 >> 0x20);
    if (0.0 <= (float)auStackY_1f8._4_4_) {
      if (dVar14 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
        FloatVectorAdd(CONCAT44(uVar3,(float)dStackY_1e0),0x3f8000003f800000,2);
        pvVar5 = extraout_r1_00;
      }
      else {
        uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._4_4_,auStackY_1f8._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
        pvVar5 = extraout_r1_02;
      }
    }
    else if (dVar14 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_1e0,0),uVar3);
      FloatVectorAdd(CONCAT44(uVar3,(float)dStackY_1e0),0xbf800000bf800000,2);
      pvVar5 = extraout_r1;
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(auStackY_1f8._4_4_,auStackY_1f8._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
      pvVar5 = extraout_r1_01;
    }
  }
  pUVar7 = get_cachedTransform(__this_00,pvVar5);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar7,value,pvVar4);
    pUVar7 = get_cachedTransform(__this_00,method_03);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar7,value_00,(void *)uVar15);
      return (bool)extraout_r0_00;
    }
  }
LAB_00045698:
  pvVar4 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar4,(void *)0x0);
  return (bool)extraout_r0_01;
}
