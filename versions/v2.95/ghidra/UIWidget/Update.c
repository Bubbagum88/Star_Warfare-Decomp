// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__Update (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Update(UIWidget *__this,void *method)

{
  UnityEngine_Matrix4x4 widgetToPanel;
  UnityEngine_Matrix4x4 widgetToPanel_00;
  UnityEngine_Vector3 pivotOffset;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UIWidget *pUVar4;
  int iVar5;
  UIPanel *__this_00;
  undefined4 uVar6;
  UnityEngine_Object *x;
  void *pvVar7;
  void *pvVar8;
  UIGeometry *pUVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_04;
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
  undefined1 auStackY_238 [16];
  void *pvStackY_228;
  double dStackY_220;
  void *in_stack_fffffe20;
  undefined4 *in_stack_fffffe30;
  void *in_stack_fffffe34;
  UnityEngine_Matrix4x4 UStack_100;
  UnityEngine_Matrix4x4 UStack_c0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [8];
  undefined4 uStack_34;
  UnityEngine_GameObject *pUStack_30;
  UIWidget *pUStack_2c;
  void *apvStack_18 [2];
  float fStack_10;
  
  CheckLayer(__this,method);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pvVar7 = method_00;
  if (bVar2) {
    CreatePanel(__this,method_00);
    pvVar7 = extraout_r1;
  }
  pUVar3 = get_cachedTransform(__this,pvVar7);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)apvStack_18,pUVar3);
    if (fStack_10 == 1.0) {
      return;
    }
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      UVar1.y = UVar1.y;
      UVar1.x = fStack_10;
      UVar1.z = 1.0;
      UnityEngine.Transform::set_localScale(__this->mTrans,UVar1,apvStack_18[0]);
      return;
    }
  }
  pUVar4 = (UIWidget *)func_0x00e899f0();
  pUStack_2c = __this;
  func_0x00e97d5c(&uStack_34,0xf,pUVar4);
  iVar5 = (*pUStack_30->klass)(uStack_34);
  if (iVar5 == 0) {
    func_0x00e97d5c(&uStack_34,5,pUVar4);
    (*pUStack_30->klass)(uStack_34,0);
LAB_00044f18:
    pUVar4->mPanel = (UIPanel *)0x0;
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) goto LAB_00044f18;
  __this_00 = pUVar4->mPanel;
  if (__this_00 != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this_00,pUVar4,(void *)0x0);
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
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_c0,4,pUVar4);
  x = (UnityEngine_Object *)(**(code **)UStack_c0.m10)(UStack_c0.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  func_0x00e97d5c(&UStack_c0,0x12,pUVar4);
  pvVar7 = (void *)(**(code **)UStack_c0.m10)(UStack_c0.m00);
  bVar2 = pvVar7 == (void *)0x0;
  if (bVar2) {
    pvVar7 = (void *)(uint)pUVar4->mChanged;
  }
  if (bVar2 && pvVar7 == (void *)0x0) {
    pUVar9 = pUVar4->mGeom;
    if (pUVar9 != (UIGeometry *)0x0) {
      pvVar7 = pUVar9->verts;
    }
    if (pUVar9 != (UIGeometry *)0x0 && pvVar7 != (void *)0x0) {
      if ((*(int *)((int)pvVar7 + 0xc) < 1) || (extraout_r3 != 1)) {
        return;
      }
      pUVar3 = get_cachedTransform(pUVar4,pUVar9);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_c0,pUVar3,(void *)0x0);
        rhs_00.m10 = UStack_c0.m10;
        rhs_00.m00 = UStack_c0.m00;
        rhs_00.m20 = UStack_c0.m20;
        rhs_00.m30 = UStack_c0.m30;
        rhs_00.m01 = UStack_c0.m01;
        rhs_00.m11 = UStack_c0.m11;
        rhs_00.m21 = UStack_c0.m21;
        rhs_00.m31 = UStack_c0.m31;
        rhs_00.m02 = UStack_c0.m02;
        rhs_00.m12 = UStack_c0.m12;
        rhs_00.m22 = UStack_c0.m22;
        rhs_00.m32 = UStack_c0.m32;
        rhs_00.m03 = UStack_c0.m03;
        rhs_00.m13 = UStack_c0.m13;
        rhs_00.m23 = UStack_c0.m23;
        rhs_00.m33 = UStack_c0.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_100,(void *)0x0,*extraout_r2,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_100.m01;
        widgetToPanel.m30 = UStack_100.m30;
        widgetToPanel.m11 = UStack_100.m11;
        widgetToPanel.m21 = UStack_100.m21;
        widgetToPanel.m31 = UStack_100.m31;
        widgetToPanel.m02 = UStack_100.m02;
        widgetToPanel.m12 = UStack_100.m12;
        widgetToPanel.m22 = UStack_100.m22;
        widgetToPanel.m32 = UStack_100.m32;
        widgetToPanel.m03 = UStack_100.m03;
        widgetToPanel.m13 = UStack_100.m13;
        widgetToPanel.m23 = UStack_100.m23;
        widgetToPanel.m33 = UStack_100.m33;
        widgetToPanel.m10 = UStack_100.m10;
        widgetToPanel.m00 = UStack_100.m00;
        widgetToPanel.m20 = UStack_100.m20;
        UIGeometry::ApplyTransform(pUVar9,widgetToPanel,false,(void *)UStack_c0.m00);
        return;
      }
    }
  }
  else {
    pUVar4->mChanged = false;
    go = pUVar4->mGo;
    pvVar8 = *(void **)PTR_DAT_0127c7d4;
    pvVar7 = extraout_r2_00;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar7 = extraout_r2_01;
    }
    bVar2 = NGUITools::GetActive(pvVar8,go,pvVar7);
    if (bVar2) {
      pUVar4->mPanel = (UIPanel *)((ulonglong)uVar16 >> 0x20);
      if (pUVar4->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(pUVar4->mGeom,method_01);
        pUVar9 = pUVar4->mGeom;
        if (pUVar9 != (UIGeometry *)0x0) {
          pvVar13 = pUVar9->verts;
          pvVar7 = pUVar9->uvs;
          pvVar8 = pUVar9->cols;
          func_0x00e97d5c(&UStack_c0,0x13,pUVar4);
          in_stack_fffffe30 = (undefined4 *)UStack_c0.m10;
          (**(code **)UStack_c0.m10)(UStack_c0.m00,pvVar13,pvVar7,pvVar8);
          pUVar9 = pUVar4->mGeom;
          pvVar7 = (void *)0x0;
          if (pUVar9 != (UIGeometry *)0x0) {
            pvVar7 = pUVar9->verts;
          }
          if (pUVar9 != (UIGeometry *)0x0 && pvVar7 != (void *)0x0) {
            if (*(int *)((int)pvVar7 + 0xc) < 1) {
              return;
            }
            v = get_pivotOffset((UIWidget *)auStack_6c,pUVar4);
            in_stack_fffffe30 = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_78,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_c0,0xc,pUVar4);
            (**(code **)UStack_c0.m10)(&uStack_80,UStack_c0.m00);
            if (pUVar4->mGeom != (UIGeometry *)0x0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_78,uStack_78),CONCAT44(extraout_s1,uStack_80)
                                       ,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uStack_74,uStack_74),CONCAT44(extraout_s3,uStack_7c)
                                       ,2,0x20);
              pivotOffset.z = (float)uVar17;
              pivotOffset.x = (float)(int)uVar16;
              pivotOffset.y = (float)(int)((ulonglong)uVar16 >> 0x20);
              UIGeometry::ApplyOffset(pUVar4->mGeom,pivotOffset,(void *)uVar16);
              pUVar9 = pUVar4->mGeom;
              pUVar3 = get_cachedTransform(pUVar4,method_02);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_c0,pUVar3,(void *)0x0);
                in_stack_fffffe30 = (undefined4 *)extraout_r2->m20;
                in_stack_fffffe34 = (void *)extraout_r2->m30;
                rhs.m10 = UStack_c0.m10;
                rhs.m00 = UStack_c0.m00;
                rhs.m20 = UStack_c0.m20;
                rhs.m30 = UStack_c0.m30;
                rhs.m01 = UStack_c0.m01;
                rhs.m11 = UStack_c0.m11;
                rhs.m21 = UStack_c0.m21;
                rhs.m31 = UStack_c0.m31;
                rhs.m02 = UStack_c0.m02;
                rhs.m12 = UStack_c0.m12;
                rhs.m22 = UStack_c0.m22;
                rhs.m32 = UStack_c0.m32;
                rhs.m03 = UStack_c0.m03;
                rhs.m13 = UStack_c0.m13;
                rhs.m23 = UStack_c0.m23;
                rhs.m33 = UStack_c0.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_100,(void *)0x0,*extraout_r2,rhs,(void *)0x0);
                if (pUVar9 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_100.m01;
                  widgetToPanel_00.m30 = UStack_100.m30;
                  widgetToPanel_00.m11 = UStack_100.m11;
                  widgetToPanel_00.m21 = UStack_100.m21;
                  widgetToPanel_00.m31 = UStack_100.m31;
                  widgetToPanel_00.m02 = UStack_100.m02;
                  widgetToPanel_00.m12 = UStack_100.m12;
                  widgetToPanel_00.m22 = UStack_100.m22;
                  widgetToPanel_00.m32 = UStack_100.m32;
                  widgetToPanel_00.m03 = UStack_100.m03;
                  widgetToPanel_00.m13 = UStack_100.m13;
                  widgetToPanel_00.m23 = UStack_100.m23;
                  widgetToPanel_00.m33 = UStack_100.m33;
                  widgetToPanel_00.m10 = UStack_100.m10;
                  widgetToPanel_00.m00 = UStack_100.m00;
                  widgetToPanel_00.m20 = UStack_100.m20;
                  UIGeometry::ApplyTransform(pUVar9,widgetToPanel_00,false,(void *)UStack_c0.m00);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar9 = pUVar4->mGeom;
      pvVar7 = method_01;
      if (pUVar9 != (UIGeometry *)0x0) {
        pvVar7 = pUVar9->verts;
      }
      if (pUVar9 != (UIGeometry *)0x0 && pvVar7 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar7 + 0xc) < 1) {
          return;
        }
        UIGeometry::Clear(pUVar9,*(void **)((int)pvVar7 + 0xc));
        return;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pUVar9 = *(UIGeometry **)((int)uVar16 + 0x6c);
  if (pUVar9 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar9,(void *)((ulonglong)uVar16 >> 0x20),u,c,in_stack_fffffe30,in_stack_fffffe34,
               in_stack_fffffe20);
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar4 = (UIWidget *)uVar16;
  pUVar3 = get_cachedTransform(pUVar4,(void *)((ulonglong)uVar16 >> 0x20));
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_238 + 0xc),pUVar3);
  iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_238._12_4_);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_228);
  pUVar3 = get_cachedTransform(pUVar4,method_03);
  if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_238,pUVar3);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_238._8_4_);
  uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  if (((iVar5 % 2 == 1) && ((uint)pUVar4->mPivot < 8)) &&
     ((1 << (pUVar4->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar6 = func_0x00e0c228(auStackY_238._0_4_);
    uVar17 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2);
    pvVar7 = (void *)uVar17;
    pvVar8 = (void *)((ulonglong)uVar17 >> 0x20);
  }
  else {
    dVar14 = (double)func_0x00e0c234((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                     SUB84((double)(float)auStackY_238._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_238._0_4_ >> 0x20),
                                     &dStackY_220);
    dVar15 = dStackY_220;
    uVar6 = (undefined4)((ulonglong)dStackY_220 >> 0x20);
    if (0.0 <= (float)auStackY_238._0_4_) {
      if (dVar14 != 0.5) {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._0_4_,auStackY_238._0_4_),0x3f0000003f000000,2
                               );
        pvVar7 = (void *)func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        goto LAB_0004557e;
      }
      uVar12 = func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
      pvVar7 = (void *)(float)dVar15;
      pvVar8 = extraout_s1_01;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0x3f8000003f800000;
        pvVar7 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar12 = func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
      pvVar7 = (void *)(float)dVar15;
      pvVar8 = extraout_s1_00;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0xbf800000bf800000;
        pvVar7 = extraout_s1_00;
LAB_0004554e:
        uVar17 = FloatVectorAdd(CONCAT44(pvVar7,(float)dVar15),uVar17,2);
        pvVar7 = (void *)uVar17;
        pvVar8 = (void *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._0_4_,auStackY_238._0_4_),0xbf000000bf000000,2);
      pvVar7 = (void *)func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0004557e:
      pvVar8 = pvVar7;
    }
  }
  if ((iVar10 % 2 == 1) && (pUVar4->mPivot - 3U < 3)) {
    uVar17 = func_0x00e0c22c();
    pvVar8 = (void *)((ulonglong)uVar17 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar17,(int)uVar17),0xbf000000bf000000,2);
  }
  else {
    dVar15 = (double)func_0x00e0c234(pvVar7,pvVar8,SUB84((double)(float)auStackY_238._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_238._4_4_ >> 0x20),
                                     &dStackY_220);
    uVar6 = (undefined4)((ulonglong)dStackY_220 >> 0x20);
    if (0.0 <= (float)auStackY_238._4_4_) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
        FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_220),0x3f8000003f800000,2);
        pvVar8 = extraout_r1_01;
      }
      else {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._4_4_,auStackY_238._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        pvVar8 = extraout_r1_03;
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_220,0),uVar6);
      FloatVectorAdd(CONCAT44(uVar6,(float)dStackY_220),0xbf800000bf800000,2);
      pvVar8 = extraout_r1_00;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_238._4_4_,auStackY_238._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
      pvVar8 = extraout_r1_02;
    }
  }
  pUVar3 = get_cachedTransform(pUVar4,pvVar8);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar3,value,pvVar7);
    pUVar3 = get_cachedTransform(pUVar4,method_04);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar3,value_00,(void *)uVar16);
      return;
    }
  }
LAB_00045698:
  pvVar7 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar7,(void *)0x0);
  return;
}
