// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x14d990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  float width,void *method)

{
  uint uVar1;
  ushort c;
  System_String *pSVar2;
  int iVar3;
  System_Collections_ArrayList *__this_00;
  System_Collections_ArrayList *__this_01;
  void *pvVar4;
  undefined4 uVar5;
  System_Collections_ArrayList *__this_02;
  void *pvVar6;
  float extraout_r0;
  float extraout_r0_00;
  int iVar7;
  UnityEngine_Rect *pUVar8;
  undefined4 uVar9;
  int iVar10;
  float extraout_r0_01;
  UISpriteX *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float extraout_r0_02;
  int *piVar15;
  float extraout_r0_03;
  UISpriteSet *__this_03;
  void **ppvVar16;
  mgrFont *__this_04;
  FrFont *pFVar17;
  int *piVar18;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  code *pcVar19;
  int extraout_r3;
  System_String *pSVar20;
  FrFont *pFVar21;
  UnityEngine_Material *value;
  int iVar22;
  UISpriteX *__this_05;
  uint uVar23;
  uint uVar24;
  int extraout_r12;
  bool bVar25;
  bool bVar26;
  uint in_fpscr;
  float extraout_s0;
  float fVar27;
  undefined4 uVar28;
  float fVar30;
  undefined1 auVar32 [12];
  UnityEngine_Vector2 UVar31;
  float fVar46;
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar37 [16];
  undefined4 uVar29;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_00;
  float extraout_s0_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar41 [16];
  float extraout_s0_01;
  undefined1 extraout_var_13 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar45 [16];
  float fVar47;
  void *pvVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined4 uVar55;
  undefined8 uVar56;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  int iStack_158;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  UnitUI *pUStack_138;
  float fStack_134;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [20];
  float fStack_10c;
  void *pvStack_108;
  float fStack_104;
  UnityEngine_Material *pUStack_100;
  float fStack_fc;
  UnityEngine_Material *pUStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  UnitUI *pUStack_e8;
  void *pvStack_e4;
  UnityEngine_Material *pUStack_e0;
  float fStack_dc;
  UnityEngine_Material *pUStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  UnityEngine_Material *pUStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [4];
  
  fVar30 = color.r;
  if (cRam00e62fe7 == '\0') {
    fVar30 = (float)func_0x00b9583c(0x1279);
    cRam00e62fe7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e653f8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653f8 + 0x60) == 0)) {
    func_0x00ba83b8(fVar30);
  }
  __this_04 = mgrFont::Instance((void *)0x0,(void *)0x0);
  if (__this_04 == (mgrFont *)0x0) {
    func_0x00bbf674();
  }
  pFVar17 = mgrFont::getFont(__this_04,font,(void *)0x0);
  __this->m_Font = pFVar17;
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_stack_00000000;
  (__this->m_Color).b = in_stack_00000004;
  (__this->m_Color).a = in_stack_00000008;
  __this->m_Text = text;
  __this->m_TextWidth = in_stack_0000000c;
  if (cRam00e62fea == '\0') {
    func_0x00b9583c(0x127b);
    cRam00e62fea = '\x01';
  }
  fStack_bc = 0.0;
  pvStack_c0 = (void *)0x0;
  fStack_c4 = 0.0;
  fStack_cc = 0.0;
  pvStack_d0 = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_dc = 0.0;
  pUStack_e0 = (UnityEngine_Material *)0x0;
  pvStack_e4 = (void *)0x0;
  fStack_ec = 0.0;
  pvStack_f0 = (void *)0x0;
  fStack_f4 = 0.0;
  pUStack_c8 = (UnityEngine_Material *)0x0;
  pUStack_d8 = (UnityEngine_Material *)0x0;
  pUStack_e8 = (UnitUI *)0x0;
  pUStack_f8 = (UnityEngine_Material *)0x0;
  __this->m_SpriteSet = (void *)0x0;
  fVar30 = __this->m_LineSpacing;
  if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->m_LineSpacing = fVar30 * **(float **)(_DAT_00e653c8 + 0x50) * __this->m_zoom;
  bVar26 = __this->m_Font == (FrFont *)0x0;
  pSVar2 = (System_String *)0x0;
  if (!bVar26) {
    pSVar2 = __this->m_Text;
  }
  if ((bVar26 || pSVar2 == (System_String *)0x0) ||
     (iVar3 = System.String::get_Length(pSVar2,(void *)0x0), iVar3 < 1)) {
    return;
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  uVar5 = _DAT_00e635cc;
  pSVar2 = __this->m_Text;
  func_0x00b89484(_DAT_00e635cc);
  pvVar4 = (void *)func_0x00bd28a4(uVar5,1);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined2 *)((int)pvVar4 + 0x10) = 10;
  if (pSVar2 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar23 = 0;
  pvVar4 = System.String::Split(pSVar2,pvVar4,(void *)0x0);
  if (__this->m_bIsAutoLine == false) {
    uVar23 = 0;
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar23) break;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar23) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      uVar5 = *(undefined4 *)((int)pvVar4 + uVar23 * 4 + 0x10);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,uVar5,*(undefined4 *)((int)__this_01->klass + 0x1a8));
      uVar23 = uVar23 + 1;
    }
  }
  else {
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar23) break;
      __this_02 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
      System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar23) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      uVar5 = _DAT_00e635cc;
      pSVar2 = *(System_String **)((int)pvVar4 + uVar23 * 4 + 0x10);
      func_0x00b89484(_DAT_00e635cc);
      pvVar6 = (void *)func_0x00bd28a4(uVar5,1);
      fVar30 = extraout_s0;
      if (pvVar6 == (void *)0x0) {
        fVar30 = (float)func_0x00bbf674();
      }
      if (*(int *)((int)pvVar6 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        fVar30 = (float)func_0x00bbf534(uVar5,0);
      }
      *(undefined2 *)((int)pvVar6 + 0x10) = 0x20;
      if (pSVar2 == (System_String *)0x0) {
        fVar30 = (float)func_0x00bbf674();
      }
      pvVar6 = System.String::Split(pSVar2,pvVar6,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
        fVar30 = (float)func_0x00ba83b8();
      }
      uVar24 = 0;
      pSVar2 = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
      fVar51 = 0.0;
      while( true ) {
        if (pvVar6 == (void *)0x0) {
          fVar30 = (float)func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar24) break;
        pFVar17 = __this->m_Font;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar24) {
          uVar5 = func_0x00bc04b4();
          fVar30 = (float)func_0x00bbf534(uVar5,0);
        }
        pvVar48 = (void *)__this->m_CharacterSpacing;
        pSVar20 = *(System_String **)((int)pvVar6 + uVar24 * 4 + 0x10);
        if (pFVar17 == (FrFont *)0x0) {
          fVar30 = (float)func_0x00bbf674();
        }
        FrFont::GetTextWidth(pFVar17,pSVar20,fVar30,pvVar48);
        fVar49 = extraout_r0_00 * __this->m_zoom;
        fVar30 = __this->m_TextWidth * 0.95;
        fVar51 = fVar51 + fVar49;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar51 == fVar30) << 0x1e;
        in_fpscr = uVar1 | (uint)(fVar30 <= fVar51) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar24) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pSVar20 = *(System_String **)((int)pvVar6 + uVar24 * 4 + 0x10);
          if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar2 = System.String::Concat((void *)0x0,pSVar2,pSVar20,(void *)0x0);
        }
        else {
          if (pSVar2 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar2 = System.String::Trim(pSVar2,(void *)0x0);
          if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          bVar26 = System.String::op_Inequality
                             ((void *)0x0,
                              (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50),pSVar2,
                              (void *)0x0);
          if (bVar26) {
            if (__this_02 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_02->klass + 0x1a4))
                      (__this_02,pSVar2,*(undefined4 *)((int)__this_02->klass + 0x1a8));
          }
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar24) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pSVar2 = *(System_String **)((int)pvVar6 + uVar24 * 4 + 0x10);
          fVar51 = fVar49;
        }
        if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e6bf74,(void *)0x0);
        fVar49 = __this->m_CharacterSpacing;
        pFVar17 = __this->m_Font;
        pvVar48 = extraout_r2;
        if (pFVar17 == (FrFont *)0x0) {
          func_0x00bbf674();
          pvVar48 = extraout_r2_00;
        }
        FrFont::GetTextWidth(pFVar17,_DAT_00e6bf74,pvVar48);
        uVar24 = uVar24 + 1;
        fVar30 = extraout_r0 * __this->m_zoom;
        fVar51 = fVar51 + fVar49 + fVar30;
      }
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = System.String::Trim(pSVar2,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar3 = 0;
      bVar26 = System.String::op_Inequality
                         ((void *)0x0,(System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50),
                          pSVar2,(void *)0x0);
      if (bVar26) {
        if (__this_02 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_02->klass + 0x1a4))
                  (__this_02,pSVar2,*(undefined4 *)((int)__this_02->klass + 0x1a8));
      }
      while( true ) {
        if (__this_02 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = (**(code **)((int)__this_02->klass + 0x16c))
                          (__this_02,*(undefined4 *)((int)__this_02->klass + 0x170));
        if (iVar7 <= iVar3) break;
        uVar5 = (**(code **)((int)__this_02->klass + 0x15c))
                          (__this_02,iVar3,*(undefined4 *)((int)__this_02->klass + 0x160));
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0x1a4))
                  (__this_01,uVar5,*(undefined4 *)((int)__this_01->klass + 0x1a8));
        iVar3 = iVar3 + 1;
      }
      uVar23 = uVar23 + 1;
    }
  }
  pFVar17 = __this->m_Font;
  if (pFVar17 == (FrFont *)0x0) {
    func_0x00bbf674();
  }
  fVar30 = (float)VectorSignedToFloat(pFVar17->_cellHeight,(byte)(in_fpscr >> 0x16) & 3);
  fVar30 = fVar30 + __this->m_LineSpacing;
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  fVar51 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  __this->m_TextHeight = fVar30 * fVar51;
  pFVar21 = __this->m_Font;
  pFVar17 = pFVar21;
  if (pFVar21 == (FrFont *)0x0) {
    func_0x00bbf674();
    pFVar17 = __this->m_Font;
    bVar26 = pFVar17 == (FrFont *)0x0;
    bVar25 = true;
    if (bVar26) {
      iVar3 = func_0x00bbf674();
      if (bVar26) {
        *(short *)((ulonglong)((longlong)extraout_r12 * (longlong)extraout_r3) >> 0x20) =
             (short)((ulonglong)((longlong)extraout_r12 * (longlong)extraout_r3) >> 0x20) -
             ((short)(iVar3 >> 7) + (ushort)!bVar25);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar5 = func_0x00112e1c(pFVar21->_texWidth,pFVar17->_cellWidth);
  pUVar8 = &__this->m_Rect;
  iVar3 = 0;
LAB_0015c340:
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (iVar3 < iVar7) {
    iVar7 = 0;
    fVar49 = 0.0;
    fVar51 = (float)VectorSignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
LAB_0015c470:
        pSVar2 = (System_String *)0x0;
      }
      else {
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&uStack_84,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar9 = func_0x00bc0478(uStack_84);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&uStack_84);
          func_0x00bbf674();
        }
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&uStack_80,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar9 = func_0x00bc0478(uStack_80);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&uStack_80);
          goto LAB_0015c470;
        }
      }
      iVar10 = System.String::get_Length(pSVar2,(void *)0x0);
      if (iVar10 <= iVar7) goto LAB_0015c338;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
