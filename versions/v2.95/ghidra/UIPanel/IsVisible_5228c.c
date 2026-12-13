// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x5228c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UIWidget *w,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 maxRect;
  UnityEngine_Vector3 UVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined4 uVar9;
  UnityEngine_GameObject *pUVar10;
  float extraout_r0_01;
  UnityEngine_Transform *pUVar11;
  undefined4 uVar12;
  UnityEngine_Transform *pUVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  UIWidget *pUVar17;
  UIWidget *pUVar18;
  void *pvVar19;
  UnityEngine_Material *x;
  System_String *pSVar20;
  UnityEngine_Component *__this_02;
  void *pvVar21;
  UnityEngine_Camera *pUVar22;
  int iVar23;
  UIWidget *pUVar24;
  UIPanel *pUVar25;
  uint uVar26;
  void **ppvVar27;
  void **__this_03;
  UnityEngine_Object *pUVar28;
  float extraout_r0_02;
  UICamera *pUVar29;
  void *pvVar30;
  UnityEngine_GUILayer *x_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *pUVar31;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  int iVar32;
  void *method_01;
  void *method_02;
  void *extraout_r1_03;
  void *method_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_04;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  UnityEngine_Transform *__this_04;
  int extraout_r1_11;
  float fVar33;
  undefined4 extraout_r1_12;
  void *method_05;
  void *method_06;
  void *method_07;
  UIWidget *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_08;
  void *extraout_r2_05;
  void *method_09;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  int value;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  UINode *pUVar34;
  undefined8 *puVar35;
  float fVar36;
  UIPanel *pUVar37;
  UICamera *pUVar38;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar39;
  UIDrawCall *item;
  float fVar40;
  code *unaff_r6;
  void *pvVar41;
  UIPanel *pUVar42;
  float fVar43;
  uint uVar44;
  undefined4 ***pppuVar45;
  float fVar46;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  UINode *pUVar47;
  undefined1 *puVar48;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  float fVar49;
  float extraout_s2;
  float x_01;
  float x_02;
  float extraout_s2_00;
  float fVar50;
  float extraout_s3;
  float y;
  float y_00;
  undefined4 extraout_s3_00;
  float y_01;
  float y_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float fVar51;
  undefined8 extraout_d2;
  UnityEngine_Vector2 extraout_d2_00;
  UnityEngine_Vector2 UVar52;
  undefined8 extraout_d3;
  UnityEngine_Vector2 extraout_d3_00;
  UnityEngine_Vector2 UVar53;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s10;
  float extraout_s11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar54;
  UnityEngine_Vector3 b;
  undefined8 uVar55;
  undefined8 uVar56;
  longlong lVar57;
  UnityEngine_Vector3 c;
  UnityEngine_Vector3 d;
  undefined1 auStackY_388 [128];
  void *pvStack_2ec;
  undefined4 *puStack_2e8;
  UIWidget *pUStack_2e4;
  void *pvStack_2e0;
  UIPanel *pUStack_2dc;
  UIWidget *pUStack_2d8;
  UINode *pUStack_2d4;
  float fStack_2d0;
  undefined4 **ppuStack_2cc;
  float fStack_2c8;
  float fStack_2a8;
  undefined4 *puStack_2a4;
  UIWidget *pUStack_2a0;
  float fStack_29c;
  UIPanel *pUStack_298;
  UIWidget *pUStack_294;
  UIPanel *pUStack_290;
  float fStack_28c;
  undefined4 *puStack_288;
  int iStack_284;
  UIGeometry *pUStack_280;
  bool *pbStack_27c;
  UIPanel *pUStack_278;
  UIWidget *pUStack_274;
  UIPanel *pUStack_270;
  undefined1 auStack_26c [60];
  UnityEngine_GameObject *pUStack_230;
  UIPanel *pUStack_22c;
  UIPanel *pUStack_228;
  UIPanel *pUStack_224;
  UIPanel *pUStack_220;
  UnityEngine_Transform ***pppUStack_21c;
  float fStack_218;
  float fStack_214;
  undefined4 *puStack_210;
  UIWidget *pUStack_20c;
  UnityEngine_Object *pUStack_208;
  UIPanel *pUStack_204;
  UICamera *pUStack_200;
  UIPanel *pUStack_1fc;
  UnityEngine_Transform **ppUStack_1f8;
  code *pcStack_1f4;
  UIWidget *pUStack_1f0;
  UnityEngine_Component *pUStack_1ec;
  UICamera *pUStack_1e8;
  UIPanel *pUStack_1e4;
  UnityEngine_Transform *pUStack_1e0;
  code *pcStack_1dc;
  void *pvStack_1d8;
  UIPanel *pUStack_1d4;
  UnityEngine_GameObject ***pppUStack_1d0;
  undefined4 uStack_1cc;
  UnityEngine_GameObject **ppUStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined4 *puStack_1a0;
  UIWidget *pUStack_19c;
  UIPanel *pUStack_198;
  undefined4 uStack_194;
  UnityEngine_GameObject *pUStack_190;
  UnityEngine_Transform *pUStack_18c;
  float fStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  UnityEngine_Transform *pUStack_174;
  undefined1 *puStack_170;
  UnityEngine_GameObject UStack_16c;
  UINode *pUStack_15c;
  UnityEngine_Object *pUStack_158;
  code *pcStack_154;
  undefined4 **ppuStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  UIPanel *pUStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  UnityEngine_Object *pUStack_130;
  UIPanel *pUStack_12c;
  code *pcStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  void *pvStack_100;
  int iStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  int iStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  int iStack_e4;
  void *pvStack_dc;
  int iStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a4;
  UnityEngine_Transform UStack_a0;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_Transform UStack_80;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UnityEngine_Transform UStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int iStack_38;
  void *pvStack_34;
  UnityEngine_Material *pUStack_30;
  UnityEngine_Texture *pUStack_2c;
  
  if (cRam0141c2c8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141c2c8 = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (0.001 <= __this->mAlpha) {
    uStack_114 = 0x141c2c8;
    if (w == (UIWidget *)0x0) {
LAB_000564da:
      uVar55 = func_0x00e899f0();
      pUVar31 = (UnityEngine_Object *)((ulonglong)uVar55 >> 0x20);
      pUVar25 = (UIPanel *)uVar55;
      uStack_10c = 0;
      uStack_108 = 0x564df;
      uStack_110 = 0;
      pUVar11 = get_cachedTransform(pUVar25,pUVar31);
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar31,(UnityEngine_Object *)pUVar11,(void *)0x0);
      if (bVar6) {
        uVar8 = 1;
      }
      else {
        if (pUVar25->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
          uVar56 = func_0x00e899f0();
          pUVar11 = (UnityEngine_Transform *)((ulonglong)uVar56 >> 0x20);
          pUVar42 = (UIPanel *)uVar56;
          uStack_120 = 0x56523;
          pUVar34 = (UINode *)0x141c2d0;
          pUStack_13c = __this;
          uStack_138 = unaff_r10;
          uStack_134 = unaff_r11;
          pcStack_128 = unaff_r6;
          puStack_124 = &uStack_10c;
          if (cRam0141c2d0 == '\0') {
            pUStack_130 = pUVar31;
            pUStack_12c = pUVar25;
            uVar12 = func_0x00e8e7f8(0xb6);
            uVar55 = CONCAT44(pUStack_130,pUStack_12c);
            *(undefined4 *)PTR_DAT_0127ccf8 = uVar12;
            cRam0141c2d0 = '\x01';
          }
          pUStack_130 = (UnityEngine_Object *)((ulonglong)uVar55 >> 0x20);
          pUStack_12c = (UIPanel *)uVar55;
          pUVar47 = (UINode *)0x0;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar6) {
            pUVar47 = (UINode *)0x0;
            puStack_148 = (undefined4 *)PTR_DAT_0127ccf8;
            pvVar41 = extraout_r1;
            do {
              pUVar13 = get_cachedTransform(pUVar42,pvVar41);
              bVar6 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar11,
                                 (UnityEngine_Object *)pUVar13,(void *)0x0);
              if (!bVar6) break;
              if (pUVar42->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
LAB_0005663c:
                uVar55 = func_0x00e899f0();
                pUVar13 = (UnityEngine_Transform *)((ulonglong)uVar55 >> 0x20);
                iVar14 = (int)uVar55;
                uStack_14c = 0x56641;
                pUStack_15c = pUVar34;
                pUStack_158 = (UnityEngine_Object *)pUVar11;
                pcStack_154 = unaff_r6;
                ppuStack_150 = &puStack_124;
                bVar6 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar13,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                uVar15 = (uint)bVar6;
                if (uVar15 != 1) goto LAB_000566c2;
                goto LAB_0005665a;
              }
              func_0x00e97d5c(&uStack_144,0x12);
              iVar14 = (*(code *)*puStack_140)(uStack_144,pUVar11);
              if (iVar14 == 0) {
                pUVar34 = (UINode *)func_0x00e919f4(*puStack_148);
                UINode::_ctor(pUVar34,pUVar11,(void *)0x0);
                if (pUVar42->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
                goto LAB_0005663c;
                func_0x00e97d5c(&uStack_144,0x10);
                unaff_r6 = (code *)*puStack_140;
                (*unaff_r6)(uStack_144,pUVar11,pUVar34);
                if (pUVar47 == (UINode *)0x0) {
                  pUVar47 = pUVar34;
                }
              }
              else if (pUVar47 == (UINode *)0x0) {
                if (pUVar42->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
                goto LAB_0005663c;
                func_0x00e97d5c(&uStack_144,0xc);
                uVar12 = (*(code *)*puStack_140)(uStack_144,pUVar11);
                pUVar47 = (UINode *)func_0x00055ca4(uVar12,*puStack_148);
              }
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0005663c;
              pUVar11 = UnityEngine.Transform::get_parent(pUVar11,(void *)0x0);
              bVar6 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              pvVar41 = extraout_r1_00;
            } while (bVar6);
          }
          return SUB41(pUVar47,0);
        }
        func_0x00e97d5c(&uStack_11c,0x12);
        uVar8 = (*(code *)*puStack_118)(uStack_11c,pUVar31);
      }
      return (bool)uVar8;
    }
    bVar7 = false;
    bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0);
    if (bVar6) {
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar7 = false;
      bVar6 = NGUITools::GetActive((void *)0x0,pUVar10,(void *)0x0);
      if (bVar6) {
        bVar7 = false;
        UIWidget::get_alpha(w,(void *)0x0);
        if (0.001 <= extraout_r0_01) {
          if (__this->mClipping == 0) {
            bVar7 = true;
          }
          else {
            func_0x00e97d5c(extraout_r0_01,extraout_r0_01,&pUStack_30,0xc,w);
            (*pUStack_2c->klass)(&iStack_38,pUStack_30);
            unaff_r10 = 0;
            UVar52 = UIWidget::get_pivotOffset((UIWidget *)auStack_40,w);
            pvStack_104 = (void *)iStack_38;
            pvStack_100 = pvStack_34;
            iStack_fc = 0;
            UVar53.y = extraout_s3;
            UVar53.x = extraout_s2;
            UnityEngine.Vector2::Scale(&uStack_48,UVar52,UVar53,(void *)0x0);
            uStack_bc = uStack_48;
            uVar55 = FloatVectorAdd(CONCAT44(iStack_38,iStack_38),CONCAT44(uStack_48,uStack_48),2);
            unaff_r11 = (undefined4)uVar55;
            uVar55 = FloatVectorSub(CONCAT44(uStack_44,uStack_44),CONCAT44(pvStack_34,pvStack_34),2,
                                    0x20);
            unaff_r6 = (code *)uVar55;
            pUVar11 = UIWidget::get_cachedTransform(w,(void *)0x0);
            pvStack_104 = (void *)0x0;
            UVar52.y = extraout_s1;
            UVar52.x = extraout_s0;
            UVar1 = UnityEngine.Vector2::op_Implicit
                              (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,UVar52,(void *)0x0);
            uStack_114 = uStack_44;
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000564da;
            pvStack_104 = (void *)uStack_4c;
            pvStack_100 = (void *)0x0;
            UVar1 = UnityEngine.Transform::TransformPoint(&UStack_60,UVar1,pUVar11);
            pvStack_c0 = UStack_60.klass;
            pvStack_c4 = UStack_60.monitor;
            iStack_c8 = UStack_60.m_UnityRuntimeReferenceData.instanceID;
            uStack_64 = 0;
            uStack_68 = 0;
            uStack_cc = uStack_44;
            UnityEngine.Vector2::_ctor(UVar1._0_8_,UVar1.z,y,&uStack_68);
            pvStack_104 = (void *)0x0;
            v.y = extraout_s1_00;
            v.x = extraout_s0_00;
            UVar1 = UnityEngine.Vector2::op_Implicit
                              (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,v,(void *)0x0);
            pvStack_104 = (void *)uStack_6c;
            pvStack_100 = (void *)0x0;
            UVar1 = UnityEngine.Transform::TransformPoint(&UStack_80,UVar1,pUVar11);
            pvStack_d0 = UStack_80.klass;
            pvStack_d4 = UStack_80.monitor;
            iStack_d8 = UStack_80.m_UnityRuntimeReferenceData.instanceID;
            uStack_84 = 0;
            uStack_88 = 0;
            UnityEngine.Vector2::_ctor(UVar1._0_8_,UVar1.z,y_00,&uStack_88);
            pvStack_104 = (void *)0x0;
            v_00.y = extraout_s1_01;
            v_00.x = extraout_s0_01;
            UVar1 = UnityEngine.Vector2::op_Implicit
                              (&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr,v_00,(void *)0x0);
            pvStack_104 = (void *)uStack_8c;
            pvStack_100 = (void *)0x0;
            UVar1 = UnityEngine.Transform::TransformPoint(&UStack_a0,UVar1,pUVar11);
            pvStack_dc = UStack_a0.monitor;
            pvStack_104 = (void *)0x0;
            UVar1 = UnityEngine.Vector2::op_Implicit
                              (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,UVar1._0_8_,
                               (void *)0x0);
            pvStack_104 = (void *)uStack_a4;
            pvStack_100 = (void *)0x0;
            UVar1 = UnityEngine.Transform::TransformPoint(&UStack_b8,UVar1,pUVar11);
            iStack_e4 = UStack_b8.m_UnityRuntimeReferenceData.instanceID;
            pvStack_100 = pvStack_d4;
            iStack_fc = iStack_d8;
            pvStack_f8 = UStack_a0.klass;
            pvStack_f4 = pvStack_dc;
            iStack_f0 = UStack_a0.m_UnityRuntimeReferenceData.instanceID;
            pvStack_ec = UStack_b8.klass;
            pvStack_e8 = UStack_b8.monitor;
            pvStack_104 = pvStack_d0;
            b.y = (undefined4)extraout_d2;
            b.x = (float)extraout_s3_00;
            b.z = (float)((ulonglong)extraout_d2 >> 0x20);
            c.z = extraout_s8;
            c.x = (float)(int)extraout_d3;
            c.y = (float)(int)((ulonglong)extraout_d3 >> 0x20);
            d.y = (float)extraout_s10;
            d.x = (float)extraout_s9;
            d.z = extraout_s11;
            bVar7 = IsVisible(__this,UVar1,b,c,d,pvStack_c0);
          }
        }
      }
    }
  }
  else {
    bVar7 = false;
  }
  return bVar7;
  while( true ) {
    if ((pUVar42->m_UnityRuntimeReferenceData).cachedPtr <= pvVar41) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar42 = *(UIPanel **)(&pUVar42->showInPanelTool + (int)pvVar41 * 4);
    if (pUVar42 == (UIPanel *)0x0) goto LAB_00056c4e;
    x = UIDrawCall::get_material((UIDrawCall *)pUVar42,(void *)0x0);
    bVar6 = UnityEngine.Object::op_Equality((void *)0x0,(UnityEngine_Object *)x,pUVar28,(void *)0x0)
    ;
    if (bVar6) goto LAB_00056c44;
    pvVar41 = (void *)((int)pvVar41 + 1);
    pvVar19 = extraout_r1_02;
    if ((int)pUVar37 <= (int)pvVar41) break;
LAB_00056b14:
    pvVar19 = get_drawCalls(pUVar25,pvVar19);
    if (pvVar19 != (void *)0x0) {
      pUVar42 = *(UIPanel **)((int)pvVar19 + 8);
    }
    if (pvVar19 == (void *)0x0 || pUVar42 == (UIPanel *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2 != (UIWidget *)0x1) {
    pUVar42 = (UIPanel *)0x0;
LAB_00056c44:
    return SUB41(pUVar42,0);
  }
  if (pUVar28 != (UnityEngine_Object *)0x0) {
    pvVar41 = (void *)0x0;
    pSVar20 = UnityEngine.Object::get_name(pUVar28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar18 = (UIWidget *)
              System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar20,
                         *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
    pUVar42 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor
              ((UnityEngine_GameObject *)pUVar42,(System_String *)pUVar18,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar42,(void *)0x0);
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar25,(void *)0x0);
    if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0), pUVar42 != (UIPanel *)0x0))
    {
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar42,iVar14,(void *)0x0);
      pUVar42 = (UIPanel *)
                UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          ((UnityEngine_GameObject *)pUVar42,*(void **)PTR_DAT_0127cb1c);
      if (pUVar42 != (UIPanel *)0x0) {
        UIDrawCall::set_material((UIDrawCall *)pUVar42,(UnityEngine_Material *)pUVar28,(void *)0x0);
        if (pUVar25->mDrawCalls != (void *)0x0) {
          BetterList<UINode>::Add(pUVar25->mDrawCalls,(UINode *)pUVar42,*(void **)PTR_DAT_0127c9c4);
          goto LAB_00056c44;
        }
      }
    }
  }
