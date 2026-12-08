// UITable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITable___ctor (UITable_o* __this, const MethodInfo* method);
// RVA 0x388ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::_ctor(UITable *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  float fStack_18;
  float fStack_14;
  
  if (cRam0141bf94 == '\0') {
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    cRam0141bf94 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->padding).y = fStack_14;
  puVar1 = PTR_DAT_0127c78c;
  (__this->padding).x = fStack_18;
  __this->hideInactive = true;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c76c);
  __this->mChildren = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// int32_t UITable__SortByName (Il2CppObject* __this, UnityEngine_Transform_o* a, UnityEngine_Transform_o* b, const MethodInfo* method);
// RVA 0x38940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITable::SortByName(void *__this,UnityEngine_Transform *a,UnityEngine_Transform *b,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  UnityEngine_Bounds __this_06;
  UnityEngine_Bounds __this_07;
  UnityEngine_Bounds __this_08;
  UnityEngine_Bounds __this_09;
  UnityEngine_Bounds __this_10;
  UnityEngine_Bounds __this_11;
  UnityEngine_Bounds __this_12;
  UnityEngine_Bounds __this_13;
  UnityEngine_Bounds __this_14;
  UnityEngine_Bounds __this_15;
  UnityEngine_Bounds __this_16;
  UnityEngine_Bounds __this_17;
  UnityEngine_Bounds __this_18;
  UnityEngine_Bounds __this_19;
  UnityEngine_Bounds __this_20;
  UnityEngine_Bounds __this_21;
  UnityEngine_Bounds __this_22;
  UnityEngine_Bounds __this_23;
  UnityEngine_Bounds __this_24;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  UnityEngine_Component *__this_25;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *pUVar9;
  void *pvVar10;
  int *piVar11;
  UnityEngine_Transform *__this_26;
  UnityEngine_Bounds *pUVar12;
  int iVar13;
  System_Globalization_CultureInfo *pSVar14;
  int iVar15;
  System_ArgumentOutOfRangeException *__this_27;
  System_ArgumentNullException *pSVar16;
  System_ArgumentException *__this_28;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  ushort *puVar20;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  System_String *strA;
  int extraout_r1_02;
  void *method_00;
  void *method_01;
  ushort *puVar21;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Transform *root;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  System_ArgumentNullException *extraout_r2_03;
  System_String *strB;
  int extraout_r2_04;
  ushort *puVar22;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  int extraout_r3_20;
  undefined4 extraout_r3_21;
  int extraout_r3_22;
  undefined4 extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  int val1;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *unaff_r8;
  undefined4 *puVar26;
  int unaff_r11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d12;
  undefined4 uVar28;
  undefined8 unaff_d13;
  undefined4 uVar30;
  undefined8 uVar29;
  undefined8 unaff_d14;
  undefined4 uVar31;
  undefined8 unaff_d15;
  undefined4 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined8 uVar38;
  void *in_stack_fffffd44;
  void *in_stack_fffffd50;
  undefined4 in_stack_fffffd54;
  void *pvVar39;
  void *in_stack_fffffd58;
  void *method_02;
  void *method_03;
  undefined8 in_stack_fffffd64;
  float in_stack_fffffd6c;
  uint uStack_268;
  undefined1 auStack_264 [4];
  undefined4 uStack_260;
  undefined4 auStack_258 [3];
  undefined4 auStack_24c [3];
  undefined1 auStack_240 [4];
  undefined4 uStack_23c;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined1 auStack_228 [4];
  undefined4 uStack_224;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_210 [4];
  undefined4 uStack_20c;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined1 auStack_1f8 [4];
  undefined4 uStack_1f4;
  undefined1 auStack_1ec [4];
  undefined4 uStack_1e8;
  undefined1 auStack_1e0 [4];
  undefined4 uStack_1dc;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [4];
  undefined4 uStack_1c4;
  undefined1 auStack_1bc [4];
  undefined4 uStack_1b8;
  undefined4 auStack_1b0 [3];
  undefined4 auStack_1a4 [3];
  undefined4 auStack_198 [3];
  undefined4 auStack_18c [3];
  UnityEngine_Transform UStack_180;
  void *pvStack_170;
  int iStack_16c;
  void *pvStack_168;
  ulonglong uStack_164;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [16];
  void *pvStack_11c;
  int iStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  void *pvStack_10c;
  System_String *pSStack_108;
  void *pvStack_104;
  int iStack_100;
  System_String *pSStack_fc;
  undefined8 uStack_f8;
  undefined1 **ppuStack_f0;
  void *pvStack_ec;
  int in_stack_ffffff18;
  void *in_stack_ffffff1c;
  undefined8 in_stack_ffffff20;
  void *pvStack_d8;
  void *pvStack_d4;
  int iStack_d0;
  System_ArgumentNullException *pSStack_cc;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  void *pvStack_bc;
  int iStack_b8;
  void *pvStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 in_stack_ffffff68;
  undefined4 *in_stack_ffffff70;
  undefined8 in_stack_ffffff90;
  undefined8 in_stack_ffffff98;
  undefined1 auStack_5e [2];
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_1c;
  
  puVar26 = unaff_r8;
  if (cRam0141bf98 == '\0') {
    puVar26 = (undefined4 *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141bf98 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if ((a == (UnityEngine_Transform *)0x0) ||
     (pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)a,(void *)0x0),
     b == (UnityEngine_Transform *)0x0)) {
    __this_25 = (UnityEngine_Component *)func_0x00e899f0();
    uStack_1c = 0x3c9c9;
    puStack_38 = puVar26;
    if (cRam0141bf9c == '\0') {
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar4;
      uVar4 = func_0x00e8e864(0x91);
      *(undefined4 *)PTR_DAT_0127c860 = uVar4;
      uVar4 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar4;
      uVar4 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar4;
      cRam0141bf9c = '\x01';
    }
    if (__this_25[3].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStack_40,0x14);
      iVar13 = (*(code *)*puStack_3c)(uStack_40);
      if (iVar13 != 0) goto LAB_0003cb9a;
      pUVar7 = UnityEngine.Component::get_transform(__this_25,(void *)0x0);
      if (__this_25[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&uStack_40,0x17);
        (*(code *)*puStack_3c)(uStack_40);
        puVar2 = PTR_DAT_0127c7d4;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          for (iVar13 = 0; iVar17 = UnityEngine.Transform::get_childCount(pUVar7,(void *)0x0),
              iVar13 < iVar17; iVar13 = iVar13 + 1) {
            pUVar8 = UnityEngine.Transform::GetChild(pUVar7,iVar13,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Implicit
                              ((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
            if (bVar3) {
              if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003cba6;
              pUVar9 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar8,(void *)0x0);
              bVar3 = UnityEngine.Object::op_Implicit
                                ((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
              if (bVar3) {
                if (*(char *)((int)&__this_25[2].klass + 1) != '\0') {
                  pUVar9 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pUVar8,(void *)0x0);
                  pvVar18 = *(void **)puVar2;
                  pvVar10 = extraout_r2;
                  if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar18 + 0x60) == 0)) {
                    pvVar18 = (void *)func_0x00e97f1c();
                    pvVar10 = extraout_r2_00;
                  }
                  bVar3 = NGUITools::GetActive(pvVar18,pUVar9,pvVar10);
                  if (!bVar3) goto LAB_0003caae;
                }
                if (__this_25[3].monitor == (void *)0x0) goto LAB_0003cba6;
                func_0x00e97d5c(&uStack_40,0x16);
                (*(code *)*puStack_3c)(uStack_40,pUVar8);
              }
            }
LAB_0003caae:
          }
          if (*(char *)&__this_25[2].klass == '\0') {
LAB_0003cb9a:
            return (int)__this_25[3].monitor;
          }
          pvVar18 = __this_25[3].monitor;
          pvVar19 = *(void **)PTR_DAT_0127c860;
          pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
          System.Comparison<Graphic>::_ctor(pvVar10,(void *)0x0,pvVar19,*(void **)PTR_DAT_0127c64c);
          if (pvVar18 != (void *)0x0) {
            System.Collections.Generic.List<Graphic>::Sort
                      (pvVar18,pvVar10,*(void **)PTR_DAT_0127c764);
            goto LAB_0003cb9a;
          }
        }
      }
    }
