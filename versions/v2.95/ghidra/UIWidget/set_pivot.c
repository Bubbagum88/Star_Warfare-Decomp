// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__set_pivot (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x35304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_pivot(UIWidget *__this,int value,void *method)

{
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *pUVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  UnityEngine_Material *mat;
  UnityEngine_SpriteRenderer *x;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined1 *puVar8;
  int iVar9;
  UIPanel *__this_02;
  uint uVar10;
  undefined4 unaff_r8;
  int iVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  void *pvVar12;
  undefined8 unaff_d9;
  void *pvVar13;
  undefined8 unaff_d10;
  undefined4 uVar14;
  undefined8 unaff_d11;
  undefined4 uVar15;
  undefined8 unaff_d12;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  undefined1 **ppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *puStack_94;
  void *pvStack_90;
  UnityEngine_Transform *pUStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [24];
  undefined1 auStack_64 [12];
  undefined8 uStack_58;
  
  puVar8 = auStack_64 + 0x14;
  if ((void *)__this->mPivot == (void *)value) {
    return;
  }
  method_00 = NGUIMath::CalculateWidgetCorners((void *)__this->mPivot,__this,method);
  puStack_94 = puVar8;
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  pvVar6 = extraout_r2;
  if ((method_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r2_00;
  }
  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  pvVar12 = method_00[1].klass;
  pvVar13 = method_00[1].monitor;
  __this->mPivot = value;
  __this->mChanged = true;
  value = (int)NGUIMath::CalculateWidgetCorners((void *)0x1,__this,pvVar6);
  if ((void *)value == (void *)0x0) goto LAB_00039574;
  pvVar6 = extraout_r1;
  if (*(int *)(value + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r1_00;
  }
  uVar14 = *(undefined4 *)(value + 0x10);
  uVar15 = *(undefined4 *)(value + 0x14);
  method_00 = get_cachedTransform(__this,pvVar6);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  unaff_r8 = 0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,method_00);
  UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_7c + 0xc),method_00);
  pUVar4 = get_cachedTransform(__this,method_01);
  puStack_94 = (undefined1 *)auStack_64._4_4_;
  value = auStack_64._0_4_;
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar13),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uVar15),2,0x20);
  uVar19 = FloatVectorSub(CONCAT44(uVar5,pvVar12),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar14),2,0x20);
  uStack_80 = 0;
  uVar2 = FloatVectorAdd(uVar16,CONCAT44(auStack_64._4_4_,auStack_64._4_4_),2);
  uVar16 = FloatVectorAdd(uVar19,CONCAT44(auStack_64._0_4_,auStack_64._0_4_),2);
  UVar1.z = (float)uVar2;
  UVar1.x = (float)(int)uVar16;
  UVar1.y = (float)(int)((ulonglong)uVar16 >> 0x20);
  UnityEngine.Transform::set_position(pUVar4,UVar1,(void *)uVar16);
  pUVar4 = get_cachedTransform(__this,method_02);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00039574;
  UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_7c,pUVar4);
  dVar17 = (double)func_0x00e0c234(UVar1.x,UVar1.y,UVar1.z,SUB84((double)(float)auStack_7c._0_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_7c._0_4_ >> 0x20),
                                   &uStack_58);
  dVar18 = uStack_58;
  uVar14 = (undefined4)((ulonglong)uStack_58 >> 0x20);
  if (0.0 <= (float)auStack_7c._0_4_) {
    if (dVar17 != 0.5) {
      uVar16 = FloatVectorAdd(CONCAT44(uVar5,auStack_7c._0_4_),0x3f0000003f000000,2);
      uVar5 = func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(uStack_58,0),uVar14);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar18),0x3f8000003f800000,2);
  }
  else if (dVar17 == -0.5) {
    func_0x00e0c230(SUB84(uStack_58,0),uVar14);
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar18),0xbf800000bf800000,2);
  }
  else {
    uVar16 = FloatVectorAdd(CONCAT44(uVar5,auStack_7c._0_4_),0xbf000000bf000000,2);
    uVar5 = func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
LAB_0003949a:
    uVar16 = CONCAT44(uVar5,uVar5);
  }
  dVar18 = (double)func_0x00e0c234(SUB84((double)(float)auStack_7c._4_4_,0),
                                   (int)((ulonglong)(double)(float)auStack_7c._4_4_ >> 0x20),
                                   &uStack_58);
  value = (int)uVar16;
  uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uStack_58 >> 0x20);
  if (0.0 <= (float)auStack_7c._4_4_) {
    if (dVar18 == 0.5) {
      func_0x00e0c230(SUB84(uStack_58,0),uVar5);
      FloatVectorAdd(CONCAT44(uVar14,(float)uStack_58),0x3f8000003f800000,2);
      pvVar6 = extraout_r1_02;
    }
    else {
      uVar16 = FloatVectorAdd(CONCAT44(auStack_7c._4_4_,auStack_7c._4_4_),0x3f0000003f000000,2);
      func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
      pvVar6 = extraout_r1_04;
    }
  }
  else if (dVar18 == -0.5) {
    func_0x00e0c230(SUB84(uStack_58,0),uVar5);
    FloatVectorAdd(CONCAT44(uVar14,(float)uStack_58),0xbf800000bf800000,2);
    pvVar6 = extraout_r1_01;
  }
  else {
    uVar16 = FloatVectorAdd(CONCAT44(auStack_7c._4_4_,auStack_7c._4_4_),0xbf000000bf000000,2);
    func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar16);
    pvVar6 = extraout_r1_03;
  }
  pUVar4 = get_cachedTransform(__this,pvVar6);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStack_80 = 0;
    value_00.y = (float)extraout_s1;
    value_00.x = (float)extraout_s0;
    value_00.z = extraout_s2;
    UnityEngine.Transform::set_localPosition(pUVar4,value_00,(void *)value);
    return;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_84 = 0x39579;
  iVar9 = 0x141c050;
  uStack_9c = unaff_r8;
  pvStack_90 = (void *)value;
  pUStack_8c = method_00;
  puStack_88 = auStack_64 + 0x5c;
  if (cRam0141c050 == '\0') {
    uVar5 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar5;
    cRam0141c050 = '\x01';
  }
  pvVar6 = (void *)0x0;
  if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
     (pvVar6 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (__this_00,*(void **)PTR_DAT_0127c744), pvVar6 != (void *)0x0)) {
    iVar11 = *(int *)((int)pvVar6 + 0xc);
    if (0 < iVar11) {
      uVar10 = 0;
      iVar9 = -1;
      do {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)((int)pvVar6 + uVar10 * 4 + 0x10);
        if (iVar7 == 0) goto LAB_0003960e;
        iVar9 = UnityEngine.Mathf::Max((void *)0x0,iVar9,*(int *)(iVar7 + 0x2c),(void *)0x0);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar11);
    }
    return;
  }