LAB_00056c4e:
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_1cc = 0x56c53;
  pUVar38 = (UICamera *)0x141c2e0;
  pvStack_1d8 = pvVar41;
  pUStack_1d4 = pUVar37;
  pppUStack_1d0 = &ppUStack_1ac;
  if (cRam0141c2e0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar12;
    uVar12 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
    cRam0141c2e0 = '\x01';
  }
  pUVar10 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
  if (pUVar10 != (UnityEngine_GameObject *)0x0) {
    pvVar19 = (void *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
    __this_02[6].monitor = pvVar19;
    pvVar21 = *(void **)PTR_DAT_0127c7fc;
    pvVar41 = extraout_r2_00;
    if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) && (*(int *)((int)pvVar21 + 0x60) == 0)) {
      pvVar21 = (void *)func_0x00e97f1c();
      pvVar41 = extraout_r2_01;
    }
    pUVar38 = UICamera::FindCameraForLayer(pvVar21,(int)pvVar19,pvVar41);
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar38,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      if (pUVar38 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar22 = UICamera::get_cachedCamera(pUVar38,method_00);
    }
    else {
      pUVar38 = __this_02[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar22 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar38,(void *)0x0);
    }
    if (__this_02 != (UnityEngine_Component *)0x0) {
      __this_02[6].klass = pUVar22;
      return SUB41(pUVar22,0);
    }
  }
