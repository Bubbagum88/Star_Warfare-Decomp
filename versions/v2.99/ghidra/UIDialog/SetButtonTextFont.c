// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextFont (UIDialog_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x4a8808

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextFont(UIDialog *__this,int buttonId,System_String *font,void *method)

{
  uint uVar1;
  ushort c;
  System_String *pSVar2;
  System_Collections_ArrayList *__this_00;
  System_Collections_ArrayList *__this_01;
  void *pvVar3;
  System_Collections_ArrayList *__this_02;
  void *pvVar4;
  float extraout_r0;
  float extraout_r0_00;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float extraout_r0_01;
  UISpriteX *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float extraout_r0_02;
  int *piVar13;
  float extraout_r0_03;
  UISpriteSet *__this_03;
  void **ppvVar14;
  mgrFont *__this_04;
  FrFont *pFVar15;
  UIDialogButton *pUVar16;
  undefined4 uVar17;
  int *piVar18;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  code *pcVar19;
  int extraout_r3;
  System_String *pSVar20;
  int iVar21;
  UnityEngine_Material *value;
  int iVar22;
  void *pvVar23;
  int iVar24;
  UISpriteX *__this_05;
  uint uVar25;
  uint uVar26;
  int extraout_r12;
  bool bVar27;
  bool bVar28;
  uint in_fpscr;
  float extraout_s0;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 auVar33 [12];
  UnityEngine_Vector2 UVar32;
  float fVar47;
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar46 [16];
  float fVar48;
  float fVar49;
  void *pvVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined4 uVar57;
  undefined8 uVar58;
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
  undefined4 auStack_70 [2];
  
  pUVar16 = __this->m_ownBtn;
  if (pUVar16 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar16->mButtonNum <= buttonId) {
    return;
  }
  pvVar23 = pUVar16->mButtons;
  if (pvVar23 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar23 + 0xc) <= (uint)buttonId) {
    uVar17 = func_0x00bc04b4();
    func_0x00bbf534(uVar17,0);
  }
  iVar22 = *(int *)((int)pvVar23 + buttonId * 4 + 0x10);
  if (iVar22 == 0) {
    func_0x00bbf674();
  }
  pvVar23 = *(void **)(iVar22 + 0x4c);
  if (pvVar23 == (void *)0x0) {
    func_0x00bbf674(iVar22,font,0);
  }
  if (cRam00e62fe8 == '\0') {
    func_0x00b9583c(0x127a,font,0);
    cRam00e62fe8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e653f8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653f8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_04 = mgrFont::Instance((void *)0x0,(void *)0x0);
  if (__this_04 == (mgrFont *)0x0) {
    func_0x00bbf674();
  }
  pFVar15 = mgrFont::getFont(__this_04,font,(void *)0x0);
  *(FrFont **)((int)pvVar23 + 0x3c) = pFVar15;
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
  *(undefined4 *)((int)pvVar23 + 0x34) = 0;
  fVar48 = *(float *)((int)pvVar23 + 0x40);
  if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(float *)((int)pvVar23 + 0x40) =
       fVar48 * **(float **)(_DAT_00e653c8 + 0x50) * *(float *)((int)pvVar23 + 0x68);
  bVar28 = *(int *)((int)pvVar23 + 0x3c) == 0;
  pSVar2 = (System_String *)0x0;
  if (!bVar28) {
    pSVar2 = *(System_String **)((int)pvVar23 + 0x38);
  }
  if ((bVar28 || pSVar2 == (System_String *)0x0) ||
     (iVar22 = System.String::get_Length(pSVar2,(void *)0x0), iVar22 < 1)) {
    return;
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  uVar17 = _DAT_00e635cc;
  pSVar2 = *(System_String **)((int)pvVar23 + 0x38);
  func_0x00b89484(_DAT_00e635cc);
  pvVar3 = (void *)func_0x00bd28a4(uVar17,1);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar17 = func_0x00bc04b4();
    func_0x00bbf534(uVar17,0);
  }
  *(undefined2 *)((int)pvVar3 + 0x10) = 10;
  if (pSVar2 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar25 = 0;
  pvVar3 = System.String::Split(pSVar2,pvVar3,(void *)0x0);
  if (*(char *)((int)pvVar23 + 0x58) == '\0') {
    uVar25 = 0;
    while( true ) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar25) break;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar25) {
        uVar17 = func_0x00bc04b4();
        func_0x00bbf534(uVar17,0);
      }
      uVar17 = *(undefined4 *)((int)pvVar3 + uVar25 * 4 + 0x10);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_01->klass + 0x1a4))
                (__this_01,uVar17,*(undefined4 *)((int)__this_01->klass + 0x1a8));
      uVar25 = uVar25 + 1;
    }
  }
  else {
    while( true ) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar25) break;
      __this_02 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
      System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar25) {
        uVar17 = func_0x00bc04b4();
        func_0x00bbf534(uVar17,0);
      }
      uVar17 = _DAT_00e635cc;
      pSVar2 = *(System_String **)((int)pvVar3 + uVar25 * 4 + 0x10);
      func_0x00b89484(_DAT_00e635cc);
      pvVar4 = (void *)func_0x00bd28a4(uVar17,1);
      fVar48 = extraout_s0;
      if (pvVar4 == (void *)0x0) {
        fVar48 = (float)func_0x00bbf674();
      }
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        uVar17 = func_0x00bc04b4();
        fVar48 = (float)func_0x00bbf534(uVar17,0);
      }
      *(undefined2 *)((int)pvVar4 + 0x10) = 0x20;
      if (pSVar2 == (System_String *)0x0) {
        fVar48 = (float)func_0x00bbf674();
      }
      pvVar4 = System.String::Split(pSVar2,pvVar4,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
        fVar48 = (float)func_0x00ba83b8();
      }
      uVar26 = 0;
      pSVar2 = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
      fVar53 = 0.0;
      while( true ) {
        if (pvVar4 == (void *)0x0) {
          fVar48 = (float)func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar26) break;
        pFVar15 = *(FrFont **)((int)pvVar23 + 0x3c);
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar26) {
          uVar17 = func_0x00bc04b4();
          fVar48 = (float)func_0x00bbf534(uVar17,0);
        }
        pvVar50 = *(void **)((int)pvVar23 + 0x44);
        pSVar20 = *(System_String **)((int)pvVar4 + uVar26 * 4 + 0x10);
        if (pFVar15 == (FrFont *)0x0) {
          fVar48 = (float)func_0x00bbf674();
        }
        FrFont::GetTextWidth(pFVar15,pSVar20,fVar48,pvVar50);
        fVar51 = extraout_r0_00 * *(float *)((int)pvVar23 + 0x68);
        fVar48 = *(float *)((int)pvVar23 + 0x60) * 0.95;
        fVar53 = fVar53 + fVar51;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar53 == fVar48) << 0x1e;
        in_fpscr = uVar1 | (uint)(fVar48 <= fVar53) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar26) {
            uVar17 = func_0x00bc04b4();
            func_0x00bbf534(uVar17,0);
          }
          pSVar20 = *(System_String **)((int)pvVar4 + uVar26 * 4 + 0x10);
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
          bVar28 = System.String::op_Inequality
                             ((void *)0x0,
                              (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50),pSVar2,
                              (void *)0x0);
          if (bVar28) {
            if (__this_02 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_02->klass + 0x1a4))
                      (__this_02,pSVar2,*(undefined4 *)((int)__this_02->klass + 0x1a8));
          }
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar26) {
            uVar17 = func_0x00bc04b4();
            func_0x00bbf534(uVar17,0);
          }
          pSVar2 = *(System_String **)((int)pvVar4 + uVar26 * 4 + 0x10);
          fVar53 = fVar51;
        }
        if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e6bf74,(void *)0x0);
        fVar51 = *(float *)((int)pvVar23 + 0x44);
        pFVar15 = *(FrFont **)((int)pvVar23 + 0x3c);
        pvVar50 = extraout_r2;
        if (pFVar15 == (FrFont *)0x0) {
          func_0x00bbf674();
          pvVar50 = extraout_r2_00;
        }
        FrFont::GetTextWidth(pFVar15,_DAT_00e6bf74,pvVar50);
        uVar26 = uVar26 + 1;
        fVar48 = extraout_r0 * *(float *)((int)pvVar23 + 0x68);
        fVar53 = fVar53 + fVar51 + fVar48;
      }
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = System.String::Trim(pSVar2,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar22 = 0;
      bVar28 = System.String::op_Inequality
                         ((void *)0x0,(System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50),
                          pSVar2,(void *)0x0);
      if (bVar28) {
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
        iVar5 = (**(code **)((int)__this_02->klass + 0x16c))
                          (__this_02,*(undefined4 *)((int)__this_02->klass + 0x170));
        if (iVar5 <= iVar22) break;
        uVar17 = (**(code **)((int)__this_02->klass + 0x15c))
                           (__this_02,iVar22,*(undefined4 *)((int)__this_02->klass + 0x160));
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0x1a4))
                  (__this_01,uVar17,*(undefined4 *)((int)__this_01->klass + 0x1a8));
        iVar22 = iVar22 + 1;
      }
      uVar25 = uVar25 + 1;
    }
  }
  iVar22 = *(int *)((int)pvVar23 + 0x3c);
  if (iVar22 == 0) {
    func_0x00bbf674();
  }
  fVar48 = (float)VectorSignedToFloat(*(undefined4 *)(iVar22 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  fVar48 = fVar48 + *(float *)((int)pvVar23 + 0x40);
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar17 = (**(code **)((int)__this_01->klass + 0x16c))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  fVar53 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)((int)pvVar23 + 0x5c) = fVar48 * fVar53;
  iVar5 = *(int *)((int)pvVar23 + 0x3c);
  iVar22 = iVar5;
  if (iVar5 == 0) {
    func_0x00bbf674();
    iVar22 = *(int *)((int)pvVar23 + 0x3c);
    bVar28 = iVar22 == 0;
    bVar27 = true;
    if (bVar28) {
      iVar22 = func_0x00bbf674();
      if (bVar28) {
        *(short *)((ulonglong)((longlong)extraout_r12 * (longlong)extraout_r3) >> 0x20) =
             (short)((ulonglong)((longlong)extraout_r12 * (longlong)extraout_r3) >> 0x20) -
             ((short)(iVar22 >> 7) + (ushort)!bVar27);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar17 = func_0x00112e1c(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar22 + 0x14));
  iVar5 = (int)pvVar23 + 0x10;
  iVar22 = 0;
LAB_0015c340:
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (iVar22 < iVar6) {
    iVar6 = 0;
    fVar51 = 0.0;
    fVar53 = (float)VectorSignedToFloat(iVar22 + 1,(byte)(in_fpscr >> 0x16) & 3);
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar22,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
LAB_0015c470:
        pSVar2 = (System_String *)0x0;
      }
      else {
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&uStack_84,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar7 = func_0x00bc0478(uStack_84);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(&uStack_84);
          func_0x00bbf674();
        }
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&uStack_80,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar7 = func_0x00bc0478(uStack_80);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(&uStack_80);
          goto LAB_0015c470;
        }
      }
      iVar8 = System.String::get_Length(pSVar2,(void *)0x0);
      if (iVar8 <= iVar6) goto LAB_0015c338;
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar22,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
LAB_0015c534:
        pSVar2 = (System_String *)0x0;
      }
      else {
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&fStack_ac,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar7 = func_0x00bc0478(fStack_ac);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(&fStack_ac);
          func_0x00bbf674();
        }
        if (pSVar2->klass != _DAT_00e6359c) {
          func_0x00bec858(&fStack_a8,*(undefined4 *)((int)pSVar2->klass + 0x18));
          uVar7 = func_0x00bc0478(fStack_a8);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(&fStack_a8);
          goto LAB_0015c534;
        }
      }
      c = System.String::get_Chars(pSVar2,iVar6,(void *)0x0);
      pFVar15 = *(FrFont **)((int)pvVar23 + 0x3c);
      pvVar3 = extraout_r2_01;
      if (pFVar15 == (FrFont *)0x0) {
        func_0x00bbf674();
        pvVar3 = extraout_r2_02;
      }
      FrFont::getCharWidth(pFVar15,c,pvVar3);
      fVar55 = *(float *)((int)pvVar23 + 0x68);
      uVar58 = func_0x00112ae4(c - 0x20,uVar17);
      iVar21 = *(int *)((int)pvVar23 + 0x3c);
      iVar8 = iVar21;
      if (iVar21 == 0) {
        func_0x00bbf674();
        iVar8 = *(int *)((int)pvVar23 + 0x3c);
        if (iVar8 == 0) goto LAB_0015d798;
      }
      iVar24 = *(int *)(iVar8 + 0x18);
      iVar8 = *(int *)(iVar21 + 0x14);
      pUVar9 = (UISpriteX *)func_0x00bcd2dc(_DAT_00e653fc);
      UISpriteX::_ctor(pUVar9,(void *)0x0);
      uVar7 = VectorSignedToFloat(iVar24 * (int)uVar58,(byte)(in_fpscr >> 0x16) & 3);
      uVar57 = VectorSignedToFloat(iVar8 * (int)((ulonglong)uVar58 >> 0x20),
                                   (byte)(in_fpscr >> 0x16) & 3);
      if (pUVar9 == (UISpriteX *)0x0) {
        func_0x00bbf674();
        __this_05 = (UISpriteX *)0x0;
        Sprite::set_LoadMateMode((Sprite *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        Sprite::set_LoadMateMode((Sprite *)pUVar9,false,(void *)0x0);
        __this_05 = pUVar9;
      }
      Sprite::set_ScaleWithInt((Sprite *)__this_05,true,(void *)0x0);
      fVar10 = (float)func_0x00ae9118(iVar5,0);
      iVar8 = *(int *)((int)pvVar23 + 0x3c);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      iVar8 = *(int *)(iVar8 + 0x14);
      if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar49 = *(float *)((int)pvVar23 + 0x68);
      fVar52 = **(float **)(_DAT_00e653c8 + 0x50);
      fVar11 = (float)func_0x00ae9138(iVar5,0);
      fVar12 = (float)func_0x00ae92b8(iVar5,0);
      iVar21 = *(int *)((int)pvVar23 + 0x3c);
      fVar54 = *(float *)((int)pvVar23 + 0x68);
      fVar56 = **(float **)(_DAT_00e653c8 + 0x50);
      if (iVar21 == 0) {
        func_0x00bbf674();
      }
      fVar29 = (float)VectorSignedToFloat(iVar8 / 2,(byte)(in_fpscr >> 0x16) & 3);
      fVar47 = (float)VectorSignedToFloat(*(undefined4 *)(iVar21 + 0x18),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar30 = VectorSignedToFloat((int)(fVar51 + fVar10 + fVar29 * fVar52 * fVar49),
                                   (byte)(in_fpscr >> 0x16) & 3);
      auStack_120._4_4_ = (void *)0x0;
      auStack_120._0_4_ = (UnitUI *)0x0;
      auVar34._0_4_ =
           func_0x00ae916c(auStack_120,uVar30,
                           ((fVar11 + fVar12) - fVar48 * fVar53 * fVar56 * fVar54) +
                           fVar56 * fVar54 * fVar47 * 0.5,0);
      auVar34._4_12_ = extraout_var;
      if (pUVar9 == (UISpriteX *)0x0) {
        auVar34._0_4_ = func_0x00bbf674();
        auVar34._4_12_ = extraout_var_00;
      }
      UISpriteX::set_Position(pUVar9,auVar34._0_8_,(void *)auStack_120._0_4_);
      auVar33 = auVar34._4_12_;
      iVar21 = *(int *)((int)pvVar23 + 0x3c);
      iVar8 = iVar21;
      if (iVar21 == 0) {
        func_0x00bbf674();
        iVar8 = *(int *)((int)pvVar23 + 0x3c);
        auVar33 = extraout_var_01;
      }
      fVar10 = *(float *)((int)pvVar23 + 0x68);
      uVar30 = *(undefined4 *)(iVar21 + 0x14);
      auVar35._4_12_ = auVar33;
      auVar35._0_4_ = fVar10;
      fVar11 = **(float **)(_DAT_00e653c8 + 0x50);
      auVar33._0_8_ = auVar35._0_8_;
      auVar33._8_4_ = fVar11;
      if (iVar8 == 0) {
        func_0x00bbf674();
        auVar36._0_4_ = *(undefined4 *)((int)pvVar23 + 0x68);
        auVar36._4_12_ = extraout_var_02;
        auVar33._0_8_ = auVar36._0_8_;
        auVar33._8_4_ = **(undefined4 **)(_DAT_00e653c8 + 0x50);
      }
      fVar49 = (float)VectorSignedToFloat(uVar30,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x18),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fStack_fc = 0.0;
      pUStack_100 = (UnityEngine_Material *)0x0;
      auVar37._0_4_ =
           func_0x00ae916c(&pUStack_100,fVar49 * fVar11 * fVar10,
                           fVar12 * auVar33._8_4_ * auVar33._0_4_,0);
      auVar37._4_12_ = extraout_var_03;
      UVar32 = auVar37._0_8_;
      if (pUVar9 == (UISpriteX *)0x0) {
        auVar38._0_4_ = func_0x00bbf674();
        auVar38._4_12_ = extraout_var_04;
        UVar32 = auVar38._0_8_;
      }
      UISpriteX::set_Size(pUVar9,UVar32,pUStack_100);
      iVar8 = *(int *)((int)pvVar23 + 0x3c);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      value = *(UnityEngine_Material **)(iVar8 + 8);
      if (pUVar9 == (UISpriteX *)0x0) {
        func_0x00bbf674();
      }
      Sprite::set_Material((Sprite *)__this_05,value,(void *)0x0);
      iVar21 = *(int *)((int)pvVar23 + 0x3c);
      iVar8 = iVar21;
      if (iVar21 == 0) {
        func_0x00bbf674();
        iVar8 = *(int *)((int)pvVar23 + 0x3c);
        if (iVar8 == 0) {
LAB_0015d798:
          uVar17 = func_0x00bbf674();
          ppvVar14 = &pvStack_98;
          do {
            func_0x00bf260c(ppvVar14);
            uVar17 = func_0x00112bc8(uVar17);
            ppvVar14 = &pvStack_b8;
          } while( true );
        }
      }
      uVar30 = VectorSignedToFloat(*(undefined4 *)(iVar21 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
      uVar31 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
      fStack_104 = 0.0;
      pvStack_108 = (void *)0x0;
      fStack_10c = 0.0;
      auStack_120._16_4_ = (UnityEngine_Material *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(auStack_120 + 0x10,uVar57,uVar7,uVar30,uVar31,0);
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
      if (pUVar9 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      Sprite::set_TextureRect((Sprite *)__this_05,value_00,(void *)auStack_120._16_4_);
      pvVar3 = *(void **)((int)pvVar23 + 0x48);
      uVar7 = *(undefined4 *)((int)pvVar23 + 0x54);
      if (pUVar9 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_07._0_4_;
        value_00.m_Width = (float)extraout_var_07._4_4_;
        value_00.m_Height = (float)extraout_var_07._8_4_;
      }
      uVar57 = 0;
      Sprite::set_Color((Sprite *)__this_05,(UnityEngine_Color)value_00,pvVar3);
      if (*(char *)((int)pvVar23 + 0x22) != '\0') {
        pvVar3 = *(void **)((int)pvVar23 + 0x24);
        uVar7 = *(undefined4 *)((int)pvVar23 + 0x30);
        if (pUVar9 == (UISpriteX *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_08._0_4_;
          value_00.m_Width = (float)extraout_var_08._4_4_;
          value_00.m_Height = (float)extraout_var_08._8_4_;
        }
        uVar57 = 0;
        UISpriteX::SetClip(pUVar9,value_00,pvVar3);
      }
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pcVar19 = *(code **)((int)__this_00->klass + 0x1a4);
      (*pcVar19)(__this_00,pUVar9,*(undefined4 *)((int)__this_00->klass + 0x1a8),pcVar19,uVar7,
                 uVar57);
      iVar6 = iVar6 + 1;
      fVar51 = fVar51 + extraout_r0_01 * fVar55 + *(float *)((int)pvVar23 + 0x44);
    } while( true );
  }
  iVar22 = *(int *)((int)pvVar23 + 100);
  if (iVar22 == 1 || iVar22 == 3) {
    iVar22 = 0;
    iStack_158 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = (**(code **)((int)__this_01->klass + 0x16c))
                        (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
      if (iVar5 <= iVar22) goto LAB_0015d55c;
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar22,*(undefined4 *)((int)__this_01->klass + 0x160));
      fVar48 = extraout_s0_01;
      if (pSVar2 == (System_String *)0x0) {
LAB_0015d028:
        pSVar2 = (System_String *)0x0;
      }
      else if (pSVar2->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_7c,*(undefined4 *)((int)pSVar2->klass + 0x18));
        uVar17 = func_0x00bc0478(uStack_7c);
        func_0x00bbf534(uVar17,0);
        fVar48 = (float)func_0x00bf260c(&uStack_7c);
        goto LAB_0015d028;
      }
      pFVar15 = *(FrFont **)((int)pvVar23 + 0x3c);
      pvVar3 = *(void **)((int)pvVar23 + 0x44);
      if (pFVar15 == (FrFont *)0x0) {
        fVar48 = (float)func_0x00bbf674();
      }
      FrFont::GetTextWidth(pFVar15,pSVar2,fVar48,pvVar3);
      fVar51 = *(float *)((int)pvVar23 + 0x68);
      UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),pvVar23);
      pUStack_c8 = (UnityEngine_Material *)auStack_120._16_4_;
      fStack_c4 = fStack_10c;
      pvStack_c0 = pvStack_108;
      fStack_bc = fStack_104;
      fVar53 = (float)func_0x00ae9298(&pUStack_c8,0);
      fVar48 = 0.0;
      if (*(int *)((int)pvVar23 + 100) == 3) {
        UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),pvVar23);
        pUStack_d8 = (UnityEngine_Material *)auStack_120._16_4_;
        fStack_d4 = fStack_10c;
        pvStack_d0 = pvStack_108;
        fStack_cc = fStack_104;
        fVar48 = (float)func_0x00ae92b8(&pUStack_d8,0);
        iVar5 = *(int *)((int)pvVar23 + 0x3c);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        uVar17 = *(undefined4 *)(iVar5 + 0x18);
        if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar11 = *(float *)((int)pvVar23 + 0x68);
        fVar12 = **(float **)(_DAT_00e653c8 + 0x50);
        UIControl::get_Rect((UIControl *)auStack_120,pvVar23);
        pUStack_e8 = (UnitUI *)auStack_120._0_4_;
        pvStack_e4 = (void *)auStack_120._4_4_;
        pUStack_e0 = (UnityEngine_Material *)auStack_120._8_4_;
        fStack_dc = (float)auStack_120._12_4_;
        fVar55 = (float)func_0x00ae92b8(&pUStack_e8,0);
        fVar10 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
        fVar48 = ((fVar48 - fVar10 * fVar12 * fVar11) + fVar55 * -0.1) * 0.5;
      }
      iVar5 = 0;
      while( true ) {
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = System.String::get_Length(pSVar2,(void *)0x0);
        if (iVar6 <= iVar5) break;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = iStack_158 + iVar5;
        pUVar9 = (UISpriteX *)
                 (**(code **)((int)__this_00->klass + 0x15c))
                           (__this_00,iVar6,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar13 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar6,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015d338:
          piVar18 = (int *)0x0;
        }
        else {
          iVar8 = *piVar13;
          if (((uint)*(byte *)(iVar8 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&uStack_74,*(undefined4 *)(iVar8 + 0x18));
            uVar17 = func_0x00bc0478(uStack_74);
            func_0x00bbf534(uVar17,0);
            func_0x00bf260c(&uStack_74);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar13 != (int *)0x0) goto LAB_0015d2e0;
          }
          else {
LAB_0015d2e0:
            iVar8 = *piVar13;
            if (((uint)*(byte *)(iVar8 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar13,
               *(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(auStack_70,*(undefined4 *)(iVar8 + 0x18));
              uVar17 = func_0x00bc0478(auStack_70[0]);
              func_0x00bbf534(uVar17,0);
              func_0x00bf260c(auStack_70);
              goto LAB_0015d338;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)(auStack_130 + 8),piVar18);
        uVar17 = auStack_130._8_4_;
        piVar13 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar6,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015d438:
          piVar18 = (int *)0x0;
        }
        else {
          iVar6 = *piVar13;
          if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&uStack_78,*(undefined4 *)(iVar6 + 0x18));
            uVar7 = func_0x00bc0478(uStack_78);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(&uStack_78);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar13 != (int *)0x0) goto LAB_0015d3d8;
          }
          else {
LAB_0015d3d8:
            iVar6 = *piVar13;
            if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar13,
               *(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&uStack_88,*(undefined4 *)(iVar6 + 0x18));
              uVar7 = func_0x00bc0478(uStack_88);
              func_0x00bbf534(uVar7,0);
              func_0x00bf260c(&uStack_88);
              goto LAB_0015d438;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)auStack_130,piVar18);
        fStack_134 = 0.0;
        pUStack_138 = (UnitUI *)0x0;
        auVar43._0_4_ =
             func_0x00ae916c(&pUStack_138,(fVar53 - extraout_r0_03 * fVar51) * 0.5 + (float)uVar17,
                             (float)auStack_130._4_4_ - fVar48,0);
        auVar43._4_12_ = extraout_var_13;
        UVar32 = auVar43._0_8_;
        if (pUVar9 == (UISpriteX *)0x0) {
          auVar46._0_4_ = func_0x00bbf674();
          auVar46._4_12_ = extraout_var_16;
          UVar32 = auVar46._0_8_;
          pUVar9 = (UISpriteX *)0x0;
        }
        else {
          pvVar3 = pUVar9->klass;
          if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_8c,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar17 = func_0x00bc0478(uStack_8c);
            func_0x00bbf534(uVar17,0);
            func_0x00bf260c(&uStack_8c);
            auVar44._0_4_ = func_0x00bbf674();
            auVar44._4_12_ = extraout_var_14;
            UVar32 = auVar44._0_8_;
          }
          pvVar3 = pUVar9->klass;
          if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_90,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar17 = func_0x00bc0478(uStack_90);
            func_0x00bbf534(uVar17,0);
            auVar45._0_4_ = func_0x00bf260c(&uStack_90);
            auVar45._4_12_ = extraout_var_15;
            UVar32 = auVar45._0_8_;
            pUVar9 = (UISpriteX *)0x0;
          }
        }
        UISpriteX::set_Position(pUVar9,UVar32,pUStack_138);
        iVar5 = iVar5 + 1;
      }
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.String::get_Length(pSVar2,(void *)0x0);
      iVar22 = iVar22 + 1;
      iStack_158 = iVar5 + iStack_158;
    } while( true );
  }
  if (iVar22 == 2) {
    iVar22 = 0;
    iStack_158 = 0;
    while( true ) {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = (**(code **)((int)__this_01->klass + 0x16c))
                        (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
      if (iVar5 <= iVar22) break;
      pSVar2 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar22,*(undefined4 *)((int)__this_01->klass + 0x160));
      fVar48 = extraout_s0_00;
      if (pSVar2 == (System_String *)0x0) {
LAB_0015cab4:
        pSVar2 = (System_String *)0x0;
      }
      else if (pSVar2->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_94,*(undefined4 *)((int)pSVar2->klass + 0x18));
        uVar17 = func_0x00bc0478(uStack_94);
        func_0x00bbf534(uVar17,0);
        fVar48 = (float)func_0x00bf260c(&uStack_94);
        goto LAB_0015cab4;
      }
      pFVar15 = *(FrFont **)((int)pvVar23 + 0x3c);
      pvVar3 = *(void **)((int)pvVar23 + 0x44);
      if (pFVar15 == (FrFont *)0x0) {
        fVar48 = (float)func_0x00bbf674();
      }
      FrFont::GetTextWidth(pFVar15,pSVar2,fVar48,pvVar3);
      fVar53 = *(float *)((int)pvVar23 + 0x68);
      iVar5 = 0;
      UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),pvVar23);
      pUStack_f8 = (UnityEngine_Material *)auStack_120._16_4_;
      fStack_f4 = fStack_10c;
      pvStack_f0 = pvStack_108;
      fStack_ec = fStack_104;
      fVar48 = (float)func_0x00ae9298(&pUStack_f8,0);
      while( true ) {
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = System.String::get_Length(pSVar2,(void *)0x0);
        if (iVar6 <= iVar5) break;
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = iStack_158 + iVar5;
        pUVar9 = (UISpriteX *)
                 (**(code **)((int)__this_00->klass + 0x15c))
                           (__this_00,iVar6,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar13 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar6,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015cce0:
          piVar18 = (int *)0x0;
        }
        else {
          iVar8 = *piVar13;
          if (((uint)*(byte *)(iVar8 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&pvStack_98,*(undefined4 *)(iVar8 + 0x18));
            uVar17 = func_0x00bc0478(pvStack_98);
            func_0x00bbf534(uVar17,0);
            func_0x00bf260c(&pvStack_98);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar13 != (int *)0x0) goto LAB_0015cc50;
          }
          else {
LAB_0015cc50:
            iVar8 = *piVar13;
            if (((uint)*(byte *)(iVar8 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar13,
               *(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&fStack_9c,*(undefined4 *)(iVar8 + 0x18));
              uVar17 = func_0x00bc0478(fStack_9c);
              func_0x00bbf534(uVar17,0);
              func_0x00bf260c(&fStack_9c);
              goto LAB_0015cce0;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)(auStack_148 + 8),piVar18);
        uVar17 = auStack_148._8_4_;
        piVar13 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                                   (__this_00,iVar6,*(undefined4 *)((int)__this_00->klass + 0x160));
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015cddc:
          piVar18 = (int *)0x0;
        }
        else {
          iVar6 = *piVar13;
          if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&fStack_a0,*(undefined4 *)(iVar6 + 0x18));
            uVar7 = func_0x00bc0478(fStack_a0);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(&fStack_a0);
            func_0x00bbf674();
            piVar18 = (int *)0x0;
            if (piVar13 != (int *)0x0) goto LAB_0015cd7c;
          }
          else {
LAB_0015cd7c:
            iVar6 = *piVar13;
            if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar18 = piVar13,
               *(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&fStack_a4,*(undefined4 *)(iVar6 + 0x18));
              uVar7 = func_0x00bc0478(fStack_a4);
              func_0x00bbf534(uVar7,0);
              func_0x00bf260c(&fStack_a4);
              goto LAB_0015cddc;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)auStack_148,piVar18);
        uStack_14c = 0;
        pvStack_150 = (void *)0x0;
        auVar39._0_4_ =
             func_0x00ae916c(&pvStack_150,(fVar48 - extraout_r0_02 * fVar53) + (float)uVar17,
                             auStack_148._4_4_,0);
        auVar39._4_12_ = extraout_var_09;
        UVar32 = auVar39._0_8_;
        if (pUVar9 == (UISpriteX *)0x0) {
          auVar42._0_4_ = func_0x00bbf674();
          auVar42._4_12_ = extraout_var_12;
          UVar32 = auVar42._0_8_;
          pUVar9 = (UISpriteX *)0x0;
        }
        else {
          pvVar3 = pUVar9->klass;
          if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&fStack_b0,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar17 = func_0x00bc0478(fStack_b0);
            func_0x00bbf534(uVar17,0);
            func_0x00bf260c(&fStack_b0);
            auVar40._0_4_ = func_0x00bbf674();
            auVar40._4_12_ = extraout_var_10;
            UVar32 = auVar40._0_8_;
          }
          pvVar3 = pUVar9->klass;
          if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&fStack_b4,*(undefined4 *)((int)pvVar3 + 0x18));
            uVar17 = func_0x00bc0478(fStack_b4);
            func_0x00bbf534(uVar17,0);
            auVar41._0_4_ = func_0x00bf260c(&fStack_b4);
            auVar41._4_12_ = extraout_var_11;
            UVar32 = auVar41._0_8_;
            pUVar9 = (UISpriteX *)0x0;
          }
        }
        UISpriteX::set_Position(pUVar9,UVar32,pvStack_150);
        iVar5 = iVar5 + 1;
      }
      if (pSVar2 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.String::get_Length(pSVar2,(void *)0x0);
      iVar22 = iVar22 + 1;
      iStack_158 = iVar5 + iStack_158;
    }
  }
