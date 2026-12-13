// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableCamera__Drag (UIDraggableCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2e13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Drag(UIDraggableCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 to;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  UnityEngine_Behaviour *pUVar9;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined *puVar10;
  UnityEngine_Transform *__this_00;
  void *method_01;
  undefined1 *puVar11;
  undefined **ppuVar12;
  char cVar13;
  float extraout_s0;
  float fVar14;
  float f;
  void *pvVar15;
  float extraout_s1;
  float extraout_s1_00;
  float fVar16;
  undefined4 extraout_s1_01;
  float d;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  float t;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  UnityEngine_Vector3 b_01;
  undefined8 uVar18;
  undefined *apuStack_a8 [2];
  undefined1 *puStack_a0;
  void **ppvStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UIDraggableCamera *pUStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  void *pvStack_24;
  
  ppuVar12 = (undefined **)&fStack_94;
  if (cRam0141be98 == '\0') {
    uVar4 = func_0x00e8e7f8(delta.x,0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141be98 = '\x01';
  }
  puVar10 = PTR_DAT_0127c7fc;
  if ((__this->smoothDragStart != false) && (__this->mDragStarted == false)) {
    __this->mDragStarted = true;
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar10;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x48);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x34) = 2;
    puVar10 = (undefined *)0x0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mRoot,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    fVar14 = extraout_s0;
    fVar16 = extraout_s1;
    if (bVar3) {
      if (__this->mRoot == (UIRoot *)0x0) goto LAB_00032306;
      fVar14 = UIRoot::get_pixelSizeAdjustment(__this->mRoot,(void *)0x0);
      uStack_90 = 0;
      UVar1.y = extraout_s1_00;
      UVar1.x = fVar14;
      UVar1 = UnityEngine.Vector2::op_Multiply(&puStack_28,UVar1,d,(void *)0x0);
      fVar14 = UVar1.x;
      fVar16 = UVar1.y;
      in_r2 = pvStack_24;
      method = puStack_28;
    }
    fStack_94 = 0.0;
    a.y = fVar16;
    a.x = fVar14;
    UVar1 = UnityEngine.Vector2::op_UnaryNegation(&fStack_30,a,(void *)0x0);
    fStack_94 = fStack_30;
    uStack_90 = uStack_2c;
    uStack_8c = 0;
    b.y = extraout_s3;
    b.x = extraout_s2;
    UnityEngine.Vector2::Scale(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0)
    ;
    __this_00 = __this->mTrans;
    puVar10 = (undefined *)0x0;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_44,__this_00);
      fStack_94 = 0.0;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_50,UVar2._0_8_,(void *)0x0);
      fStack_94 = (float)UStack_44.m_UnityRuntimeReferenceData.instanceID;
      uStack_90 = uStack_50;
      uStack_8c = uStack_4c;
      uStack_88 = uStack_48;
      uStack_84 = 0;
      b_01.y = (float)extraout_s4;
      b_01.x = (float)extraout_s3_00;
      b_01.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Addition(apvStack_5c,UVar2,b_01,(void *)0x0);
      fStack_94 = 0.0;
      UnityEngine.Transform::set_localPosition(__this_00,UVar2,apvStack_5c[0]);
      UVar1 = (UnityEngine_Vector2)
              FloatVectorMult(CONCAT44(extraout_s3_01,__this->momentumAmount),
                              CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
      fStack_94 = UVar1.x;
      uStack_90 = 0;
      pUStack_80 = __this;
      UVar1 = UnityEngine.Vector2::op_Multiply(&fStack_64,UVar1,__this->momentumAmount,(void *)0x0);
      fStack_94 = fStack_64;
      uStack_90 = uStack_60;
      uStack_8c = 0;
      b_00.y = extraout_s3_02;
      b_00.x = extraout_s2_00;
      UVar1 = UnityEngine.Vector2::op_Addition(&fStack_6c,UVar1,b_00,(void *)0x0);
      fStack_94 = fStack_6c;
      uStack_90 = uStack_68;
      uStack_8c = 0x3f2b851f;
      uStack_88 = 0;
      to.y = extraout_s3_03;
      to.x = extraout_s2_01;
      UnityEngine.Vector2::Lerp(&fStack_74,UVar1,to,t,(void *)0x0);
      (__this->mMomentum).x = fStack_74;
      (__this->mMomentum).y = fStack_70;
      if (__this->dragEffect == 2) {
        return;
      }
      bVar3 = ConstrainToBounds(pUStack_80,true,method_00);
      if (bVar3) {
        UnityEngine.Vector2::get_zero(&fStack_7c,(void *)0x0);
        (__this->mMomentum).x = fStack_7c;
        (__this->mMomentum).y = fStack_78;
        pUStack_80->mScroll = 0.0;
        return;
      }
      return;
    }
  }
