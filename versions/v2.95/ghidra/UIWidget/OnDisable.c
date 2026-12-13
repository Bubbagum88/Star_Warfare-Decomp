// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__OnDisable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnDisable(UIWidget *__this,void *method)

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
  int iVar3;
  UIPanel *__this_00;
  UIWidget *pUVar4;
  undefined4 uVar5;
  UnityEngine_Object *x;
  void *pvVar6;
  void *pvVar7;
  UIGeometry *pUVar8;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_03;
  UnityEngine_Matrix4x4 *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *u;
  int extraout_r3;
  void *c;
  UnityEngine_GameObject *go;
  void *pvVar13;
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
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStackY_220 [16];
  void *pvStackY_210;
  double dStackY_208;
  void *in_stack_fffffe3c;
  undefined4 *in_stack_fffffe4c;
  void *in_stack_fffffe50;
  UnityEngine_Matrix4x4 UStack_e4;
  UnityEngine_Matrix4x4 UStack_a4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [8];
  undefined4 uStack_18;
  UnityEngine_GameObject *pUStack_14;
  
  func_0x00e97d5c(&uStack_18,0xf,__this);
  iVar3 = (*pUStack_14->klass)(uStack_18);
  if (iVar3 == 0) {
    func_0x00e97d5c(&uStack_18,5,__this);
    (*pUStack_14->klass)(uStack_18,0);
LAB_00044f18:
    __this->mPanel = (UIPanel *)0x0;
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00044f18;
  __this_00 = __this->mPanel;
  if (__this_00 != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this_00,__this,(void *)0x0);
    goto LAB_00044f18;
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar4->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(pUVar4->mPanel,pUVar4,(void *)0x0);
    pUVar4->mPanel = (UIPanel *)0x0;
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  if (cRam0141c0ec == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_a4,4,pUVar4);
  x = (UnityEngine_Object *)(**(code **)UStack_a4.m10)(UStack_a4.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  func_0x00e97d5c(&UStack_a4,0x12,pUVar4);
  pvVar6 = (void *)(**(code **)UStack_a4.m10)(UStack_a4.m00);
  bVar2 = pvVar6 == (void *)0x0;
  if (bVar2) {
    pvVar6 = (void *)(uint)pUVar4->mChanged;
  }
  if (bVar2 && pvVar6 == (void *)0x0) {
    pUVar8 = pUVar4->mGeom;
    if (pUVar8 != (UIGeometry *)0x0) {
      pvVar6 = pUVar8->verts;
    }
    if (pUVar8 != (UIGeometry *)0x0 && pvVar6 != (void *)0x0) {
      if ((*(int *)((int)pvVar6 + 0xc) < 1) || (extraout_r3 != 1)) {
        return;
      }
      pUVar9 = get_cachedTransform(pUVar4,pUVar8);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_a4,pUVar9,(void *)0x0);
        rhs_00.m10 = UStack_a4.m10;
        rhs_00.m00 = UStack_a4.m00;
        rhs_00.m20 = UStack_a4.m20;
        rhs_00.m30 = UStack_a4.m30;
        rhs_00.m01 = UStack_a4.m01;
        rhs_00.m11 = UStack_a4.m11;
        rhs_00.m21 = UStack_a4.m21;
        rhs_00.m31 = UStack_a4.m31;
        rhs_00.m02 = UStack_a4.m02;
        rhs_00.m12 = UStack_a4.m12;
        rhs_00.m22 = UStack_a4.m22;
        rhs_00.m32 = UStack_a4.m32;
        rhs_00.m03 = UStack_a4.m03;
        rhs_00.m13 = UStack_a4.m13;
        rhs_00.m23 = UStack_a4.m23;
        rhs_00.m33 = UStack_a4.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_e4,(void *)0x0,*extraout_r2,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_e4.m01;
        widgetToPanel.m30 = UStack_e4.m30;
        widgetToPanel.m11 = UStack_e4.m11;
        widgetToPanel.m21 = UStack_e4.m21;
        widgetToPanel.m31 = UStack_e4.m31;
        widgetToPanel.m02 = UStack_e4.m02;
        widgetToPanel.m12 = UStack_e4.m12;
        widgetToPanel.m22 = UStack_e4.m22;
        widgetToPanel.m32 = UStack_e4.m32;
        widgetToPanel.m03 = UStack_e4.m03;
        widgetToPanel.m13 = UStack_e4.m13;
        widgetToPanel.m23 = UStack_e4.m23;
        widgetToPanel.m33 = UStack_e4.m33;
        widgetToPanel.m10 = UStack_e4.m10;
        widgetToPanel.m00 = UStack_e4.m00;
        widgetToPanel.m20 = UStack_e4.m20;
        UIGeometry::ApplyTransform(pUVar8,widgetToPanel,false,(void *)UStack_a4.m00);
        return;
      }
    }
  }
  else {
    pUVar4->mChanged = false;
    go = pUVar4->mGo;
    pvVar7 = *(void **)PTR_DAT_0127c7d4;
    pvVar6 = extraout_r2_00;
    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
      pvVar7 = (void *)func_0x00e97f1c();
      pvVar6 = extraout_r2_01;
    }
    bVar2 = NGUITools::GetActive(pvVar7,go,pvVar6);
    if (bVar2) {
      pUVar4->mPanel = (UIPanel *)((ulonglong)uVar16 >> 0x20);
      if (pUVar4->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(pUVar4->mGeom,method_00);
        pUVar8 = pUVar4->mGeom;
        if (pUVar8 != (UIGeometry *)0x0) {
          pvVar13 = pUVar8->verts;
          pvVar6 = pUVar8->uvs;
          pvVar7 = pUVar8->cols;
          func_0x00e97d5c(&UStack_a4,0x13,pUVar4);
          in_stack_fffffe4c = (undefined4 *)UStack_a4.m10;
          (**(code **)UStack_a4.m10)(UStack_a4.m00,pvVar13,pvVar6,pvVar7);
          pUVar8 = pUVar4->mGeom;
          pvVar6 = (void *)0x0;
          if (pUVar8 != (UIGeometry *)0x0) {
            pvVar6 = pUVar8->verts;
          }
          if (pUVar8 != (UIGeometry *)0x0 && pvVar6 != (void *)0x0) {
            if (*(int *)((int)pvVar6 + 0xc) < 1) {
              return;
            }
            v = get_pivotOffset((UIWidget *)auStack_50,pUVar4);
            in_stack_fffffe4c = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_5c,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_a4,0xc,pUVar4);
            (**(code **)UStack_a4.m10)(&uStack_64,UStack_a4.m00);
            if (pUVar4->mGeom != (UIGeometry *)0x0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_5c,uStack_5c),CONCAT44(extraout_s1,uStack_64)
                                       ,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uStack_58,uStack_58),CONCAT44(extraout_s3,uStack_60)
                                       ,2,0x20);
              UVar1.z = (float)uVar17;
              UVar1.x = (float)(int)uVar16;
              UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
              UIGeometry::ApplyOffset(pUVar4->mGeom,UVar1,(void *)uVar16);
              pUVar8 = pUVar4->mGeom;
              pUVar9 = get_cachedTransform(pUVar4,method_01);
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_a4,pUVar9,(void *)0x0);
                in_stack_fffffe4c = (undefined4 *)extraout_r2->m20;
                in_stack_fffffe50 = (void *)extraout_r2->m30;
                rhs.m10 = UStack_a4.m10;
                rhs.m00 = UStack_a4.m00;
                rhs.m20 = UStack_a4.m20;
                rhs.m30 = UStack_a4.m30;
                rhs.m01 = UStack_a4.m01;
                rhs.m11 = UStack_a4.m11;
                rhs.m21 = UStack_a4.m21;
                rhs.m31 = UStack_a4.m31;
                rhs.m02 = UStack_a4.m02;
                rhs.m12 = UStack_a4.m12;
                rhs.m22 = UStack_a4.m22;
                rhs.m32 = UStack_a4.m32;
                rhs.m03 = UStack_a4.m03;
                rhs.m13 = UStack_a4.m13;
                rhs.m23 = UStack_a4.m23;
                rhs.m33 = UStack_a4.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_e4,(void *)0x0,*extraout_r2,rhs,(void *)0x0);
                if (pUVar8 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_e4.m01;
                  widgetToPanel_00.m30 = UStack_e4.m30;
                  widgetToPanel_00.m11 = UStack_e4.m11;
                  widgetToPanel_00.m21 = UStack_e4.m21;
                  widgetToPanel_00.m31 = UStack_e4.m31;
                  widgetToPanel_00.m02 = UStack_e4.m02;
                  widgetToPanel_00.m12 = UStack_e4.m12;
                  widgetToPanel_00.m22 = UStack_e4.m22;
                  widgetToPanel_00.m32 = UStack_e4.m32;
                  widgetToPanel_00.m03 = UStack_e4.m03;
                  widgetToPanel_00.m13 = UStack_e4.m13;
                  widgetToPanel_00.m23 = UStack_e4.m23;
                  widgetToPanel_00.m33 = UStack_e4.m33;
                  widgetToPanel_00.m10 = UStack_e4.m10;
                  widgetToPanel_00.m00 = UStack_e4.m00;
                  widgetToPanel_00.m20 = UStack_e4.m20;
                  UIGeometry::ApplyTransform(pUVar8,widgetToPanel_00,false,(void *)UStack_a4.m00);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar8 = pUVar4->mGeom;
      pvVar6 = method_00;
      if (pUVar8 != (UIGeometry *)0x0) {
        pvVar6 = pUVar8->verts;
      }
      if (pUVar8 != (UIGeometry *)0x0 && pvVar6 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar6 + 0xc) < 1) {
          return;
        }
        UIGeometry::Clear(pUVar8,*(void **)((int)pvVar6 + 0xc));
        return;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pUVar8 = *(UIGeometry **)((int)uVar16 + 0x6c);
  if (pUVar8 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar8,(void *)((ulonglong)uVar16 >> 0x20),u,c,in_stack_fffffe4c,in_stack_fffffe50,
               in_stack_fffffe3c);
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  pUVar9 = get_cachedTransform(pUVar4,(void *)((ulonglong)uVar16 >> 0x20));
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_220 + 0xc),pUVar9);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_220._12_4_);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_210);
  pUVar9 = get_cachedTransform(pUVar4,method_02);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_220,pUVar9);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_220._8_4_);
  uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  if (((iVar3 % 2 == 1) && ((uint)pUVar4->mPivot < 8)) &&
     ((1 << (pUVar4->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar5 = func_0x00e0c228(auStackY_220._0_4_);
    uVar17 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2);
    pvVar6 = (void *)uVar17;
    pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
  }
  else {
    dVar14 = (double)func_0x00e0c234((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                     SUB84((double)(float)auStackY_220._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_220._0_4_ >> 0x20),
                                     &dStackY_208);
    dVar15 = dStackY_208;
    uVar5 = (undefined4)((ulonglong)dStackY_208 >> 0x20);
    if (0.0 <= (float)auStackY_220._0_4_) {
      if (dVar14 != 0.5) {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._0_4_,auStackY_220._0_4_),0x3f0000003f000000,2
                               );
        pvVar6 = (void *)func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        goto LAB_0004557e;
      }
      uVar12 = func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
      pvVar6 = (void *)(float)dVar15;
      pvVar7 = extraout_s1_01;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0x3f8000003f800000;
        pvVar6 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar12 = func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
      pvVar6 = (void *)(float)dVar15;
      pvVar7 = extraout_s1_00;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0xbf800000bf800000;
        pvVar6 = extraout_s1_00;
LAB_0004554e:
        uVar17 = FloatVectorAdd(CONCAT44(pvVar6,(float)dVar15),uVar17,2);
        pvVar6 = (void *)uVar17;
        pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._0_4_,auStackY_220._0_4_),0xbf000000bf000000,2);
      pvVar6 = (void *)func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0004557e:
      pvVar7 = pvVar6;
    }
  }
  if ((iVar10 % 2 == 1) && (pUVar4->mPivot - 3U < 3)) {
    uVar17 = func_0x00e0c22c();
    pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar17,(int)uVar17),0xbf000000bf000000,2);
  }
  else {
    dVar15 = (double)func_0x00e0c234(pvVar6,pvVar7,SUB84((double)(float)auStackY_220._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_220._4_4_ >> 0x20),
                                     &dStackY_208);
    uVar5 = (undefined4)((ulonglong)dStackY_208 >> 0x20);
    if (0.0 <= (float)auStackY_220._4_4_) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
        FloatVectorAdd(CONCAT44(uVar5,(float)dStackY_208),0x3f8000003f800000,2);
        pvVar7 = extraout_r1_00;
      }
      else {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._4_4_,auStackY_220._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        pvVar7 = extraout_r1_02;
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_208,0),uVar5);
      FloatVectorAdd(CONCAT44(uVar5,(float)dStackY_208),0xbf800000bf800000,2);
      pvVar7 = extraout_r1;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_220._4_4_,auStackY_220._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
      pvVar7 = extraout_r1_01;
    }
  }
  pUVar9 = get_cachedTransform(pUVar4,pvVar7);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar9,value,pvVar6);
    pUVar9 = get_cachedTransform(pUVar4,method_03);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar9,value_00,(void *)uVar16);
      return;
    }
  }
LAB_00045698:
  pvVar6 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar6,(void *)0x0);
  return;
}
