// UIDragCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragCamera__OnDrag (UIDragCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2e094

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnDrag(UIDragCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 to;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  UIDraggableCamera *pUVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  UnityEngine_Behaviour *pUVar11;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar12;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined *puVar13;
  UnityEngine_Transform *__this_00;
  byte *pbVar14;
  undefined **ppuVar15;
  char cVar16;
  float extraout_s0;
  float fVar17;
  float f;
  float extraout_s1;
  float extraout_s1_00;
  float fVar18;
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
  undefined8 uVar19;
  undefined8 uVar20;
  UnityEngine_Vector3 b_01;
  undefined *apuStack_a8 [2];
  byte *pbStack_a0;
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
  byte *pbStack_28;
  void *pvStack_24;
  
  if (cRam0141be5c == '\0') {
    uVar4 = func_0x00e8e7f8(delta.x,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141be5c = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar3) {
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    pvVar12 = extraout_r2;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar12 = extraout_r2_00;
    }
    bVar3 = NGUITools::GetActive(pvVar6,pUVar5,pvVar12);
    if ((bVar3) &&
       (bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->draggableCamera,
                           (UnityEngine_Object *)0x0,(void *)0x0), bVar3)) {
      pUVar7 = __this->draggableCamera;
      if (pUVar7 != (UIDraggableCamera *)0x0) {
        ppuVar15 = (undefined **)&fStack_94;
        if (cRam0141be98 == '\0') {
          uVar4 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
          cRam0141be98 = '\x01';
        }
        puVar13 = PTR_DAT_0127c7fc;
        if ((pUVar7->smoothDragStart != false) && (pUVar7->mDragStarted == false)) {
          pUVar7->mDragStarted = true;
          return;
        }
        iVar8 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar13;
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x48);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x34) = 2;
          puVar13 = (undefined *)0x0;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7->mRoot,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          fVar17 = extraout_s0;
          fVar18 = extraout_s1;
          if (bVar3) {
            if (pUVar7->mRoot == (UIRoot *)0x0) goto LAB_00032306;
            fVar17 = UIRoot::get_pixelSizeAdjustment(pUVar7->mRoot,(void *)0x0);
            uStack_90 = 0;
            UVar1.y = extraout_s1_00;
            UVar1.x = fVar17;
            UVar1 = UnityEngine.Vector2::op_Multiply(&pbStack_28,UVar1,d,(void *)0x0);
            fVar17 = UVar1.x;
            fVar18 = UVar1.y;
            in_r2 = pvStack_24;
            method = pbStack_28;
          }
          fStack_94 = 0.0;
          a.y = fVar18;
          a.x = fVar17;
          UVar1 = UnityEngine.Vector2::op_UnaryNegation(&fStack_30,a,(void *)0x0);
          fStack_94 = fStack_30;
          uStack_90 = uStack_2c;
          uStack_8c = 0;
          b.y = extraout_s3;
          b.x = extraout_s2;
          UnityEngine.Vector2::Scale
                    (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
          __this_00 = pUVar7->mTrans;
          puVar13 = (undefined *)0x0;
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
                    FloatVectorMult(CONCAT44(extraout_s3_01,pUVar7->momentumAmount),
                                    CONCAT44(extraout_s1_01,0x3c23d70a),2,0x20);
            fStack_94 = UVar1.x;
            uStack_90 = 0;
            pUStack_80 = pUVar7;
            UVar1 = UnityEngine.Vector2::op_Multiply
                              (&fStack_64,UVar1,pUVar7->momentumAmount,(void *)0x0);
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
            (pUVar7->mMomentum).x = fStack_74;
            (pUVar7->mMomentum).y = fStack_70;
            if (pUVar7->dragEffect == 2) {
              return;
            }
            bVar3 = UIDraggableCamera::ConstrainToBounds(pUStack_80,true,method_00);
            if (bVar3) {
              UnityEngine.Vector2::get_zero(&fStack_7c,(void *)0x0);
              (pUVar7->mMomentum).x = fStack_7c;
              (pUVar7->mMomentum).y = fStack_78;
              pUStack_80->mScroll = 0.0;
              return;
            }
            return;
          }
        }
