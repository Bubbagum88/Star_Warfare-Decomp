// UIHelper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIHelper__StartAnimation (UIHelper_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xebaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::StartAnimation(UIHelper *__this,int index,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  bool bVar2;
  undefined4 uVar3;
  System_Collections_Hashtable *pSVar4;
  System_Collections_Hashtable *pSVar5;
  int iVar6;
  UnityEngine_Rect *pUVar7;
  void *pvVar8;
  System_Type *pSVar9;
  System_String *b;
  UIControlVisible *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float *pfVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  UnityEngine_Rect *pUVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  UISpriteSet *__this_01;
  void *index_00;
  UnityEngine_Rect *pUVar15;
  undefined4 uVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Rect *extraout_r2_01;
  UnityEngine_Rect *pUVar17;
  undefined8 *puVar18;
  uint uVar19;
  System_Collections_Hashtable *pSVar20;
  System_Collections_Hashtable *pSVar21;
  undefined4 *puVar22;
  UnityEngine_Rect *unaff_r8;
  undefined4 uVar23;
  System_Collections_Hashtable *unaff_r10;
  UnityEngine_Rect *unaff_r11;
  UnityEngine_Rect **ppUVar24;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_12 [12];
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_16;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  UnityEngine_Rect *apUStack_1c0 [15];
  float fStack_184;
  UnityEngine_Rect *apUStack_180 [12];
  System_Collections_Hashtable *pSStack_150;
  UnityEngine_Rect aUStack_14c [3];
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  UIHelper *pUStack_e8;
  UnityEngine_Rect *pUStack_e4;
  UnityEngine_Rect *pUStack_e0;
  UnityEngine_Rect *pUStack_dc;
  UnityEngine_Rect *pUStack_d8;
  UnityEngine_Rect *pUStack_d4;
  UnityEngine_Rect *pUStack_d0;
  int iStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float afStack_88 [24];
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pUVar11 = (UnityEngine_Rect *)(afStack_88 + 0x20);
  pUStack_e8 = __this;
  if (cRam0141cd28 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(0x14a);
    *(undefined4 *)PTR_DAT_0127d88c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14b);
    *(undefined4 *)PTR_DAT_0127d6a0 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar3;
    uVar3 = func_0x00e8e7f8(0x145);
    *(undefined4 *)PTR_DAT_0127d8a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x146);
    *(undefined4 *)PTR_DAT_0127d8a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1c8);
    *(undefined4 *)PTR_DAT_0127d9bc = uVar3;
    uVar3 = func_0x00e8f1d0(0x1c9);
    *(undefined4 *)PTR_DAT_0127d9c0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ca);
    *(undefined4 *)PTR_DAT_0127d9c4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1b4);
    *(undefined4 *)PTR_DAT_0127d96c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1b6);
    cRam0141cd28 = '\x01';
    *(undefined4 *)PTR_DAT_0127d974 = uVar3;
  }
  pUVar7 = (UnityEngine_Rect *)PTR_DAT_0127c318;
  fStack_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  afStack_88[0x14] = 0.0;
  fStack_b8 = 0.0;
  afStack_88[0x10] = 0.0;
  afStack_88[8] = 0.0;
  afStack_88[0] = 0.0;
  fStack_a8 = 0.0;
  fStack_c8 = 0.0;
  afStack_88[0xc] = 0.0;
  afStack_88[4] = 0.0;
  fStack_98 = 0.0;
  pSVar21 = pUStack_e8->m_animations;
  puStack_ec = (undefined4 *)PTR_DAT_0127c318;
  iStack_cc = index;
  fStack_b4 = fStack_c4;
  fStack_b0 = fStack_c0;
  fStack_ac = fStack_bc;
  fStack_a4 = fStack_c4;
  fStack_a0 = fStack_c0;
  fStack_9c = fStack_bc;
  fStack_94 = fStack_c4;
  fStack_90 = fStack_c0;
  fStack_8c = fStack_bc;
  afStack_88[1] = fStack_c4;
  afStack_88[2] = fStack_c0;
  afStack_88[3] = fStack_bc;
  afStack_88[5] = fStack_c4;
  afStack_88[6] = fStack_c0;
  afStack_88[7] = fStack_bc;
  afStack_88[9] = fStack_c4;
  afStack_88[10] = fStack_c0;
  afStack_88[0xb] = fStack_bc;
  afStack_88[0xd] = fStack_c4;
  afStack_88[0xe] = fStack_c0;
  afStack_88[0xf] = fStack_bc;
  afStack_88[0x11] = fStack_c4;
  afStack_88[0x12] = fStack_c0;
  afStack_88[0x13] = fStack_bc;
  afStack_88[0x15] = fStack_c4;
  afStack_88[0x16] = fStack_c0;
  afStack_88[0x17] = fStack_bc;
  pSVar4 = (System_Collections_Hashtable *)
           func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_cc);
  if (pSVar21 != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&pvStack_28,0x1e,pSVar21);
    uVar3 = (*(code *)*puStack_24)(pvStack_28,pSVar4);
    pSVar5 = (System_Collections_Hashtable *)func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d88c);
    pSVar4 = pSVar5;
    if (pSVar5 != (System_Collections_Hashtable *)0x0) {
      pSVar21 = (System_Collections_Hashtable *)0x0;
      puStack_f4 = (undefined4 *)PTR_DAT_0127d6a0;
      piStack_f0 = (int *)PTR_DAT_0127c380;
      puStack_f8 = (undefined4 *)PTR_DAT_0127d9bc;
      puStack_100 = (undefined4 *)PTR_DAT_0127d890;
      puStack_fc = (undefined4 *)PTR_DAT_0127d9c0;
      puStack_108 = (undefined4 *)PTR_DAT_0127d8a4;
      puStack_104 = (undefined4 *)PTR_DAT_0127d9c4;
      puStack_110 = (undefined4 *)PTR_DAT_0127d8a8;
      puStack_10c = (undefined4 *)PTR_DAT_0127d96c;
      puStack_118 = (undefined4 *)PTR_DAT_0127d3a0;
      puStack_114 = (undefined4 *)PTR_DAT_0127d974;
      puStack_11c = (undefined4 *)PTR_DAT_0127d224;
      while (pSVar4 = pSVar5, pSVar5->modificationCount != 0) {
        func_0x00e97d5c(&pvStack_28,0x17);
        iVar6 = (*(code *)*puStack_24)(pvStack_28);
        auVar25._4_12_ = extraout_var;
        auVar25._0_4_ = extraout_s0;
        if (iVar6 <= (int)pSVar21) {
          pSVar5->loadFactor = 0.0;
          pSVar5->table = (void *)0x0;
          puStack_24 = (undefined4 *)0x0;
          pvStack_28 = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar25._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_28);
          pSVar5->threshold = (int)puStack_24;
          pSVar5->hashes = pvStack_28;
          *(undefined1 *)&pSVar5->hashKeys = 0;
          pSVar5[1].hashValues = (Hashtable_HashValues *)0x0;
          pSVar5[1].hcpRef = (void *)0x0;
          pSVar5[1].monitor = (void *)0x0;
          pSVar5[1].inUse = 0;
          *(undefined4 *)((int)&pSVar5[1].modificationCount + 1) = 0;
          *(undefined4 *)((int)&pSVar5[1].inUse + 1) = 0;
          pSVar5[1].comparerRef = (void *)0x3f800000;
          if (*(char *)((int)&pSVar5->hashKeys + 1) != '\0') {
            pSVar5->loadFactor = 1.4013e-45;
          }
          if (*(char *)((int)&pSVar5[1].loadFactor + 1) != '\0') {
            pSVar5[1].monitor = (void *)0x1;
          }
          return;
        }
        if (pSVar5->modificationCount == 0) break;
        func_0x00e97d5c(&pvStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(pvStack_28,pSVar21);
        unaff_r8 = (UnityEngine_Rect *)func_0x000ee34c(uVar3,*puStack_f4);
        unaff_r10 = pSVar5;
        if (unaff_r8 == (UnityEngine_Rect *)0x0) break;
        unaff_r11 = (UnityEngine_Rect *)unaff_r8->m_Width;
        pSVar4 = pUStack_e8->m_control_table;
        pUStack_d0 = unaff_r11;
        pUVar7 = (UnityEngine_Rect *)func_0x00e91990(*puStack_ec,&pUStack_d0);
        if (pSVar4 == (System_Collections_Hashtable *)0x0) break;
        func_0x00e97d5c(&pvStack_28,0x1e,pSVar4);
        pvVar8 = (void *)(*(code *)*puStack_24)(pvStack_28,pUVar7);
        if ((pvVar8 == (void *)0x0) ||
           (pSVar9 = System.Object::GetType(pvVar8,(void *)0x0), pSVar9 == (System_Type *)0x0))
        break;
        func_0x00e97d5c(&pvStack_28,3);
        b = (System_String *)(*(code *)*puStack_24)(pvStack_28);
        if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality((void *)0x0,(System_String *)*puStack_f8,b,(void *)0x0);
        if (bVar2) {
          pSVar20 = pUStack_e8->m_control_table;
          pUStack_d4 = unaff_r11;
          pUVar7 = (UnityEngine_Rect *)func_0x00e91990(*puStack_ec,&pUStack_d4);
          pSVar4 = (System_Collections_Hashtable *)0x0;
          if (pSVar20 == (System_Collections_Hashtable *)0x0) break;
          func_0x00e97d5c(&pvStack_28,0x1e,pSVar20);
          uVar3 = (*(code *)*puStack_24)(pvStack_28,pUVar7);
          __this_00 = (UIControlVisible *)func_0x000ee34c(uVar3,*puStack_100);
          __this_02.m_YMin = (float)extraout_var_00._0_4_;
          __this_02.m_Width = (float)extraout_var_00._4_4_;
          __this_02.m_Height = (float)extraout_var_00._8_4_;
          __this_02.m_XMin = extraout_s0_00;
          pSVar4 = (System_Collections_Hashtable *)0x0;
          if (__this_00 == (UIControlVisible *)0x0) break;
          pUVar7 = &__this_00->m_Rect;
          afStack_88[0x14] = pUVar7->m_XMin;
          afStack_88[0x15] = (__this_00->m_Rect).m_YMin;
          afStack_88[0x16] = (__this_00->m_Rect).m_Width;
          afStack_88[0x17] = (__this_00->m_Rect).m_Height;
          __this_03.m_XMin = UnityEngine.Rect::get_x(__this_02,afStack_88 + 0x14);
          __this_03.m_YMin = (float)extraout_var_01._0_4_;
          __this_03.m_Width = (float)extraout_var_01._4_4_;
          __this_03.m_Height = (float)extraout_var_01._8_4_;
          unaff_r8->m_Height = extraout_r0;
          pfVar10 = afStack_88 + 0x10;
          fVar12 = pUVar7->m_XMin;
          fVar29 = (__this_00->m_Rect).m_YMin;
          fVar30 = (__this_00->m_Rect).m_Width;
          fVar31 = (__this_00->m_Rect).m_Height;
LAB_000eff70:
          *pfVar10 = fVar12;
          pfVar10[1] = fVar29;
          pfVar10[2] = fVar30;
          pfVar10[3] = fVar31;
          UnityEngine.Rect::get_y(__this_03,pfVar10);
          unaff_r8[1].m_XMin = extraout_r0_02;
          index_00 = __this_00[1].klass;
          pvVar8 = extraout_r2;
LAB_000eff82:
          UIControlVisible::GetSpriteRotation(__this_00,(int)index_00,pvVar8);
          unaff_r8[1].m_YMin = extraout_r0_03;
        }
        else {
          if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality((void *)0x0,(System_String *)*puStack_fc,b,(void *)0x0)
          ;
          if (bVar2) {
            pSVar20 = pUStack_e8->m_control_table;
            pUStack_d8 = unaff_r11;
            pUVar7 = (UnityEngine_Rect *)func_0x00e91990(*puStack_ec,&pUStack_d8);
            pSVar4 = (System_Collections_Hashtable *)0x0;
            if (pSVar20 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&pvStack_28,0x1e,pSVar20);
              uVar3 = (*(code *)*puStack_24)(pvStack_28,pUVar7);
              __this_00 = (UIControlVisible *)func_0x000ee34c(uVar3,*puStack_108);
              __this_04.m_YMin = (float)extraout_var_02._0_4_;
              __this_04.m_Width = (float)extraout_var_02._4_4_;
              __this_04.m_Height = (float)extraout_var_02._8_4_;
              __this_04.m_XMin = extraout_s0_01;
              pSVar4 = (System_Collections_Hashtable *)0x0;
              if (__this_00 != (UIControlVisible *)0x0) {
                pUVar7 = &__this_00->m_Rect;
                afStack_88[0xc] = pUVar7->m_XMin;
                afStack_88[0xd] = (__this_00->m_Rect).m_YMin;
                afStack_88[0xe] = (__this_00->m_Rect).m_Width;
                afStack_88[0xf] = (__this_00->m_Rect).m_Height;
                __this_03.m_XMin = UnityEngine.Rect::get_x(__this_04,afStack_88 + 0xc);
                __this_03.m_YMin = (float)extraout_var_03._0_4_;
                __this_03.m_Width = (float)extraout_var_03._4_4_;
                __this_03.m_Height = (float)extraout_var_03._8_4_;
                unaff_r8->m_Height = extraout_r0_00;
                pfVar10 = afStack_88 + 8;
                fVar12 = pUVar7->m_XMin;
                fVar29 = (__this_00->m_Rect).m_YMin;
                fVar30 = (__this_00->m_Rect).m_Width;
                fVar31 = (__this_00->m_Rect).m_Height;
                goto LAB_000eff70;
              }
            }
            break;
          }
          if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,(System_String *)*puStack_104,b,(void *)0x0);
          if (bVar2) {
            pSVar20 = pUStack_e8->m_control_table;
            pUStack_dc = unaff_r11;
            pUVar7 = (UnityEngine_Rect *)func_0x00e91990(*puStack_ec,&pUStack_dc);
            pSVar4 = (System_Collections_Hashtable *)0x0;
            if (pSVar20 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&pvStack_28,0x1e,pSVar20);
              uVar3 = (*(code *)*puStack_24)(pvStack_28,pUVar7);
              __this_00 = (UIControlVisible *)func_0x000ee34c(uVar3,*puStack_110);
              __this_05.m_YMin = (float)extraout_var_04._0_4_;
              __this_05.m_Width = (float)extraout_var_04._4_4_;
              __this_05.m_Height = (float)extraout_var_04._8_4_;
              __this_05.m_XMin = extraout_s0_02;
              pSVar4 = (System_Collections_Hashtable *)0x0;
              if (__this_00 != (UIControlVisible *)0x0) {
                pUVar7 = &__this_00->m_Rect;
                afStack_88[4] = pUVar7->m_XMin;
                afStack_88[5] = (__this_00->m_Rect).m_YMin;
                afStack_88[6] = (__this_00->m_Rect).m_Width;
                afStack_88[7] = (__this_00->m_Rect).m_Height;
                __this_03.m_XMin = UnityEngine.Rect::get_x(__this_05,afStack_88 + 4);
                __this_03.m_YMin = (float)extraout_var_05._0_4_;
                __this_03.m_Width = (float)extraout_var_05._4_4_;
                __this_03.m_Height = (float)extraout_var_05._8_4_;
                unaff_r8->m_Height = extraout_r0_01;
                pfVar10 = afStack_88;
                fVar12 = pUVar7->m_XMin;
                fVar29 = (__this_00->m_Rect).m_YMin;
                fVar30 = (__this_00->m_Rect).m_Width;
                fVar31 = (__this_00->m_Rect).m_Height;
                goto LAB_000eff70;
              }
            }
            break;
          }
          if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,(System_String *)*puStack_10c,b,(void *)0x0);
          if (bVar2) {
            pSVar20 = pUStack_e8->m_control_table;
            pUStack_e0 = unaff_r11;
            pUVar7 = (UnityEngine_Rect *)func_0x00e91990(*puStack_ec,&pUStack_e0);
            pSVar4 = (System_Collections_Hashtable *)0x0;
            if (pSVar20 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&pvStack_28,0x1e,pSVar20);
              uVar3 = (*(code *)*puStack_24)(pvStack_28,pUVar7);
              __this_00 = (UIControlVisible *)func_0x000ee34c(uVar3,*puStack_118);
              __this_06.m_YMin = (float)extraout_var_06._0_4_;
              __this_06.m_Width = (float)extraout_var_06._4_4_;
              __this_06.m_Height = (float)extraout_var_06._8_4_;
              __this_06.m_XMin = extraout_s0_03;
              pSVar4 = (System_Collections_Hashtable *)0x0;
              if (__this_00 != (UIControlVisible *)0x0) {
                pUVar7 = &__this_00->m_Rect;
                fStack_98 = pUVar7->m_XMin;
                fStack_94 = (__this_00->m_Rect).m_YMin;
                fStack_90 = (__this_00->m_Rect).m_Width;
                fStack_8c = (__this_00->m_Rect).m_Height;
                __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,&fStack_98);
                __this_07.m_YMin = (float)extraout_var_07._0_4_;
                __this_07.m_Width = (float)extraout_var_07._4_4_;
                __this_07.m_Height = (float)extraout_var_07._8_4_;
                unaff_r8->m_Height = extraout_r0_04;
                fStack_a8 = pUVar7->m_XMin;
                fStack_a4 = (__this_00->m_Rect).m_YMin;
                fStack_a0 = (__this_00->m_Rect).m_Width;
                fStack_9c = (__this_00->m_Rect).m_Height;
                UnityEngine.Rect::get_y(__this_07,&fStack_a8);
                unaff_r8[1].m_XMin = extraout_r0_05;
                index_00 = (void *)0x0;
                pvVar8 = extraout_r2_00;
                goto LAB_000eff82;
              }
            }
            break;
          }
          if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Equality
                            ((void *)0x0,(System_String *)*puStack_114,b,(void *)0x0);
          if (bVar2) {
            pSVar4 = pUStack_e8->m_control_table;
            pUStack_e4 = unaff_r11;
            pUVar7 = (UnityEngine_Rect *)func_0x00e91990(*puStack_ec,&pUStack_e4);
            if (pSVar4 == (System_Collections_Hashtable *)0x0) break;
            func_0x00e97d5c(&pvStack_28,0x1e,pSVar4);
            uVar3 = (*(code *)*puStack_24)(pvStack_28,pUVar7);
            iVar6 = func_0x000ee34c(uVar3,*puStack_11c);
            __this_08.m_YMin = (float)extraout_var_08._0_4_;
            __this_08.m_Width = (float)extraout_var_08._4_4_;
            __this_08.m_Height = (float)extraout_var_08._8_4_;
            __this_08.m_XMin = extraout_s0_04;
            if (iVar6 == 0) break;
            pUVar7 = (UnityEngine_Rect *)(iVar6 + 0x10);
            fStack_b8 = pUVar7->m_XMin;
            fStack_b4 = *(float *)(iVar6 + 0x14);
            fStack_b0 = *(float *)(iVar6 + 0x18);
            fStack_ac = *(float *)(iVar6 + 0x1c);
            __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,&fStack_b8);
            __this_09.m_YMin = (float)extraout_var_09._0_4_;
            __this_09.m_Width = (float)extraout_var_09._4_4_;
            __this_09.m_Height = (float)extraout_var_09._8_4_;
            unaff_r8->m_Height = extraout_r0_06;
            fStack_c8 = pUVar7->m_XMin;
            fStack_c4 = *(float *)(iVar6 + 0x14);
            fStack_c0 = *(float *)(iVar6 + 0x18);
            fStack_bc = *(float *)(iVar6 + 0x1c);
            UnityEngine.Rect::get_y(__this_09,&fStack_c8);
            unaff_r8[1].m_XMin = extraout_r0_07;
          }
        }
        pSVar21 = (System_Collections_Hashtable *)((int)&pSVar21->klass + 1);
      }
    }
  }
  iVar6 = func_0x00e899f0();
  pUVar15 = *(UnityEngine_Rect **)(iVar6 + 0x38);
  aUStack_14c[0].m_YMin = (float)(UIButtonBase::GetRotate + 1);
  pfVar10 = (float *)(apUStack_1c0 + 0x1b);
  pUVar17 = aUStack_14c;
  pSVar5 = *(System_Collections_Hashtable **)(iVar6 + 0x34);
  apUStack_180[0xb] = pUVar7;
  pSStack_150 = pSVar4;
  aUStack_14c[0].m_XMin = (float)pUVar11;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