LAB_00056d24:
  pUVar37 = (UIPanel *)func_0x00e899f0();
  pcStack_1dc = OnEnable + 1;
  pvVar41 = pUVar37->mWidgets;
  pUStack_1f0 = pUVar18;
  pUStack_1ec = __this_02;
  pUStack_1e8 = pUVar38;
  pUStack_1e4 = pUVar42;
  pUStack_1e0 = (UnityEngine_Transform *)&pppUStack_1d0;
  if (pvVar41 != (void *)0x0) {
    pUVar18 = *(UIWidget **)((int)pvVar41 + 0xc);
    if (0 < (int)pUVar18) {
      pUVar42 = (UIPanel *)0x0;
      pvVar19 = extraout_r2_02;
      while( true ) {
        if (pvVar41 != (void *)0x0) {
          pUVar38 = *(UICamera **)((int)pvVar41 + 8);
        }
        if (pvVar41 == (void *)0x0 || pUVar38 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar38->m_UnityRuntimeReferenceData).cachedPtr <= pUVar42) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar19 = extraout_r2_03;
        }
        AddWidget(pUVar37,*(UIWidget **)(&pUVar38->debug + (int)pUVar42 * 4),pvVar19);
        pUVar42 = (UIPanel *)((int)&pUVar42->klass + 1);
        if ((int)pUVar18 <= (int)pUVar42) break;
        pvVar41 = pUVar37->mWidgets;
        pvVar19 = extraout_r2_04;
      }
    }
    pUVar37->mRebuildAll = true;
    return true;
  }
LAB_00056d7c:
  pUVar10 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_1f4 = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_20c = pUVar18;
  pUStack_208 = pUVar28;
  pUStack_204 = pUVar37;
  pUStack_200 = pUVar38;
  pUStack_1fc = pUVar42;
  ppUStack_1f8 = &pUStack_1e0;
  if (cRam0141c2e4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
    uVar12 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar12;
    uVar12 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar12;
    cRam0141c2e4 = '\x01';
  }
  puVar3 = PTR_DAT_0127c7d4;
  pvVar41 = pUVar10[4].monitor;
  if (pvVar41 != (void *)0x0) {
    pUVar42 = *(UIPanel **)((int)pvVar41 + 0xc);
    do {
      start = pUVar42;
      pUVar18 = (UIWidget *)puVar3;
      pUVar42 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar41,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar10[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar10[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar10[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_214,0x11);
          uVar8 = (*(code *)*puStack_210)(fStack_214);
          return (bool)uVar8;
        }
        break;
      }
      pUVar37 = *(UIPanel **)((int)pvVar41 + 8);
      if (pUVar37 == (UIPanel *)0x0) break;
      pUVar42 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar37->m_UnityRuntimeReferenceData).cachedPtr <= pUVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar37->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)start,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar6) {
        if (start == (UIPanel *)0x0) break;
        start = (UIPanel *)
                UnityEngine.Component::get_gameObject((UnityEngine_Component *)start,(void *)0x0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)start,(void *)0x0);
      }
      pvVar41 = pUVar10[4].monitor;
    } while (pvVar41 != (void *)0x0);
  }
  lVar57 = func_0x00e899f0();
  iVar23 = (int)((ulonglong)lVar57 >> 0x20);
  iVar14 = (int)lVar57;
  fStack_218 = 4.98889e-40;
  pUVar34 = (UINode *)0x141c2e8;
  auStack_26c._56_4_ = pUVar18;
  pUStack_230 = pUVar10;
  pUStack_22c = pUVar25;
  pUStack_228 = pUVar37;
  pUStack_224 = start;
  pUStack_220 = pUVar42;
  pppUStack_21c = &ppUStack_1f8;
  if (cRam0141c2e8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar12;
    uVar12 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar12;
    uVar12 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar12;
    cRam0141c2e8 = '\x01';
  }
  if (iVar23 != 0) {
    start = *(UIPanel **)(iVar23 + 0x48);
    if (start != (UIPanel *)0xffffffff) {
LAB_000570ee:
      return SUB41(start,0);
    }
    start = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar23 + 0xc) != (UnityEngine_Transform *)0x0) {
      start = (UIPanel *)0x0;
      pUVar11 = UnityEngine.Transform::get_parent
                          (*(UnityEngine_Transform **)(iVar23 + 0xc),(void *)0x0);
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar18 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar6) {
        pUVar25 = (UIPanel *)(auStack_26c + 0x30);
        auStack_26c._44_4_ = PTR_DAT_0127ccf8;
        auStack_26c._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar57 = CONCAT44(pUVar11,iVar14);
          if (*(int *)(iVar14 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar25,0x12);
          iVar23 = (**(void **)auStack_26c._52_4_)(auStack_26c._48_4_,pUVar11);
          if (iVar23 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar25;
          lVar57 = CONCAT44(pUVar11,iVar14);
          if (*(int *)(iVar14 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar25,0xc);
          uVar12 = (**(void **)auStack_26c._52_4_)(auStack_26c._48_4_,pUVar11);
          pUVar34 = (UINode *)func_0x00055ca4(uVar12,*(undefined4 *)auStack_26c._44_4_);
          lVar57 = CONCAT44(pUVar11,iVar14);
          if (pUVar34 == (UINode *)0x0 || pUVar11 == (UnityEngine_Transform *)0x0)
          goto LAB_000570f8;
          start = (UIPanel *)pUVar34->changeFlag;
          pUVar11 = UnityEngine.Transform::get_parent(pUVar11,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar23 = *(int *)pUVar18;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)pUVar18;
          }
          pvVar41 = *(void **)(*(int *)(iVar23 + 0x50) + 4);
          lVar57 = CONCAT44(pUVar11,iVar14);
          if (pvVar41 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar41,pUVar34,*(void **)auStack_26c._40_4_);
          start = (UIPanel *)0x0;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar6);
      }
      pUVar18 = (UIWidget *)PTR_DAT_0127c824;
      iVar23 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pUVar18;
      }
      iVar32 = *(int *)(*(int *)(iVar23 + 0x50) + 4);
      lVar57 = CONCAT44(pUVar11,iVar14);
      if (iVar32 != 0) {
        iVar14 = *(int *)(iVar32 + 0xc);
        uVar15 = *(byte *)(iVar23 + 0xad) & 1;
        if (0 < iVar14) {
          pUVar34 = (UINode *)0x0;
          do {
            if ((uVar15 != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)pUVar18;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 4);
            if (iVar23 != 0) {
              pUVar11 = *(UnityEngine_Transform **)(iVar23 + 8);
            }
            lVar57 = CONCAT44(pUVar11,iVar14);
            if (iVar23 == 0 || pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar11->m_UnityRuntimeReferenceData).cachedPtr <= pUVar34) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar57 = CONCAT44(pUVar11,iVar14);
            if ((&pUVar11[1].klass)[(int)pUVar34] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar11[1].klass)[(int)pUVar34] + 0x48) = start;
            pUVar34 = (UINode *)((int)&pUVar34->klass + 1);
            iVar23 = *(int *)pUVar18;
            uVar15 = *(byte *)(iVar23 + 0xad) & 1;
          } while ((int)pUVar34 < iVar14);
        }
        lVar57 = CONCAT44(pUVar11,iVar14);
        bVar6 = uVar15 == 1;
        if (bVar6) {
          uVar15 = *(uint *)(iVar23 + 0x60);
        }
        if (bVar6 && uVar15 == 0) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar18;
        }
        pvVar41 = *(void **)(*(int *)(iVar23 + 0x50) + 4);
        if (pvVar41 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar41,*(void **)PTR_DAT_0127c9d4);
          goto LAB_000570ee;
        }
      }
    }
  }