LAB_0003960e:
  uVar16 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar16 >> 0x20);
  iVar11 = (int)uVar16;
  uStack_a0 = 0x39613;
  if (*(int *)(iVar11 + 0x2c) != iVar7) {
    *(int *)(iVar11 + 0x2c) = iVar7;
    pvStack_ac = pvVar6;
    iStack_a8 = iVar9;
    ppuStack_a4 = &puStack_88;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar11 + 0x34),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar3) {
      __this_02 = *(UIPanel **)(iVar11 + 0x34);
      func_0x00e97d5c(&uStack_b4,4,iVar11);
      mat = (UnityEngine_Material *)(*(code *)*puStack_b0)(uStack_b4);
      if (__this_02 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar5 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar5;
          uVar5 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar5;
          cRam0141c0c0 = '\x01';
        }
        if (__this_01 == (UnityEngine_GameObject *)0x0) {
          uVar16 = func_0x00e899f0();
          iVar9 = (int)uVar16;
          *(undefined4 *)(iVar9 + 8) = *extraout_r2_01;
          *(int *)(iVar9 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
          *(undefined4 **)(iVar9 + 0x14) = extraout_r2_01;
          return;
        }
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_01,*(void **)PTR_DAT_0127c728);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar3) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (__this_01,*(void **)PTR_DAT_0127c708);
        }
        return;
      }
      UIPanel::MarkMaterialAsChanged(__this_02,mat,true,(void *)0x0);
    }
  }
  return;
}