LAB_000fd12a:
    pUVar7 = (UnityEngine_Rect *)0xfd12f;
    pUVar11 = (UnityEngine_Rect *)func_0x00e899f0();
  }
  else {
    if ((UnityEngine_Rect *)pSVar5->modificationCount <= pUVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = (UnityEngine_Rect *)(&pSVar5->loadFactor)[(int)pUVar15];
    if (pUVar11 == (UnityEngine_Rect *)0x0) goto LAB_000fd12a;
    pfVar10 = &aUStack_14c[0].m_Width;
    pUVar15 = apUStack_180[0xb];
    pSVar5 = pSStack_150;
    pUVar17 = (UnityEngine_Rect *)aUStack_14c[0].m_XMin;
    pUVar7 = (UnityEngine_Rect *)aUStack_14c[0].m_YMin;
  }
  pfVar10[-1] = (float)pUVar7;
  ((UnityEngine_Rect *)(pfVar10 + -2))->m_XMin = (float)pUVar17;
  pfVar10[-3] = (float)pSVar5;
  pfVar10[-4] = (float)pUVar15;
  pUVar7 = (UnityEngine_Rect *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (pUVar11->m_Width != 0.0) {
    func_0x00e97d5c(pfVar10 + -6,0x15);
    pUVar11 = (UnityEngine_Rect *)
              (*(code *)((UnityEngine_Rect *)pfVar10[-5])->m_XMin)(pfVar10[-6],0);
    pUVar7 = (UnityEngine_Rect *)PTR_DAT_0127d8b4;
    iVar6 = func_0x000ee34c(pUVar11,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar6 != 0) {
      func_0x000ee34c(pUVar11,pUVar7->m_XMin);
      return;
    }
  }
  uVar33 = func_0x00e899f0();
  pUVar17 = (UnityEngine_Rect *)((ulonglong)uVar33 >> 0x20);
  pfVar10[-7] = (float)(UIControlVisible::FreeSprite + 1);
  pfVar10[-8] = (float)(pfVar10 + -2);
  pfVar10[-9] = (float)pUVar7;
  ppUVar24 = (UnityEngine_Rect **)(pfVar10 + -10);
  *ppUVar24 = pUVar11;
  pUVar11 = (UnityEngine_Rect *)(pfVar10 + -8);
  pUVar7 = *(UnityEngine_Rect **)((int)uVar33 + 0x34);
  if (pUVar7 != (UnityEngine_Rect *)0x0) {
    if ((UnityEngine_Rect *)pUVar7->m_Height <= pUVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar12 = (&pUVar7[1].m_XMin)[(int)pUVar17];
    if (fVar12 != 0.0) {
      pUVar17 = *ppUVar24;
      pUVar7 = (UnityEngine_Rect *)pfVar10[-9];
      pUVar11 = (UnityEngine_Rect *)pfVar10[-8];
      pUVar15 = (UnityEngine_Rect *)pfVar10[-7];
      ppUVar24 = (UnityEngine_Rect **)(pfVar10 + -6);
      goto UISpriteSet_FreeSprites;
    }
  }
  pUVar15 = (UnityEngine_Rect *)0xfd1cf;
  fVar12 = (float)func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppUVar24[-1] = pUVar15;
  ((UnityEngine_Rect *)(ppUVar24 + -2))->m_XMin = (float)pUVar11;
  if (*(int *)((int)fVar12 + 8) != 0) {
    func_0x00e97d5c(ppUVar24 + -4,0x1f);
    (*(code *)ppUVar24[-3]->m_XMin)(ppUVar24[-4]);
    return;
  }
  uVar33 = func_0x00e899f0();
  ppUVar24[-5] = (UnityEngine_Rect *)0xfd1f3;
  ppUVar24[-6] = (UnityEngine_Rect *)(ppUVar24 + -2);
  ppUVar24[-7] = (UnityEngine_Rect *)pSVar21;
  ppUVar24[-8] = pUVar7;
  ppUVar24[-9] = pUVar17;
  pUVar11 = *(UnityEngine_Rect **)((int)((ulonglong)uVar33 >> 0x20) + 0x34);
  if (pUVar11 != (UnityEngine_Rect *)0x0) {
    if ((UnityEngine_Rect *)pUVar11->m_Height <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((void *)(&pUVar11[1].m_XMin)[(int)extraout_r2_01] != (void *)0x0) {
      UISpriteSet::GetCenter
                ((UISpriteSet *)(UnityEngine_Rect *)uVar33,
                 (void *)(&pUVar11[1].m_XMin)[(int)extraout_r2_01]);
      return;
    }
  }
  uVar34 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar34 >> 0x20);
  puVar22 = (undefined4 *)uVar34;
  ppUVar24[-10] = (UnityEngine_Rect *)0xfd223;
  ppUVar24[-0xb] = (UnityEngine_Rect *)(ppUVar24 + -6);
  ppUVar24[-0xc] = pUVar11;
  ppUVar24[-0xd] = extraout_r2_01;
  ppUVar24[-0xe] = (UnityEngine_Rect *)uVar33;
  ppUVar24[-0xf] = unaff_r11;
  ppUVar24[-0x10] = (UnityEngine_Rect *)unaff_r10;
  ppUVar24[-0x11] = unaff_r8;
  puVar18 = (undefined8 *)((uint)(ppUVar24 + -0x1b) & 0xfffffff0);
  *puVar18 = unaff_d8;
  puVar18[1] = unaff_d9;
  puVar18[2] = unaff_d10;
  puVar18[3] = unaff_d11;
  puVar18[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar18 + -3) = 0;
  *(undefined4 *)((int)puVar18 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar18 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar18 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar18 + -5) = 0;
  *(undefined4 *)((int)puVar18 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar18 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar18 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar14 = 0x141ce9c;
  pUVar11 = extraout_r2_01;
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x00e97d5c(puVar18 + -1,0x17);
    iVar13 = (*(code *)**(undefined4 **)((int)puVar18 - 4))(*(undefined4 *)(puVar18 + -1));
    if (iVar13 < 1) {
      UnityEngine.Vector2::get_zero(puVar22,(void *)0x0);
      return;
    }
    pUVar11 = extraout_r2_01;
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(puVar18 + -1,0x15);
      iVar14 = (*(code *)**(undefined4 **)((int)puVar18 - 4))(*(undefined4 *)(puVar18 + -1),0);
      pUVar11 = (UnityEngine_Rect *)PTR_DAT_0127d8b4;
      iVar13 = func_0x000ee34c(iVar14,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar13 != 0) &&
         (iVar13 = func_0x000ee34c(iVar14,pUVar11->m_XMin), *(int *)(iVar6 + 8) != 0)) {
        uVar33 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar13 + 0x14));
        uVar3 = *(undefined4 *)(iVar13 + 0x18);
        func_0x00e97d5c(puVar18 + -1,0x15);
        unaff_r8 = (UnityEngine_Rect *)0x0;
        iVar14 = (*(code *)**(undefined4 **)((int)puVar18 - 4))(*(undefined4 *)(puVar18 + -1),0);
        iVar13 = func_0x000ee34c(iVar14,pUVar11->m_XMin);
        if (iVar13 != 0) {
          uVar16 = pUVar11->m_XMin;
          *(UnityEngine_Rect **)((int)puVar18 - 0x3c) = pUVar11;
          iVar14 = func_0x000ee34c(iVar14,uVar16);
          auVar26._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
          auVar26._4_12_ = extraout_var_10;
          auVar27._12_4_ = extraout_var_10._8_4_;
          auVar27._0_8_ = auVar26._0_8_;
          auVar27._8_4_ = *(undefined4 *)(iVar14 + 0x20);
          *(undefined4 *)((int)puVar18 - 0x6c) = 0;
          uVar32 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar18 + -0xe) = uVar3;
          uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_10._0_8_ = FloatVectorSub(auVar27._0_8_,uVar32,2,0x20);
          __this_10._8_8_ = FloatVectorSub(auVar27._8_8_,uVar34,2,0x20);
          UnityEngine.Rect::_ctor(__this_10,left,top,width,height,puVar18 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar18 + -5) = 0;
          }
          else {
            _memset(puVar18 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar14 = *(int *)(iVar6 + 8);
          *(undefined4 **)(puVar18 + -8) = puVar22;
          if (iVar14 != 0) {
            pUVar7 = (UnityEngine_Rect *)(puVar18 + -1);
            unaff_r8 = (UnityEngine_Rect *)0x1;
            do {
              func_0x00e97d5c(pUVar7,0x17);
              iVar14 = (*(code *)**(undefined4 **)((int)puVar18 - 4))(*(undefined4 *)(puVar18 + -1))
              ;
              __this_11.m_YMin = (float)extraout_var_11._0_4_;
              __this_11.m_Width = (float)extraout_var_11._4_4_;
              __this_11.m_Height = (float)extraout_var_11._8_4_;
              __this_11.m_XMin = extraout_s0_05;
              if (iVar14 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar14 = iVar6;
              pUVar11 = pUVar7;
              if (*(int *)(iVar6 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(pUVar7,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar18 - 4))
                                (*(undefined4 *)(puVar18 + -1),unaff_r8);
              puVar22 = *(undefined4 **)((int)puVar18 - 0x3c);
              iVar13 = func_0x000ee34c(uVar3,*puVar22);
              if ((iVar13 == 0) ||
                 (iVar13 = func_0x000ee34c(uVar3,*puVar22), *(int *)(iVar6 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(iVar13 + 0x14));
              uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),*(undefined4 *)(iVar13 + 0x18));
              func_0x00e97d5c(pUVar7,0x15);
              pUVar11 = (UnityEngine_Rect *)
                        (*(code *)**(undefined4 **)((int)puVar18 - 4))
                                  (*(undefined4 *)(puVar18 + -1),unaff_r8);
              iVar13 = func_0x000ee34c(pUVar11,*puVar22);
              if (iVar13 == 0) goto LAB_000fd538;
              iVar14 = func_0x000ee34c(pUVar11,*puVar22);
              uVar34 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar28._0_4_ = *(undefined4 *)(iVar14 + 0x1c);
              auVar28._4_12_ = extraout_var_12;
              puVar1 = puVar18 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                   *(undefined4 *)(iVar14 + 0x20));
              __this_12._8_8_ = extraout_var_12._4_8_;
              __this_12._0_8_ = FloatVectorSub(auVar28._0_8_,uVar34,2,0x20);
              UnityEngine.Rect::set_x(__this_12,value,puVar1);
              uVar34 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
              __this_13._8_8_ = __this_12._8_8_;
              __this_13._0_8_ = FloatVectorSub(unaff_d11,uVar34,2,0x20);
              UnityEngine.Rect::set_y(__this_13,value_00,puVar1);
              UnityEngine.Rect::set_width(__this_13,value_01,puVar1);
              UnityEngine.Rect::set_height(__this_13,value_02,puVar1);
              uVar3 = *(undefined4 *)(puVar18 + -4);
              pvVar8 = *(void **)((int)puVar18 - 0xc);
              uVar16 = *(undefined4 *)(puVar18 + -5);
              puVar22 = *(undefined4 **)((int)puVar18 - 0x24);
              uVar23 = *(undefined4 *)((int)puVar18 - 0x1c);
              *(undefined4 *)(puVar18 + -0xe) = *(undefined4 *)(puVar18 + -2);
              *(void **)((int)puVar18 - 0x6c) = pvVar8;
              *(undefined4 *)(puVar18 + -0xd) = uVar16;
              *(undefined4 **)((int)puVar18 - 100) = puVar22;
              *(undefined4 *)(puVar18 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar18 - 0x5c) = uVar23;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar18 + -7),__this_13,rct2,pvVar8);
              unaff_r8 = (UnityEngine_Rect *)((int)&unaff_r8->m_XMin + 1);
              puVar18[-3] = puVar18[-7];
              puVar18[-2] = puVar18[-6];
            } while (*(int *)(iVar6 + 8) != 0);
          }
          __this_11.m_XMin = (float)func_0x00e899f0();
          __this_11.m_YMin = (float)extraout_var_13._0_4_;
          __this_11.m_Width = (float)extraout_var_13._4_4_;
          __this_11.m_Height = (float)extraout_var_13._8_4_;
LAB_000fd4cc:
          puVar1 = puVar18 + -3;
          __this_14.m_XMin = UnityEngine.Rect::get_x(__this_11,puVar1);
          __this_14.m_YMin = (float)extraout_var_14._0_4_;
          __this_14.m_Width = (float)extraout_var_14._4_4_;
          __this_14.m_Height = (float)extraout_var_14._8_4_;
          __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,puVar1);
          __this_15.m_YMin = (float)extraout_var_15._0_4_;
          __this_15.m_Width = (float)extraout_var_15._4_4_;
          __this_15.m_Height = (float)extraout_var_15._8_4_;
          uVar33 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),0x3f0000003f000000,2,0x20
                                  );
          __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,puVar1);
          __this_16.m_YMin = (float)extraout_var_16._0_4_;
          __this_16.m_Width = (float)extraout_var_16._4_4_;
          __this_16.m_Height = (float)extraout_var_16._8_4_;
          UnityEngine.Rect::get_height(__this_16,puVar1);
          puVar22 = *(undefined4 **)(puVar18 + -8);
          uVar34 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),0x3f0000003f000000,2,0x20
                                  );
          uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar33,2);
          uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),uVar34,2);
          *puVar22 = (int)uVar33;
          puVar22[1] = (int)uVar34;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar33 = func_0x00e899f0();
  pvVar8 = (void *)((ulonglong)uVar33 >> 0x20);
  iVar6 = (int)uVar33;
  *(undefined4 *)((int)puVar18 - 0x74) = 0xfd53d;
  *(UnityEngine_Rect ***)(puVar18 + -0xf) = ppUVar24 + -0xb;
  *(undefined4 **)((int)puVar18 - 0x7c) = puVar22;
  *(UnityEngine_Rect **)(puVar18 + -0x10) = pUVar11;
  *(int *)((int)puVar18 - 0x84) = iVar14;
  *(UnityEngine_Rect **)(puVar18 + -0x11) = unaff_r8;
  iVar14 = *(int *)(iVar6 + 0x34);
  if (iVar14 != 0) {
    iVar13 = 4;
    do {
      uVar19 = iVar13 - 4;
      if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar19) {
        return;
      }
      if (*(uint *)(iVar14 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar8 = extraout_r1;
      }
      if (*(int *)(iVar14 + iVar13 * 4) != 0) {
        iVar14 = *(int *)(iVar6 + 0x34);
        if (iVar14 == 0) break;
        if (*(uint *)(iVar14 + 0xc) <= uVar19) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = extraout_r1_00;
        }
        __this_01 = *(UISpriteSet **)(iVar14 + iVar13 * 4);
        if (__this_01 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_01,pvVar8);
        pvVar8 = extraout_r1_01;
      }
      iVar14 = *(int *)(iVar6 + 0x34);
      iVar13 = iVar13 + 1;
    } while (iVar14 != 0);
    func_0x00e899f0();
  }
  return;
}