LAB_0003cba6:
    uVar38 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar38 >> 0x20);
    pvVar10 = (void *)uVar38;
    if (cRam0141bfa0 == '\0') {
      uVar4 = func_0x00e8e7f8(0x62);
      *(undefined4 *)PTR_DAT_0127c624 = uVar4;
      uVar4 = func_0x00e8e7f8(100);
      *(undefined4 *)PTR_DAT_0127c628 = uVar4;
      cRam0141bfa0 = '\x01';
    }
    pvStack_104 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_100 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pSStack_fc = *(System_String **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_d8 = (void *)0x0;
    ppuStack_f0 = (undefined1 **)0x0;
    puStack_c0 = (undefined1 *)0x0;
    pSStack_108 = (System_String *)0x0;
    uStack_b0 = 0;
    uStack_c8 = 0;
    uStack_f8 = 0;
    pvStack_ec = pvStack_104;
    pvStack_d4 = pvStack_104;
    iStack_d0 = iStack_100;
    pSStack_cc = (System_ArgumentNullException *)pSStack_fc;
    pvStack_bc = pvStack_104;
    iStack_b8 = iStack_100;
    pvStack_b4 = pSStack_fc;
    if (*(int *)((int)pvVar10 + 0x10) < 1) {
      if (iVar13 == 0) goto LAB_0003d1ce;
      iVar17 = 1;
LAB_0003cc7e:
      func_0x00e97d5c(&uStack_a8,0x14,iVar13);
      iVar15 = (*(code *)*uStack_a4)(uStack_a8);
    }
    else {
      if (iVar13 == 0) goto LAB_0003d1ce;
      func_0x00e97d5c(&uStack_a8,0x14,iVar13);
      uVar4 = (*(code *)*uStack_a4)(uStack_a8);
      iVar15 = *(int *)((int)pvVar10 + 0x10);
      iVar17 = func_0x00e0c244(uVar4,iVar15);
      iVar17 = iVar17 + 1;
      if (iVar15 < 1) goto LAB_0003cc7e;
    }
    uVar4 = *(undefined4 *)PTR_DAT_0127c624;
    func_0x00e87108(uVar4);
    piVar11 = (int *)func_0x00e86138(uVar4,iVar17,iVar15);
    puVar2 = PTR_DAT_0127c628;
    uVar4 = *(undefined4 *)PTR_DAT_0127c628;
    func_0x00e87108(uVar4);
    pUVar7 = (UnityEngine_Transform *)func_0x00e860a0(uVar4,iVar15);
    uVar4 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar4);
    iVar17 = func_0x00e860a0(uVar4,iVar17);
    if (iVar13 != 0) {
      func_0x00e97d5c(&uStack_a8,0x14);
      iVar15 = (*(code *)*uStack_a4)(uStack_a8);
      pvVar18 = (void *)0x0;
      uStack_268 = 0;
      pvVar19 = pvVar10;
      for (iVar23 = 0; iVar23 < iVar15; iVar23 = iVar23 + 1) {
        func_0x00e97d5c(&uStack_a8,0x1f,iVar13);
        uVar38 = (*(code *)*uStack_a4)(uStack_a8,iVar23);
        pUVar8 = (UnityEngine_Transform *)uVar38;
        NGUIMath::CalculateRelativeWidgetBounds
                  ((UnityEngine_Bounds *)(auStack_12c + 0xc),(void *)((ulonglong)uVar38 >> 0x20),
                   pUVar8,pUVar8,in_stack_fffffd50);
        uStack_b0 = CONCAT44(pvStack_10c,uStack_110);
        puStack_c0 = (undefined1 *)auStack_12c._12_4_;
        pvStack_bc = pvStack_11c;
        iStack_b8 = iStack_118;
        pvStack_b4 = pvStack_114;
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_12c,pUVar8);
        method_03 = (void *)auStack_12c._4_4_;
        pvVar10 = (void *)auStack_12c._0_4_;
        __this_19.m_Extents.z = (float)in_stack_fffffd54;
        __this_19.m_Extents.y = (float)in_stack_fffffd50;
        __this_19.m_Center.y = (float)&puStack_c0;
        __this_19.m_Center.x = (float)auStack_138;
        __this_19.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_19.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UVar1 = UnityEngine.Bounds::get_min(__this_19,in_stack_fffffd58);
        b_00.y = (float)extraout_s4;
        b_00.x = (float)extraout_s3;
        b_00.z = extraout_s5;
        pvVar39 = pvVar10;
        method_02 = method_03;
        UVar1 = UnityEngine.Vector3::Scale(&uStack_144,UVar1,b_00,(void *)0x0);
        uVar4 = 0;
        __this_20.m_Center.y = (float)uStack_144;
        __this_20.m_Center.x = (float)&puStack_c0;
        __this_20.m_Center.z = (float)(undefined4)uStack_140;
        __this_20.m_Extents.x = (float)uStack_140._4_4_;
        __this_20.m_Extents.y = (float)(int)(ZEXT48(pvVar39) << 0x20);
        __this_20.m_Extents.z = (float)(int)((ZEXT48(pvVar39) << 0x20) >> 0x20);
        UnityEngine.Bounds::set_min(__this_20,UVar1,method_02);
        __this_21.m_Extents.z = (float)pvVar39;
        __this_21.m_Extents.y = (float)uVar4;
        __this_21.m_Center.y = (float)&puStack_c0;
        __this_21.m_Center.x = (float)auStack_150;
        __this_21.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_21.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UVar1 = UnityEngine.Bounds::get_max(__this_21,method_02);
        uVar4 = 0;
        b_01.y = (float)extraout_s4_00;
        b_01.x = (float)extraout_s3_00;
        b_01.z = extraout_s5_00;
        UVar1 = UnityEngine.Vector3::Scale(&uStack_15c,UVar1,b_01,(void *)0x0);
        __this_22.m_Center.y = (float)uStack_15c;
        __this_22.m_Center.x = (float)&puStack_c0;
        __this_22.m_Center.z = (float)(undefined4)uStack_158;
        __this_22.m_Extents.x = (float)uStack_158._4_4_;
        __this_22.m_Extents.y = (float)(int)(ZEXT48(pvVar10) << 0x20);
        __this_22.m_Extents.z = (float)(int)((ZEXT48(pvVar10) << 0x20) >> 0x20);
        pvVar10 = pvVar19;
        UnityEngine.Bounds::set_max(__this_22,UVar1,method_03);
        UStack_180.m_UnityRuntimeReferenceData.cachedPtr = puStack_c0;
        pvStack_170 = pvStack_bc;
        iStack_16c = iStack_b8;
        pvStack_168 = pvStack_b4;
        uStack_164 = uStack_b0;
        if (piVar11 == (int *)0x0) goto LAB_0003d1ce;
        puVar26 = (undefined4 *)
                  ((int)piVar11 +
                  (int)(*(int *)(piVar11[2] + 8) * uStack_268 + (int)pvVar18) *
                  *(int *)(*piVar11 + 0x80) + 0x10);
        *puVar26 = puStack_c0;
        puVar26[1] = pvStack_bc;
        puVar26[2] = iStack_b8;
        puVar26[3] = pvStack_b4;
        *(ulonglong *)(puVar26 + 4) = uStack_b0;
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
        pvVar19 = pvVar10;
        if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pvVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_23.m_Extents.x = (float)iStack_b8;
        __this_23.m_Center.z = (float)pvStack_bc;
        __this_23.m_Extents.z = (float)(undefined4)uStack_b0;
        __this_23.m_Extents.y = (float)pvStack_b4;
        __this_23.m_Center.y = (float)puStack_c0;
        __this_23.m_Center.x = (float)((int)pUVar7 + (int)pvVar18 * 0x18 + 0x10);
        bounds_00.m_Center.z = (float)uVar4;
        bounds_00.m_Center.x = (float)(int)(uStack_b0 >> 0x20);
        bounds_00.m_Center.y = (float)(int)((uStack_b0 >> 0x20) >> 0x20);
        bounds_00.m_Extents.x = (float)(int)in_stack_fffffd64;
        bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffd64 >> 0x20);
        bounds_00.m_Extents.z = in_stack_fffffd6c;
        UnityEngine.Bounds::Encapsulate(__this_23,bounds_00,pvVar19);
        if (iVar17 == 0) goto LAB_0003d1ce;
        if (*(uint *)(iVar17 + 0xc) <= uStack_268) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_24.m_Extents.x = (float)iStack_b8;
        __this_24.m_Center.z = (float)pvStack_bc;
        __this_24.m_Extents.z = (float)(undefined4)uStack_b0;
        __this_24.m_Extents.y = (float)pvStack_b4;
        __this_24.m_Center.y = (float)puStack_c0;
        __this_24.m_Center.x = (float)(iVar17 + 0x10 + uStack_268 * 0x18);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_b0._4_4_;
        bounds.m_Center.z = (float)uVar4;
        bounds.m_Extents.x = (float)(int)in_stack_fffffd64;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffd64 >> 0x20);
        bounds.m_Extents.z = in_stack_fffffd6c;
        in_stack_fffffd50 = pvStack_b4;
        in_stack_fffffd54 = (undefined4)uStack_b0;
        in_stack_fffffd58 = uStack_b0._4_4_;
        UnityEngine.Bounds::Encapsulate(__this_24,bounds,pvVar19);
        pvVar18 = (void *)((int)pvVar18 + 1);
        if (!((int)pvVar18 < *(int *)((int)pvVar10 + 0x10) || *(int *)((int)pvVar10 + 0x10) < 1)) {
          uStack_268 = uStack_268 + 1;
          pvVar18 = (void *)0x0;
        }
      }
      func_0x00e97d5c(&uStack_a8,0x14,iVar13);
      iVar15 = (*(code *)*uStack_a4)(uStack_a8);
      if (0 < iVar15) {
        pvVar18 = (void *)0x0;
        uStack_268 = 0;
        uVar38 = 0;
        iVar23 = 0;
        uVar27 = 0;
        do {
          func_0x00e97d5c(&uStack_a8,0x1f,iVar13);
          __this_26 = (UnityEngine_Transform *)(*(code *)*uStack_a4)(uStack_a8,iVar23);
          bVar3 = piVar11 == (int *)0x0;
          pUVar8 = __this_26;
          if (!bVar3) {
            pUVar8 = (UnityEngine_Transform *)
                     ((int)piVar11 +
                     (int)(*(int *)(piVar11[2] + 8) * uStack_268 + (int)pvVar18) *
                     *(int *)(*piVar11 + 0x80) + 0x10);
          }
          pvStack_d8 = pUVar8->klass;
          pvStack_d4 = pUVar8->monitor;
          iStack_d0 = (pUVar8->m_UnityRuntimeReferenceData).instanceID;
          pSStack_cc = (pUVar8->m_UnityRuntimeReferenceData).cachedPtr;
          uStack_c8._0_4_ = pUVar8[1].klass;
          uStack_c8._4_4_ = pUVar8[1].monitor;
          if (!bVar3) {
            pUVar8 = pUVar7;
          }
          if (bVar3 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
          if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= pvVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar26 = (undefined4 *)((int)pUVar7 + (int)pvVar18 * 0x18 + 0x10);
          ppuStack_f0 = (undefined1 **)*puVar26;
          pvStack_ec = (void *)puVar26[1];
          if (iVar17 == 0) goto LAB_0003d1ce;
          if (*(uint *)(iVar17 + 0xc) <= uStack_268) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar26 = (undefined4 *)(iVar17 + 0x10 + uStack_268 * 0x18);
          pSStack_108 = (System_String *)*puVar26;
          pvStack_104 = (void *)puVar26[1];
          iStack_100 = puVar26[2];
          pSStack_fc = (System_String *)puVar26[3];
          uStack_f8 = *(undefined8 *)(puVar26 + 4);
          if (__this_26 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
          UnityEngine.Transform::get_localPosition(&UStack_180,__this_26);
          __this_00.m_Extents.z = (float)in_stack_fffffd54;
          __this_00.m_Extents.y = (float)in_stack_fffffd50;
          __this_00.m_Center.y = (float)&pvStack_d8;
          __this_00.m_Center.x = (float)auStack_18c;
          __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
          __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_extents(__this_00,in_stack_fffffd58);
          uVar28 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
          uVar33 = CONCAT44(uVar28,auStack_18c[0]);
          __this_01.m_Extents.z = (float)in_stack_fffffd54;
          __this_01.m_Extents.y = (float)in_stack_fffffd50;
          __this_01.m_Center.y = (float)&pvStack_d8;
          __this_01.m_Center.x = (float)auStack_198;
          __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
          __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_center(__this_01,in_stack_fffffd58);
          uVar30 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          uVar36 = CONCAT44(uVar30,auStack_198[0]);
          __this_02.m_Extents.z = (float)in_stack_fffffd54;
          __this_02.m_Extents.y = (float)in_stack_fffffd50;
          __this_02.m_Center.y = (float)&pvStack_d8;
          __this_02.m_Center.x = (float)auStack_1a4;
          __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
          __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_min(__this_02,in_stack_fffffd58);
          uVar31 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
          uVar35 = CONCAT44(uVar31,auStack_1a4[0]);
          __this_03.m_Extents.z = (float)in_stack_fffffd54;
          __this_03.m_Extents.y = (float)in_stack_fffffd50;
          __this_03.m_Center.y = (float)&ppuStack_f0;
          __this_03.m_Center.x = (float)auStack_1b0;
          __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
          __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_min(__this_03,in_stack_fffffd58);
          uVar33 = FloatVectorAdd(uVar38,uVar33,2);
          uVar35 = FloatVectorSub(uVar35,CONCAT44(UVar1.y,auStack_1b0[0]),2,0x20);
          uVar33 = FloatVectorSub(uVar33,uVar36,2,0x20);
          uVar36 = FloatVectorAdd(uVar35,CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar10 + 0x18)),2);
          uVar33 = FloatVectorAdd(uVar33,uVar36,2);
          uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          uVar32 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
          if (*(int *)((int)pvVar10 + 0x14) == 0) {
            __this_04.m_Extents.z = (float)in_stack_fffffd54;
            __this_04.m_Extents.y = (float)in_stack_fffffd50;
            __this_04.m_Center.y = (float)&pvStack_d8;
            __this_04.m_Center.x = (float)auStack_1bc;
            __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
            __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_extents(__this_04,in_stack_fffffd58);
            uVar29 = CONCAT44(uVar30,uStack_1b8);
            __this_05.m_Extents.z = (float)in_stack_fffffd54;
            __this_05.m_Extents.y = (float)in_stack_fffffd50;
            __this_05.m_Center.y = (float)&pvStack_d8;
            __this_05.m_Center.x = (float)auStack_1c8;
            __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_12 << 0x20);
            __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_12 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_center(__this_05,in_stack_fffffd58);
            uVar35 = CONCAT44(uVar28,uStack_1c4);
            __this_06.m_Extents.z = (float)in_stack_fffffd54;
            __this_06.m_Extents.y = (float)in_stack_fffffd50;
            __this_06.m_Center.y = (float)&pvStack_d8;
            __this_06.m_Center.x = (float)auStack_1d4;
            __this_06.m_Center.z = (float)(int)((ulonglong)extraout_r3_13 << 0x20);
            __this_06.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_13 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_max(__this_06,in_stack_fffffd58);
            unaff_d14 = CONCAT44(uVar31,uStack_1d0);
            __this_07.m_Extents.z = (float)in_stack_fffffd54;
            __this_07.m_Extents.y = (float)in_stack_fffffd50;
            __this_07.m_Center.y = (float)&pvStack_d8;
            __this_07.m_Center.x = (float)auStack_1e0;
            __this_07.m_Center.z = (float)(int)((ulonglong)extraout_r3_14 << 0x20);
            __this_07.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_14 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_min(__this_07,in_stack_fffffd58);
            unaff_d15 = CONCAT44(uVar32,uStack_1dc);
            __this_08.m_Extents.z = (float)in_stack_fffffd54;
            __this_08.m_Extents.y = (float)in_stack_fffffd50;
            __this_08.m_Center.y = (float)&pSStack_108;
            __this_08.m_Center.x = (float)auStack_1ec;
            __this_08.m_Center.z = (float)(int)((ulonglong)extraout_r3_15 << 0x20);
            __this_08.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_15 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_max(__this_08,in_stack_fffffd58);
            uVar36 = CONCAT44(uVar4,uStack_1e8);
            __this_09.m_Extents.z = (float)in_stack_fffffd54;
            __this_09.m_Extents.y = (float)in_stack_fffffd50;
            __this_09.m_Center.y = (float)&pSStack_108;
            __this_09.m_Center.x = (float)auStack_1f8;
            __this_09.m_Center.z = (float)(int)((ulonglong)extraout_r3_16 << 0x20);
            __this_09.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_16 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Bounds::get_min(__this_09,in_stack_fffffd58);
            uVar37 = FloatVectorSub(unaff_d14,unaff_d15,2,0x20);
            uVar34 = FloatVectorNeg(uVar27,2,2);
            uVar37 = FloatVectorSub(uVar37,uVar36,2,0x20);
            uVar34 = FloatVectorSub(uVar34,uVar29,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,CONCAT44(UVar1.y,uStack_1f4),2);
            uVar35 = FloatVectorSub(uVar34,uVar35,2,0x20);
            uVar34 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
            uVar34 = FloatVectorSub(uVar34,CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar10 + 0x1c)),2,
                                    0x20);
            uVar35 = FloatVectorAdd(uVar35,uVar34,2);
            uVar4 = (undefined4)((ulonglong)uVar35 >> 0x20);
            uVar24 = extraout_r3_17;
          }
          else {
            __this_10.m_Extents.z = (float)in_stack_fffffd54;
            __this_10.m_Extents.y = (float)in_stack_fffffd50;
            __this_10.m_Center.y = (float)&pvStack_d8;
            __this_10.m_Center.x = (float)auStack_204;
            __this_10.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
            __this_10.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_extents(__this_10,in_stack_fffffd58);
            uVar29 = CONCAT44(uVar30,uStack_200);
            __this_11.m_Extents.z = (float)in_stack_fffffd54;
            __this_11.m_Extents.y = (float)in_stack_fffffd50;
            __this_11.m_Center.y = (float)&pvStack_d8;
            __this_11.m_Center.x = (float)auStack_210;
            __this_11.m_Center.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_11.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_center(__this_11,in_stack_fffffd58);
            uVar35 = CONCAT44(uVar28,uStack_20c);
            __this_12.m_Extents.z = (float)in_stack_fffffd54;
            __this_12.m_Extents.y = (float)in_stack_fffffd50;
            __this_12.m_Center.y = (float)&pvStack_d8;
            __this_12.m_Center.x = (float)auStack_21c;
            __this_12.m_Center.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
            __this_12.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_max(__this_12,in_stack_fffffd58);
            uVar36 = CONCAT44(uVar4,uStack_218);
            __this_13.m_Extents.z = (float)in_stack_fffffd54;
            __this_13.m_Extents.y = (float)in_stack_fffffd50;
            __this_13.m_Center.y = (float)&pvStack_d8;
            __this_13.m_Center.x = (float)auStack_228;
            __this_13.m_Center.z = (float)(int)((ulonglong)extraout_r3_08 << 0x20);
            __this_13.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_08 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_min(__this_13,in_stack_fffffd58);
            unaff_d14 = CONCAT44(uVar31,uStack_224);
            __this_14.m_Extents.z = (float)in_stack_fffffd54;
            __this_14.m_Extents.y = (float)in_stack_fffffd50;
            __this_14.m_Center.y = (float)&pSStack_108;
            __this_14.m_Center.x = (float)auStack_234;
            __this_14.m_Center.z = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
            __this_14.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_max(__this_14,in_stack_fffffd58);
            unaff_d15 = CONCAT44(uVar32,uStack_230);
            __this_15.m_Extents.z = (float)in_stack_fffffd54;
            __this_15.m_Extents.y = (float)in_stack_fffffd50;
            __this_15.m_Center.y = (float)&pSStack_108;
            __this_15.m_Center.x = (float)auStack_240;
            __this_15.m_Center.z = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
            __this_15.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Bounds::get_min(__this_15,in_stack_fffffd58);
            uVar34 = FloatVectorSub(uVar36,unaff_d14,2,0x20);
            uVar37 = FloatVectorAdd(uVar27,uVar29,2);
            uVar34 = FloatVectorSub(uVar34,unaff_d15,2,0x20);
            uVar37 = FloatVectorSub(uVar37,uVar35,2,0x20);
            uVar35 = FloatVectorAdd(uVar34,CONCAT44(UVar1.y,uStack_23c),2);
            uVar35 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
            uVar35 = FloatVectorSub(uVar35,CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar10 + 0x1c)),2,
                                    0x20);
            uVar35 = FloatVectorAdd(uVar37,uVar35,2);
            uVar4 = (undefined4)((ulonglong)uVar35 >> 0x20);
            uVar24 = extraout_r3_11;
          }
          __this_16.m_Extents.z = (float)in_stack_fffffd54;
          __this_16.m_Extents.y = (float)in_stack_fffffd50;
          __this_16.m_Center.y = (float)&ppuStack_f0;
          __this_16.m_Center.x = (float)auStack_24c;
          __this_16.m_Center.z = (float)(int)((ulonglong)uVar24 << 0x20);
          __this_16.m_Extents.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_16,in_stack_fffffd58);
          unaff_d8 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),auStack_24c[0]);
          __this_17.m_Extents.z = (float)in_stack_fffffd54;
          __this_17.m_Extents.y = (float)in_stack_fffffd50;
          __this_17.m_Center.y = (float)&ppuStack_f0;
          __this_17.m_Center.x = (float)auStack_258;
          __this_17.m_Center.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
          __this_17.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_min(__this_17,in_stack_fffffd58);
          unaff_d12 = CONCAT44(uVar4,*(undefined4 *)((int)pvVar10 + 0x18));
          in_stack_fffffd50 = (void *)0x0;
          unaff_d13 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),auStack_258[0]);
          UnityEngine.Transform::set_localPosition(__this_26,UVar1,(void *)uVar33);
          uVar33 = FloatVectorSub(unaff_d8,unaff_d13,2,0x20);
          uVar36 = FloatVectorAdd(unaff_d12,unaff_d12,2);
          pvVar18 = (void *)((int)pvVar18 + 1);
          uVar33 = FloatVectorAdd(uVar33,uVar36,2);
          uVar38 = FloatVectorAdd(uVar38,uVar33,2);
          if ((*(int *)((int)pvVar10 + 0x10) <= (int)pvVar18) && (0 < *(int *)((int)pvVar10 + 0x10))
             ) {
            pvVar18 = (void *)0x0;
            __this_18.m_Extents.z = (float)in_stack_fffffd54;
            __this_18.m_Extents.y = (float)in_stack_fffffd50;
            __this_18.m_Center.y = (float)&pSStack_108;
            __this_18.m_Center.x = (float)auStack_264;
            __this_18.m_Center.z = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
            __this_18.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
            UVar1 = UnityEngine.Bounds::get_size(__this_18,in_stack_fffffd58);
            uVar38 = 0;
            uVar33 = FloatVectorAdd(CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar10 + 0x1c)),
                                    CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar10 + 0x1c)),2);
            uStack_268 = uStack_268 + 1;
            uVar33 = FloatVectorAdd(CONCAT44(extraout_s3_01,uStack_260),uVar33,2);
            uVar27 = FloatVectorAdd(uVar27,uVar33,2);
          }
          iVar23 = iVar23 + 1;
        } while (iVar23 < iVar15);
      }
      return iVar15;
    }