LAB_0015d55c:
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  uVar17 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  uVar17 = func_0x00bd28a4(uVar17,uVar7);
  *(undefined4 *)((int)pvVar23 + 0x34) = uVar17;
  iVar22 = 4;
  do {
    uVar25 = iVar22 - 4;
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
    if (iVar5 <= (int)uVar25) {
      return;
    }
    piVar13 = *(int **)((int)pvVar23 + 0x34);
    __this_03 = (UISpriteSet *)func_0x00bcd2dc(_DAT_00e65404);
    UISpriteSet::_ctor(__this_03,(void *)0x0);
    if (piVar13 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_03 != (UISpriteSet *)0x0) &&
       (iVar5 = func_0x00bcd4d4(__this_03,*(undefined4 *)(*piVar13 + 0x18)), iVar5 == 0)) {
      uVar17 = func_0x00bc061c();
      func_0x00bbf534(uVar17,0);
    }
    if ((uint)piVar13[3] <= uVar25) {
      uVar17 = func_0x00bc04b4();
      func_0x00bbf534(uVar17,0);
    }
    piVar13[iVar22] = (int)__this_03;
    iVar5 = *(int *)((int)pvVar23 + 0x34);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar25) {
      uVar17 = func_0x00bc04b4();
      func_0x00bbf534(uVar17,0);
    }
    iVar5 = *(int *)(iVar5 + iVar22 * 4);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    piVar13 = *(int **)(iVar5 + 8);
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar18 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                               (__this_00,uVar25,*(undefined4 *)((int)__this_00->klass + 0x160));
    if (piVar13 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (piVar18 == (int *)0x0) {
LAB_0015d750:
      piVar18 = (int *)0x0;
    }
    else {
      iVar5 = *piVar18;
      if (((uint)*(byte *)(iVar5 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&pvStack_b8,*(undefined4 *)(iVar5 + 0x18));
        uVar17 = func_0x00bc0478(pvStack_b8);
        func_0x00bbf534(uVar17,0);
        func_0x00bf260c(&pvStack_b8);
        goto LAB_0015d750;
      }
    }
    (**(code **)(*piVar13 + 0x1a4))(piVar13,piVar18,*(undefined4 *)(*piVar13 + 0x1a8));
    iVar22 = iVar22 + 1;
  } while( true );
LAB_0015c338:
  iVar22 = iVar22 + 1;
  goto LAB_0015c340;
}
