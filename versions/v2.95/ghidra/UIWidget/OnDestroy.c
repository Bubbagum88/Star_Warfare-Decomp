// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__OnDestroy (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40f24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnDestroy(UIWidget *__this,void *method)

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
  UIWidget *pUVar3;
  undefined4 uVar4;
  UnityEngine_Object *x;
  void *pvVar5;
  void *pvVar6;
  UIGeometry *pUVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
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
  undefined1 auStackY_208 [16];
  void *pvStackY_1f8;
  double dStackY_1f0;
  void *in_stack_fffffe54;
  undefined4 *in_stack_fffffe64;
  void *in_stack_fffffe68;
  UnityEngine_Matrix4x4 UStack_cc;
  UnityEngine_Matrix4x4 UStack_8c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (__this->mPanel != (UIPanel *)0x0) {
    UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
    __this->mPanel = (UIPanel *)0x0;
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar3 = (UIWidget *)uVar16;
  if (cRam0141c0ec == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c0ec = '\x01';
  }
  func_0x00e97d5c(&UStack_8c,4,pUVar3);
  x = (UnityEngine_Object *)(**(code **)UStack_8c.m10)(UStack_8c.m00);
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  func_0x00e97d5c(&UStack_8c,0x12,pUVar3);
  pvVar5 = (void *)(**(code **)UStack_8c.m10)(UStack_8c.m00);
  bVar2 = pvVar5 == (void *)0x0;
  if (bVar2) {
    pvVar5 = (void *)(uint)pUVar3->mChanged;
  }
  if (bVar2 && pvVar5 == (void *)0x0) {
    pUVar7 = pUVar3->mGeom;
    if (pUVar7 != (UIGeometry *)0x0) {
      pvVar5 = pUVar7->verts;
    }
    if (pUVar7 != (UIGeometry *)0x0 && pvVar5 != (void *)0x0) {
      if ((*(int *)((int)pvVar5 + 0xc) < 1) || (extraout_r3 != 1)) {
        return;
      }
      pUVar8 = get_cachedTransform(pUVar3,pUVar7);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localToWorldMatrix(&UStack_8c,pUVar8,(void *)0x0);
        rhs_00.m10 = UStack_8c.m10;
        rhs_00.m00 = UStack_8c.m00;
        rhs_00.m20 = UStack_8c.m20;
        rhs_00.m30 = UStack_8c.m30;
        rhs_00.m01 = UStack_8c.m01;
        rhs_00.m11 = UStack_8c.m11;
        rhs_00.m21 = UStack_8c.m21;
        rhs_00.m31 = UStack_8c.m31;
        rhs_00.m02 = UStack_8c.m02;
        rhs_00.m12 = UStack_8c.m12;
        rhs_00.m22 = UStack_8c.m22;
        rhs_00.m32 = UStack_8c.m32;
        rhs_00.m03 = UStack_8c.m03;
        rhs_00.m13 = UStack_8c.m13;
        rhs_00.m23 = UStack_8c.m23;
        rhs_00.m33 = UStack_8c.m33;
        UnityEngine.Matrix4x4::op_Multiply(&UStack_cc,(void *)0x0,*extraout_r2,rhs_00,(void *)0x0);
        widgetToPanel.m01 = UStack_cc.m01;
        widgetToPanel.m30 = UStack_cc.m30;
        widgetToPanel.m11 = UStack_cc.m11;
        widgetToPanel.m21 = UStack_cc.m21;
        widgetToPanel.m31 = UStack_cc.m31;
        widgetToPanel.m02 = UStack_cc.m02;
        widgetToPanel.m12 = UStack_cc.m12;
        widgetToPanel.m22 = UStack_cc.m22;
        widgetToPanel.m32 = UStack_cc.m32;
        widgetToPanel.m03 = UStack_cc.m03;
        widgetToPanel.m13 = UStack_cc.m13;
        widgetToPanel.m23 = UStack_cc.m23;
        widgetToPanel.m33 = UStack_cc.m33;
        widgetToPanel.m10 = UStack_cc.m10;
        widgetToPanel.m00 = UStack_cc.m00;
        widgetToPanel.m20 = UStack_cc.m20;
        UIGeometry::ApplyTransform(pUVar7,widgetToPanel,false,(void *)UStack_8c.m00);
        return;
      }
    }
  }
  else {
    pUVar3->mChanged = false;
    go = pUVar3->mGo;
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar5 = extraout_r2_00;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar5 = extraout_r2_01;
    }
    bVar2 = NGUITools::GetActive(pvVar6,go,pvVar5);
    if (bVar2) {
      pUVar3->mPanel = (UIPanel *)((ulonglong)uVar16 >> 0x20);
      if (pUVar3->mGeom != (UIGeometry *)0x0) {
        UIGeometry::Clear(pUVar3->mGeom,method_00);
        pUVar7 = pUVar3->mGeom;
        if (pUVar7 != (UIGeometry *)0x0) {
          pvVar13 = pUVar7->verts;
          pvVar5 = pUVar7->uvs;
          pvVar6 = pUVar7->cols;
          func_0x00e97d5c(&UStack_8c,0x13,pUVar3);
          in_stack_fffffe64 = (undefined4 *)UStack_8c.m10;
          (**(code **)UStack_8c.m10)(UStack_8c.m00,pvVar13,pvVar5,pvVar6);
          pUVar7 = pUVar3->mGeom;
          pvVar5 = (void *)0x0;
          if (pUVar7 != (UIGeometry *)0x0) {
            pvVar5 = pUVar7->verts;
          }
          if (pUVar7 != (UIGeometry *)0x0 && pvVar5 != (void *)0x0) {
            if (*(int *)((int)pvVar5 + 0xc) < 1) {
              return;
            }
            v = get_pivotOffset((UIWidget *)auStack_38,pUVar3);
            in_stack_fffffe64 = (undefined4 *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_44,v,(void *)0x0);
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&UStack_8c,0xc,pUVar3);
            (**(code **)UStack_8c.m10)(&uStack_4c,UStack_8c.m00);
            if (pUVar3->mGeom != (UIGeometry *)0x0) {
              uVar16 = FloatVectorMult(CONCAT44(uStack_44,uStack_44),CONCAT44(extraout_s1,uStack_4c)
                                       ,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uStack_40,uStack_40),CONCAT44(extraout_s3,uStack_48)
                                       ,2,0x20);
              UVar1.z = (float)uVar17;
              UVar1.x = (float)(int)uVar16;
              UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
              UIGeometry::ApplyOffset(pUVar3->mGeom,UVar1,(void *)uVar16);
              pUVar7 = pUVar3->mGeom;
              pUVar8 = get_cachedTransform(pUVar3,method_01);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_localToWorldMatrix(&UStack_8c,pUVar8,(void *)0x0);
                in_stack_fffffe64 = (undefined4 *)extraout_r2->m20;
                in_stack_fffffe68 = (void *)extraout_r2->m30;
                rhs.m10 = UStack_8c.m10;
                rhs.m00 = UStack_8c.m00;
                rhs.m20 = UStack_8c.m20;
                rhs.m30 = UStack_8c.m30;
                rhs.m01 = UStack_8c.m01;
                rhs.m11 = UStack_8c.m11;
                rhs.m21 = UStack_8c.m21;
                rhs.m31 = UStack_8c.m31;
                rhs.m02 = UStack_8c.m02;
                rhs.m12 = UStack_8c.m12;
                rhs.m22 = UStack_8c.m22;
                rhs.m32 = UStack_8c.m32;
                rhs.m03 = UStack_8c.m03;
                rhs.m13 = UStack_8c.m13;
                rhs.m23 = UStack_8c.m23;
                rhs.m33 = UStack_8c.m33;
                UnityEngine.Matrix4x4::op_Multiply
                          (&UStack_cc,(void *)0x0,*extraout_r2,rhs,(void *)0x0);
                if (pUVar7 != (UIGeometry *)0x0) {
                  widgetToPanel_00.m01 = UStack_cc.m01;
                  widgetToPanel_00.m30 = UStack_cc.m30;
                  widgetToPanel_00.m11 = UStack_cc.m11;
                  widgetToPanel_00.m21 = UStack_cc.m21;
                  widgetToPanel_00.m31 = UStack_cc.m31;
                  widgetToPanel_00.m02 = UStack_cc.m02;
                  widgetToPanel_00.m12 = UStack_cc.m12;
                  widgetToPanel_00.m22 = UStack_cc.m22;
                  widgetToPanel_00.m32 = UStack_cc.m32;
                  widgetToPanel_00.m03 = UStack_cc.m03;
                  widgetToPanel_00.m13 = UStack_cc.m13;
                  widgetToPanel_00.m23 = UStack_cc.m23;
                  widgetToPanel_00.m33 = UStack_cc.m33;
                  widgetToPanel_00.m10 = UStack_cc.m10;
                  widgetToPanel_00.m00 = UStack_cc.m00;
                  widgetToPanel_00.m20 = UStack_cc.m20;
                  UIGeometry::ApplyTransform(pUVar7,widgetToPanel_00,false,(void *)UStack_8c.m00);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar7 = pUVar3->mGeom;
      pvVar5 = method_00;
      if (pUVar7 != (UIGeometry *)0x0) {
        pvVar5 = pUVar7->verts;
      }
      if (pUVar7 != (UIGeometry *)0x0 && pvVar5 != (void *)0x0) {
        if ((int)*(void **)((int)pvVar5 + 0xc) < 1) {
          return;
        }
        UIGeometry::Clear(pUVar7,*(void **)((int)pvVar5 + 0xc));
        return;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pUVar7 = *(UIGeometry **)((int)uVar16 + 0x6c);
  if (pUVar7 != (UIGeometry *)0x0) {
    UIGeometry::WriteToBuffers
              (pUVar7,(void *)((ulonglong)uVar16 >> 0x20),u,c,in_stack_fffffe64,in_stack_fffffe68,
               in_stack_fffffe54);
    return;
  }
  uVar16 = func_0x00e899f0();
  pUVar3 = (UIWidget *)uVar16;
  pUVar8 = get_cachedTransform(pUVar3,(void *)((ulonglong)uVar16 >> 0x20));
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  UVar1 = UnityEngine.Transform::get_localScale
                    ((UnityEngine_Transform *)(auStackY_208 + 0xc),pUVar8);
  iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_208._12_4_);
  iVar10 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvStackY_1f8);
  pUVar8 = get_cachedTransform(pUVar3,method_02);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00045698;
  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStackY_208,pUVar8);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,UVar1.x,(void *)auStackY_208._8_4_);
  uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  if (((iVar9 % 2 == 1) && ((uint)pUVar3->mPivot < 8)) &&
     ((1 << (pUVar3->mPivot & 0xffU) & 0x92U) != 0)) {
    uVar4 = func_0x00e0c228(auStackY_208._0_4_);
    uVar17 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2);
    pvVar5 = (void *)uVar17;
    pvVar6 = (void *)((ulonglong)uVar17 >> 0x20);
  }
  else {
    dVar14 = (double)func_0x00e0c234((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                     SUB84((double)(float)auStackY_208._0_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_208._0_4_ >> 0x20),
                                     &dStackY_1f0);
    dVar15 = dStackY_1f0;
    uVar4 = (undefined4)((ulonglong)dStackY_1f0 >> 0x20);
    if (0.0 <= (float)auStackY_208._0_4_) {
      if (dVar14 != 0.5) {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._0_4_,auStackY_208._0_4_),0x3f0000003f000000,2
                               );
        pvVar5 = (void *)func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        goto LAB_0004557e;
      }
      uVar12 = func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
      pvVar5 = (void *)(float)dVar15;
      pvVar6 = extraout_s1_01;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0x3f8000003f800000;
        pvVar5 = extraout_s1_01;
        goto LAB_0004554e;
      }
    }
    else if (dVar14 == -0.5) {
      uVar12 = func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
      pvVar5 = (void *)(float)dVar15;
      pvVar6 = extraout_s1_00;
      if ((uVar12 & 1) != 0) {
        uVar17 = 0xbf800000bf800000;
        pvVar5 = extraout_s1_00;
LAB_0004554e:
        uVar17 = FloatVectorAdd(CONCAT44(pvVar5,(float)dVar15),uVar17,2);
        pvVar5 = (void *)uVar17;
        pvVar6 = (void *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._0_4_,auStackY_208._0_4_),0xbf000000bf000000,2);
      pvVar5 = (void *)func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0004557e:
      pvVar6 = pvVar5;
    }
  }
  if ((iVar10 % 2 == 1) && (pUVar3->mPivot - 3U < 3)) {
    uVar17 = func_0x00e0c22c();
    pvVar6 = (void *)((ulonglong)uVar17 >> 0x20);
    FloatVectorAdd(CONCAT44((int)uVar17,(int)uVar17),0xbf000000bf000000,2);
  }
  else {
    dVar15 = (double)func_0x00e0c234(pvVar5,pvVar6,SUB84((double)(float)auStackY_208._4_4_,0),
                                     (int)((ulonglong)(double)(float)auStackY_208._4_4_ >> 0x20),
                                     &dStackY_1f0);
    uVar4 = (undefined4)((ulonglong)dStackY_1f0 >> 0x20);
    if (0.0 <= (float)auStackY_208._4_4_) {
      if (dVar15 == 0.5) {
        func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
        FloatVectorAdd(CONCAT44(uVar4,(float)dStackY_1f0),0x3f8000003f800000,2);
        pvVar6 = extraout_r1_00;
      }
      else {
        uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._4_4_,auStackY_208._4_4_),0x3f0000003f000000,2
                               );
        func_0x00e0c228((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
        pvVar6 = extraout_r1_02;
      }
    }
    else if (dVar15 == -0.5) {
      func_0x00e0c230(SUB84(dStackY_1f0,0),uVar4);
      FloatVectorAdd(CONCAT44(uVar4,(float)dStackY_1f0),0xbf800000bf800000,2);
      pvVar6 = extraout_r1;
    }
    else {
      uVar17 = FloatVectorAdd(CONCAT44(auStackY_208._4_4_,auStackY_208._4_4_),0xbf000000bf000000,2);
      func_0x00e0c22c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
      pvVar6 = extraout_r1_01;
    }
  }
  pUVar8 = get_cachedTransform(pUVar3,pvVar6);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar8,value,pvVar5);
    pUVar8 = get_cachedTransform(pUVar3,method_03);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      value_00.y = (float)extraout_s1_03;
      value_00.x = (float)extraout_s0_00;
      value_00.z = extraout_s2_00;
      UnityEngine.Transform::set_localScale(pUVar8,value_00,(void *)uVar16);
      return;
    }
  }
LAB_00045698:
  pvVar5 = (void *)func_0x00e899f0();
  UnityEngine.Vector2::get_one(pvVar5,(void *)0x0);
  return;
}