LAB_0003d1ce:
    uVar38 = func_0x00e899f0();
    pUVar12 = NGUIMath::CalculateRelativeWidgetBounds
                        ((UnityEngine_Bounds *)uVar38,(void *)((ulonglong)uVar38 >> 0x20),root,root,
                         in_stack_fffffd44);
    return (int)pUVar12;
  }
  pSVar6 = UnityEngine.Object::get_name((UnityEngine_Object *)b,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar13 = func_0x00e8e7f8(0x59c,pSVar5,pSVar6,0);
    *(int *)PTR_DAT_0127fa6c = iVar13;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar14 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar14 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&uStack_1c,0xb);
    iVar13 = (*(code *)*unaff_r8)(uStack_1c);
    if (iVar13 != 0) {
      func_0x00e97d5c(&uStack_1c,6);
      iVar13 = (*(code *)*unaff_r8)(uStack_1c,pSVar5,pSVar6,0);
      return iVar13;
    }
  }
  func_0x00e899f0();
  if (cRam01424f7c == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar13 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar13;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar14 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar14 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar13 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar13 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      iVar13 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,extraout_r2_01,extraout_r3_20);
      return iVar13;
    }
  }
  func_0x00e899f0();
  iVar13 = 0x1424f80;
  if (cRam01424f80 == '\0') {
    uVar4 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar4;
    cRam01424f80 = '\x01';
  }
  iVar17 = (int)in_stack_ffffff98;
  puVar26 = (undefined4 *)((ulonglong)in_stack_ffffff98 >> 0x20);
  if (iStack_44 == 0) {
    pSVar16 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar16,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar16);
  }
  else {
    func_0x00e97d5c(auStack_5e + -10,0xb,iStack_44);
    iVar15 = (*(code *)*puVar26)(iVar17);
    if (iVar15 != 0) {
      func_0x00e97d5c(auStack_5e + -10,6);
      iVar13 = (*(code *)*puVar26)(iVar17,extraout_r1_00,extraout_r2_02,extraout_r3_21);
      return iVar13;
    }
  }
  func_0x00e899f0();
  uVar25 = (uint)((ulonglong)in_stack_ffffff90 >> 0x20);
  uVar24 = 0x1424f84;
  if (cRam01424f84 == '\0') {
    uVar4 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar4;
    uVar4 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar4;
    cRam01424f84 = '\x01';
    iVar13 = extraout_r3_20;
  }
  if (extraout_r3_20 == 0) {
LAB_0052cba6:
    uVar25 = uVar24;
    iVar17 = iVar13;
    pSVar16 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar16,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar16);
  }
  else {
    if (extraout_r1_01 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      __this_27 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(__this_27,(void *)0x0);
      func_0x0051eca8(__this_27);
      goto LAB_0052cba6;
    }
    iVar15 = *(int *)(extraout_r1_01 + 8);
    if (iVar15 < (int)extraout_r2_03) goto LAB_0052cb86;
    if (extraout_r3_22 == 0) goto LAB_0052cb82;
    unaff_r11 = *(int *)(extraout_r3_22 + 8);
    iVar13 = iVar17;
    uVar24 = uVar25;
    if ((iVar17 < 0) ||
       (0x7fffffff < uVar25 ||
        (unaff_r11 < (int)uVar25 || (System_ArgumentNullException *)0x7fffffff < extraout_r2_03)))
    goto LAB_0052cb86;
    uVar4 = (undefined4)((ulonglong)in_stack_ffffff68 >> 0x20);
    if (iVar17 == 0) {
      return 0;
    }
    uStack_a4 = (undefined4 *)extraout_r3_22;
    func_0x00e97d5c(auStack_5e + -0x36,0xb);
    iVar13 = (*(code *)*in_stack_ffffff70)(uVar4);
    pSVar16 = extraout_r2_03;
    if (iVar13 != 0) {
      iVar15 = iVar15 - (int)extraout_r2_03;
      func_0x00e97d5c(auStack_5e + -0x36,7);
      iVar13 = unaff_r11 - uVar25;
      if (iVar17 <= (int)(unaff_r11 - uVar25)) {
        iVar13 = iVar17;
      }
      iStack_b8 = (int)uStack_a4;
      uStack_b0 = CONCAT44(puVar26,iVar13);
      if (iVar15 < iVar17) {
        iVar17 = iVar15;
      }
      pvStack_b4 = (void *)uVar25;
      iVar13 = (*(code *)*in_stack_ffffff70)(uVar4,extraout_r1_01,extraout_r2_03,iVar17);
      return iVar13;
    }
  }
  func_0x00e899f0();
  pvStack_bc = (void *)0x52cbdb;
  uStack_c8 = CONCAT44(uVar25,iVar17);
  pvStack_d4 = (void *)extraout_r1_01;
  pSStack_cc = pSVar16;
  puStack_c0 = auStack_5e + -0x16;
  if (cRam01424f88 == '\0') {
    uVar4 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar4;
    uVar4 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar4;
  }
  switch(extraout_r3_23) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
code_r0x0052cd80:
    pvVar10 = *(void **)PTR_DAT_0127c380;
    if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
      pvVar10 = (void *)func_0x00e97f1c();
    }
    bVar3 = true;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = System.String::CompareOrdinalUnchecked
                       ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,
                        (void *)((ulonglong)in_stack_ffffff20 >> 0x20));
    return iVar13;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                       ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,
                        (void *)((ulonglong)in_stack_ffffff20 >> 0x20));
    return iVar13;
  default:
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar13 = (int)in_stack_ffffff20;
    pSVar5 = (System_String *)func_0x00e860a0(uVar4,1);
    __this_28 = (System_ArgumentException *)
                func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,&pvStack_d8);
    pvVar10 = extraout_r3_24;
    if (pSVar5 == (System_String *)0x0) {
      func_0x00e899f0();
      pvVar10 = extraout_r3_25;
    }
    if (*(int *)&pSVar5->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = extraout_r3_26;
    }
    if (__this_28 != (System_ArgumentException *)0x0) {
      iVar17 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),__this_28->klass);
      pvVar10 = extraout_r3_27;
      if (iVar17 == 0) goto LAB_0052ced6;
    }
    *(System_ArgumentException **)((int)&pSVar5[1].klass + 2) = __this_28;
    pSVar5 = Locale::GetText(PTR_DAT_01284258,*(System_String **)PTR_DAT_01284258,pSVar5,pvVar10);
    __this_28 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor
              (__this_28,pSVar5,*(System_String **)PTR_DAT_0128425c,(void *)0x0);
    func_0x0051eca8(__this_28);