LAB_00032306:
        cVar16 = '\0';
        uVar20 = func_0x00e899f0();
        uVar9 = (uint)uVar20;
        pbVar14 = method;
        uVar19 = CONCAT44(puVar13,in_r2);
        if (cVar16 != '\0') {
          apuStack_a8[0] = puVar13 + -0x23;
          uStack_98 = 0x3230b;
          ppuVar15 = apuStack_a8;
          pbVar14 = &bRam0141be60;
          uVar9 = (uint)bRam0141be60;
          pbStack_a0 = method;
          ppvStack_9c = apvStack_5c + 0x15;
          uVar19 = uVar20;
        }
        pvVar12 = (void *)((ulonglong)uVar19 >> 0x20);
        pUVar11 = (UnityEngine_Behaviour *)uVar19;
        if (uVar9 == 0) {
          uVar4 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
          *pbVar14 = 1;
        }
        bVar3 = UnityEngine.Behaviour::get_enabled(pUVar11,(void *)0x0);
        if (bVar3) {
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar11,(void *)0x0);
          pvVar10 = *(void **)PTR_DAT_0127c7d4;
          pvVar6 = extraout_r2_01;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar6 = extraout_r2_02;
          }
          bVar3 = NGUITools::GetActive(pvVar10,pUVar5,pvVar6);
          if (!bVar3) {
            return;
          }
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar11[2].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar11 = pUVar11[2].monitor;
            if (pUVar11 != (UnityEngine_Behaviour *)0x0) {
              ppuVar15[4] = ppuVar15[4];
              ppuVar15[3] = ppuVar15[3];
              ppuVar15[2] = ppuVar15[2];
              ppuVar15[1] = ppuVar15[1];
              *ppuVar15 = *ppuVar15;
              *(undefined8 *)((uint)(ppuVar15 + -4) & 0xfffffff0) = unaff_d8;
              ((undefined8 *)((uint)(ppuVar15 + -4) & 0xfffffff0))[1] = unaff_d9;
              if (cRam0141be9c == '\0') {
                uVar4 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
                cRam0141be9c = '\x01';
              }
              bVar3 = UnityEngine.Behaviour::get_enabled(pUVar11,(void *)0x0);
              if (bVar3) {
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar11,(void *)0x0);
                pvVar10 = *(void **)PTR_DAT_0127c7d4;
                pvVar6 = extraout_r2_03;
                if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar10 + 0x60) == 0)) {
                  pvVar10 = (void *)func_0x00e97f1c();
                  pvVar6 = extraout_r2_04;
                }
                bVar3 = NGUITools::GetActive(pvVar10,pUVar5,pvVar6);
                if (bVar3) {
                  fVar17 = UnityEngine.Mathf::Sign
                                     ((void *)0x0,f,pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr
                                     );
                  UnityEngine.Mathf::Sign((void *)0x0,fVar17,pvVar12);
                  if (extraout_r0 == extraout_r0_00) {
                    pvVar6 = pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr;
                    fVar17 = extraout_r0_00;
                  }
                  else {
                    pvVar6 = (void *)0x0;
                    fVar17 = 0.0;
                    pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  }
                  uVar19 = FloatVectorMult(CONCAT44(extraout_s3_04,pUVar11[3].klass),
                                           CONCAT44(pvVar12,pvVar12),2,0x20);
                  uVar19 = FloatVectorAdd(CONCAT44(fVar17,pvVar6),uVar19,2);
                  pUVar11[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar19;
                }
              }
              return;
            }
            func_0x00e899f0();
          }
        }
        return;
      }
      func_0x00e899f0();
    }
  }
  return;
}