LAB_0015c534:
        pSVar2 = (System_String *)0x0;
      }
      else {
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&fStack_ac,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar9 = func_0x00bc0478(fStack_ac);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&fStack_ac);
          func_0x00bbf674();
        }
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&fStack_a8,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar9 = func_0x00bc0478(fStack_a8);
          func_0x00bbf534(uVar9,0);
          func_0x00bf260c(&fStack_a8);
          goto LAB_0015c534;
        }
      }
      c = System.String::get_Chars(pSVar2,iVar7,(void *)0x0);
      pFVar17 = __this->m_Font;
      pvVar4 = extraout_r2_01;
      if (pFVar17 == (FrFont *)0x0) {
        func_0x00bbf674();
        pvVar4 = extraout_r2_02;
      }
      FrFont::getCharWidth(pFVar17,c,pvVar4);
      fVar53 = __this->m_zoom;
      uVar56 = func_0x00112ae4(c - 0x20,uVar5);
      pFVar21 = __this->m_Font;
      pFVar17 = pFVar21;
      if (pFVar21 == (FrFont *)0x0) {
        func_0x00bbf674();
        pFVar17 = __this->m_Font;
        if (pFVar17 == (FrFont *)0x0) goto LAB_0015d798;
      }
      iVar22 = pFVar17->_cellHeight;
      iVar10 = pFVar21->_cellWidth;
      pUVar11 = (UISpriteX *)func_0x00bcd2dc(_DAT_00e653fc);
      UISpriteX::_ctor(pUVar11,(void *)0x0);
      uVar9 = VectorSignedToFloat(iVar22 * (int)uVar56,(byte)(in_fpscr >> 0x16) & 3);
      uVar55 = VectorSignedToFloat(iVar10 * (int)((ulonglong)uVar56 >> 0x20),
                                   (byte)(in_fpscr >> 0x16) & 3);
      if (pUVar11 == (UISpriteX *)0x0) {
        func_0x00bbf674();
        __this_05 = (UISpriteX *)0x0;
        Sprite::set_LoadMateMode((Sprite *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        Sprite::set_LoadMateMode((Sprite *)pUVar11,false,(void *)0x0);
        __this_05 = pUVar11;
      }
      Sprite::set_ScaleWithInt((Sprite *)__this_05,true,(void *)0x0);
      fVar12 = (float)func_0x00ae9118(pUVar8,0);
      pFVar17 = __this->m_Font;
      if (pFVar17 == (FrFont *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = pFVar17->_cellWidth;
      if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar47 = __this->m_zoom;
      fVar50 = **(float **)(_DAT_00e653c8 + 0x50);
      fVar13 = (float)func_0x00ae9138(pUVar8,0);
      fVar14 = (float)func_0x00ae92b8(pUVar8,0);
      pFVar17 = __this->m_Font;
      fVar52 = __this->m_zoom;
      fVar54 = **(float **)(_DAT_00e653c8 + 0x50);
      if (pFVar17 == (FrFont *)0x0) {
        func_0x00bbf674();
      }
      fVar27 = (float)VectorSignedToFloat(iVar10 / 2,(byte)(in_fpscr >> 0x16) & 3);
      fVar46 = (float)VectorSignedToFloat(pFVar17->_cellHeight,(byte)(in_fpscr >> 0x16) & 3);
      uVar28 = VectorSignedToFloat((int)(fVar49 + fVar12 + fVar27 * fVar50 * fVar47),
                                   (byte)(in_fpscr >> 0x16) & 3);
      auStack_120._4_4_ = (void *)0x0;
      auStack_120._0_4_ = (UnitUI *)0x0;
      auVar33._0_4_ =
           func_0x00ae916c(auStack_120,uVar28,
                           ((fVar13 + fVar14) - fVar30 * fVar51 * fVar54 * fVar52) +
                           fVar54 * fVar52 * fVar46 * 0.5,0);
      auVar33._4_12_ = extraout_var;
      if (pUVar11 == (UISpriteX *)0x0) {
        auVar33._0_4_ = func_0x00bbf674();
        auVar33._4_12_ = extraout_var_00;
      }
      UISpriteX::set_Position(pUVar11,auVar33._0_8_,(void *)auStack_120._0_4_);
      auVar32 = auVar33._4_12_;
      pFVar21 = __this->m_Font;
      pFVar17 = pFVar21;
      if (pFVar21 == (FrFont *)0x0) {
        func_0x00bbf674();
        pFVar17 = __this->m_Font;
        auVar32 = extraout_var_01;
      }
      fVar12 = __this->m_zoom;
      iVar10 = pFVar21->_cellWidth;
      auVar34._4_12_ = auVar32;
      auVar34._0_4_ = fVar12;
      fVar13 = **(float **)(_DAT_00e653c8 + 0x50);
      auVar32._0_8_ = auVar34._0_8_;
      auVar32._8_4_ = fVar13;
      if (pFVar17 == (FrFont *)0x0) {
        func_0x00bbf674();
        auVar35._0_4_ = __this->m_zoom;
        auVar35._4_12_ = extraout_var_02;
        auVar32._0_8_ = auVar35._0_8_;
        auVar32._8_4_ = **(undefined4 **)(_DAT_00e653c8 + 0x50);
      }
      fVar47 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(pFVar17->_cellHeight,(byte)(in_fpscr >> 0x16) & 3);
      fStack_fc = 0.0;
      pUStack_100 = (UnityEngine_Material *)0x0;
      auVar36._0_4_ =
           func_0x00ae916c(&pUStack_100,fVar47 * fVar13 * fVar12,
                           fVar14 * auVar32._8_4_ * auVar32._0_4_,0);
      auVar36._4_12_ = extraout_var_03;
      UVar31 = auVar36._0_8_;
      if (pUVar11 == (UISpriteX *)0x0) {
        auVar37._0_4_ = func_0x00bbf674();
        auVar37._4_12_ = extraout_var_04;
        UVar31 = auVar37._0_8_;
      }
      UISpriteX::set_Size(pUVar11,UVar31,pUStack_100);
      pFVar17 = __this->m_Font;
      if (pFVar17 == (FrFont *)0x0) {
        func_0x00bbf674();
      }
      value = pFVar17->_Material;
      if (pUVar11 == (UISpriteX *)0x0) {
        func_0x00bbf674();
      }
      Sprite::set_Material((Sprite *)__this_05,value,(void *)0x0);
      pFVar21 = __this->m_Font;
      pFVar17 = pFVar21;
      if (pFVar21 == (FrFont *)0x0) {
        func_0x00bbf674();
        pFVar17 = __this->m_Font;
        if (pFVar17 == (FrFont *)0x0) {
LAB_0015d798:
          uVar5 = func_0x00bbf674();
          ppvVar16 = &pvStack_98;
          do {
            func_0x00bf260c(ppvVar16);
            uVar5 = func_0x00112bc8(uVar5);
            ppvVar16 = &pvStack_b8;
          } while( true );
        }
      }
      uVar28 = VectorSignedToFloat(pFVar21->_cellWidth,(byte)(in_fpscr >> 0x16) & 3);
      uVar29 = VectorSignedToFloat(pFVar17->_cellHeight,(byte)(in_fpscr >> 0x16) & 3);
      fStack_104 = 0.0;
      pvStack_108 = (void *)0x0;
      fStack_10c = 0.0;
      auStack_120._16_4_ = (UnityEngine_Material *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(auStack_120 + 0x10,uVar55,uVar9,uVar28,uVar29,0);
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
      if (pUVar11 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      Sprite::set_TextureRect((Sprite *)__this_05,value_00,(void *)auStack_120._16_4_);
      pvVar4 = (void *)(__this->m_Color).r;
      fVar12 = (__this->m_Color).a;
      if (pUVar11 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_07._0_4_;
        value_00.m_Width = (float)extraout_var_07._4_4_;
        value_00.m_Height = (float)extraout_var_07._8_4_;
      }
      uVar9 = 0;
      Sprite::set_Color((Sprite *)__this_05,(UnityEngine_Color)value_00,pvVar4);
      if (__this->m_Clip != false) {
        pvVar4 = (void *)(__this->m_ClipRect).m_XMin;
        fVar12 = (__this->m_ClipRect).m_Height;
        if (pUVar11 == (UISpriteX *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_08._0_4_;
          value_00.m_Width = (float)extraout_var_08._4_4_;
          value_00.m_Height = (float)extraout_var_08._8_4_;
        }
        uVar9 = 0;
        UISpriteX::SetClip(pUVar11,value_00,pvVar4);
      }
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pcVar19 = *(code **)((int)__this_00->klass + 0x1a4);
      (*pcVar19)(__this_00,pUVar11,*(undefined4 *)((int)__this_00->klass + 0x1a8),pcVar19,fVar12,
                 uVar9);
      iVar7 = iVar7 + 1;
      fVar49 = fVar49 + extraout_r0_01 * fVar53 + __this->m_CharacterSpacing;
    } while( true );
  }
  iVar3 = __this->m_AlignStyle;
  if (iVar3 == 1 || iVar3 == 3) {
    iVar3 = 0;
    iStack_158 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = (**(code **)((int)__this_01->klass + 0x16c))
                        (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
      if (iVar7 <= iVar3) goto LAB_0015d55c;
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
      fVar30 = extraout_s0_01;
      if (pSVar2 == (System_String *)0x0) {
LAB_0015d028:
        pSVar2 = (System_String *)0x0;
      }
      else if (pSVar2->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_7c,*(undefined4 *)((int)pSVar2->klass + 0x18));
        uVar5 = func_0x00bc0478(uStack_7c);
        func_0x00bbf534(uVar5,0);
        fVar30 = (float)func_0x00bf260c(&uStack_7c);
        goto LAB_0015d028;
      }
      pFVar17 = __this->m_Font;
      pvVar4 = (void *)__this->m_CharacterSpacing;
      if (pFVar17 == (FrFont *)0x0) {
        fVar30 = (float)func_0x00bbf674();
      }
      FrFont::GetTextWidth(pFVar17,pSVar2,fVar30,pvVar4);
      fVar49 = __this->m_zoom;
      UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),__this);
      pUStack_c8 = (UnityEngine_Material *)auStack_120._16_4_;
      fStack_c4 = fStack_10c;
      pvStack_c0 = pvStack_108;
      fStack_bc = fStack_104;
      fVar51 = (float)func_0x00ae9298(&pUStack_c8,0);
      fVar30 = 0.0;
      if (__this->m_AlignStyle == 3) {
        UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),__this);
        pUStack_d8 = (UnityEngine_Material *)auStack_120._16_4_;
        fStack_d4 = fStack_10c;
        pvStack_d0 = pvStack_108;
        fStack_cc = fStack_104;
        fVar30 = (float)func_0x00ae92b8(&pUStack_d8,0);
        pFVar17 = __this->m_Font;
        if (pFVar17 == (FrFont *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = pFVar17->_cellHeight;
        if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar13 = __this->m_zoom;
        fVar14 = **(float **)(_DAT_00e653c8 + 0x50);
        UIControl::get_Rect((UIControl *)auStack_120,__this);
        pUStack_e8 = (UnitUI *)auStack_120._0_4_;
        pvStack_e4 = (void *)auStack_120._4_4_;
        pUStack_e0 = (UnityEngine_Material *)auStack_120._8_4_;
        fStack_dc = (float)auStack_120._12_4_;
        fVar53 = (float)func_0x00ae92b8(&pUStack_e8,0);
        fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar30 = ((fVar30 - fVar12 * fVar14 * fVar13) + fVar53 * -0.1) * 0.5;
      }
      iVar7 = 0;
      while( true ) {
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = System.String::get_Length(pSVar2,(void *)0x0);
        if (iVar10 <= iVar7) break;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = iStack_158 + iVar7;
        pUVar11 = (UISpriteX *)
                  (**(code **)((int)__this_00->klass + 0x15c))
                            (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar15 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160))
        ;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015d338:
          piVar18 = (int *)0x0;
        }
        else {
          iVar22 = *piVar15;
          if (((uint)*(byte *)(iVar22 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar22 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&uStack_74,*(undefined4 *)(iVar22 + 0x18));
            uVar5 = func_0x00bc0478(uStack_74);
            func_0x00bbf534(uVar5,0);
            func_0x00bf260c(&uStack_74);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015d2e0;
          }
          else {
LAB_0015d2e0:
            iVar22 = *piVar15;
            if (((uint)*(byte *)(iVar22 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar15,
               *(int *)(*(int *)(iVar22 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(auStack_70,*(undefined4 *)(iVar22 + 0x18));
              uVar5 = func_0x00bc0478(auStack_70[0]);
              func_0x00bbf534(uVar5,0);
              func_0x00bf260c(auStack_70);
              goto LAB_0015d338;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)(auStack_130 + 8),piVar18);
        uVar5 = auStack_130._8_4_;
        piVar15 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160))
        ;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015d438:
          piVar18 = (int *)0x0;
        }
        else {
          iVar10 = *piVar15;
          if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&uStack_78,*(undefined4 *)(iVar10 + 0x18));
            uVar9 = func_0x00bc0478(uStack_78);
            func_0x00bbf534(uVar9,0);
            func_0x00bf260c(&uStack_78);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015d3d8;
          }
          else {
LAB_0015d3d8:
            iVar10 = *piVar15;
            if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar15,
               *(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&uStack_88,*(undefined4 *)(iVar10 + 0x18));
              uVar9 = func_0x00bc0478(uStack_88);
              func_0x00bbf534(uVar9,0);
              func_0x00bf260c(&uStack_88);
              goto LAB_0015d438;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)auStack_130,piVar18);
        fStack_134 = 0.0;
        pUStack_138 = (UnitUI *)0x0;
        auVar42._0_4_ =
             func_0x00ae916c(&pUStack_138,(fVar51 - extraout_r0_03 * fVar49) * 0.5 + (float)uVar5,
                             (float)auStack_130._4_4_ - fVar30,0);
        auVar42._4_12_ = extraout_var_13;
        UVar31 = auVar42._0_8_;
        if (pUVar11 == (UISpriteX *)0x0) {
          auVar45._0_4_ = func_0x00bbf674();
          auVar45._4_12_ = extraout_var_16;
          UVar31 = auVar45._0_8_;
          pUVar11 = (UISpriteX *)0x0;
        }
        else {
          pvVar4 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_8c,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar5 = func_0x00bc0478(uStack_8c);
            func_0x00bbf534(uVar5,0);
            func_0x00bf260c(&uStack_8c);
            auVar43._0_4_ = func_0x00bbf674();
            auVar43._4_12_ = extraout_var_14;
            UVar31 = auVar43._0_8_;
          }
          pvVar4 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_90,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar5 = func_0x00bc0478(uStack_90);
            func_0x00bbf534(uVar5,0);
            auVar44._0_4_ = func_0x00bf260c(&uStack_90);
            auVar44._4_12_ = extraout_var_15;
            UVar31 = auVar44._0_8_;
            pUVar11 = (UISpriteX *)0x0;
          }
        }
        UISpriteX::set_Position(pUVar11,UVar31,pUStack_138);
        iVar7 = iVar7 + 1;
      }
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.String::get_Length(pSVar2,(void *)0x0);
      iVar3 = iVar3 + 1;
      iStack_158 = iVar7 + iStack_158;
    } while( true );
  }
  if (iVar3 == 2) {
    iVar3 = 0;
    iStack_158 = 0;
    while( true ) {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = (**(code **)((int)__this_01->klass + 0x16c))
                        (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
      if (iVar7 <= iVar3) break;
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
      fVar30 = extraout_s0_00;
      if (pSVar2 == (System_String *)0x0) {
LAB_0015cab4:
        pSVar2 = (System_String *)0x0;
      }
      else if (pSVar2->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_94,*(undefined4 *)((int)pSVar2->klass + 0x18));
        uVar5 = func_0x00bc0478(uStack_94);
        func_0x00bbf534(uVar5,0);
        fVar30 = (float)func_0x00bf260c(&uStack_94);
        goto LAB_0015cab4;
      }
      pFVar17 = __this->m_Font;
      pvVar4 = (void *)__this->m_CharacterSpacing;
      if (pFVar17 == (FrFont *)0x0) {
        fVar30 = (float)func_0x00bbf674();
      }
      FrFont::GetTextWidth(pFVar17,pSVar2,fVar30,pvVar4);
      fVar51 = __this->m_zoom;
      iVar7 = 0;
      UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),__this);
      pUStack_f8 = (UnityEngine_Material *)auStack_120._16_4_;
      fStack_f4 = fStack_10c;
      pvStack_f0 = pvStack_108;
      fStack_ec = fStack_104;
      fVar30 = (float)func_0x00ae9298(&pUStack_f8,0);
      while( true ) {
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = System.String::get_Length(pSVar2,(void *)0x0);
        if (iVar10 <= iVar7) break;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = iStack_158 + iVar7;
        pUVar11 = (UISpriteX *)
                  (**(code **)((int)__this_00->klass + 0x15c))
                            (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar15 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160))
        ;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015cce0:
          piVar18 = (int *)0x0;
        }
        else {
          iVar22 = *piVar15;
          if (((uint)*(byte *)(iVar22 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar22 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&pvStack_98,*(undefined4 *)(iVar22 + 0x18));
            uVar5 = func_0x00bc0478(pvStack_98);
            func_0x00bbf534(uVar5,0);
            func_0x00bf260c(&pvStack_98);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015cc50;
          }
          else {
LAB_0015cc50:
            iVar22 = *piVar15;
            if (((uint)*(byte *)(iVar22 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar15,
               *(int *)(*(int *)(iVar22 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&fStack_9c,*(undefined4 *)(iVar22 + 0x18));
              uVar5 = func_0x00bc0478(fStack_9c);
              func_0x00bbf534(uVar5,0);
              func_0x00bf260c(&fStack_9c);
              goto LAB_0015cce0;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)(auStack_148 + 8),piVar18);
        uVar5 = auStack_148._8_4_;
        piVar15 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar10,*(undefined4 *)((int)__this_00->klass + 0x160))
        ;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015cddc:
          piVar18 = (int *)0x0;
        }
        else {
          iVar10 = *piVar15;
          if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&fStack_a0,*(undefined4 *)(iVar10 + 0x18));
            uVar9 = func_0x00bc0478(fStack_a0);
            func_0x00bbf534(uVar9,0);
            func_0x00bf260c(&fStack_a0);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015cd7c;
          }
          else {
LAB_0015cd7c:
            iVar10 = *piVar15;
            if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar15,
               *(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&fStack_a4,*(undefined4 *)(iVar10 + 0x18));
              uVar9 = func_0x00bc0478(fStack_a4);
              func_0x00bbf534(uVar9,0);
              func_0x00bf260c(&fStack_a4);
              goto LAB_0015cddc;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)auStack_148,piVar18);
        uStack_14c = 0;
        pvStack_150 = (void *)0x0;
        auVar38._0_4_ =
             func_0x00ae916c(&pvStack_150,(fVar30 - extraout_r0_02 * fVar51) + (float)uVar5,
                             auStack_148._4_4_,0);
        auVar38._4_12_ = extraout_var_09;
        UVar31 = auVar38._0_8_;
        if (pUVar11 == (UISpriteX *)0x0) {
          auVar41._0_4_ = func_0x00bbf674();
          auVar41._4_12_ = extraout_var_12;
          UVar31 = auVar41._0_8_;
          pUVar11 = (UISpriteX *)0x0;
        }
        else {
          pvVar4 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&fStack_b0,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar5 = func_0x00bc0478(fStack_b0);
            func_0x00bbf534(uVar5,0);
            func_0x00bf260c(&fStack_b0);
            auVar39._0_4_ = func_0x00bbf674();
            auVar39._4_12_ = extraout_var_10;
            UVar31 = auVar39._0_8_;
          }
          pvVar4 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&fStack_b4,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar5 = func_0x00bc0478(fStack_b4);
            func_0x00bbf534(uVar5,0);
            auVar40._0_4_ = func_0x00bf260c(&fStack_b4);
            auVar40._4_12_ = extraout_var_11;
            UVar31 = auVar40._0_8_;
            pUVar11 = (UISpriteX *)0x0;
          }
        }
        UISpriteX::set_Position(pUVar11,UVar31,pvStack_150);
        iVar7 = iVar7 + 1;
      }
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.String::get_Length(pSVar2,(void *)0x0);
      iVar3 = iVar3 + 1;
      iStack_158 = iVar7 + iStack_158;
    }
  }