LAB_0052ced6:
    func_0x00e89c8c();
    func_0x0051eca8();
    pvStack_ec = (void *)0x52cedf;
    uStack_f8 = CONCAT44(extraout_r3_23,__this_28);
    if (extraout_r1_02 == 0) {
      iVar17 = 0;
      if (in_stack_ffffff18 != 0) {
        iVar17 = -1;
      }
    }
    else if (in_stack_ffffff18 == 0) {
      iVar17 = 1;
    }
    else {
      iVar17 = 0;
      pSStack_108 = strA;
      iStack_100 = unaff_r11;
      pSStack_fc = pSVar5;
      ppuStack_f0 = &puStack_c0;
      pvVar10 = in_stack_ffffff1c;
      pvVar18 = (void *)System.Math::Min((void *)0x0,val1,
                                         *(int *)(extraout_r1_02 + 8) - extraout_r2_04,(void *)0x0);
      pvVar19 = (void *)System.Math::Min((void *)0x0,iVar13,
                                         *(int *)(in_stack_ffffff18 + 8) - (int)in_stack_ffffff1c,
                                         (void *)0x0);
      if (pvVar18 != pvVar19 || extraout_r1_02 != in_stack_ffffff18) {
        pvStack_10c = (void *)FUN_00e73f58(pvVar19,method_00);
        iVar13 = FUN_00e73f58(pvStack_10c,method_01);
        iVar17 = System.Math::Min((void *)0x0,(int)pvVar18,(int)pvVar19,(void *)0x0);
        puVar21 = (ushort *)(extraout_r1_02 + extraout_r2_04 * 2 + (int)pvStack_10c);
        puVar20 = puVar21 + iVar17;
        if (puVar21 < puVar20) {
          puVar22 = (ushort *)(in_stack_ffffff18 + (int)pvVar10 * 2 + iVar13);
          do {
            if ((uint)*puVar21 != (uint)*puVar22) {
              return (uint)*puVar21 - (uint)*puVar22;
            }
            puVar21 = puVar21 + 1;
            puVar22 = puVar22 + 1;
          } while (puVar21 < puVar20);
        }
        iVar17 = (int)pvVar18 - (int)pvVar19;
      }
    }
    return iVar17;
  }
  pvVar10 = *(void **)PTR_DAT_0127c380;
  if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
    pvVar10 = (void *)func_0x00e97f1c();
  }
  bVar3 = false;
code_r0x0052cdac:
  iVar13 = System.String::Compare(pvVar10,strA,strB,bVar3,pSVar14,in_stack_ffffff1c);
  return iVar13;
}



// System_Collections_Generic_List_Transform__o* UITable__get_children (UITable_o* __this, const MethodInfo* method);
// RVA 0x389c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UITable::get_children(UITable *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  UnityEngine_Bounds __this_06;
  UnityEngine_Bounds __this_07;
  UnityEngine_Bounds __this_08;
  UnityEngine_Bounds __this_09;
  UnityEngine_Bounds __this_10;
  UnityEngine_Bounds __this_11;
  UnityEngine_Bounds __this_12;
  UnityEngine_Bounds __this_13;
  UnityEngine_Bounds __this_14;
  UnityEngine_Bounds __this_15;
  UnityEngine_Bounds __this_16;
  UnityEngine_Bounds __this_17;
  UnityEngine_Bounds __this_18;
  UnityEngine_Bounds __this_19;
  UnityEngine_Bounds __this_20;
  UnityEngine_Bounds __this_21;
  UnityEngine_Bounds __this_22;
  UnityEngine_Bounds __this_23;
  UnityEngine_Bounds __this_24;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *pUVar9;
  void *pvVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 *puVar13;
  UnityEngine_Transform *__this_25;
  int *piVar14;
  UnityEngine_Bounds *pUVar15;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Transform *root;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint uVar16;
  uint extraout_r3_18;
  uint extraout_r3_19;
  int iVar17;
  void *pvVar18;
  int iVar19;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined8 unaff_d12;
  undefined4 uVar21;
  undefined8 unaff_d13;
  undefined4 uVar23;
  undefined8 uVar22;
  undefined8 unaff_d14;
  undefined4 uVar24;
  undefined8 unaff_d15;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *in_stack_fffffd54;
  void *in_stack_fffffd60;
  undefined4 in_stack_fffffd64;
  void *pvVar32;
  void *in_stack_fffffd68;
  void *method_00;
  void *method_01;
  undefined8 in_stack_fffffd74;
  float in_stack_fffffd7c;
  uint uStack_258;
  undefined1 auStack_254 [4];
  undefined4 uStack_250;
  undefined4 auStack_248 [3];
  undefined4 auStack_23c [3];
  undefined1 auStack_230 [4];
  undefined4 uStack_22c;
  undefined1 auStack_224 [4];
  undefined4 uStack_220;
  undefined1 auStack_218 [4];
  undefined4 uStack_214;
  undefined1 auStack_20c [4];
  undefined4 uStack_208;
  undefined1 auStack_200 [4];
  undefined4 uStack_1fc;
  undefined1 auStack_1f4 [4];
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [4];
  undefined4 uStack_1e4;
  undefined1 auStack_1dc [4];
  undefined4 uStack_1d8;
  undefined1 auStack_1d0 [4];
  undefined4 uStack_1cc;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined1 auStack_1ac [4];
  undefined4 uStack_1a8;
  undefined4 auStack_1a0 [3];
  undefined4 auStack_194 [3];
  undefined4 auStack_188 [3];
  undefined4 auStack_17c [3];
  UnityEngine_Transform UStack_170;
  void *pvStack_160;
  int iStack_15c;
  void *pvStack_158;
  ulonglong uStack_154;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [16];
  void *pvStack_10c;
  int iStack_108;
  void *pvStack_104;
  ulonglong uStack_100;
  undefined4 uStack_f8;
  void *pvStack_f4;
  int iStack_f0;
  void *pvStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  void *pvStack_dc;
  int iStack_d8;
  void *pvStack_d4;
  undefined8 uStack_d0;
  void *pvStack_c8;
  void *pvStack_c4;
  int iStack_c0;
  void *pvStack_bc;
  undefined8 uStack_b8;
  void *pvStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bf9c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4f);
    *(undefined4 *)PTR_DAT_0127c654 = uVar4;
    uVar4 = func_0x00e8e864(0x91);
    *(undefined4 *)PTR_DAT_0127c860 = uVar4;
    uVar4 = func_0x00e8e864(0x80000077);
    *(undefined4 *)PTR_DAT_0127c64c = uVar4;
    uVar4 = func_0x00e8e864(0x80000078);
    *(undefined4 *)PTR_DAT_0127c764 = uVar4;
    cRam0141bf9c = '\x01';
  }
  if (__this->mChildren != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) goto LAB_0003cb9a;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mChildren != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x17);
      (*(code *)*puStack_24)(uStack_28);
      puVar2 = PTR_DAT_0127c7d4;
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        for (iVar5 = 0; iVar7 = UnityEngine.Transform::get_childCount(pUVar6,(void *)0x0),
            iVar5 < iVar7; iVar5 = iVar5 + 1) {
          pUVar8 = UnityEngine.Transform::GetChild(pUVar6,iVar5,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Implicit
                            ((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
          if (bVar3) {
            if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003cba6;
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar8,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Implicit
                              ((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
            if (bVar3) {
              if (__this->hideInactive != false) {
                pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar8,(void *)0x0);
                pvVar10 = *(void **)puVar2;
                pvVar11 = extraout_r2;
                if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar10 + 0x60) == 0)) {
                  pvVar10 = (void *)func_0x00e97f1c();
                  pvVar11 = extraout_r2_00;
                }
                bVar3 = NGUITools::GetActive(pvVar10,pUVar9,pvVar11);
                if (!bVar3) goto LAB_0003caae;
              }
              if (__this->mChildren == (void *)0x0) goto LAB_0003cba6;
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,pUVar8);
            }
          }
LAB_0003caae:
        }
        if (__this->sorted == false) {
LAB_0003cb9a:
          return __this->mChildren;
        }
        pvVar10 = __this->mChildren;
        pvVar18 = *(void **)PTR_DAT_0127c860;
        pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(pvVar11,(void *)0x0,pvVar18,*(void **)PTR_DAT_0127c64c);
        if (pvVar10 != (void *)0x0) {
          System.Collections.Generic.List<Graphic>::Sort(pvVar10,pvVar11,*(void **)PTR_DAT_0127c764)
          ;
          goto LAB_0003cb9a;
        }
      }
    }
  }