LAB_000570f8:
  fVar43 = (float)((ulonglong)lVar57 >> 0x20);
  pUVar42 = (UIPanel *)func_0x00e899f0();
  auStack_26c._36_4_ = 4.9971e-40;
  auStack_26c._8_4_ = pUVar18;
  auStack_26c._16_4_ = pUVar25;
  auStack_26c._20_4_ = pUVar34;
  auStack_26c._24_4_ = start;
  auStack_26c._32_4_ = &pppUStack_21c;
  lVar2 = lVar57;
  if (cRam0141c2ec == '\0') {
    auStack_26c._12_4_ = (void *)lVar57;
    auStack_26c._28_4_ = fVar43;
    uVar12 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar12;
    uVar12 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar12;
    uVar12 = func_0x00e8e864(0x800000ee);
    lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar12;
    cRam0141c2ec = '\x01';
  }
  auStack_26c._28_4_ = SUB84((ulonglong)lVar2 >> 0x20,0);
  auStack_26c._12_4_ = SUB84(lVar2,0);
  pUVar17 = (UIWidget *)0x0;
  pUVar42->mChangedLastFrame = false;
  if ((pUVar42->mClipping != 0) && (pUVar42->mCullTime < pUVar42->mUpdateTime)) {
    pUVar17 = (UIWidget *)0x1;
  }
  if (((pUVar42->widgetsAreStatic == false) || (pUVar42->mWidgetsAdded != false)) ||
     (pUVar24 = (UIWidget *)(uint)pUVar42->mCulled, pUVar17 != pUVar24)) {
    if (pUVar42->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_26c,4);
      puVar48 = (undefined1 *)(**(code **)auStack_26c._4_4_)(auStack_26c._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar48 < 1) {
        pUVar25 = (UIPanel *)&pUVar42->mRemoved;
        pUStack_278 = (UIPanel *)0x0;
      }
      else {
        pUStack_270 = (UIPanel *)&pUVar42->mRemoved;
        pUStack_278 = (UIPanel *)0x0;
        pUVar18 = (UIWidget *)auStack_26c;
        fVar43 = 0.0;
        pUStack_274 = pUVar17;
        do {
          lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
          lVar57 = CONCAT44(fVar43,puVar48);
          if (pUVar42->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar18,0x19);
          uVar12 = (**(code **)auStack_26c._4_4_)(auStack_26c._0_4_,fVar43);
          pUVar17 = (UIWidget *)func_0x00055ca4(uVar12,start->klass);
          lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
          lVar57 = CONCAT44(fVar43,puVar48);
          if (pUVar17 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar6 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar17->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
          if (bVar6) {
            lVar57 = CONCAT44(fVar43,puVar48);
            if (pUStack_270->klass == (void *)0x0) goto LAB_000574a2;
            pUVar17 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar18,0x16);
            (**(code **)auStack_26c._4_4_)(auStack_26c._0_4_,pUVar17);
          }
          else {
            bVar6 = UINode::HasChanged((UINode *)pUVar17,(void *)0x0);
            if (bVar6) {
              (pUVar17->mDiffPos).z = 1.4013e-45;
              pUStack_278 = (UIPanel *)0x1;
            }
            else {
              (pUVar17->mDiffPos).z = -NAN;
            }
          }
          fVar43 = (float)((int)fVar43 + 1);
        } while ((int)fVar43 < (int)puVar48);
        pUVar17 = pUStack_274;
        pUVar25 = pUStack_270;
      }
      lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
      start = pUVar25;
      pUStack_274 = pUVar17;
      lVar57 = CONCAT44(fVar43,puVar48);
      if (pUVar25->klass != (void *)0x0) {
        pUStack_270 = pUVar42;
        func_0x00e97d5c(auStack_26c,0x14);
        pUVar18 = (UIWidget *)(**(code **)auStack_26c._4_4_)(auStack_26c._0_4_);
        iVar14 = 0;
        bVar6 = pUVar25->klass == (void *)0x0;
        if (0 < (int)pUVar18) {
          puVar48 = auStack_26c;
          do {
            lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
            start = pUVar25;
            pUVar42 = pUVar25;
            lVar57 = CONCAT44(iVar14,puVar48);
            if (bVar6) goto LAB_000574a2;
            pSVar39 = pUStack_270->mChildren;
            func_0x00e97d5c(puVar48,0x1f);
            pUVar17 = (UIWidget *)(**(code **)auStack_26c._4_4_)(auStack_26c._0_4_,iVar14);
            lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
            start = (UIPanel *)0x0;
            lVar57 = CONCAT44(iVar14,puVar48);
            if (pSVar39 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar48,0x14,pSVar39);
            (**(code **)auStack_26c._4_4_)(auStack_26c._0_4_,pUVar17);
            iVar14 = iVar14 + 1;
            bVar6 = pUVar25->klass == (void *)0x0;
          } while (iVar14 < (int)pUVar18);
        }
        lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
        lVar57 = CONCAT44(iVar14,puVar48);
        start = pUVar25;
        if (!bVar6) {
          func_0x00e97d5c(auStack_26c,0x17);
          (**(code **)auStack_26c._4_4_)(auStack_26c._0_4_);
          lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
          pUVar24 = (UIWidget *)(uint)pUStack_270->mCulled;
          pUVar17 = pUStack_274;
          start = pUStack_278;
          pUVar42 = pUStack_270;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_26c._28_4_ = SUB84((ulonglong)lVar2 >> 0x20,0);
    auStack_26c._12_4_ = SUB84(lVar2,0);
    if (pUVar24 == (UIWidget *)0x0 && pUVar17 == (UIWidget *)0x1) {
      pUVar42->mCheckVisibility = true;
    }
    else {
      pbStack_27c = &pUVar42->mCheckVisibility;
      uVar15 = (uint)(*pbStack_27c != false) | (uint)start;
      bVar6 = (*pbStack_27c != false) == 0 && ((uint)start & 1) == 0;
      if (bVar6) {
        uVar15 = (uint)pUVar42->mRebuildAll;
      }
      if (bVar6 && uVar15 == 0) goto LAB_0005746a;
    }
    pbStack_27c = &pUVar42->mCheckVisibility;
    if (pUVar42->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_26c,4);
      iVar14 = (**(code **)auStack_26c._4_4_)(auStack_26c._0_4_);
      pUVar18 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar14) {
        pUStack_270 = (UIPanel *)((uint)pUVar17 | (uint)start);
        iVar23 = 0;
        pUStack_278 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_280 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_274 = pUVar17;
        do {
          lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
          lVar57 = CONCAT44(iVar23,iVar14);
          if (pUVar42->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_26c,0x19);
          uVar12 = (**(code **)auStack_26c._4_4_)(auStack_26c._0_4_,iVar23);
          start = (UIPanel *)func_0x00055ca4(uVar12,pUVar18->klass);
          lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
          lVar57 = CONCAT44(iVar23,iVar14);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            if (((uint)pUStack_270 & 1) == 0) {
LAB_000573e4:
              pUVar17 = (UIWidget *)0x1;
            }
            else {
              pvVar19 = start->mVerts;
              pvVar41 = method_08;
              if (pvVar19 == (void *)0xffffffff) {
                pvVar19 = (void *)GetChangeFlag(pUVar42,(UINode *)start,method_08);
                start->mVerts = pvVar19;
                pvVar41 = extraout_r2_05;
              }
              if (pUStack_274 != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_27c == false) && (pvVar19 != (void *)0x1)) {
                pUVar17 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar6 = IsVisible(pUVar42,*(UIWidget **)&start->showInPanelTool,pvVar41);
                pUVar17 = (UIWidget *)(uint)bVar6;
              }
            }
            pUVar24 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar24 == pUVar17) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((pUVar17 == (UIWidget *)0x1) ||
               (iVar32 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar32 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)pUVar17,(void *)0x0);
              lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
              iVar32._0_1_ = start->showInPanelTool;
              iVar32._1_1_ = start->generateNormals;
              iVar32._2_1_ = start->depthPass;
              iVar32._3_1_ = start->widgetsAreStatic;
              lVar57 = CONCAT44(iVar23,iVar14);
              if (iVar32 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_26c,4);
              pUVar17 = (UIWidget *)(**(code **)auStack_26c._4_4_)(auStack_26c._0_4_);
              lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
              lVar57 = CONCAT44(iVar23,iVar14);
              if (pUVar42->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar6 = BetterList<UIWidget>::Contains(pUVar42->mChanged,pUVar17,pUStack_278->klass);
              lVar2 = CONCAT44(auStack_26c._28_4_,auStack_26c._12_4_);
              if (!bVar6) {
                lVar57 = CONCAT44(iVar23,iVar14);
                if (pUVar42->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar42->mChanged,(UINode *)pUVar17,pUStack_280->klass);
                pUVar42->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar23 = iVar23 + 1;
        } while (iVar23 < iVar14);
        pUVar17 = pUStack_274;
      }
LAB_0005746a:
      pUVar42->mCulled = SUB41(pUVar17,0);
      *pbStack_27c = false;
      pUVar42->mWidgetsAdded = false;
      return false;
    }
  }