LAB_0015d55c:
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  uVar5 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  pvVar4 = (void *)func_0x00bd28a4(uVar5,uVar9);
  __this->m_SpriteSet = pvVar4;
  iVar3 = 4;
  do {
    uVar23 = iVar3 - 4;
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
    if (iVar7 <= (int)uVar23) {
      return;
    }
    piVar15 = __this->m_SpriteSet;
    __this_03 = (UISpriteSet *)func_0x00bcd2dc(_DAT_00e65404);
    UISpriteSet::_ctor(__this_03,(void *)0x0);
    if (piVar15 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_03 != (UISpriteSet *)0x0) &&
       (iVar7 = func_0x00bcd4d4(__this_03,*(undefined4 *)(*piVar15 + 0x18)), iVar7 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)piVar15[3] <= uVar23) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar15[iVar3] = (int)__this_03;
    pvVar4 = __this->m_SpriteSet;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar23) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar7 = *(int *)((int)pvVar4 + iVar3 * 4);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    piVar15 = *(int **)(iVar7 + 8);
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar18 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                               (__this_00,uVar23,*(undefined4 *)((int)__this_00->klass + 0x160));
    if (piVar15 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (piVar18 == (int *)0x0) {
LAB_0015d750:
      piVar18 = (int *)0x0;
    }
    else {
      iVar7 = *piVar18;
      if (((uint)*(byte *)(iVar7 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar7 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&pvStack_b8,*(undefined4 *)(iVar7 + 0x18));
        uVar5 = func_0x00bc0478(pvStack_b8);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&pvStack_b8);
        goto LAB_0015d750;
      }
    }
    (**(code **)(*piVar15 + 0x1a4))(piVar15,piVar18,*(undefined4 *)(*piVar15 + 0x1a8));
    iVar3 = iVar3 + 1;
  } while( true );
LAB_0015c338:
  iVar3 = iVar3 + 1;
  goto LAB_0015c340;
}