LAB_0003cba6:
  uVar31 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar31 >> 0x20);
  pvVar11 = (void *)uVar31;
  if (cRam0141bfa0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x62);
    *(undefined4 *)PTR_DAT_0127c624 = uVar4;
    uVar4 = func_0x00e8e7f8(100);
    *(undefined4 *)PTR_DAT_0127c628 = uVar4;
    cRam0141bfa0 = '\x01';
  }
  pvStack_f4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_f0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_ec = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c8 = (void *)0x0;
  iStack_e0 = 0;
  pvStack_b0 = (void *)0x0;
  uStack_f8 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  pvStack_dc = pvStack_f4;
  iStack_d8 = iStack_f0;
  pvStack_d4 = pvStack_ec;
  pvStack_c4 = pvStack_f4;
  iStack_c0 = iStack_f0;
  pvStack_bc = pvStack_ec;
  pvStack_ac = pvStack_f4;
  iStack_a8 = iStack_f0;
  pvStack_a4 = pvStack_ec;
  if (*(int *)((int)pvVar11 + 0x10) < 1) {
    if (iVar5 == 0) goto LAB_0003d1ce;
    iVar7 = 1;
LAB_0003cc7e:
    func_0x00e97d5c(&uStack_98,0x14,iVar5);
    iVar19 = (*(code *)*puStack_94)(uStack_98);
  }
  else {
    if (iVar5 == 0) goto LAB_0003d1ce;
    func_0x00e97d5c(&uStack_98,0x14,iVar5);
    uVar4 = (*(code *)*puStack_94)(uStack_98);
    iVar19 = *(int *)((int)pvVar11 + 0x10);
    iVar7 = func_0x00e0c244(uVar4,iVar19);
    iVar7 = iVar7 + 1;
    if (iVar19 < 1) goto LAB_0003cc7e;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c624;
  func_0x00e87108(uVar4);
  piVar12 = (int *)func_0x00e86138(uVar4,iVar7,iVar19);
  puVar2 = PTR_DAT_0127c628;
  uVar4 = *(undefined4 *)PTR_DAT_0127c628;
  func_0x00e87108(uVar4);
  pUVar6 = (UnityEngine_Transform *)func_0x00e860a0(uVar4,iVar19);
  uVar4 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar4);
  iVar7 = func_0x00e860a0(uVar4,iVar7);
  if (iVar5 != 0) {
    func_0x00e97d5c(&uStack_98,0x14);
    iVar19 = (*(code *)*puStack_94)(uStack_98);
    pvVar10 = (void *)0x0;
    uStack_258 = 0;
    pvVar18 = pvVar11;
    for (iVar17 = 0; iVar17 < iVar19; iVar17 = iVar17 + 1) {
      func_0x00e97d5c(&uStack_98,0x1f,iVar5);
      uVar31 = (*(code *)*puStack_94)(uStack_98,iVar17);
      pUVar8 = (UnityEngine_Transform *)uVar31;
      NGUIMath::CalculateRelativeWidgetBounds
                ((UnityEngine_Bounds *)(auStack_11c + 0xc),(void *)((ulonglong)uVar31 >> 0x20),
                 pUVar8,pUVar8,in_stack_fffffd60);
      pvStack_b0 = (void *)auStack_11c._12_4_;
      pvStack_ac = pvStack_10c;
      iStack_a8 = iStack_108;
      pvStack_a4 = pvStack_104;
      uStack_a0 = uStack_100;
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_11c,pUVar8);
      method_01 = (void *)auStack_11c._4_4_;
      pvVar11 = (void *)auStack_11c._0_4_;
      __this_19.m_Extents.z = (float)in_stack_fffffd64;
      __this_19.m_Extents.y = (float)in_stack_fffffd60;
      __this_19.m_Center.y = (float)&pvStack_b0;
      __this_19.m_Center.x = (float)auStack_128;
      __this_19.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_19.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Bounds::get_min(__this_19,in_stack_fffffd68);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      pvVar32 = pvVar11;
      method_00 = method_01;
      UVar1 = UnityEngine.Vector3::Scale(&uStack_134,UVar1,b,(void *)0x0);
      uVar4 = 0;
      __this_20.m_Center.y = (float)uStack_134;
      __this_20.m_Center.x = (float)&pvStack_b0;
      __this_20.m_Center.z = (float)(undefined4)uStack_130;
      __this_20.m_Extents.x = (float)uStack_130._4_4_;
      __this_20.m_Extents.y = (float)(int)(ZEXT48(pvVar32) << 0x20);
      __this_20.m_Extents.z = (float)(int)((ZEXT48(pvVar32) << 0x20) >> 0x20);
      UnityEngine.Bounds::set_min(__this_20,UVar1,method_00);
      __this_21.m_Extents.z = (float)pvVar32;
      __this_21.m_Extents.y = (float)uVar4;
      __this_21.m_Center.y = (float)&pvStack_b0;
      __this_21.m_Center.x = (float)auStack_140;
      __this_21.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_21.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Bounds::get_max(__this_21,method_00);
      uVar4 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar1 = UnityEngine.Vector3::Scale(&uStack_14c,UVar1,b_00,(void *)0x0);
      __this_22.m_Center.y = (float)uStack_14c;
      __this_22.m_Center.x = (float)&pvStack_b0;
      __this_22.m_Center.z = (float)(undefined4)uStack_148;
      __this_22.m_Extents.x = (float)uStack_148._4_4_;
      __this_22.m_Extents.y = (float)(int)(ZEXT48(pvVar11) << 0x20);
      __this_22.m_Extents.z = (float)(int)((ZEXT48(pvVar11) << 0x20) >> 0x20);
      pvVar11 = pvVar18;
      UnityEngine.Bounds::set_max(__this_22,UVar1,method_01);
      UStack_170.m_UnityRuntimeReferenceData.cachedPtr = pvStack_b0;
      pvStack_160 = pvStack_ac;
      iStack_15c = iStack_a8;
      pvStack_158 = pvStack_a4;
      uStack_154 = uStack_a0;
      if (piVar12 == (int *)0x0) goto LAB_0003d1ce;
      puVar13 = (undefined4 *)
                ((int)piVar12 +
                (int)(*(int *)(piVar12[2] + 8) * uStack_258 + (int)pvVar10) *
                *(int *)(*piVar12 + 0x80) + 0x10);
      *puVar13 = pvStack_b0;
      puVar13[1] = pvStack_ac;
      puVar13[2] = iStack_a8;
      puVar13[3] = pvStack_a4;
      *(ulonglong *)(puVar13 + 4) = uStack_a0;
      if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
      pvVar18 = pvVar11;
      if ((pUVar6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_23.m_Extents.x = (float)iStack_a8;
      __this_23.m_Center.z = (float)pvStack_ac;
      __this_23.m_Extents.z = (float)(undefined4)uStack_a0;
      __this_23.m_Extents.y = (float)pvStack_a4;
      __this_23.m_Center.y = (float)pvStack_b0;
      __this_23.m_Center.x = (float)((int)pUVar6 + (int)pvVar10 * 0x18 + 0x10);
      bounds_00.m_Center.z = (float)uVar4;
      bounds_00.m_Center.x = (float)(int)(uStack_a0 >> 0x20);
      bounds_00.m_Center.y = (float)(int)((uStack_a0 >> 0x20) >> 0x20);
      bounds_00.m_Extents.x = (float)(int)in_stack_fffffd74;
      bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffd74 >> 0x20);
      bounds_00.m_Extents.z = in_stack_fffffd7c;
      UnityEngine.Bounds::Encapsulate(__this_23,bounds_00,pvVar18);
      if (iVar7 == 0) goto LAB_0003d1ce;
      if (*(uint *)(iVar7 + 0xc) <= uStack_258) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_24.m_Extents.x = (float)iStack_a8;
      __this_24.m_Center.z = (float)pvStack_ac;
      __this_24.m_Extents.z = (float)(undefined4)uStack_a0;
      __this_24.m_Extents.y = (float)pvStack_a4;
      __this_24.m_Center.y = (float)pvStack_b0;
      __this_24.m_Center.x = (float)(iVar7 + 0x10 + uStack_258 * 0x18);
      bounds.m_Center.y = 0.0;
      bounds.m_Center.x = (float)uStack_a0._4_4_;
      bounds.m_Center.z = (float)uVar4;
      bounds.m_Extents.x = (float)(int)in_stack_fffffd74;
      bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffd74 >> 0x20);
      bounds.m_Extents.z = in_stack_fffffd7c;
      in_stack_fffffd60 = pvStack_a4;
      in_stack_fffffd64 = (undefined4)uStack_a0;
      in_stack_fffffd68 = uStack_a0._4_4_;
      UnityEngine.Bounds::Encapsulate(__this_24,bounds,pvVar18);
      pvVar10 = (void *)((int)pvVar10 + 1);
      if (!((int)pvVar10 < *(int *)((int)pvVar11 + 0x10) || *(int *)((int)pvVar11 + 0x10) < 1)) {
        uStack_258 = uStack_258 + 1;
        pvVar10 = (void *)0x0;
      }
    }
    func_0x00e97d5c(&uStack_98,0x14,iVar5);
    pvVar10 = (void *)(*(code *)*puStack_94)(uStack_98);
    if (0 < (int)pvVar10) {
      pvVar18 = (void *)0x0;
      uStack_258 = 0;
      uVar31 = 0;
      iVar19 = 0;
      uVar20 = 0;
      do {
        func_0x00e97d5c(&uStack_98,0x1f,iVar5);
        __this_25 = (UnityEngine_Transform *)(*(code *)*puStack_94)(uStack_98,iVar19);
        bVar3 = piVar12 == (int *)0x0;
        pUVar8 = __this_25;
        if (!bVar3) {
          pUVar8 = (UnityEngine_Transform *)
                   ((int)piVar12 +
                   (int)(*(int *)(piVar12[2] + 8) * uStack_258 + (int)pvVar18) *
                   *(int *)(*piVar12 + 0x80) + 0x10);
        }
        pvStack_c8 = pUVar8->klass;
        pvStack_c4 = pUVar8->monitor;
        iStack_c0 = (pUVar8->m_UnityRuntimeReferenceData).instanceID;
        pvStack_bc = (pUVar8->m_UnityRuntimeReferenceData).cachedPtr;
        uStack_b8._0_4_ = pUVar8[1].klass;
        uStack_b8._4_4_ = pUVar8[1].monitor;
        if (!bVar3) {
          pUVar8 = pUVar6;
        }
        if (bVar3 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
        if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= pvVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar14 = (int *)((int)pUVar6 + (int)pvVar18 * 0x18 + 0x10);
        iStack_e0 = *piVar14;
        pvStack_dc = (void *)piVar14[1];
        iStack_d8 = piVar14[2];
        pvStack_d4 = (void *)piVar14[3];
        uStack_d0 = *(undefined8 *)(piVar14 + 4);
        if (iVar7 == 0) goto LAB_0003d1ce;
        if (*(uint *)(iVar7 + 0xc) <= uStack_258) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar13 = (undefined4 *)(iVar7 + 0x10 + uStack_258 * 0x18);
        uStack_f8 = *puVar13;
        pvStack_f4 = (void *)puVar13[1];
        iStack_f0 = puVar13[2];
        pvStack_ec = (void *)puVar13[3];
        uStack_e8 = *(undefined8 *)(puVar13 + 4);
        if (__this_25 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
        UnityEngine.Transform::get_localPosition(&UStack_170,__this_25);
        __this_00.m_Extents.z = (float)in_stack_fffffd64;
        __this_00.m_Extents.y = (float)in_stack_fffffd60;
        __this_00.m_Center.y = (float)&pvStack_c8;
        __this_00.m_Center.x = (float)auStack_17c;
        __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
        __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_extents(__this_00,in_stack_fffffd68);
        uVar21 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uVar26 = CONCAT44(uVar21,auStack_17c[0]);
        __this_01.m_Extents.z = (float)in_stack_fffffd64;
        __this_01.m_Extents.y = (float)in_stack_fffffd60;
        __this_01.m_Center.y = (float)&pvStack_c8;
        __this_01.m_Center.x = (float)auStack_188;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_center(__this_01,in_stack_fffffd68);
        uVar23 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar29 = CONCAT44(uVar23,auStack_188[0]);
        __this_02.m_Extents.z = (float)in_stack_fffffd64;
        __this_02.m_Extents.y = (float)in_stack_fffffd60;
        __this_02.m_Center.y = (float)&pvStack_c8;
        __this_02.m_Center.x = (float)auStack_194;
        __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
        __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_02,in_stack_fffffd68);
        uVar24 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
        uVar28 = CONCAT44(uVar24,auStack_194[0]);
        __this_03.m_Extents.z = (float)in_stack_fffffd64;
        __this_03.m_Extents.y = (float)in_stack_fffffd60;
        __this_03.m_Center.y = (float)&iStack_e0;
        __this_03.m_Center.x = (float)auStack_1a0;
        __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
        __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
        UVar1 = UnityEngine.Bounds::get_min(__this_03,in_stack_fffffd68);
        uVar26 = FloatVectorAdd(uVar31,uVar26,2);
        uVar28 = FloatVectorSub(uVar28,CONCAT44(UVar1.y,auStack_1a0[0]),2,0x20);
        uVar26 = FloatVectorSub(uVar26,uVar29,2,0x20);
        uVar29 = FloatVectorAdd(uVar28,CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar11 + 0x18)),2);
        uVar26 = FloatVectorAdd(uVar26,uVar29,2);
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar25 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        if (*(int *)((int)pvVar11 + 0x14) == 0) {
          __this_04.m_Extents.z = (float)in_stack_fffffd64;
          __this_04.m_Extents.y = (float)in_stack_fffffd60;
          __this_04.m_Center.y = (float)&pvStack_c8;
          __this_04.m_Center.x = (float)auStack_1ac;
          __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
          __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_extents(__this_04,in_stack_fffffd68);
          uVar22 = CONCAT44(uVar23,uStack_1a8);
          __this_05.m_Extents.z = (float)in_stack_fffffd64;
          __this_05.m_Extents.y = (float)in_stack_fffffd60;
          __this_05.m_Center.y = (float)&pvStack_c8;
          __this_05.m_Center.x = (float)auStack_1b8;
          __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_12 << 0x20);
          __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_12 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_center(__this_05,in_stack_fffffd68);
          uVar28 = CONCAT44(uVar21,uStack_1b4);
          __this_06.m_Extents.z = (float)in_stack_fffffd64;
          __this_06.m_Extents.y = (float)in_stack_fffffd60;
          __this_06.m_Center.y = (float)&pvStack_c8;
          __this_06.m_Center.x = (float)auStack_1c4;
          __this_06.m_Center.z = (float)(int)((ulonglong)extraout_r3_13 << 0x20);
          __this_06.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_13 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_06,in_stack_fffffd68);
          unaff_d14 = CONCAT44(uVar24,uStack_1c0);
          __this_07.m_Extents.z = (float)in_stack_fffffd64;
          __this_07.m_Extents.y = (float)in_stack_fffffd60;
          __this_07.m_Center.y = (float)&pvStack_c8;
          __this_07.m_Center.x = (float)auStack_1d0;
          __this_07.m_Center.z = (float)(int)((ulonglong)extraout_r3_14 << 0x20);
          __this_07.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_14 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_min(__this_07,in_stack_fffffd68);
          unaff_d15 = CONCAT44(uVar25,uStack_1cc);
          __this_08.m_Extents.z = (float)in_stack_fffffd64;
          __this_08.m_Extents.y = (float)in_stack_fffffd60;
          __this_08.m_Center.y = (float)&uStack_f8;
          __this_08.m_Center.x = (float)auStack_1dc;
          __this_08.m_Center.z = (float)(int)((ulonglong)extraout_r3_15 << 0x20);
          __this_08.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_15 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_08,in_stack_fffffd68);
          uVar29 = CONCAT44(uVar4,uStack_1d8);
          __this_09.m_Extents.z = (float)in_stack_fffffd64;
          __this_09.m_Extents.y = (float)in_stack_fffffd60;
          __this_09.m_Center.y = (float)&uStack_f8;
          __this_09.m_Center.x = (float)auStack_1e8;
          __this_09.m_Center.z = (float)(int)((ulonglong)extraout_r3_16 << 0x20);
          __this_09.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_16 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_min(__this_09,in_stack_fffffd68);
          uVar30 = FloatVectorSub(unaff_d14,unaff_d15,2,0x20);
          uVar27 = FloatVectorNeg(uVar20,2,2);
          uVar30 = FloatVectorSub(uVar30,uVar29,2,0x20);
          uVar27 = FloatVectorSub(uVar27,uVar22,2,0x20);
          uVar30 = FloatVectorAdd(uVar30,CONCAT44(UVar1.y,uStack_1e4),2);
          uVar28 = FloatVectorSub(uVar27,uVar28,2,0x20);
          uVar27 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
          uVar27 = FloatVectorSub(uVar27,CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar11 + 0x1c)),2,
                                  0x20);
          uVar28 = FloatVectorAdd(uVar28,uVar27,2);
          uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
          uVar16 = extraout_r3_17;
        }
        else {
          __this_10.m_Extents.z = (float)in_stack_fffffd64;
          __this_10.m_Extents.y = (float)in_stack_fffffd60;
          __this_10.m_Center.y = (float)&pvStack_c8;
          __this_10.m_Center.x = (float)auStack_1f4;
          __this_10.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
          __this_10.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_extents(__this_10,in_stack_fffffd68);
          uVar22 = CONCAT44(uVar23,uStack_1f0);
          __this_11.m_Extents.z = (float)in_stack_fffffd64;
          __this_11.m_Extents.y = (float)in_stack_fffffd60;
          __this_11.m_Center.y = (float)&pvStack_c8;
          __this_11.m_Center.x = (float)auStack_200;
          __this_11.m_Center.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_11.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_center(__this_11,in_stack_fffffd68);
          uVar28 = CONCAT44(uVar21,uStack_1fc);
          __this_12.m_Extents.z = (float)in_stack_fffffd64;
          __this_12.m_Extents.y = (float)in_stack_fffffd60;
          __this_12.m_Center.y = (float)&pvStack_c8;
          __this_12.m_Center.x = (float)auStack_20c;
          __this_12.m_Center.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
          __this_12.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_12,in_stack_fffffd68);
          uVar29 = CONCAT44(uVar4,uStack_208);
          __this_13.m_Extents.z = (float)in_stack_fffffd64;
          __this_13.m_Extents.y = (float)in_stack_fffffd60;
          __this_13.m_Center.y = (float)&pvStack_c8;
          __this_13.m_Center.x = (float)auStack_218;
          __this_13.m_Center.z = (float)(int)((ulonglong)extraout_r3_08 << 0x20);
          __this_13.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_08 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_min(__this_13,in_stack_fffffd68);
          unaff_d14 = CONCAT44(uVar24,uStack_214);
          __this_14.m_Extents.z = (float)in_stack_fffffd64;
          __this_14.m_Extents.y = (float)in_stack_fffffd60;
          __this_14.m_Center.y = (float)&uStack_f8;
          __this_14.m_Center.x = (float)auStack_224;
          __this_14.m_Center.z = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
          __this_14.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_14,in_stack_fffffd68);
          unaff_d15 = CONCAT44(uVar25,uStack_220);
          __this_15.m_Extents.z = (float)in_stack_fffffd64;
          __this_15.m_Extents.y = (float)in_stack_fffffd60;
          __this_15.m_Center.y = (float)&uStack_f8;
          __this_15.m_Center.x = (float)auStack_230;
          __this_15.m_Center.z = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
          __this_15.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_min(__this_15,in_stack_fffffd68);
          uVar27 = FloatVectorSub(uVar29,unaff_d14,2,0x20);
          uVar30 = FloatVectorAdd(uVar20,uVar22,2);
          uVar27 = FloatVectorSub(uVar27,unaff_d15,2,0x20);
          uVar30 = FloatVectorSub(uVar30,uVar28,2,0x20);
          uVar28 = FloatVectorAdd(uVar27,CONCAT44(UVar1.y,uStack_22c),2);
          uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
          uVar28 = FloatVectorSub(uVar28,CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar11 + 0x1c)),2,
                                  0x20);
          uVar28 = FloatVectorAdd(uVar30,uVar28,2);
          uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
          uVar16 = extraout_r3_11;
        }
        __this_16.m_Extents.z = (float)in_stack_fffffd64;
        __this_16.m_Extents.y = (float)in_stack_fffffd60;
        __this_16.m_Center.y = (float)&iStack_e0;
        __this_16.m_Center.x = (float)auStack_23c;
        __this_16.m_Center.z = (float)(int)((ulonglong)uVar16 << 0x20);
        __this_16.m_Extents.x = (float)(int)(((ulonglong)uVar16 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_16,in_stack_fffffd68);
        unaff_d8 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),auStack_23c[0]);
        __this_17.m_Extents.z = (float)in_stack_fffffd64;
        __this_17.m_Extents.y = (float)in_stack_fffffd60;
        __this_17.m_Center.y = (float)&iStack_e0;
        __this_17.m_Center.x = (float)auStack_248;
        __this_17.m_Center.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
        __this_17.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
        UVar1 = UnityEngine.Bounds::get_min(__this_17,in_stack_fffffd68);
        unaff_d12 = CONCAT44(uVar4,*(undefined4 *)((int)pvVar11 + 0x18));
        in_stack_fffffd60 = (void *)0x0;
        unaff_d13 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),auStack_248[0]);
        UnityEngine.Transform::set_localPosition(__this_25,UVar1,(void *)uVar26);
        uVar26 = FloatVectorSub(unaff_d8,unaff_d13,2,0x20);
        uVar29 = FloatVectorAdd(unaff_d12,unaff_d12,2);
        pvVar18 = (void *)((int)pvVar18 + 1);
        uVar26 = FloatVectorAdd(uVar26,uVar29,2);
        uVar31 = FloatVectorAdd(uVar31,uVar26,2);
        if ((*(int *)((int)pvVar11 + 0x10) <= (int)pvVar18) && (0 < *(int *)((int)pvVar11 + 0x10)))
        {
          pvVar18 = (void *)0x0;
          __this_18.m_Extents.z = (float)in_stack_fffffd64;
          __this_18.m_Extents.y = (float)in_stack_fffffd60;
          __this_18.m_Center.y = (float)&uStack_f8;
          __this_18.m_Center.x = (float)auStack_254;
          __this_18.m_Center.z = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
          __this_18.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_size(__this_18,in_stack_fffffd68);
          uVar31 = 0;
          uVar26 = FloatVectorAdd(CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar11 + 0x1c)),
                                  CONCAT44(UVar1.y,*(undefined4 *)((int)pvVar11 + 0x1c)),2);
          uStack_258 = uStack_258 + 1;
          uVar26 = FloatVectorAdd(CONCAT44(extraout_s3_01,uStack_250),uVar26,2);
          uVar20 = FloatVectorAdd(uVar20,uVar26,2);
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)pvVar10);
    }
    return pvVar10;
  }