LAB_000574a2:
  auStack_26c._28_4_ = SUB84((ulonglong)lVar2 >> 0x20,0);
  auStack_26c._12_4_ = SUB84(lVar2,0);
  pUVar25 = (UIPanel *)func_0x00e899f0();
  iStack_284 = 0x574a7;
  pUVar34 = (UINode *)0x141c2f0;
  pUStack_2a0 = pUVar18;
  pUStack_298 = pUVar42;
  pUStack_294 = pUVar17;
  pUStack_290 = start;
  puStack_288 = (undefined4 *)(auStack_26c + 0x20);
  lVar2 = lVar57;
  if (cRam0141c2f0 == '\0') {
    fStack_29c = (float)lVar57;
    fStack_28c = (float)((ulonglong)lVar57 >> 0x20);
    uVar12 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar12;
    uVar12 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar12;
    uVar12 = func_0x00e8e864(0x800000ee);
    lVar2 = CONCAT44(fStack_28c,fStack_29c);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar12;
    cRam0141c2f0 = '\x01';
  }
  fStack_28c = (float)((ulonglong)lVar2 >> 0x20);
  fStack_29c = (float)lVar2;
  if (pUVar25->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_2a8,4);
    uVar26 = (*(code *)*puStack_2a4)(fStack_2a8);
    puVar5 = PTR_DAT_0127ccf8;
    puVar4 = PTR_DAT_0127c9dc;
    puVar3 = PTR_DAT_0127c9bc;
    uVar15 = uVar26;
    if (0 < (int)uVar26) {
      uVar44 = 0;
      do {
        lVar2 = CONCAT44(fStack_28c,fStack_29c);
        pUVar17 = (UIWidget *)0x0;
        lVar57 = CONCAT44(uVar44,uVar26);
        if (pUVar25->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_2a8,0x19);
        uVar12 = (*(code *)*puStack_2a4)(fStack_2a8,uVar44);
        pUVar34 = (UINode *)func_0x00055ca4(uVar12,*(undefined4 *)puVar5);
        lVar2 = CONCAT44(fStack_28c,fStack_29c);
        lVar57 = CONCAT44(uVar44,uVar26);
        if (pUVar34 == (UINode *)0x0) goto LAB_00057646;
        pUVar18 = pUVar34->widget;
        uVar15 = UINode::get_visibleFlag(pUVar34,(void *)0x0);
        if (uVar15 == 1) {
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar2 = CONCAT44(fStack_28c,fStack_29c);
          uVar15 = (uint)bVar6;
          if (uVar15 == 1) {
            lVar57 = CONCAT44(uVar44,uVar26);
            if (pUVar18 == (UIWidget *)0x0) goto LAB_00057646;
            bVar6 = UIWidget::UpdateGeometry
                              (pUVar18,pUVar25,&pUVar25->mWorldToLocal,pUVar34->changeFlag == 1,
                               pUVar25->generateNormals,(void *)0x0);
            uVar15 = (uint)bVar6;
            if (uVar15 == 1) {
              pvVar41 = pUVar25->mChanged;
              func_0x00e97d5c(&fStack_2a8,4,pUVar18);
              pUVar24 = (UIWidget *)(*(code *)*puStack_2a4)(fStack_2a8);
              lVar2 = CONCAT44(fStack_28c,fStack_29c);
              lVar57 = (ulonglong)uVar44 << 0x20;
              if (pvVar41 == (void *)0x0) goto LAB_00057646;
              bVar6 = BetterList<UIWidget>::Contains(pvVar41,pUVar24,*(void **)puVar4);
              uVar15 = (uint)bVar6;
              pUVar17 = (UIWidget *)0x0;
              if (uVar15 == 0) {
                pvVar41 = pUVar25->mChanged;
                func_0x00e97d5c(&fStack_2a8,4,pUVar18);
                pUVar47 = (UINode *)(*(code *)*puStack_2a4)(fStack_2a8);
                lVar2 = CONCAT44(fStack_28c,fStack_29c);
                lVar57 = (ulonglong)uVar44 << 0x20;
                if (pvVar41 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar41,pUVar47,*(void **)puVar3);
                uVar15 = 1;
                pUVar25->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar44 = uVar44 + 1;
        pUVar34->changeFlag = 0;
      } while ((int)uVar44 < (int)uVar26);
    }
    return SUB41(uVar15,0);
  }
LAB_00057646:
  fStack_28c = (float)((ulonglong)lVar2 >> 0x20);
  fStack_29c = (float)lVar2;
  fVar43 = (float)((ulonglong)lVar57 >> 0x20);
  uVar55 = func_0x00e899f0();
  pUVar31 = (UnityEngine_Object *)((ulonglong)uVar55 >> 0x20);
  pUVar42 = (UIPanel *)uVar55;
  fStack_2c8 = 5.01613e-40;
  pppuVar45 = &ppuStack_2cc;
  puVar48 = auStackY_388 + 0x80;
  pvVar41 = extraout_r3;
  pUStack_2e4 = pUVar18;
  pUStack_2dc = pUVar25;
  pUStack_2d8 = pUVar17;
  pUStack_2d4 = pUVar34;
  fStack_2d0 = fVar43;
  ppuStack_2cc = &puStack_288;
  if (cRam0141c2f4 == '\0') {
    pvStack_2e0 = (void *)lVar57;
    uVar12 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar12;
    uVar12 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar12;
    uVar12 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar12;
    uVar12 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar12;
    uVar12 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar12;
    uVar12 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar12;
    uVar12 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar12;
    uVar12 = func_0x00e8f1d0(0xaf);
    lVar57 = CONCAT44(1,pvStack_2e0);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar12;
    pvVar41 = extraout_r3_00;
  }
  puVar4 = PTR_DAT_0127ca14;
  puVar3 = PTR_DAT_0127c9e8;
  pvStack_2e0 = (void *)lVar57;
  ppvVar27 = pUVar42->mWidgets;
  item = (UIDrawCall *)0x141c2f4;
  if (ppvVar27 != (void **)0x0) {
    pUVar18 = ppvVar27[3];
    __this_03 = ppvVar27;
    if (0 < (int)pUVar18) {
      do {
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        ppvVar27 = (void **)0x0;
        pUVar17 = (UIWidget *)puVar3;
        item = (UIDrawCall *)puVar4;
        if (__this_03 == (void **)0x0) goto LAB_00057a46;
        pUVar18 = (UIWidget *)((int)&pUVar18[-1].mGeom + 3);
        pUVar24 = BetterList<UIWidget>::get_Item(__this_03,(int)pUVar18,*(void **)puVar4);
        bVar6 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        pvVar41 = extraout_r3_01;
        if (bVar6) {
          ppvVar27 = (void **)0x0;
          if (pUVar42->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar42->mWidgets,(int)pUVar18,*(void **)puVar3);
          pvVar41 = extraout_r3_02;
        }
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        ppvVar27 = pUVar42->mWidgets;
        __this_03 = ppvVar27;
      } while (0 < (int)pUVar18);
      if (ppvVar27 == (void **)0x0) goto LAB_00057a46;
    }
    puVar5 = PTR_DAT_0127cd7c;
    puVar4 = PTR_DAT_0127c7d4;
    puVar3 = PTR_DAT_0127c380;
    item = ppvVar27[3];
    if (0 < (int)item) {
      pUVar17 = (UIWidget *)&pvStack_2ec;
      pUVar25 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar27 != (void **)0x0) {
          pUVar18 = ppvVar27[2];
        }
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        if (ppvVar27 == (void **)0x0 || pUVar18 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar18->m_UnityRuntimeReferenceData).cachedPtr <= pUVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar27 = &pUVar18->klass + (int)pUVar25;
        pUVar18 = ppvVar27[4];
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        if (pUVar18 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar14 = UIWidget::get_visibleFlag(pUVar18,(void *)0x0);
        pvVar41 = extraout_r3_03;
        if (iVar14 == 1) {
          func_0x00e97d5c(pUVar17,4,pUVar18);
          pUVar28 = (UnityEngine_Object *)(*(code *)*puStack_2e8)(pvStack_2ec);
          bVar6 = UnityEngine.Object::op_Equality((void *)0x0,pUVar28,pUVar31,(void *)0x0);
          pvVar41 = extraout_r3_04;
          if (bVar6) {
            pUVar11 = UIWidget::get_cachedTransform(pUVar18,(void *)0x0);
            pUVar34 = GetNode(pUVar42,pUVar11,method_09);
            if (pUVar34 == (UINode *)0x0) {
              pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar18,(void *)0x0);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar18 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar10,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar20 = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar5,(System_String *)pUVar18,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar20,(UnityEngine_Object *)pUVar42,(void *)0x0);
              pvVar41 = extraout_r3_05;
            }
            else {
              if (pUVar42->generateNormals == false) {
                pvVar41 = (void *)0x0;
                pvVar19 = (void *)0x0;
              }
              else {
                pvVar41 = pUVar42->mNorms;
                pvVar19 = pUVar42->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar18,pUVar42->mVerts,pUVar42->mUvs,pUVar42->mCols,pvVar41,pvVar19,
                         (void *)0x0);
              pvVar41 = extraout_r3_06;
            }
          }
        }
        pUVar25 = (UIPanel *)((int)&pUVar25->klass + 1);
        if ((int)item <= (int)pUVar25) break;
        ppvVar27 = pUVar42->mWidgets;
      }
    }
    lVar57 = CONCAT44(pUVar18,pvStack_2e0);
    ppvVar27 = (void **)0x0;
    if (pUVar42->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar42->mVerts + 0xc) < 1) {
        item = GetDrawCall(pUVar42,(UnityEngine_Material *)pUVar31,false,pvVar41);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        if (bVar6) {
          ppvVar27 = (void **)0x0;
          if (pUVar42->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar6 = BetterList<UIDrawCall>::Remove
                            (pUVar42->mDrawCalls,item,*(void **)PTR_DAT_0127c9f0);
          lVar57 = CONCAT44(pUVar18,pvStack_2e0);
          ppvVar27 = (void **)(uint)bVar6;
          if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
          item = (UIDrawCall *)
                 UnityEngine.Component::get_gameObject((UnityEngine_Component *)item,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item,(void *)0x0);
        }
      }
      else {
        item = GetDrawCall(pUVar42,(UnityEngine_Material *)pUVar31,true,pvVar41);
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        bVar6 = false;
        ppvVar27 = (void **)0x0;
        if ((pUVar42->depthPass != false) &&
           (ppvVar27 = (void **)pUVar42->mClipping, ppvVar27 == (void **)0x0)) {
          bVar6 = true;
        }
        if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar17 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item,bVar6,(void *)0x0);
        if (pUVar42->generateNormals == false) {
          pvVar19 = (void *)0x0;
          pvVar41 = (void *)0x0;
        }
        else {
          pvVar41 = pUVar42->mNorms;
          pvVar19 = pUVar42->mTans;
        }
        UIDrawCall::Set(item,pUVar42->mVerts,pvVar41,pvVar19,pUVar42->mUvs,pUVar42->mCols,
                        (void *)0x0);
      }
      puVar3 = PTR_DAT_0127c5dc;
      lVar57 = CONCAT44(pUVar18,pvStack_2e0);
      ppvVar27 = (void **)0x0;
      if (pUVar42->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar42->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar57 = CONCAT44(pUVar18,pvStack_2e0);
        ppvVar27 = (void **)0x0;
        pUVar17 = (UIWidget *)puVar3;
        if (pUVar42->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar42->mNorms,*(void **)puVar3);
          lVar57 = CONCAT44(pUVar18,pvStack_2e0);
          ppvVar27 = (void **)0x0;
          if (pUVar42->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar42->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar57 = CONCAT44(pUVar18,pvStack_2e0);
            ppvVar27 = (void **)0x0;
            if (pUVar42->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar42->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar57 = CONCAT44(pUVar18,pvStack_2e0);
              ppvVar27 = (void **)0x0;
              if (pUVar42->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar42->mCols,*(void **)PTR_DAT_0127c5e4);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar11 = (UnityEngine_Transform *)((ulonglong)lVar57 >> 0x20);
  pvStack_2e0 = (void *)lVar57;
  uVar12 = 0x57a4b;
  pUVar42 = (UIPanel *)func_0x00e899f0(ppvVar27);
  do {
    pvVar41 = (void *)uVar55;
    *(undefined4 *)(puVar48 + -4) = uVar12;
    *(undefined4 ****)(puVar48 + -8) = pppuVar45;
    *(UnityEngine_Transform **)(puVar48 + -0xc) = pUVar11;
    *(UIDrawCall **)(puVar48 + -0x10) = item;
    *(UIWidget **)(puVar48 + -0x14) = pUVar17;
    *(undefined8 *)(puVar48 + -0x1c) = uVar55;
    if (cRam0141c2f8 == '\0') {
      uVar12 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar12;
      uVar12 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
      uVar12 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar12;
      uVar12 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar12;
      uVar12 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar12;
      uVar12 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar12;
      uVar12 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar12;
      uVar12 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar12;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar42->mUpdateTime = extraout_r0_02;
    UpdateTransformMatrix(pUVar42,method_01);
    UpdateTransforms(pUVar42,method_02);
    pUVar38 = (UICamera *)pUVar42->mLayer;
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar42,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar29 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      pvVar19 = extraout_r1_03;
      if (pUVar38 == pUVar29) {
LAB_00057c7c:
        UpdateWidgets(pUVar42,pvVar19);
        pvVar19 = extraout_r1_08;
        pvVar21 = extraout_r2_08;
        if (pUVar42->mDepthChanged != false) {
          pUVar42->mDepthChanged = false;
          pUVar38 = pUVar42->mWidgets;
          pvVar41 = *(void **)PTR_DAT_0127cd08;
          pUVar11 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar11,(void *)0x0,pvVar41,*(void **)PTR_DAT_0127ca54);
          if (pUVar38 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar38,pUVar11,*(void **)PTR_DAT_0127c9f4);
          pvVar19 = extraout_r1_09;
          pvVar21 = extraout_r2_09;
        }
        pvVar30 = pUVar42->mChanged;
        if (pvVar30 != (void *)0x0) {
          pUVar38 = *(UICamera **)((int)pvVar30 + 0xc);
          if (0 < (int)pUVar38) {
            pUVar11 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar30 != (void *)0x0) {
                pUVar17 = *(UIWidget **)((int)pvVar30 + 8);
              }
              if (pvVar30 == (void *)0x0 || pUVar17 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar17->m_UnityRuntimeReferenceData).cachedPtr <= pUVar11) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar21 = extraout_r2_10;
              }
              Fill(pUVar42,(UnityEngine_Material *)(&pUVar17->mMat)[(int)pUVar11],pvVar21);
              pUVar11 = (UnityEngine_Transform *)((int)&pUVar11->klass + 1);
              pvVar19 = extraout_r1_10;
              if ((int)pUVar38 <= (int)pUVar11) break;
              pvVar30 = pUVar42->mChanged;
              pvVar21 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar42,pvVar19);
          if (pUVar42->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar42->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar42->mRebuildAll = false;
            return false;
          }
        }
      }
      else {
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar42,(void *)0x0);
        if (pUVar10 != (UnityEngine_GameObject *)0x0) {
          iVar14 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
          pUVar42->mLayer = iVar14;
          pvVar21 = *(void **)PTR_DAT_0127c7fc;
          pvVar19 = extraout_r2_06;
          if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) && (*(int *)((int)pvVar21 + 0x60) == 0)) {
            pvVar21 = (void *)func_0x00e97f1c();
            pvVar19 = extraout_r2_07;
          }
          pUVar38 = UICamera::FindCameraForLayer(pvVar21,iVar14,pvVar19);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar38,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar6) {
            if (pUVar38 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar22 = UICamera::get_cachedCamera(pUVar38,method_03);
            pvVar19 = extraout_r1_04;
          }
          else {
            pUVar38 = (UICamera *)pUVar42->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar22 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar38,(void *)0x0);
            pvVar19 = extraout_r1_05;
          }
          if (pUVar42 != (UIPanel *)0x0) {
            pUVar42->mCam = pUVar22;
            pUVar38 = (UICamera *)get_cachedTransform(pUVar42,pvVar19);
            pUVar11 = (UnityEngine_Transform *)pUVar42->mLayer;
            pvVar21 = *(void **)PTR_DAT_0127c824;
            pvVar19 = extraout_r3_07;
            if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) && (*(int *)((int)pvVar21 + 0x60) == 0))
            {
              pvVar21 = (void *)func_0x00e97f1c();
              pvVar19 = extraout_r3_08;
            }
            SetChildLayer(pvVar21,(UnityEngine_Transform *)pUVar38,(int)pUVar11,pvVar19);
            pvVar19 = get_drawCalls(pUVar42,method_04);
            if (pvVar19 != (void *)0x0) {
              pvVar41 = *(void **)((int)pvVar19 + 0xc);
              pvVar19 = extraout_r1_06;
              if (0 < (int)pvVar41) {
                pUVar11 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar19 = pUVar42->mDrawCalls;
                  if (pvVar19 != (void *)0x0) {
                    pUVar38 = *(UICamera **)((int)pvVar19 + 8);
                  }
                  if (pvVar19 == (void *)0x0 || pUVar38 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar38->m_UnityRuntimeReferenceData).cachedPtr <= pUVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar38->debug + (int)pUVar11 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar38->debug + (int)pUVar11 * 4),(void *)0x0),
                     pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar10,pUVar42->mLayer,(void *)0x0);
                  pUVar11 = (UnityEngine_Transform *)((int)&pUVar11->klass + 1);
                  pvVar19 = extraout_r1_07;
                } while ((int)pUVar11 < (int)pvVar41);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar48 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar48 + -0x24) = puVar48 + -8;
    *(UnityEngine_Transform **)(puVar48 + -0x28) = pUVar11;
    *(UICamera **)(puVar48 + -0x2c) = pUVar38;
    *(UIWidget **)(puVar48 + -0x30) = pUVar17;
    *(UIPanel **)(puVar48 + -0x34) = pUVar25;
    *(UIPanel **)(puVar48 + -0x38) = pUVar42;
    *(void **)(puVar48 + -0x3c) = pvVar41;
    pUVar13 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar12 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar12;
      uVar12 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar12;
      cRam0141c304 = '\x01';
    }
    puVar4 = PTR_DAT_0127c824;
    puVar3 = PTR_DAT_0127c698;
    pUVar37 = pUVar42;
    if (__this_04 != (UnityEngine_Transform *)0x0) {
      pUVar11 = (UnityEngine_Transform *)0x0;
      do {
        iVar14 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
        if (iVar14 <= (int)pUVar11) {
          return SUB41(iVar14,0);
        }
        pUVar13 = UnityEngine.Transform::GetChild(__this_04,(int)pUVar11,(void *)0x0);
        pUVar37 = (UIPanel *)puVar3;
        pUVar25 = (UIPanel *)puVar4;
        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar13,*(void **)puVar3);
        bVar6 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar6) {
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar13,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar10,value,(void *)0x0);
          pvVar19 = *(void **)puVar4;
          pvVar41 = extraout_r3_09;
          if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
            pvVar19 = (void *)func_0x00e97f1c();
            pvVar41 = extraout_r3_10;
          }
          SetChildLayer(pvVar19,pUVar13,value,pvVar41);
        }
        pUVar11 = (UnityEngine_Transform *)((int)&pUVar11->klass + 1);
      } while( true );
    }
    pUVar42 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar48 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar48 + -0x44) = puVar48 + -0x24;
    *(UnityEngine_Transform **)(puVar48 + -0x48) = pUVar11;
    *(UnityEngine_Transform **)(puVar48 + -0x4c) = __this_04;
    *(UnityEngine_Transform **)(puVar48 + -0x50) = pUVar13;
    *(UIPanel **)(puVar48 + -0x54) = pUVar37;
    *(int *)(puVar48 + -0x58) = value;
    iVar14 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar41 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar41 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar41;
      cRam0141c2fc = '\x01';
    }
    pvVar41 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar42,pvVar41);
    pUVar13 = __this_04;
    if (pvVar41 == (void *)0x0) {
LAB_00057ecc:
      pvVar19 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar48 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar48 + -0x60) = puVar48 + -0x44;
      *(UnityEngine_Transform **)(puVar48 + -100) = pUVar11;
      *(UnityEngine_Transform **)(puVar48 + -0x68) = pUVar13;
      *(int *)(puVar48 + -0x6c) = iVar14;
      *(void **)(puVar48 + -0x70) = pvVar41;
      *(UIPanel **)(puVar48 + -0x74) = pUVar42;
      puVar35 = (undefined8 *)((uint)(puVar48 + -0x8c) & 0xfffffff0);
      *puVar35 = CONCAT44(uVar9,0x3a83126f);
      puVar35[1] = unaff_d9;
      puVar35[2] = unaff_d10;
      *(undefined4 *)((int)puVar35 - 4) = 0;
      *(undefined4 *)((int)puVar35 - 0xc) = 0;
      *(undefined4 *)((int)puVar35 - 0x14) = 0;
      *(undefined4 *)((int)puVar35 - 0x1c) = 0;
      *(undefined4 *)(puVar35 + -1) = 0;
      *(undefined4 *)(puVar35 + -2) = 0;
      *(undefined4 *)(puVar35 + -3) = 0;
      *(undefined4 *)(puVar35 + -4) = 0;
      uVar12 = *(undefined4 *)(extraout_r1_11 + 0x28);
      uVar16 = *(undefined4 *)(extraout_r1_11 + 0x2c);
      __this_00.y = extraout_s1_02;
      __this_00.x = extraout_s0_02;
      UnityEngine.Vector2::_ctor(__this_00,x_01,y_01,puVar35 + -1);
      __this_01.y = extraout_s1_03;
      __this_01.x = extraout_s0_03;
      UnityEngine.Vector2::_ctor(__this_01,x_02,y_02,puVar35 + -2);
      uVar56 = FloatVectorMult(CONCAT44(uVar9,uVar12),0x3f0000003f000000,2,0x20);
      uVar54 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar16),
                               0x3f0000003f000000,2,0x20);
      UVar52 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r1_11 + 0x20)),uVar56
                              ,2,0x20);
      uVar55 = FloatVectorSub(CONCAT44(extraout_s3_01,*(undefined4 *)(extraout_r1_11 + 0x24)),uVar54
                              ,2,0x20);
      UnityEngine.Vector2::_ctor
                (UVar52,(float)uVar55,(float)((ulonglong)uVar55 >> 0x20),puVar35 + -3);
      UVar52 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar56,CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r1_11 + 0x20))
                              ,2);
      uVar55 = FloatVectorAdd(uVar54,CONCAT44(extraout_s3_02,*(undefined4 *)(extraout_r1_11 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar52,(float)uVar55,(float)((ulonglong)uVar55 >> 0x20),puVar35 + -4);
      if (*(int *)(extraout_r1_11 + 0x1c) == 3) {
        UVar52 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2_00.y,*(undefined4 *)(puVar35 + -3)),
                                CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r1_11 + 0x30)),2);
        uVar9 = *(undefined4 *)(extraout_r1_11 + 0x34);
        uVar55 = FloatVectorSub(CONCAT44(extraout_s9_00,*(undefined4 *)(puVar35 + -4)),
                                CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r1_11 + 0x30)),2,
                                0x20);
        fVar46 = (float)uVar55;
        fVar49 = (float)((ulonglong)uVar55 >> 0x20);
        fVar33 = UVar52.x;
        *(float *)(puVar35 + -3) = fVar33;
        *(float *)(puVar35 + -4) = fVar46;
        UVar53 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3_00.y,*(undefined4 *)((int)puVar35 - 0x14)),
                                CONCAT44(extraout_s3_03,uVar9),2);
        uVar55 = FloatVectorSub(CONCAT44(extraout_s9_00,*(undefined4 *)((int)puVar35 - 0x1c)),
                                CONCAT44(extraout_s3_03,uVar9),2,0x20);
        fVar40 = (float)uVar55;
        fVar51 = (float)((ulonglong)uVar55 >> 0x20);
        fVar36 = UVar53.x;
        *(float *)((int)puVar35 - 0x14) = fVar36;
        *(float *)((int)puVar35 - 0x1c) = fVar40;
        fVar43 = fVar46;
        fVar50 = fVar40;
      }
      else {
        fVar46 = *(float *)(puVar35 + -4);
        fVar40 = *(float *)((int)puVar35 - 0x1c);
        fVar33 = *(float *)(puVar35 + -3);
        fVar36 = *(float *)((int)puVar35 - 0x14);
        fVar43 = extraout_s0_04;
        fVar49 = extraout_s1_06;
        fVar50 = extraout_s2_00;
        fVar51 = extraout_s3_03;
        UVar52 = extraout_d2_00;
        UVar53 = extraout_d3_00;
      }
      uVar9 = *(undefined4 *)((int)puVar35 - 0xc);
      *(undefined4 *)(puVar35 + -10) = *(undefined4 *)(puVar35 + -2);
      *(undefined4 *)((int)puVar35 - 0x4c) = uVar9;
      *(float *)(puVar35 + -9) = fVar33;
      *(float *)((int)puVar35 - 0x44) = fVar36;
      *(float *)(puVar35 + -8) = fVar46;
      *(float *)((int)puVar35 - 0x3c) = fVar40;
      *(undefined4 *)(puVar35 + -7) = 0;
      minRect.y = fVar49;
      minRect.x = fVar43;
      maxRect.y = fVar51;
      maxRect.x = fVar50;
      UVar52 = NGUIMath::ConstrainRect(puVar35 + -5,minRect,maxRect,UVar52,UVar53,(void *)0x0);
      *(undefined4 *)(puVar35 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar19,UVar52,(void *)0x0);
      return (bool)extraout_r0_00;
    }
    pUVar11 = *(UnityEngine_Transform **)((int)pvVar41 + 0xc);
    if (0 < (int)pUVar11) {
      iVar14 = (int)pvVar41 + 0x10;
      pUVar13 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar41 + 0xc) <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar18 = *(UIWidget **)(iVar14 + (int)pUVar13 * 4);
        if (pUVar18 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar18,(void *)0x0);
        pUVar13 = (UnityEngine_Transform *)((int)&pUVar13->klass + 1);
      } while ((int)pUVar13 < (int)pUVar11);
    }
    uVar55 = *(undefined8 *)(puVar48 + -0x58);
    pUVar17 = *(UIWidget **)(puVar48 + -0x50);
    item = *(UIDrawCall **)(puVar48 + -0x4c);
    pUVar11 = *(UnityEngine_Transform **)(puVar48 + -0x48);
    pppuVar45 = *(undefined4 ****)(puVar48 + -0x44);
    uVar12 = *(undefined4 *)(puVar48 + -0x40);
    puVar48 = puVar48 + -0x3c;
  } while( true );
  while( true ) {
    if (*(int *)(iVar14 + 0x38) == 0) goto LAB_000566c6;
    func_0x00e97d5c(&UStack_16c.m_UnityRuntimeReferenceData,0x14);
    (**(code **)UStack_16c.m_UnityRuntimeReferenceData.cachedPtr)
              (UStack_16c.m_UnityRuntimeReferenceData.instanceID,pUVar13);
    if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
    pUVar13 = UnityEngine.Transform::get_parent(pUVar13,(void *)0x0);
    bVar6 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    uVar15 = 1;
    if (bVar6) break;
    bVar6 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar13,
                       *(UnityEngine_Object **)(iVar14 + 0x5c),(void *)0x0);
    uVar15 = (uint)bVar6;
    if (uVar15 != 0) break;
    if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
    uVar15 = UnityEngine.Transform::get_childCount(pUVar13,(void *)0x0);
    if (1 < (int)uVar15) break;