LAB_00032306:
  cVar13 = '\0';
  uVar18 = func_0x00e899f0();
  uVar6 = (uint)uVar18;
  puVar11 = method;
  uVar17 = CONCAT44(puVar10,in_r2);
  if (cVar13 != '\0') {
    apuStack_a8[0] = puVar10 + -0x23;
    uStack_98 = 0x3230b;
    ppuVar12 = apuStack_a8;
    puVar11 = (undefined1 *)0x141be60;
    uVar6 = (uint)bRam0141be60;
    puStack_a0 = method;
    ppvStack_9c = apvStack_5c + 0x15;
    uVar17 = uVar18;
  }
  method_01 = (void *)((ulonglong)uVar17 >> 0x20);
  pUVar9 = (UnityEngine_Behaviour *)uVar17;
  if (uVar6 == 0) {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    *puVar11 = 1;
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(pUVar9,(void *)0x0);
  if (bVar3) {
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    pvVar8 = *(void **)PTR_DAT_0127c7d4;
    pvVar15 = extraout_r2;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
      pvVar15 = extraout_r2_00;
    }
    bVar3 = NGUITools::GetActive(pvVar8,pUVar7,pvVar15);
    if (!bVar3) {
      return;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar9[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pUVar9 = pUVar9[2].monitor;
      if (pUVar9 != (UnityEngine_Behaviour *)0x0) {
        ppuVar12[4] = ppuVar12[4];
        ppuVar12[3] = ppuVar12[3];
        ppuVar12[2] = ppuVar12[2];
        ppuVar12[1] = ppuVar12[1];
        *ppuVar12 = *ppuVar12;
        *(undefined8 *)((uint)(ppuVar12 + -4) & 0xfffffff0) = unaff_d8;
        ((undefined8 *)((uint)(ppuVar12 + -4) & 0xfffffff0))[1] = unaff_d9;
        if (cRam0141be9c == '\0') {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          cRam0141be9c = '\x01';
        }
        bVar3 = UnityEngine.Behaviour::get_enabled(pUVar9,(void *)0x0);
        if (bVar3) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0);
          pvVar8 = *(void **)PTR_DAT_0127c7d4;
          pvVar15 = extraout_r2_01;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar15 = extraout_r2_02;
          }
          bVar3 = NGUITools::GetActive(pvVar8,pUVar7,pvVar15);
          if (bVar3) {
            fVar14 = UnityEngine.Mathf::Sign
                               ((void *)0x0,f,pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr);
            UnityEngine.Mathf::Sign((void *)0x0,fVar14,method_01);
            if (extraout_r0 == extraout_r0_00) {
              pvVar15 = pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr;
              fVar14 = extraout_r0_00;
            }
            else {
              pvVar15 = (void *)0x0;
              fVar14 = 0.0;
              pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            }
            uVar17 = FloatVectorMult(CONCAT44(extraout_s3_04,pUVar9[3].klass),
                                     CONCAT44(method_01,method_01),2,0x20);
            uVar17 = FloatVectorAdd(CONCAT44(fVar14,pvVar15),uVar17,2);
            pUVar9[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar17;
          }
        }
        return;
      }
      func_0x00e899f0();
    }
  }
  return;
}
