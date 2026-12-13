// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, float factory, const MethodInfo* method);
// RVA 0x278a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture(UIDragGrid *__this,int gridID,float factory,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar4;
  UIControl *pUVar5;
  UIImage *pUVar6;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar10;
  int extraout_r2_00;
  undefined4 *puVar11;
  UIImage *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_00;
  undefined1 auVar12 [16];
  UnityEngine_Rect UVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined *puStack_20c;
  UnityEngine_GUILayoutEntry *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  UIPanelX *pUStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 *puStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  void ****ppppvStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  undefined8 uStack_e0;
  void ***pppvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [3];
  int iStack_60;
  float fStack_5c;
  undefined4 *puStack_58;
  UIImage *pUStack_54;
  void **ppvStack_44;
  float fStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_34,0x1f);
    iVar3 = (*(code *)*puStack_30)(iStack_34,gridID);
    pvVar10 = extraout_r2;
    if (iVar3 != 0) {
      pvVar10 = __this->m_dragIcons;
    }
    if (iVar3 != 0 && pvVar10 != (void *)0x0) {
      unaff_r10 = *(UIImage **)(iVar3 + 0xc);
      func_0x00e97d5c(&iStack_34,0x1f);
      iVar3 = (*(code *)*puStack_30)(iStack_34,gridID);
      UVar13.m_YMin = (float)extraout_var._0_4_;
      UVar13.m_Width = (float)extraout_var._4_4_;
      UVar13.m_Height = (float)extraout_var._8_4_;
      UVar13.m_XMin = extraout_s0;
      if ((iVar3 != 0) &&
         (UnityEngine.Rect::get_width(UVar13,(void *)(iVar3 + 0x1c)),
         __this->m_dragIcons != (void *)0x0)) {
        func_0x00e97d5c(&iStack_34,0x1f);
        iVar3 = (*(code *)*puStack_30)(iStack_34,gridID);
        __this_00.m_YMin = (float)extraout_var_00._0_4_;
        __this_00.m_Width = (float)extraout_var_00._4_4_;
        __this_00.m_Height = (float)extraout_var_00._8_4_;
        __this_00.m_XMin = extraout_s0_00;
        if (iVar3 != 0) {
          unaff_d8 = CONCAT44(method,method);
          UnityEngine.Rect::get_height(__this_00,(void *)(iVar3 + 0x1c));
          auVar12._0_8_ =
               (UnityEngine_Vector2)
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
          auVar12._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          pvStack_38 = (void *)0x0;
          pvStack_3c = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar12._0_8_,(float)auVar12._8_8_,(float)((ulonglong)auVar12._8_8_ >> 0x20),
                     &pvStack_3c);
          if (unaff_r10 != (UIImage *)0x0) {
            UIImage::SetSize(unaff_r10,auVar12._0_8_,pvStack_3c);
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  fStack_40 = 3.654372e-39;
  pUStack_54 = unaff_r10;
  ppvStack_44 = apvStack_6c + 0x19;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_5c,0x1f);
    iVar4 = (*(code *)*puStack_58)(fStack_5c,uVar8);
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    if ((iVar4 != 0 && pUVar5 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar5,false,(void *)0x0), *(int *)(iVar3 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_5c,0x1f);
      iVar4 = (*(code *)*puStack_58)(fStack_5c,uVar8);
      pUVar6 = (UIImage *)0x0;
      if (iVar4 != 0) {
        pUVar6 = *(UIImage **)(iVar4 + 0xc);
      }
      if ((iVar4 != 0 && pUVar6 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar6,(void *)0x0), *(int *)(iVar3 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStack_5c,0x1f);
        iVar7 = (*(code *)*puStack_58)(fStack_5c,uVar8);
        iVar4 = extraout_r2_00;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar3 + 0x3c);
        }
        if (iVar7 != 0 && iVar4 != 0) {
          pUVar6 = *(UIImage **)(iVar7 + 0xc);
          func_0x00e97d5c(&fStack_5c,0x1f);
          uVar14 = (*(code *)*puStack_58)(fStack_5c,uVar8);
          pvVar10 = (void *)((ulonglong)uVar14 >> 0x20);
          iVar3 = (int)uVar14;
          if (iVar3 != 0) {
            pvVar10 = *(void **)(iVar3 + 0x14);
          }
          if ((iVar3 != 0 && pvVar10 != (void *)0x0) &&
             (UVar13 = UIImage::get_Rect((UIImage *)apvStack_6c,pvVar10), pUVar6 != (UIImage *)0x0))
          {
            iStack_74 = iStack_60;
            uStack_70 = 0;
            UIImage::set_Rect(pUVar6,UVar13,apvStack_6c[0]);
            return;
          }
        }
      }
    }
  }
  pUStack_124 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141ee58;
  uStack_78 = 0x27cbb3;
  ppppvStack_f4 = &pppvStack_7c;
  puStack_ec = auStack_220;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_0125bb88;
  puStack_f0 = &UNK_0027d12f;
  uStack_e0 = unaff_d8;
  pppvStack_7c = &ppvStack_44;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar1 == '\0') {
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar8;
    cRam0141ee58 = '\x01';
  }
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_15c;
  uStack_16c = 0;
  uStack_17c = 0;
  uStack_15c = 0;
  uStack_18c = 0;
  puStack_110 = (undefined4 *)0xffffffff;
  uStack_178 = uStack_188;
  uStack_174 = uStack_184;
  uStack_170 = uStack_180;
  uStack_168 = uStack_188;
  uStack_164 = uStack_184;
  uStack_160 = uStack_180;
  uStack_158 = uStack_188;
  uStack_154 = uStack_184;
  uStack_150 = uStack_180;
  UIPanelX::Draw(pUStack_124,(void *)0x0);
  puStack_110 = (undefined4 *)0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_124,(void *)0x0);
  if (!bVar2) goto LAB_0027d1ee;
  if (pUStack_124[1].klass != (void *)0x0) {
    puStack_20c = PTR_DAT_0127f418;
    puStack_110 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_19c,pUStack_124[1].klass);
    uStack_15c = uStack_19c;
    uStack_158 = uStack_198;
    uStack_154 = uStack_194;
    uStack_150 = uStack_190;
    puStack_200 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_204 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_110 = (undefined4 *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_15c,(void *)*puStack_200);
      if (!bVar2) break;
      puStack_110 = (undefined4 *)0x7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_15c,(void *)*puStack_204);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_110 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      if ((UIControl *)pUVar9->minHeight != (UIControl *)0x0) {
        puStack_110 = (undefined4 *)0x2;
        pUStack_208 = pUVar9;
        bVar2 = UIControl::get_Visible((UIControl *)pUVar9->minHeight,(void *)0x0);
        if (bVar2) {
          if (pUStack_208->minHeight == 0.0) {
            puStack_110 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_110 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_14c,5);
          puStack_110 = (undefined4 *)0x5;
          (*(code *)*puStack_148)(uStack_14c);
        }
      }
    }
    uStack_210 = 0;
    puVar11 = (undefined4 *)0xffffffff;
    uStack_1ac = uStack_15c;
    uStack_1a8 = uStack_158;
    uStack_1a4 = uStack_154;
    uStack_1a0 = uStack_150;
    puStack_110 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar3 == 0) goto LAB_0027d21c;
    puStack_110 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_110 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_128)(uStack_12c);
    uStack_120 = 0;
    if (pUStack_124[1].klass != (void *)0x0) {
      puStack_110 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1bc,pUStack_124[1].klass);
      uStack_16c = uStack_1bc;
      uStack_168 = uStack_1b8;
      uStack_164 = uStack_1b4;
      uStack_160 = uStack_1b0;
      while( true ) {
        puStack_110 = (undefined4 *)0xe;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,(void *)*puStack_200);
        if (!bVar2) break;
        puStack_110 = (undefined4 *)0xf;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_16c,(void *)*puStack_204);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_110 = (undefined4 *)0x8;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uVar14 = CONCAT44(pUVar9,pUVar9->maxHeight);
        if (pUVar9->maxHeight == 0.0) {
          puStack_110 = (undefined4 *)0x9;
          uVar14 = func_0x00e899f0();
        }
        pUStack_208 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar14 >> 0x20);
        puStack_110 = (undefined4 *)0xa;
        bVar2 = UIControl::get_Visible((UIControl *)uVar14,(void *)0x0);
        if (bVar2) {
          if (pUStack_208->maxHeight == 0.0) {
            puStack_110 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_110 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_144,5);
          puStack_110 = (undefined4 *)0xd;
          (*(code *)*puStack_140)(uStack_144);
        }
      }
      puVar11 = (undefined4 *)0xffffffff;
      uStack_1cc = uStack_16c;
      uStack_1c8 = uStack_168;
      uStack_1c4 = uStack_164;
      uStack_1c0 = uStack_160;
      puStack_110 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar3 == 0) goto LAB_0027d21c;
      puStack_110 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_110 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_128)(uStack_12c);
      uStack_11c = 0;
      pUVar5 = (UIControl *)pUStack_124[1].m_Rect.m_Width;
      if (pUVar5 != (UIControl *)0x0) {
        puStack_110 = (undefined4 *)0xffffffff;
        iVar3 = UIControl::get_Id(pUVar5,(void *)0x0);
        if (-1 < iVar3) {
          if (pUStack_124[1].m_Rect.m_Width == 0.0) goto LAB_0027d212;
          puStack_110 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_12c,5);
          puStack_110 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_128)(uStack_12c);
        }
      }
      if (pUStack_124[1].klass != (void *)0x0) {
        puStack_110 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1dc,pUStack_124[1].klass);
        uStack_17c = uStack_1dc;
        uStack_178 = uStack_1d8;
        uStack_174 = uStack_1d4;
        uStack_170 = uStack_1d0;
        while( true ) {
          puStack_110 = (undefined4 *)0x16;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_17c,(void *)*puStack_200);
          if (!bVar2) break;
          puStack_110 = (undefined4 *)0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_17c,(void *)*puStack_204);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            puStack_110 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar9 = extraout_r1_01;
          }
          uVar14 = CONCAT44(pUVar9,pUVar9->maxWidth);
          if (pUVar9->maxWidth == 0.0) {
            puStack_110 = (undefined4 *)0x11;
            uVar14 = func_0x00e899f0();
          }
          pUStack_208 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar14 >> 0x20);
          puStack_110 = (undefined4 *)0x12;
          bVar2 = UIControl::get_Visible((UIControl *)uVar14,(void *)0x0);
          if (bVar2) {
            if (pUStack_208->maxWidth == 0.0) {
              puStack_110 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_110 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_13c,5);
            puStack_110 = (undefined4 *)0x15;
            (*(code *)*puStack_138)(uStack_13c);
          }
        }
        puVar11 = (undefined4 *)0xffffffff;
        uStack_1ec = uStack_17c;
        uStack_1e8 = uStack_178;
        uStack_1e4 = uStack_174;
        uStack_1e0 = uStack_170;
        puStack_110 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar3 == 0) goto LAB_0027d21c;
        puStack_110 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_110 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_128)(uStack_12c);
        uStack_118 = 0;
        if (pUStack_124[1].klass != (void *)0x0) {
          puStack_110 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_18c,pUStack_124[1].klass);
          while( true ) {
            puStack_110 = (undefined4 *)0x1d;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_18c,(void *)*puStack_200);
            if (!bVar2) break;
            puStack_110 = (undefined4 *)0x1e;
            pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_18c,(void *)*puStack_204);
            if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
              puStack_110 = (undefined4 *)0x18;
              func_0x00e899f0();
              pUVar9 = extraout_r1_02;
            }
            if ((UIControl *)pUVar9->stretchHeight != (UIControl *)0x0) {
              puStack_110 = (undefined4 *)0x19;
              pUStack_208 = pUVar9;
              bVar2 = UIControl::get_Visible((UIControl *)pUVar9->stretchHeight,(void *)0x0);
              if (bVar2) {
                if (pUStack_208->stretchHeight == 0) {
                  puStack_110 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_110 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_134,5);
                puStack_110 = (undefined4 *)0x1c;
                (*(code *)*puStack_130)(uStack_134);
              }
            }
          }
          puVar11 = (undefined4 *)0xffffffff;
          uStack_1fc = uStack_18c;
          uStack_1f8 = uStack_188;
          uStack_1f4 = uStack_184;
          uStack_1f0 = uStack_180;
          puStack_110 = (undefined4 *)0xffffffff;
          iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar3 != 0) {
            puStack_110 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_110 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_128)(uStack_12c);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_114);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_110 = puVar11;
  func_0x00e899f0();
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_210);
  puStack_110 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