LAB_0003d1ce:
  uVar31 = func_0x00e899f0();
  pUVar15 = NGUIMath::CalculateRelativeWidgetBounds
                      ((UnityEngine_Bounds *)uVar31,(void *)((ulonglong)uVar31 >> 0x20),root,root,
                       in_stack_fffffd54);
  return pUVar15;
}



// void UITable__RepositionVariableSize (UITable_o* __this, System_Collections_Generic_List_Transform__o* children, const MethodInfo* method);
// RVA 0x38bac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::RepositionVariableSize(UITable *__this,void *children,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  UnityEngine_Bounds __this_06;
  UnityEngine_Bounds __this_07;
  UnityEngine_Bounds __this_08;
  UnityEngine_Bounds __this_09;
  UnityEngine_Bounds __this_10;
  UnityEngine_Bounds __this_11;
  UnityEngine_Bounds __this_12;
  UnityEngine_Bounds __this_13;
  UnityEngine_Bounds __this_14;
  UnityEngine_Bounds __this_15;
  UnityEngine_Bounds __this_16;
  UnityEngine_Bounds __this_17;
  UnityEngine_Bounds __this_18;
  UnityEngine_Bounds __this_19;
  UnityEngine_Bounds __this_20;
  UnityEngine_Bounds __this_21;
  UnityEngine_Bounds __this_22;
  UnityEngine_Bounds __this_23;
  UnityEngine_Bounds __this_24;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  UnityEngine_Transform *pUVar6;
  undefined4 *puVar7;
  UnityEngine_Transform *__this_25;
  UnityEngine_Transform *pUVar8;
  int *piVar9;
  UnityEngine_Transform *root;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint uVar10;
  uint extraout_r3_18;
  uint extraout_r3_19;
  int iVar11;
  int iVar12;
  void *pvVar13;
  bool bVar14;
  float fVar15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 unaff_d12;
  undefined4 uVar17;
  undefined8 unaff_d13;
  undefined4 uVar19;
  undefined8 uVar18;
  undefined8 unaff_d14;
  undefined4 uVar20;
  undefined8 unaff_d15;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *in_stack_fffffd84;
  void *in_stack_fffffd90;
  undefined4 in_stack_fffffd94;
  void *pvVar28;
  void *pvVar29;
  void *in_stack_fffffd98;
  void *method_00;
  void *method_01;
  undefined8 in_stack_fffffda4;
  float in_stack_fffffdac;
  UITable *method_02;
  uint uStack_228;
  undefined1 auStack_224 [4];
  undefined4 uStack_220;
  undefined4 auStack_218 [3];
  undefined4 auStack_20c [3];
  undefined1 auStack_200 [4];
  undefined4 uStack_1fc;
  undefined1 auStack_1f4 [4];
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [4];
  undefined4 uStack_1e4;
  undefined1 auStack_1dc [4];
  undefined4 uStack_1d8;
  undefined1 auStack_1d0 [4];
  undefined4 uStack_1cc;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [4];
  undefined4 uStack_1b4;
  undefined1 auStack_1ac [4];
  undefined4 uStack_1a8;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined1 auStack_188 [4];
  undefined4 uStack_184;
  undefined1 auStack_17c [4];
  undefined4 uStack_178;
  undefined4 auStack_170 [3];
  undefined4 auStack_164 [3];
  undefined4 auStack_158 [3];
  undefined4 auStack_14c [3];
  UnityEngine_Transform UStack_140;
  void *pvStack_130;
  int iStack_12c;
  void *pvStack_128;
  ulonglong uStack_124;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [16];
  void *pvStack_dc;
  int iStack_d8;
  void *pvStack_d4;
  ulonglong uStack_d0;
  undefined4 uStack_c8;
  void *pvStack_c4;
  int iStack_c0;
  void *pvStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  undefined8 uStack_a0;
  void *pvStack_98;
  void *pvStack_94;
  int iStack_90;
  void *pvStack_8c;
  undefined8 uStack_88;
  void *pvStack_80;
  void *pvStack_7c;
  int iStack_78;
  void *pvStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141bfa0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x62);
    *(undefined4 *)PTR_DAT_0127c624 = uVar3;
    uVar3 = func_0x00e8e7f8(100);
    *(undefined4 *)PTR_DAT_0127c628 = uVar3;
    cRam0141bfa0 = '\x01';
  }
  pvStack_c4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_bc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_98 = (void *)0x0;
  iStack_b0 = 0;
  pvStack_80 = (void *)0x0;
  uStack_c8 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  pvStack_ac = pvStack_c4;
  iStack_a8 = iStack_c0;
  pvStack_a4 = pvStack_bc;
  pvStack_94 = pvStack_c4;
  iStack_90 = iStack_c0;
  pvStack_8c = pvStack_bc;
  pvStack_7c = pvStack_c4;
  iStack_78 = iStack_c0;
  pvStack_74 = pvStack_bc;
  if (__this->columns < 1) {
    if (children == (void *)0x0) goto LAB_0003d1ce;
    iVar4 = 1;
LAB_0003cc7e:
    func_0x00e97d5c(&uStack_68,0x14,children);
    iVar12 = (*(code *)*puStack_64)(uStack_68);
  }
  else {
    if (children == (void *)0x0) goto LAB_0003d1ce;
    func_0x00e97d5c(&uStack_68,0x14,children);
    uVar3 = (*(code *)*puStack_64)(uStack_68);
    iVar12 = __this->columns;
    iVar4 = func_0x00e0c244(uVar3,iVar12);
    iVar4 = iVar4 + 1;
    if (iVar12 < 1) goto LAB_0003cc7e;
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c624;
  func_0x00e87108(uVar3);
  piVar5 = (int *)func_0x00e86138(uVar3,iVar4,iVar12);
  puVar2 = PTR_DAT_0127c628;
  uVar3 = *(undefined4 *)PTR_DAT_0127c628;
  func_0x00e87108(uVar3);
  pUVar6 = (UnityEngine_Transform *)func_0x00e860a0(uVar3,iVar12);
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar4 = func_0x00e860a0(uVar3,iVar4);
  if (children != (void *)0x0) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar12 = (*(code *)*puStack_64)(uStack_68);
    pvVar13 = (void *)0x0;
    uStack_228 = 0;
    method_02 = __this;
    for (iVar11 = 0; iVar11 < iVar12; iVar11 = iVar11 + 1) {
      func_0x00e97d5c(&uStack_68,0x1f,children);
      uVar27 = (*(code *)*puStack_64)(uStack_68,iVar11);
      pUVar8 = (UnityEngine_Transform *)uVar27;
      NGUIMath::CalculateRelativeWidgetBounds
                ((UnityEngine_Bounds *)(auStack_ec + 0xc),(void *)((ulonglong)uVar27 >> 0x20),pUVar8
                 ,pUVar8,in_stack_fffffd90);
      pvStack_80 = (void *)auStack_ec._12_4_;
      pvStack_7c = pvStack_dc;
      iStack_78 = iStack_d8;
      pvStack_74 = pvStack_d4;
      uStack_70 = uStack_d0;
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_ec,pUVar8);
      method_01 = (void *)auStack_ec._4_4_;
      pvVar29 = (void *)auStack_ec._0_4_;
      __this_19.m_Extents.z = (float)in_stack_fffffd94;
      __this_19.m_Extents.y = (float)in_stack_fffffd90;
      __this_19.m_Center.y = (float)&pvStack_80;
      __this_19.m_Center.x = (float)auStack_f8;
      __this_19.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_19.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Bounds::get_min(__this_19,in_stack_fffffd98);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      pvVar28 = pvVar29;
      method_00 = method_01;
      UVar1 = UnityEngine.Vector3::Scale(&uStack_104,UVar1,b,(void *)0x0);
      uVar3 = 0;
      __this_20.m_Center.y = (float)uStack_104;
      __this_20.m_Center.x = (float)&pvStack_80;
      __this_20.m_Center.z = (float)(undefined4)uStack_100;
      __this_20.m_Extents.x = (float)uStack_100._4_4_;
      __this_20.m_Extents.y = (float)(int)(ZEXT48(pvVar28) << 0x20);
      __this_20.m_Extents.z = (float)(int)((ZEXT48(pvVar28) << 0x20) >> 0x20);
      UnityEngine.Bounds::set_min(__this_20,UVar1,method_00);
      __this_21.m_Extents.z = (float)pvVar28;
      __this_21.m_Extents.y = (float)uVar3;
      __this_21.m_Center.y = (float)&pvStack_80;
      __this_21.m_Center.x = (float)auStack_110;
      __this_21.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_21.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UVar1 = UnityEngine.Bounds::get_max(__this_21,method_00);
      uVar3 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar1 = UnityEngine.Vector3::Scale(&uStack_11c,UVar1,b_00,(void *)0x0);
      __this_22.m_Center.y = (float)uStack_11c;
      __this_22.m_Center.x = (float)&pvStack_80;
      __this_22.m_Center.z = (float)(undefined4)uStack_118;
      __this_22.m_Extents.x = (float)uStack_118._4_4_;
      __this_22.m_Extents.y = (float)(int)(ZEXT48(pvVar29) << 0x20);
      __this_22.m_Extents.z = (float)(int)((ZEXT48(pvVar29) << 0x20) >> 0x20);
      __this = method_02;
      UnityEngine.Bounds::set_max(__this_22,UVar1,method_01);
      UStack_140.m_UnityRuntimeReferenceData.cachedPtr = pvStack_80;
      pvStack_130 = pvStack_7c;
      iStack_12c = iStack_78;
      pvStack_128 = pvStack_74;
      uStack_124 = uStack_70;
      if (piVar5 == (int *)0x0) goto LAB_0003d1ce;
      puVar7 = (undefined4 *)
               ((int)piVar5 +
               (int)(*(int *)(piVar5[2] + 8) * uStack_228 + (int)pvVar13) * *(int *)(*piVar5 + 0x80)
               + 0x10);
      *puVar7 = pvStack_80;
      puVar7[1] = pvStack_7c;
      puVar7[2] = iStack_78;
      puVar7[3] = pvStack_74;
      *(ulonglong *)(puVar7 + 4) = uStack_70;
      if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
      method_02 = __this;
      if ((pUVar6->m_UnityRuntimeReferenceData).cachedPtr <= pvVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_23.m_Extents.x = (float)iStack_78;
      __this_23.m_Center.z = (float)pvStack_7c;
      __this_23.m_Extents.z = (float)(undefined4)uStack_70;
      __this_23.m_Extents.y = (float)pvStack_74;
      __this_23.m_Center.y = (float)pvStack_80;
      __this_23.m_Center.x = (float)((int)pUVar6 + (int)pvVar13 * 0x18 + 0x10);
      bounds_00.m_Center.z = (float)uVar3;
      bounds_00.m_Center.x = (float)(int)(uStack_70 >> 0x20);
      bounds_00.m_Center.y = (float)(int)((uStack_70 >> 0x20) >> 0x20);
      bounds_00.m_Extents.x = (float)(int)in_stack_fffffda4;
      bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffda4 >> 0x20);
      bounds_00.m_Extents.z = in_stack_fffffdac;
      UnityEngine.Bounds::Encapsulate(__this_23,bounds_00,method_02);
      if (iVar4 == 0) goto LAB_0003d1ce;
      if (*(uint *)(iVar4 + 0xc) <= uStack_228) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_24.m_Extents.x = (float)iStack_78;
      __this_24.m_Center.z = (float)pvStack_7c;
      __this_24.m_Extents.z = (float)(undefined4)uStack_70;
      __this_24.m_Extents.y = (float)pvStack_74;
      __this_24.m_Center.y = (float)pvStack_80;
      __this_24.m_Center.x = (float)(iVar4 + 0x10 + uStack_228 * 0x18);
      bounds.m_Center.y = 0.0;
      bounds.m_Center.x = (float)uStack_70._4_4_;
      bounds.m_Center.z = (float)uVar3;
      bounds.m_Extents.x = (float)(int)in_stack_fffffda4;
      bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffda4 >> 0x20);
      bounds.m_Extents.z = in_stack_fffffdac;
      in_stack_fffffd90 = pvStack_74;
      in_stack_fffffd94 = (undefined4)uStack_70;
      in_stack_fffffd98 = uStack_70._4_4_;
      UnityEngine.Bounds::Encapsulate(__this_24,bounds,method_02);
      pvVar13 = (void *)((int)pvVar13 + 1);
      if (!((int)pvVar13 < __this->columns || __this->columns < 1)) {
        uStack_228 = uStack_228 + 1;
        pvVar13 = (void *)0x0;
      }
    }
    func_0x00e97d5c(&uStack_68,0x14,children);
    iVar12 = (*(code *)*puStack_64)(uStack_68);
    if (0 < iVar12) {
      pvVar13 = (void *)0x0;
      uStack_228 = 0;
      uVar27 = 0;
      iVar11 = 0;
      uVar16 = 0;
      do {
        func_0x00e97d5c(&uStack_68,0x1f,children);
        __this_25 = (UnityEngine_Transform *)(*(code *)*puStack_64)(uStack_68,iVar11);
        bVar14 = piVar5 == (int *)0x0;
        pUVar8 = __this_25;
        if (!bVar14) {
          pUVar8 = (UnityEngine_Transform *)
                   ((int)piVar5 +
                   (int)(*(int *)(piVar5[2] + 8) * uStack_228 + (int)pvVar13) *
                   *(int *)(*piVar5 + 0x80) + 0x10);
        }
        pvStack_98 = pUVar8->klass;
        pvStack_94 = pUVar8->monitor;
        iStack_90 = (pUVar8->m_UnityRuntimeReferenceData).instanceID;
        pvStack_8c = (pUVar8->m_UnityRuntimeReferenceData).cachedPtr;
        uStack_88._0_4_ = pUVar8[1].klass;
        uStack_88._4_4_ = pUVar8[1].monitor;
        if (!bVar14) {
          pUVar8 = pUVar6;
        }
        if (bVar14 || pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
        if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= pvVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar9 = (int *)((int)pUVar6 + (int)pvVar13 * 0x18 + 0x10);
        iStack_b0 = *piVar9;
        pvStack_ac = (void *)piVar9[1];
        iStack_a8 = piVar9[2];
        pvStack_a4 = (void *)piVar9[3];
        uStack_a0 = *(undefined8 *)(piVar9 + 4);
        if (iVar4 == 0) goto LAB_0003d1ce;
        if (*(uint *)(iVar4 + 0xc) <= uStack_228) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar7 = (undefined4 *)(iVar4 + 0x10 + uStack_228 * 0x18);
        uStack_c8 = *puVar7;
        pvStack_c4 = (void *)puVar7[1];
        iStack_c0 = puVar7[2];
        pvStack_bc = (void *)puVar7[3];
        uStack_b8 = *(undefined8 *)(puVar7 + 4);
        if (__this_25 == (UnityEngine_Transform *)0x0) goto LAB_0003d1ce;
        UnityEngine.Transform::get_localPosition(&UStack_140,__this_25);
        __this_00.m_Extents.z = (float)in_stack_fffffd94;
        __this_00.m_Extents.y = (float)in_stack_fffffd90;
        __this_00.m_Center.y = (float)&pvStack_98;
        __this_00.m_Center.x = (float)auStack_14c;
        __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
        __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_extents(__this_00,in_stack_fffffd98);
        uVar17 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uVar22 = CONCAT44(uVar17,auStack_14c[0]);
        __this_01.m_Extents.z = (float)in_stack_fffffd94;
        __this_01.m_Extents.y = (float)in_stack_fffffd90;
        __this_01.m_Center.y = (float)&pvStack_98;
        __this_01.m_Center.x = (float)auStack_158;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_center(__this_01,in_stack_fffffd98);
        uVar19 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar25 = CONCAT44(uVar19,auStack_158[0]);
        __this_02.m_Extents.z = (float)in_stack_fffffd94;
        __this_02.m_Extents.y = (float)in_stack_fffffd90;
        __this_02.m_Center.y = (float)&pvStack_98;
        __this_02.m_Center.x = (float)auStack_164;
        __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
        __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_02,in_stack_fffffd98);
        uVar20 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
        uVar24 = CONCAT44(uVar20,auStack_164[0]);
        __this_03.m_Extents.z = (float)in_stack_fffffd94;
        __this_03.m_Extents.y = (float)in_stack_fffffd90;
        __this_03.m_Center.y = (float)&iStack_b0;
        __this_03.m_Center.x = (float)auStack_170;
        __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
        __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
        UVar1 = UnityEngine.Bounds::get_min(__this_03,in_stack_fffffd98);
        uVar22 = FloatVectorAdd(uVar27,uVar22,2);
        uVar24 = FloatVectorSub(uVar24,CONCAT44(UVar1.y,auStack_170[0]),2,0x20);
        uVar22 = FloatVectorSub(uVar22,uVar25,2,0x20);
        uVar25 = FloatVectorAdd(uVar24,CONCAT44(UVar1.y,(__this->padding).x),2);
        uVar22 = FloatVectorAdd(uVar22,uVar25,2);
        uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar21 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        if (__this->direction == 0) {
          __this_04.m_Extents.z = (float)in_stack_fffffd94;
          __this_04.m_Extents.y = (float)in_stack_fffffd90;
          __this_04.m_Center.y = (float)&pvStack_98;
          __this_04.m_Center.x = (float)auStack_17c;
          __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
          __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_extents(__this_04,in_stack_fffffd98);
          uVar18 = CONCAT44(uVar19,uStack_178);
          __this_05.m_Extents.z = (float)in_stack_fffffd94;
          __this_05.m_Extents.y = (float)in_stack_fffffd90;
          __this_05.m_Center.y = (float)&pvStack_98;
          __this_05.m_Center.x = (float)auStack_188;
          __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_12 << 0x20);
          __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_12 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_center(__this_05,in_stack_fffffd98);
          uVar24 = CONCAT44(uVar17,uStack_184);
          __this_06.m_Extents.z = (float)in_stack_fffffd94;
          __this_06.m_Extents.y = (float)in_stack_fffffd90;
          __this_06.m_Center.y = (float)&pvStack_98;
          __this_06.m_Center.x = (float)auStack_194;
          __this_06.m_Center.z = (float)(int)((ulonglong)extraout_r3_13 << 0x20);
          __this_06.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_13 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_06,in_stack_fffffd98);
          unaff_d14 = CONCAT44(uVar20,uStack_190);
          __this_07.m_Extents.z = (float)in_stack_fffffd94;
          __this_07.m_Extents.y = (float)in_stack_fffffd90;
          __this_07.m_Center.y = (float)&pvStack_98;
          __this_07.m_Center.x = (float)auStack_1a0;
          __this_07.m_Center.z = (float)(int)((ulonglong)extraout_r3_14 << 0x20);
          __this_07.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_14 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_min(__this_07,in_stack_fffffd98);
          unaff_d15 = CONCAT44(uVar21,uStack_19c);
          __this_08.m_Extents.z = (float)in_stack_fffffd94;
          __this_08.m_Extents.y = (float)in_stack_fffffd90;
          __this_08.m_Center.y = (float)&uStack_c8;
          __this_08.m_Center.x = (float)auStack_1ac;
          __this_08.m_Center.z = (float)(int)((ulonglong)extraout_r3_15 << 0x20);
          __this_08.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_15 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_08,in_stack_fffffd98);
          uVar25 = CONCAT44(uVar3,uStack_1a8);
          __this_09.m_Extents.z = (float)in_stack_fffffd94;
          __this_09.m_Extents.y = (float)in_stack_fffffd90;
          __this_09.m_Center.y = (float)&uStack_c8;
          __this_09.m_Center.x = (float)auStack_1b8;
          __this_09.m_Center.z = (float)(int)((ulonglong)extraout_r3_16 << 0x20);
          __this_09.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_16 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_min(__this_09,in_stack_fffffd98);
          uVar26 = FloatVectorSub(unaff_d14,unaff_d15,2,0x20);
          uVar23 = FloatVectorNeg(uVar16,2,2);
          uVar26 = FloatVectorSub(uVar26,uVar25,2,0x20);
          uVar23 = FloatVectorSub(uVar23,uVar18,2,0x20);
          uVar26 = FloatVectorAdd(uVar26,CONCAT44(UVar1.y,uStack_1b4),2);
          uVar24 = FloatVectorSub(uVar23,uVar24,2,0x20);
          uVar23 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          uVar23 = FloatVectorSub(uVar23,CONCAT44(UVar1.y,(__this->padding).y),2,0x20);
          uVar24 = FloatVectorAdd(uVar24,uVar23,2);
          uVar3 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar10 = extraout_r3_17;
        }
        else {
          __this_10.m_Extents.z = (float)in_stack_fffffd94;
          __this_10.m_Extents.y = (float)in_stack_fffffd90;
          __this_10.m_Center.y = (float)&pvStack_98;
          __this_10.m_Center.x = (float)auStack_1c4;
          __this_10.m_Center.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
          __this_10.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_extents(__this_10,in_stack_fffffd98);
          uVar18 = CONCAT44(uVar19,uStack_1c0);
          __this_11.m_Extents.z = (float)in_stack_fffffd94;
          __this_11.m_Extents.y = (float)in_stack_fffffd90;
          __this_11.m_Center.y = (float)&pvStack_98;
          __this_11.m_Center.x = (float)auStack_1d0;
          __this_11.m_Center.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_11.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_center(__this_11,in_stack_fffffd98);
          uVar24 = CONCAT44(uVar17,uStack_1cc);
          __this_12.m_Extents.z = (float)in_stack_fffffd94;
          __this_12.m_Extents.y = (float)in_stack_fffffd90;
          __this_12.m_Center.y = (float)&pvStack_98;
          __this_12.m_Center.x = (float)auStack_1dc;
          __this_12.m_Center.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
          __this_12.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_12,in_stack_fffffd98);
          uVar25 = CONCAT44(uVar3,uStack_1d8);
          __this_13.m_Extents.z = (float)in_stack_fffffd94;
          __this_13.m_Extents.y = (float)in_stack_fffffd90;
          __this_13.m_Center.y = (float)&pvStack_98;
          __this_13.m_Center.x = (float)auStack_1e8;
          __this_13.m_Center.z = (float)(int)((ulonglong)extraout_r3_08 << 0x20);
          __this_13.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_08 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_min(__this_13,in_stack_fffffd98);
          unaff_d14 = CONCAT44(uVar20,uStack_1e4);
          __this_14.m_Extents.z = (float)in_stack_fffffd94;
          __this_14.m_Extents.y = (float)in_stack_fffffd90;
          __this_14.m_Center.y = (float)&uStack_c8;
          __this_14.m_Center.x = (float)auStack_1f4;
          __this_14.m_Center.z = (float)(int)((ulonglong)extraout_r3_09 << 0x20);
          __this_14.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_09 << 0x20) >> 0x20);
          UnityEngine.Bounds::get_max(__this_14,in_stack_fffffd98);
          unaff_d15 = CONCAT44(uVar21,uStack_1f0);
          __this_15.m_Extents.z = (float)in_stack_fffffd94;
          __this_15.m_Extents.y = (float)in_stack_fffffd90;
          __this_15.m_Center.y = (float)&uStack_c8;
          __this_15.m_Center.x = (float)auStack_200;
          __this_15.m_Center.z = (float)(int)((ulonglong)extraout_r3_10 << 0x20);
          __this_15.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_10 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_min(__this_15,in_stack_fffffd98);
          uVar23 = FloatVectorSub(uVar25,unaff_d14,2,0x20);
          uVar26 = FloatVectorAdd(uVar16,uVar18,2);
          uVar23 = FloatVectorSub(uVar23,unaff_d15,2,0x20);
          uVar26 = FloatVectorSub(uVar26,uVar24,2,0x20);
          uVar24 = FloatVectorAdd(uVar23,CONCAT44(UVar1.y,uStack_1fc),2);
          uVar24 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
          uVar24 = FloatVectorSub(uVar24,CONCAT44(UVar1.y,(__this->padding).y),2,0x20);
          uVar24 = FloatVectorAdd(uVar26,uVar24,2);
          uVar3 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar10 = extraout_r3_11;
        }
        __this_16.m_Extents.z = (float)in_stack_fffffd94;
        __this_16.m_Extents.y = (float)in_stack_fffffd90;
        __this_16.m_Center.y = (float)&iStack_b0;
        __this_16.m_Center.x = (float)auStack_20c;
        __this_16.m_Center.z = (float)(int)((ulonglong)uVar10 << 0x20);
        __this_16.m_Extents.x = (float)(int)(((ulonglong)uVar10 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_16,in_stack_fffffd98);
        unaff_d8 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),auStack_20c[0]);
        __this_17.m_Extents.z = (float)in_stack_fffffd94;
        __this_17.m_Extents.y = (float)in_stack_fffffd90;
        __this_17.m_Center.y = (float)&iStack_b0;
        __this_17.m_Center.x = (float)auStack_218;
        __this_17.m_Center.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
        __this_17.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
        UVar1 = UnityEngine.Bounds::get_min(__this_17,in_stack_fffffd98);
        unaff_d12 = CONCAT44(uVar3,(__this->padding).x);
        in_stack_fffffd90 = (void *)0x0;
        unaff_d13 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),auStack_218[0]);
        UnityEngine.Transform::set_localPosition(__this_25,UVar1,(void *)uVar22);
        uVar22 = FloatVectorSub(unaff_d8,unaff_d13,2,0x20);
        uVar25 = FloatVectorAdd(unaff_d12,unaff_d12,2);
        pvVar13 = (void *)((int)pvVar13 + 1);
        uVar22 = FloatVectorAdd(uVar22,uVar25,2);
        uVar27 = FloatVectorAdd(uVar27,uVar22,2);
        if ((__this->columns <= (int)pvVar13) && (0 < __this->columns)) {
          pvVar13 = (void *)0x0;
          __this_18.m_Extents.z = (float)in_stack_fffffd94;
          __this_18.m_Extents.y = (float)in_stack_fffffd90;
          __this_18.m_Center.y = (float)&uStack_c8;
          __this_18.m_Center.x = (float)auStack_224;
          __this_18.m_Center.z = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
          __this_18.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
          UVar1 = UnityEngine.Bounds::get_size(__this_18,in_stack_fffffd98);
          fVar15 = (__this->padding).y;
          uVar27 = 0;
          uVar22 = FloatVectorAdd(CONCAT44(UVar1.y,fVar15),CONCAT44(UVar1.y,fVar15),2);
          uStack_228 = uStack_228 + 1;
          uVar22 = FloatVectorAdd(CONCAT44(extraout_s3_01,uStack_220),uVar22,2);
          uVar16 = FloatVectorAdd(uVar16,uVar22,2);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar12);
    }
    return;
  }