LAB_0005665a:
    if (*(int *)(iVar14 + 0x38) == 0) {
LAB_000566c6:
      uVar55 = func_0x00e899f0();
      pUVar18 = (UIWidget *)((ulonglong)uVar55 >> 0x20);
      pUVar25 = (UIPanel *)uVar55;
      UStack_16c.monitor = (void *)0x566cb;
      uVar12 = 0x141c2d4;
      puStack_17c = &uStack_144;
      iStack_178 = iVar14;
      pUStack_174 = pUVar13;
      puStack_170 = (undefined1 *)&UStack_16c.m_UnityRuntimeReferenceData;
      UStack_16c.klass = &ppuStack_150;
      if (cRam0141c2d4 == '\0') {
        puStack_170 = (undefined1 *)&UStack_16c.m_UnityRuntimeReferenceData;
        uVar16 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar16;
        uVar16 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar16;
        uVar16 = func_0x00e8e864(0x800000ef);
        *(undefined4 *)PTR_DAT_0127c9e0 = uVar16;
        uVar16 = func_0x00e8e864(0x800000f0);
        *(undefined4 *)PTR_DAT_0127c9c0 = uVar16;
        uVar16 = func_0x00e8e864(0x800000ed);
        *(undefined4 *)PTR_DAT_0127c9dc = uVar16;
        uVar16 = func_0x00e8e864(0x800000ee);
        *(undefined4 *)PTR_DAT_0127c9bc = uVar16;
        uVar16 = func_0x00e8f1d0(0xab);
        *(undefined4 *)PTR_DAT_0127cd6c = uVar16;
        uVar16 = func_0x00e8f1d0(0xac);
        cRam0141c2d4 = '\x01';
        *(undefined4 *)PTR_DAT_0127cd70 = uVar16;
      }
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar6) {
        return bVar6;
      }
      if (pUVar18 != (UIWidget *)0x0) {
        pUVar11 = UIWidget::get_cachedTransform(pUVar18,(void *)0x0);
        pUVar34 = AddTransform(pUVar25,pUVar11,method_05);
        if (pUVar34 == (UINode *)0x0) {
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = NGUITools::GetHierarchy((void *)0x0,pUVar10,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat
                              ((void *)0x0,*(System_String **)PTR_DAT_0127cd6c,pSVar20,
                               *(System_String **)PTR_DAT_0127cd70,(void *)0x0);
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0);
          pUStack_18c = pUStack_174;
          if (pSVar20 == (System_String *)0x0) {
            func_0x00e899f0(0,0,0,0);
            fStack_184 = 7.498257e-39;
            pUStack_190 = pUVar10;
            if (pcRam014249dc == (code *)0x0) {
              pcRam014249dc =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*pcRam014249dc)(extraout_r1_12,0);
            return (bool)uVar8;
          }
          func_0x00e97d5c(&puStack_180,3);
          uVar9 = (*(code *)*puStack_17c)(puStack_180);
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          uVar8 = (*pcRam014249d8)(2,uVar9,pUVar10);
          return (bool)uVar8;
        }
        pUVar34->widget = pUVar18;
        UIWidget::set_visibleFlag(pUVar18,1,(void *)0x0);
        if (pUVar25->mWidgets != (void *)0x0) {
          bVar6 = BetterList<UIWidget>::Contains
                            (pUVar25->mWidgets,pUVar18,*(void **)PTR_DAT_0127c9e0);
          if (bVar6) {
            return true;
          }
          if (pUVar25->mWidgets != (void *)0x0) {
            BetterList<UINode>::Add(pUVar25->mWidgets,(UINode *)pUVar18,*(void **)PTR_DAT_0127c9c0);
            pvVar41 = pUVar25->mChanged;
            func_0x00e97d5c(&fStack_184,4,pUVar18);
            pUVar17 = (UIWidget *)(*(code *)*puStack_180)(fStack_184);
            uVar12 = 0;
            if (pvVar41 != (void *)0x0) {
              bVar6 = BetterList<UIWidget>::Contains(pvVar41,pUVar17,*(void **)PTR_DAT_0127c9dc);
              if (bVar6) {
LAB_0005687a:
                pUVar25->mDepthChanged = true;
                pUVar25->mWidgetsAdded = true;
                return true;
              }
              pvVar41 = pUVar25->mChanged;
              func_0x00e97d5c(&fStack_184,4,pUVar18);
              pUVar34 = (UINode *)(*(code *)*puStack_180)(fStack_184);
              uVar12 = 0;
              if (pvVar41 != (void *)0x0) {
                BetterList<UINode>::Add(pvVar41,pUVar34,*(void **)PTR_DAT_0127c9bc);
                pUVar25->mChangedLastFrame = true;
                goto LAB_0005687a;
              }
            }
          }
        }
      }
      uVar56 = func_0x00e899f0();
      pUVar17 = (UIWidget *)((ulonglong)uVar56 >> 0x20);
      pUVar37 = (UIPanel *)uVar56;
      pUStack_18c = (UnityEngine_Transform *)0x56933;
      pUVar42 = (UIPanel *)0x141c2d8;
      uStack_194 = uVar12;
      pUStack_190 = &UStack_16c;
      if (cRam0141c2d8 == '\0') {
        pUStack_19c = pUVar18;
        pUStack_198 = pUVar25;
        uVar12 = func_0x00e8e864(0x800000ed);
        *(undefined4 *)PTR_DAT_0127c9dc = uVar12;
        uVar12 = func_0x00e8e864(0x800000ee);
        *(undefined4 *)PTR_DAT_0127c9bc = uVar12;
        uVar12 = func_0x00e8e864(0x800000f1);
        uVar55 = CONCAT44(pUStack_19c,pUStack_198);
        *(undefined4 *)PTR_DAT_0127c9ec = uVar12;
        cRam0141c2d8 = '\x01';
      }
      pUStack_19c = (UIWidget *)((ulonglong)uVar55 >> 0x20);
      pUStack_198 = (UIPanel *)uVar55;
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar6) {
        return bVar6;
      }
      if (pUVar17 == (UIWidget *)0x0) goto LAB_00056a58;
      pUVar11 = UIWidget::get_cachedTransform(pUVar17,(void *)0x0);
      pUVar34 = GetNode(pUVar37,pUVar11,method_06);
      if (pUVar34 == (UINode *)0x0) {
LAB_00056a3c:
        if (pUVar37->mWidgets != (void *)0x0) {
          bVar6 = BetterList<UIDrawCall>::Remove
                            (pUVar37->mWidgets,(UIDrawCall *)pUVar17,*(void **)PTR_DAT_0127c9ec);
          return bVar6;
        }
      }
      else {
        iVar14 = UINode::get_visibleFlag(pUVar34,(void *)0x0);
        if (iVar14 != 1) {
LAB_00056a2c:
          pUVar11 = UIWidget::get_cachedTransform(pUVar17,(void *)0x0);
          RemoveTransform(pUVar37,pUVar11,method_07);
          goto LAB_00056a3c;
        }
        pUVar42 = pUVar37->mChanged;
        func_0x00e97d5c(&fStack_1a4,4,pUVar17);
        pUVar18 = (UIWidget *)(*(code *)*puStack_1a0)(fStack_1a4);
        if (pUVar42 != (UIPanel *)0x0) {
          bVar6 = BetterList<UIWidget>::Contains(pUVar42,pUVar18,*(void **)PTR_DAT_0127c9dc);
          if (!bVar6) {
            pUVar42 = pUVar37->mChanged;
            func_0x00e97d5c(&fStack_1a4,4,pUVar17);
            pUVar34 = (UINode *)(*(code *)*puStack_1a0)(fStack_1a4);
            if (pUVar42 == (UIPanel *)0x0) goto LAB_00056a58;
            BetterList<UINode>::Add(pUVar42,pUVar34,*(void **)PTR_DAT_0127c9bc);
            pUVar37->mChangedLastFrame = true;
          }
          goto LAB_00056a2c;
        }
      }