LAB_0003d1ce:
  uVar27 = func_0x00e899f0();
  NGUIMath::CalculateRelativeWidgetBounds
            ((UnityEngine_Bounds *)uVar27,(void *)((ulonglong)uVar27 >> 0x20),root,root,
             in_stack_fffffd84);
  return;
}



// void UITable__Reposition (UITable_o* __this, const MethodInfo* method);
// RVA 0x391e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::Reposition(UITable *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *target;
  int iVar2;
  UITable *__this_00;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIPanel *pUVar5;
  UIDraggablePanel *pUVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (__this->mStarted == false) {
      __this->repositionNow = true;
      return;
    }
    target = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mChildren != (void *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(__this,method_00);
      if (unaff_r6 != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(__this,unaff_r6,method_01);
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mDrag,(UnityEngine_Object *)0x0
                           ,(void *)0x0);
        if (bVar1) {
          if (__this->mDrag != (UIDraggablePanel *)0x0) {
            UIDraggablePanel::UpdateScrollbars(__this->mDrag,true,method_02);
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              UIDraggablePanel::RestrictWithinBounds(__this->mDrag,true,method_03);
              goto LAB_0003d28a;
            }
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mPanel,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
LAB_0003d28a:
            if (__this->onReposition == (UITable_OnReposition *)0x0) {
              return;
            }
            UITable.OnReposition::Invoke(__this->onReposition,(void *)0x0);
            return;
          }
          if (__this->mPanel != (UIPanel *)0x0) {
            UIPanel::ConstrainTargetToBounds(__this->mPanel,target,true,(void *)0x0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    __this_00 = (UITable *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x3d29d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = target;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = __this;
    if (cRam0141bfa4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar3;
      uVar3 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
      cRam0141bfa4 = '\x01';
    }
    __this_00->mStarted = true;
    if (__this_00->keepWithinPanel != false) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar5 = (UIPanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c8);
      __this_00->mPanel = pUVar5;
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      pUVar6 = (UIDraggablePanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
      __this_00->mDrag = pUVar6;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    __this = __this_00;
  } while( true );
}



// void UITable__Start (UITable_o* __this, const MethodInfo* method);
// RVA 0x3929c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::Start(UITable *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UITable *__this_00;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIPanel *pUVar5;
  UIDraggablePanel *pUVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UITable *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  undefined4 uVar7;
  void *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(method,__this);
  do {
    __this_00 = (UITable *)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar8 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar8 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141bfa4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37,(int)((ulonglong)uVar9 >> 0x20));
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar3;
      uVar3 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
      cRam0141bfa4 = '\x01';
    }
    __this_00->mStarted = true;
    if (__this_00->keepWithinPanel != false) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar5 = (UIPanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c8);
      __this_00->mPanel = pUVar5;
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      pUVar6 = (UIDraggablePanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
      __this_00->mDrag = pUVar6;
    }
    uVar3 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar7 = *puVar8;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar8 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    if (__this_00->mStarted == false) {
      __this_00->repositionNow = true;
      return;
    }
    unaff_r5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    if (__this_00->mChildren != (void *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(__this_00,method_00);
      if (unaff_r6 != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(__this_00,unaff_r6,method_01);
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_00->mDrag,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (__this_00->mDrag != (UIDraggablePanel *)0x0) {
            UIDraggablePanel::UpdateScrollbars(__this_00->mDrag,true,method_02);
            if (__this_00->mDrag != (UIDraggablePanel *)0x0) {
              UIDraggablePanel::RestrictWithinBounds(__this_00->mDrag,true,method_03);
LAB_0003d28a:
              if (__this_00->onReposition != (UITable_OnReposition *)0x0) {
                UITable.OnReposition::Invoke(__this_00->onReposition,(void *)0x0);
              }
              return;
            }
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_00->mPanel,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) goto LAB_0003d28a;
          if (__this_00->mPanel != (UIPanel *)0x0) {
            UIPanel::ConstrainTargetToBounds(__this_00->mPanel,unaff_r5,true,(void *)0x0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    unaff_lr = 0x3d29d;
    uVar9 = func_0x00e899f0();
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void UITable__LateUpdate (UITable_o* __this, const MethodInfo* method);
// RVA 0x39374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::LateUpdate(UITable *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *target;
  int iVar2;
  UITable *__this_00;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIPanel *pUVar5;
  UIDraggablePanel *pUVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (__this->repositionNow == false) {
    return;
  }
  __this->repositionNow = false;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (__this->mStarted == false) {
      __this->repositionNow = true;
      return;
    }
    target = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mChildren != (void *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(__this,method_00);
      if (unaff_r6 != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(__this,unaff_r6,method_01);
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mDrag,(UnityEngine_Object *)0x0
                           ,(void *)0x0);
        if (bVar1) {
          if (__this->mDrag != (UIDraggablePanel *)0x0) {
            UIDraggablePanel::UpdateScrollbars(__this->mDrag,true,method_02);
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              UIDraggablePanel::RestrictWithinBounds(__this->mDrag,true,method_03);
              goto LAB_0003d28a;
            }
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mPanel,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
LAB_0003d28a:
            if (__this->onReposition == (UITable_OnReposition *)0x0) {
              return;
            }
            UITable.OnReposition::Invoke(__this->onReposition,(void *)0x0);
            return;
          }
          if (__this->mPanel != (UIPanel *)0x0) {
            UIPanel::ConstrainTargetToBounds(__this->mPanel,target,true,(void *)0x0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    __this_00 = (UITable *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x3d29d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = target;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = __this;
    if (cRam0141bfa4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar3;
      uVar3 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
      cRam0141bfa4 = '\x01';
    }
    __this_00->mStarted = true;
    if (__this_00->keepWithinPanel != false) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar5 = (UIPanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c8);
      __this_00->mPanel = pUVar5;
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      pUVar6 = (UIDraggablePanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
      __this_00->mDrag = pUVar6;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    __this = __this_00;
  } while( true );
}