LAB_00056a58:
      uVar55 = func_0x00e899f0();
      pUVar28 = (UnityEngine_Object *)((ulonglong)uVar55 >> 0x20);
      pUVar25 = (UIPanel *)uVar55;
      uStack_1a8 = 0x56a5d;
      pvVar41 = (void *)0x141c2dc;
      pUVar31 = pUVar28;
      ppUStack_1ac = &pUStack_190;
      if (cRam0141c2dc == '\0') {
        pUVar37 = (UIPanel *)0x1;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar12;
        uVar12 = func_0x00e8e864(0x800000f2);
        *(undefined4 *)PTR_DAT_0127cb1c = uVar12;
        uVar12 = func_0x00e8e864(0x800000f3);
        *(undefined4 *)PTR_DAT_0127c9c4 = uVar12;
        uVar12 = func_0x00e8f1d0(0xad);
        *(undefined4 *)PTR_DAT_0127cd74 = uVar12;
        uVar12 = func_0x00e8f1d0(0xae);
        pUVar31 = (UnityEngine_Object *)PTR_DAT_0127cd78;
        cRam0141c2dc = '\x01';
        *(undefined4 *)PTR_DAT_0127cd78 = uVar12;
      }
      pvVar19 = get_drawCalls(pUVar25,pUVar31);
      pUVar18 = extraout_r2;
      if (pvVar19 == (void *)0x0) goto LAB_00056c4e;
      pUVar37 = *(UIPanel **)((int)pvVar19 + 0xc);
      if ((int)pUVar37 < 1) goto LAB_00056b60;
      pvVar41 = (void *)0x0;
      pvVar19 = extraout_r1_01;
      goto LAB_00056b14;
    }
    func_0x00e97d5c(&UStack_16c.m_UnityRuntimeReferenceData,0x12);
    uVar15 = (**(code **)UStack_16c.m_UnityRuntimeReferenceData.cachedPtr)
                       (UStack_16c.m_UnityRuntimeReferenceData.instanceID,pUVar13);
    if (uVar15 != 1) break;
  }
LAB_000566c2:
  return SUB41(uVar15,0);
}
