// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// BMSymbol_o* UIFont__MatchSymbol (UIFont_o* __this, System_String_o* text, int32_t offset, int32_t textLength, const MethodInfo* method);
// RVA 0x4bcd8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMSymbol *
UIFont::MatchSymbol(UIFont *__this,System_String *text,int offset,int textLength,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  UIFont *pUVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  ushort uVar10;
  ushort uVar11;
  BMSymbol *pBVar12;
  UIAtlas *atlas;
  int iVar13;
  int iVar14;
  UIFont *pUVar15;
  UIFont *textLength_00;
  int *piVar16;
  BMGlyph *pBVar17;
  System_Text_StringBuilder *__this_00;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar18;
  System_String *pSVar19;
  int iVar20;
  int iVar21;
  undefined **ppuVar22;
  void *pvVar23;
  void *pvVar24;
  System_ArgumentOutOfRangeException *pSVar25;
  UIAtlas_Sprite *__this_01;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_02;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_03;
  Mono_Security_Cryptography_RSAManaged *__this_04;
  System_String *pSVar26;
  System_Security_Cryptography_CspParameters *pSVar27;
  uint uVar28;
  Mono_Security_Cryptography_KeyPairPersistence *__this_05;
  BMSymbol *extraout_r0;
  undefined4 uVar29;
  BMSymbol *pBVar30;
  void *extraout_r1;
  void *extraout_r1_00;
  BMSymbol *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  BMSymbol *__this_06;
  void *method_01;
  void *method_02;
  System_String *text_00;
  undefined **ppuVar31;
  int extraout_r1_04;
  void *method_03;
  void *method_04;
  BMSymbol *pBVar32;
  BMGlyph *pBVar33;
  undefined *puVar34;
  undefined *puVar35;
  ushort newChar;
  void *pvVar36;
  undefined4 extraout_r2;
  int maxLineCount;
  void *extraout_r2_00;
  void *method_05;
  int maxLineCount_00;
  int extraout_r2_01;
  int *piVar37;
  ushort *puVar38;
  void *extraout_r2_02;
  System_String *newValue;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  bool encoding;
  int extraout_r3;
  void *extraout_r3_00;
  ushort *puVar39;
  BMSymbol *unaff_r4;
  BMGlyph *pBVar40;
  BMSymbol *pBVar41;
  BMSymbol *unaff_r5;
  UIFont *pUVar42;
  UnityEngine_Font *__this_07;
  BMSymbol *pBVar43;
  BMSymbol *unaff_r8;
  int iVar44;
  BMSymbol *unaff_r10;
  BMGlyph *__this_08;
  int index_00;
  BMSymbol *unaff_r11;
  BMGlyph *pBVar45;
  ushort *puVar46;
  BMSymbol **ppBVar47;
  BMSymbol *pBVar48;
  bool bVar49;
  float extraout_s0;
  float extraout_s0_00;
  float maxWidth;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth_00;
  undefined1 extraout_var [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_05 [12];
  undefined8 uVar53;
  ulonglong uVar54;
  undefined6 uVar55;
  void *in_stack_fffffed0;
  BMSymbol *pBStack_10c;
  System_Text_StringBuilder *pSStack_f8;
  void *pvStack_f0;
  int iStack_ec;
  void *pvStack_e4;
  void *apvStack_dc [3];
  void *pvStack_d0;
  System_Text_StringBuilder *apSStack_cc [3];
  BMSymbol *pBStack_c0;
  BMGlyph *pBStack_bc;
  BMGlyph *pBStack_b8;
  BMGlyph *pBStack_b4;
  UIFont *pUStack_b0;
  int *piStack_ac;
  BMSymbol **ppBStack_a8;
  System_Text_StringBuilder *in_stack_ffffff60;
  void *in_stack_ffffff64;
  int *piStack_98;
  int *piVar56;
  UIFont *pUVar57;
  undefined8 in_stack_ffffff90;
  BMSymbol *pBStack_68;
  BMSymbol *pBStack_64;
  BMSymbol *pBStack_60;
  BMSymbol *pBStack_5c;
  BMSymbol *pBStack_58;
  BMSymbol *pBStack_54;
  BMSymbol *pBStack_50;
  BMSymbol *pBStack_4c;
  BMSymbol *pBStack_48;
  BMSymbol *pBStack_44;
  void *pvStack_40;
  code *pcStack_3c;
  void *pvStack_38;
  UIFont *pUStack_34;
  UIAtlas_Sprite *pUStack_30;
  System_String *pSStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  pvVar36 = (void *)in_stack_ffffff90;
  pUStack_34 = __this;
  pUStack_30 = (UIAtlas_Sprite *)offset;
  pSStack_2c = text;
  if (__this->mSymbols != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x14);
    pBVar12 = (BMSymbol *)(*(code *)*uStack_24)(fStack_28);
    if ((pBVar12 != (BMSymbol *)0x0) && (0 < (int)pBVar12)) {
      pvStack_38 = (void *)(textLength - (int)pUStack_30);
      textLength = 0;
      do {
        pvVar36 = (void *)in_stack_ffffff90;
        if (pUStack_34->mSymbols == (void *)0x0) goto LAB_0004fdac;
        func_0x00e97d5c(&fStack_28,0x1f);
        unaff_r11 = (BMSymbol *)(*(code *)*uStack_24)(fStack_28,textLength);
        pvVar36 = (void *)in_stack_ffffff90;
        unaff_r5 = pBVar12;
        if (unaff_r11 == (BMSymbol *)0x0) goto LAB_0004fdac;
        unaff_r8 = (BMSymbol *)BMSymbol::get_length(unaff_r11,(void *)0x0);
        pvVar36 = (void *)in_stack_ffffff90;
        if ((unaff_r8 != (BMSymbol *)0x0) && ((int)unaff_r8 <= (int)pvStack_38)) {
          pvVar23 = extraout_r1;
          if (0 < (int)unaff_r8) {
            if (pSStack_2c == (System_String *)0x0) goto LAB_0004fdb0;
            unaff_r10 = (BMSymbol *)0x0;
            do {
              uVar10 = System.String::get_Chars
                                 (pSStack_2c,(int)((int)&pUStack_30->klass + (int)unaff_r10),
                                  (void *)0x0);
              pvVar36 = (void *)in_stack_ffffff90;
              unaff_r4 = (BMSymbol *)(uint)uVar10;
              if (unaff_r11->sequence == (System_String *)0x0) goto LAB_0004fdac;
              uVar10 = System.String::get_Chars(unaff_r11->sequence,(int)unaff_r10,(void *)0x0);
              if (unaff_r4 != (BMSymbol *)(uint)uVar10) goto LAB_0004fd96;
              unaff_r10 = (BMSymbol *)((int)&unaff_r10->klass + 1);
              pvVar23 = extraout_r1_00;
            } while ((int)unaff_r10 < (int)unaff_r8);
          }
          atlas = get_atlas(pUStack_34,pvVar23);
          bVar8 = BMSymbol::Validate(unaff_r11,atlas,(void *)0x0);
          if (bVar8) {
            return unaff_r11;
          }
        }
LAB_0004fd96:
        textLength = (int)&((BMSymbol *)textLength)->klass + 1;
      } while (textLength < (int)pBVar12);
    }
    return (BMSymbol *)0x0;
  }
LAB_0004fdac:
  func_0x00e899f0();
LAB_0004fdb0:
  func_0x00e899f0();
  pcStack_3c = EndLine + 1;
  ppBVar47 = &pBStack_48;
  pBStack_48 = unaff_r4;
  pBStack_44 = unaff_r5;
  pvStack_40 = (void *)((int)register0x00000054 + -8);
  if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
    iVar13 = System.Text.StringBuilder::get_Length(extraout_r1_01->klass,(void *)0x0);
    if (iVar13 < 2) {
LAB_0004fdf4:
      pBStack_4c = pBStack_48;
      pBVar12 = extraout_r1_01->klass;
      if (pBVar12 != (BMSymbol *)0x0) {
        pvVar23 = (void *)0x0;
        pBStack_48 = pBStack_44;
        pvVar24 = (void *)((int)pBVar12->sequence + 1);
        pBStack_44 = (BMSymbol *)textLength;
        if (pBVar12->mSprite == (UIAtlas_Sprite *)0x0) {
          if (pBVar12->spriteName == (System_String *)0x0) goto LAB_0061d9ae;
          iVar13 = System.String::get_Length(pBVar12->spriteName,(void *)0x0);
          pvVar23 = extraout_r2_02;
          if (iVar13 < (int)pvVar24) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity
                    ((System_Text_StringBuilder *)pBVar12,(int)pvVar24,pvVar23);
        }
        if (pBVar12->spriteName != (System_String *)0x0) {
          System.String::InternalSetChar(pBVar12->spriteName,(int)pBVar12->sequence,10,(void *)0x0);
          pBVar12->sequence = pvVar24;
          return pBVar12;
        }
LAB_0061d9ae:
        uVar53 = func_0x00e899f0();
        pSVar26 = (System_String *)((ulonglong)uVar53 >> 0x20);
        pvVar23 = (void *)uVar53;
        pBStack_50 = (BMSymbol *)0x61d9b3;
        pBStack_58 = (void *)0xa;
        pBStack_64 = unaff_r8;
        pBStack_60 = pBVar12;
        pBStack_5c = pvVar24;
        pBStack_54 = (BMSymbol *)&pvStack_40;
        if (cRam01426fe8 == '\0') {
          uVar29 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar29;
        }
        System.Object::_ctor(pvVar23,(void *)0x0);
        puVar35 = PTR_DAT_0127c380;
        if (pSVar26 == (System_String *)0x0) {
          iVar13 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar35;
          }
          pSVar26 = (System_String *)**(int **)(iVar13 + 0x50);
          if (pSVar26 == (System_String *)0x0) {
            uVar53 = func_0x00e899f0();
            pBVar12 = (BMSymbol *)
                      System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar53,
                                 (System_String *)((ulonglong)uVar53 >> 0x20),newValue,0,
                                 ((System_Text_StringBuilder *)uVar53)->_length,pvVar36);
            return pBVar12;
          }
        }
        pBVar12 = (BMSymbol *)System.String::get_Length(pSVar26,(void *)0x0);
        *(BMSymbol **)((int)pvVar23 + 8) = pBVar12;
        *(System_String **)((int)pvVar23 + 0xc) = pSVar26;
        *(System_String **)((int)pvVar23 + 0x10) = pSVar26;
        *(undefined4 *)((int)pvVar23 + 0x14) = 0x7fffffff;
        return pBVar12;
      }
    }
    else if (extraout_r1_01->klass != (System_Text_StringBuilder *)0x0) {
      unaff_r5 = (BMSymbol *)(iVar13 + -1);
      uVar10 = System.Text.StringBuilder::get_Chars(extraout_r1_01->klass,(int)unaff_r5,(void *)0x0)
      ;
      pBStack_4c = pBStack_48;
      if (uVar10 != 0x20) goto LAB_0004fdf4;
      pBVar12 = extraout_r1_01->klass;
      if (pBVar12 != (BMSymbol *)0x0) {
        pvVar36 = (void *)0xa;
        pBStack_48 = pBStack_44;
        pBStack_44 = (BMSymbol *)textLength;
        pBStack_50 = unaff_r8;
        if (cRam01427004 == '\0') {
          uVar29 = func_0x00e8e7f8(0x636,unaff_r5,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar29;
          cRam01427004 = '\x01';
          pvVar36 = extraout_r2_03;
        }
        pBVar32 = pBVar12->sequence;
        bVar49 = SBORROW4((int)pBVar32,(int)unaff_r5);
        bVar8 = pBVar32 == unaff_r5;
        iVar14 = (int)pBVar32 - (int)unaff_r5;
        if ((int)unaff_r5 < (int)pBVar32) {
          bVar49 = SBORROW4((int)unaff_r5,-1);
          bVar8 = unaff_r5 == (BMSymbol *)0xffffffff;
          iVar14 = iVar13;
        }
        pBStack_60 = unaff_r5;
        if (!bVar8 && iVar14 < 0 == bVar49) {
          if (pBVar12->mSprite != (UIAtlas_Sprite *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pBVar12,(int)pBVar32,pvVar36);
          }
          pvVar36 = pBVar12->spriteName;
          if (pvVar36 != (void *)0x0) {
            if (cRam01425064 == '\0') {
              uVar29 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
              uVar29 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar29;
              cRam01425064 = '\x01';
            }
            pBVar32 = *(BMSymbol **)((int)pvVar36 + 8);
            pBVar12 = pBVar32;
            if (unaff_r5 < pBVar32) {
              pBVar12 = (BMSymbol *)((int)pvVar36 + (int)unaff_r5 * 2);
            }
            if (unaff_r5 < pBVar32) {
              *(undefined2 *)&pBVar12->spriteName = 10;
              return pBVar12;
            }
            pBVar12 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      ((System_ArgumentOutOfRangeException *)pBVar12,
                       *(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar53 = func_0x0051eca8(pBVar12);
            iVar14 = (int)((ulonglong)uVar53 >> 0x20);
            iVar13 = (int)uVar53;
            pBStack_54 = (void *)0x531bf7;
            pBStack_64 = pBVar12;
            pBStack_5c = pvVar36;
            pBStack_58 = (BMSymbol *)&pvStack_40;
            if (cRam01425068 == '\0') {
              uVar29 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
              uVar29 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar29;
              uVar29 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar29;
              cRam01425068 = '\x01';
            }
            if (iVar14 <= *(int *)(iVar13 + 8)) {
              pBVar32 = (BMSymbol *)(iVar13 + 0xc + *(int *)(iVar13 + 8) * 2);
              for (pBVar12 = (BMSymbol *)(iVar13 + 0xc + iVar14 * 2); pBVar12 < pBVar32;
                  pBVar12 = (BMSymbol *)((int)&pBVar12->klass + 2)) {
                *(undefined2 *)&pBVar12->klass = 0;
              }
              *(int *)(iVar13 + 8) = iVar14;
              return pBVar32;
            }
            pSVar25 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar25,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar53 = func_0x0051eca8(pSVar25);
            pvVar36 = (void *)uVar53;
            iVar13 = FUN_00e73f58(pvVar36,(void *)((ulonglong)uVar53 >> 0x20));
            puVar46 = (ushort *)(iVar13 + (int)pvVar36);
            if (puVar46 < puVar46 + *(int *)((int)pvVar36 + 8) + -1) {
              pBVar12 = (BMSymbol *)0x0;
              puVar38 = puVar46 + 1;
              puVar39 = puVar46;
              do {
                uVar10 = *puVar39;
                puVar39 = puVar38 + 1;
                pBVar12 = (BMSymbol *)(((int)pBVar12 * 0x1f + (uint)uVar10) * 0x1f + (uint)*puVar38)
                ;
                puVar38 = puVar38 + 2;
              } while (puVar39 < puVar46 + *(int *)((int)pvVar36 + 8) + -1);
            }
            else {
              pBVar12 = (BMSymbol *)0x0;
              puVar39 = puVar46;
            }
            if (puVar39 < puVar46 + *(int *)((int)pvVar36 + 8)) {
              pBVar12 = (BMSymbol *)((int)pBVar12 * 0x1f + (uint)*puVar39);
            }
            return pBVar12;
          }
          func_0x00e899f0();
        }
        pBVar30 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor
                  ((System_IndexOutOfRangeException *)pBVar30,(void *)0x0);
        uVar53 = func_0x005e8400(pBVar30);
        pBVar45 = (BMGlyph *)((ulonglong)uVar53 >> 0x20);
        pBVar41 = (BMSymbol *)uVar53;
        pBStack_54 = (BMSymbol *)(System.Text.StringBuilder::ToString + 1);
        pBStack_68 = (BMSymbol *)0xa;
        pBVar32 = pBStack_68;
        pBVar33 = pBVar45;
        pBStack_64 = pBVar30;
        pBStack_5c = pBVar12;
        pBStack_58 = (BMSymbol *)&pvStack_40;
        if (cRam0142700c == '\0') {
          uVar29 = func_0x00e8e7f8(0x67b);
          pBVar33 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
          cRam0142700c = '\x01';
        }
        pvVar36 = (void *)((uint)extraout_r2_04 | (uint)pBVar45);
        bVar8 = (int)pvVar36 < 0;
        if (!bVar8) {
          pvVar36 = pBVar41->sequence;
          pBVar33 = (BMGlyph *)((int)pvVar36 - (int)extraout_r2_04);
        }
        if (bVar8 || (int)pBVar33 < (int)pBVar45) {
          pSVar25 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar25,(void *)0x0);
          uVar53 = func_0x005e8400(pSVar25);
          puVar34 = (undefined *)((ulonglong)uVar53 >> 0x20);
          pBVar12 = (BMSymbol *)uVar53;
          puVar35 = puVar34;
          pvVar36 = extraout_r2_05;
          if (cRam01427010 == '\0') {
            uVar29 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
            uVar29 = func_0x00e8e7f8(1);
            puVar35 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar29;
            pvVar36 = extraout_r2_06;
          }
          uVar28 = (uint)extraout_r2_05 | (uint)puVar34;
          bVar8 = -1 < (int)uVar28;
          if (bVar8) {
            puVar35 = pBVar12->sequence;
            uVar28 = (int)puVar35 - (int)extraout_r2_05;
          }
          if (!(bVar8 && (int)puVar34 <= (int)uVar28)) {
            pSVar25 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pSVar25,(void *)0x0);
            uVar55 = func_0x005e8400(pSVar25);
            pBVar12 = (BMSymbol *)
                      System.Text.StringBuilder::Replace
                                ((System_Text_StringBuilder *)uVar55,(ushort)((uint6)uVar55 >> 0x20)
                                 ,newChar,0,((System_Text_StringBuilder *)uVar55)->_length,
                                 in_stack_ffffff60);
            return pBVar12;
          }
          if (pBVar12->mSprite != (UIAtlas_Sprite *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity
                      ((System_Text_StringBuilder *)pBVar12,(int)puVar35,pvVar36);
            puVar35 = pBVar12->sequence;
          }
          iVar13 = (int)puVar35 - ((int)extraout_r2_05 + (int)puVar34);
          if (0 < iVar13) {
            pSVar26 = pBVar12->spriteName;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::CharCopy
                      ((void *)0x0,pSVar26,(int)puVar34,pSVar26,
                       (int)((int)extraout_r2_05 + (int)puVar34),iVar13,(void *)0x0);
            puVar35 = pBVar12->sequence;
          }
          pBVar12->sequence = puVar35 + -(int)extraout_r2_05;
          return pBVar12;
        }
        if (pBVar45 != (BMGlyph *)0x0 || pvVar36 != extraout_r2_04) {
          pBVar12 = pBVar41->spriteName;
          if (pBVar12 != (BMSymbol *)0x0) {
            ppBVar47 = &pBStack_50;
            pvVar36 = extraout_r2_04;
            pBVar32 = pBStack_64;
            pBVar30 = pBStack_60;
            pBVar41 = pBStack_5c;
            pBVar43 = pBStack_58;
            pBVar48 = pBStack_54;
code_r0x0052c3bc:
            ppBVar47[-1] = pBVar48;
            ppBVar47[-2] = pBVar43;
            ppBVar47[-3] = pBVar41;
            ppBVar47[-4] = pBVar30;
            ppBVar47[-5] = pBVar32;
            ppBVar47[-6] = unaff_r11;
            ppBVar47[-7] = unaff_r10;
            ppBVar47[-8] = pBStack_68;
            if (cRam01424f64 == '\x01') {
              iVar13 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar13 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar13;
            }
            if (pvVar36 == (void *)0x0) {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)PTR_DAT_0127c380;
              }
              pBVar32 = (BMSymbol *)**(undefined4 **)(iVar13 + 0x50);
            }
            else {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar53 = func_0x00e6e6e4(pvVar36);
              pBVar32 = (BMSymbol *)uVar53;
              pvVar23 = (void *)FUN_00e73f58(pBVar32,(void *)((ulonglong)uVar53 >> 0x20));
              pvVar24 = (void *)FUN_00e73f58(pvVar23,method_03);
              System.String::CharCopy
                        (pvVar24,(ushort *)((int)&pBVar32->klass + (int)pvVar23),
                         (ushort *)((int)&pBVar12->klass + (int)pBVar45 * 2 + (int)pvVar24),
                         (int)pvVar36,ppBVar47[-9]);
            }
            return pBVar32;
          }
          func_0x00e899f0();
        }
        pBVar12 = (BMSymbol *)&pBStack_58;
        pBVar30 = pBStack_5c;
        if (cRam01427008 == '\0') {
          pBVar30 = (BMSymbol *)0x1;
          uVar29 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar29;
        }
        puVar35 = PTR_DAT_0127c380;
        pBVar43 = pBVar41->sequence;
        if (pBVar43 == (BMSymbol *)0x0) {
          iVar13 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar35;
          }
          return (BMSymbol *)**(undefined4 **)(iVar13 + 0x50);
        }
        if ((BMSymbol *)pBVar41->mSprite != (BMSymbol *)0x0) {
          return (BMSymbol *)pBVar41->mSprite;
        }
        if (pBVar41->spriteName != (System_String *)0x0) {
          iVar13 = System.String::get_Length(pBVar41->spriteName,(void *)0x0);
          __this_01 = pBVar41->spriteName;
          if ((int)pBVar43 < iVar13 >> 1) {
            if (__this_01 != (UIAtlas_Sprite *)0x0) {
              pBVar12 = (BMSymbol *)
                        System.String::SubstringUnchecked
                                  ((System_String *)__this_01,0,(int)pBVar41->sequence,(void *)0x0);
              pBVar41->mSprite = (UIAtlas_Sprite *)pBVar12;
              return pBVar12;
            }
          }
          else {
            pBVar41->mSprite = __this_01;
            if (__this_01 != (UIAtlas_Sprite *)0x0) {
              System.String::InternalSetLength
                        ((System_String *)__this_01,(int)pBVar41->sequence,(void *)0x0);
              return pBVar41->spriteName;
            }
          }
        }
        __this_02 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        pBStack_68 = (BMSymbol *)0x5f18cb;
        *(undefined1 *)((int)&__this_02[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_02,(void *)0x0);
        ppBVar47 = &pBStack_64;
        uVar54 = ZEXT48(__this_02);
        uVar6 = CONCAT44(unaff_r10,unaff_r11);
        do {
          uVar5 = uVar54;
          pSVar27 = (System_Security_Cryptography_CspParameters *)(uVar5 >> 0x20);
          __this_03 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar5;
          ppBVar47[-1] = pBStack_68;
          ppBVar47[-2] = pBVar12;
          ppBVar47[-3] = pBVar30;
          ppBVar47[-4] = pBVar43;
          ppBVar47[-5] = pBVar41;
          ppBVar47[-6] = (BMSymbol *)uVar6;
          ppBVar47[-7] = (BMSymbol *)(uVar6 >> 0x20);
          ppBVar47[-8] = pBVar32;
          pBVar12 = (BMSymbol *)&cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar29 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar29;
            uVar29 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar29;
            uVar29 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar29;
            uVar29 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar29;
            uVar29 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar29;
            uVar29 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar29;
            uVar29 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar29;
            uVar29 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar29;
            cRam01426c70 = '\x01';
          }
          uVar29 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar29);
          pBVar30 = (BMSymbol *)func_0x00e860a0(uVar29,1);
          __this_03->LegalKeySizesValue = pBVar30;
          pBVar32 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pBVar32,(void *)0x0);
          pBVar32->sequence = &__mh_execute_header;
          ((UnityEngine_Rect *)&pBVar32->spriteName)->m_XMin = 5.38099e-43;
          pBVar32->mSprite = (UIAtlas_Sprite *)0x8;
          if (pBVar30 == (BMSymbol *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (pBVar30->spriteName == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pBVar32 == (BMSymbol *)0x0) ||
               (iVar13 = func_0x00e87760(*(undefined4 *)((int)pBVar30->klass + 0x18),pBVar32->klass)
               , iVar13 != 0)) {
              pBVar30->mSprite = (UIAtlas_Sprite *)pBVar32;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_03,0x400,
                         (void *)0x0);
              iVar13 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_03,method_04);
              __this_04 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_04,iVar13,(void *)0x0);
              __this_03->rsa = __this_04;
              pBVar12 = *(BMSymbol **)PTR_DAT_01285b9c;
              pBVar30 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pBVar30,__this_03,pBVar12,(void *)0x0);
              pBVar32 = (BMSymbol *)0x0;
              if (__this_04 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_04,pBVar30,(void *)0x0);
                __this_03->persistKey = pSVar27 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar27 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar27 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar27,1,(void *)0x0);
                  pBVar12 = (BMSymbol *)PTR_DAT_0127fb08;
                  iVar13 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)pBVar12;
                  }
                  if (**(char **)(iVar13 + 0x50) == '\0') {
LAB_005f1b7a:
                    __this_05 = (Mono_Security_Cryptography_KeyPairPersistence *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (__this_05,pSVar27,(void *)0x0);
                    __this_03->store = __this_05;
                    return extraout_r0;
                  }
                  pBVar32 = (BMSymbol *)0x0;
                  if (pSVar27 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar28 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar27,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar27,uVar28 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pBVar32 = (BMSymbol *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor
                            ((Mono_Security_Cryptography_KeyPairPersistence *)pBVar32,pSVar27,
                             (void *)0x0);
                  __this_03->store = (Mono_Security_Cryptography_KeyPairPersistence *)pBVar32;
                  if (pBVar32 != (BMSymbol *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load
                              ((Mono_Security_Cryptography_KeyPairPersistence *)pBVar32,(void *)0x0)
                    ;
                    if (__this_03->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar26 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_03->store,(void *)0x0);
                      if (pSVar26 == (System_String *)0x0) {
                        return (BMSymbol *)0x0;
                      }
                      __this_03->persisted = true;
                      if (__this_03->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar26 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_03->store,(void *)0x0);
                        func_0x00e97d5c(ppBVar47 + -10,8,__this_03);
                        pBVar12 = (BMSymbol *)(*ppBVar47[-9]->klass)(ppBVar47[-10],pSVar26);
                        return pBVar12;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              goto LAB_005f1ba6;
            }
          }
          func_0x00e89c8c();
          uVar54 = func_0x005e8400();
          ppBVar47[-0xb] = (BMSymbol *)0x5f1bb3;
          ppBVar47[-0xc] = (BMSymbol *)(ppBVar47 + -2);
          ppBVar47[-0xd] = pBVar32;
          ppBVar47[-0xe] = pBVar12;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar54)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar54,(void *)0x0);
          pBVar41 = ppBVar47[-0xe];
          pBVar43 = ppBVar47[-0xd];
          pBVar12 = ppBVar47[-0xc];
          pBStack_68 = ppBVar47[-0xb];
          ppBVar47 = ppBVar47 + -10;
          pBVar32 = (BMSymbol *)0x400;
          uVar6 = uVar5;
        } while( true );
      }
    }
  }
  uVar53 = func_0x00e899f0();
  pBVar33 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar45 = (BMGlyph *)PTR_DAT_0127cb0c;
  pBVar12 = (BMSymbol *)((ulonglong)uVar53 >> 0x20);
  pUVar42 = (UIFont *)uVar53;
  auVar50._12_4_ = 0;
  auVar50._0_12_ = extraout_var;
  auVar50 = auVar50 << 0x20;
  pBStack_4c = (BMSymbol *)0x4fe0b;
  __this_08 = (BMGlyph *)0x1;
  piVar37 = (int *)PTR_DAT_0127cce8;
  iVar13 = extraout_r3;
  pBStack_64 = unaff_r10;
  pBStack_60 = unaff_r11;
  pBStack_5c = extraout_r1_01;
  pBStack_58 = unaff_r5;
  pBStack_54 = (BMSymbol *)textLength;
  pBStack_50 = (BMSymbol *)&pvStack_40;
  do {
    if (cRam0141c22c == '\0') {
      uVar29 = func_0x00e8e7f8(0xad);
      pBVar45->klass = uVar29;
      iVar14 = func_0x00e8e7f8(0x9e);
      *piVar37 = iVar14;
      uVar29 = func_0x00e8e864(0xe0);
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var_00;
      auVar50 = auVar1 << 0x20;
      pBVar33->klass = uVar29;
      cRam0141c22c = '\x01';
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar42->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar36 = extraout_r1_02;
    if (!bVar8) goto LAB_0004fe98;
    pUVar42 = pUVar42->mReplacement;
  } while (pUVar42 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = extraout_var_01;
  auVar50 = auVar2 << 0x20;
  pvVar36 = extraout_r1_03;
LAB_0004fe98:
  iVar14 = get_size(pUVar42,pvVar36);
  uVar53 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
  auVar51._8_8_ = auVar50._8_8_;
  auVar51._0_8_ = FloatVectorMult(uVar53,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  pUVar15 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar51._0_8_,(void *)(float)auVar51._0_8_);
  if ((int)pUVar15 < 1) {
    return pBVar12;
  }
  piVar16 = (int *)0x0;
  pBVar32 = (BMSymbol *)0x0;
  if (pBVar12 != (BMSymbol *)0x0) {
    bVar8 = false;
    textLength_00 = (UIFont *)System.String::get_Length((System_String *)pBVar12,(void *)0x0);
    if ((pBStack_48 != (BMSymbol *)0x0) && (iVar13 == 1)) {
      bVar8 = get_hasSymbols(pUVar42,method_00);
    }
    bVar49 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar42->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pUVar57 = pUVar42;
    if (!bVar49) {
      piVar56 = &pUVar42->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_98 = &pUVar42->mDynamicFontSize;
      __this_08 = (BMGlyph *)0x0;
      pUVar42 = textLength_00;
LAB_0004ff8a:
      pBVar45 = (BMGlyph *)((int)pUVar42 - ((int)pUVar15 >> 0x1f));
      pBVar33 = __this_08;
      while( true ) {
        __this_08 = pBVar33;
        unaff_r11 = pBStack_60;
        unaff_r10 = pBStack_64;
        pUVar4 = pUVar42;
        if (0 < (int)pUVar42) {
          pUVar4 = pUVar15;
        }
        if ((int)pUVar4 < 1) break;
        pUVar42 = (UIFont *)((int)&pUVar42[-1].mColors + 3);
        pBVar32 = (BMSymbol *)0x0;
        uVar10 = System.String::get_Chars((System_String *)pBVar12,(int)pUVar42,(void *)0x0);
        piVar16 = (int *)(uint)uVar10;
        if (bVar8 != false) {
          pBVar32 = MatchSymbol(pUVar57,(System_String *)pBVar12,(int)pUVar42,(int)textLength_00,
                                in_stack_ffffff60);
        }
        pBVar40 = (BMGlyph *)pUVar57->mSpacingX;
        if (bVar49) {
          pBVar33 = pBVar40;
          pBVar45 = __this_08;
          if (pUVar57->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_ffffff60 = (System_Text_StringBuilder *)*piVar56;
          in_stack_ffffff64 = (void *)0x0;
          piVar16 = piVar37;
          bVar9 = UnityEngine.Font::GetCharacterInfo
                            (pUVar57->mDynamicFont,uVar10,
                             *(UnityEngine_CharacterInfo **)(*piVar37 + 0x50),*piStack_98,
                             (int)in_stack_ffffff60,(void *)0x0);
          if (bVar9) {
            auVar52._4_12_ = auVar51._4_12_;
            auVar52._0_4_ = *(undefined4 *)(*(int *)(*piVar37 + 0x50) + 0x24);
            auVar51._0_8_ = FPToFixed(auVar52._0_8_,0,0,3,0x20);
            pBVar40 = (BMGlyph *)((int)&pBVar40->klass + (int)auVar51._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (pBVar32 != (BMSymbol *)0x0) {
          iVar13 = BMSymbol::get_advance(pBVar32,(void *)0x0);
          pBVar40 = (BMGlyph *)((int)&pBVar40->klass + iVar13);
          piVar16 = piVar37;
          goto LAB_0004ff88;
        }
        pBVar33 = __this_08;
        if (pUVar57->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar17 = BMFont::GetGlyph(pUVar57->mFont,(int)piVar16,(void *)0x0);
        pBVar45 = (BMGlyph *)((int)&pBVar45[-1].kerning + 3);
        pBVar33 = (BMGlyph *)0x0;
        if (pBVar17 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      pvVar36 = (void *)((int)textLength_00 - (int)pBVar45);
      pBStack_60 = unaff_r8;
      if (cRam01424f60 == '\0') {
        uVar29 = func_0x00e8e7f8(0x67b,pBVar45,pvVar36,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar29;
        uVar29 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar29;
        uVar29 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar29;
        cRam01424f60 = '\x01';
      }
      if ((int)pvVar36 < 0) {
        pSVar25 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar22 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar31 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar45 < 0) {
          pSVar25 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar22 = &PTR_DAT_01284234;
        }
        else {
          pvVar23 = pBVar12->sequence;
          if ((int)pBVar45 <= (int)pvVar23) {
            if ((int)pvVar23 - (int)pvVar36 < (int)pBVar45) {
              pSVar25 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar22 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar45 == (BMGlyph *)0x0 && pvVar23 == pvVar36) {
              return pBVar12;
            }
            pBVar32 = pBStack_5c;
            pBVar30 = pBStack_58;
            pBVar41 = pBStack_54;
            pBVar43 = pBStack_50;
            pBStack_68 = pBStack_60;
            pBVar48 = pBStack_4c;
            goto code_r0x0052c3bc;
          }
          pSVar25 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar22 = &PTR_DAT_01284250;
        }
        ppuVar31 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar25,*(System_String **)*ppuVar31,*(System_String **)*ppuVar22,(void *)0x0);
      func_0x0051eca8(pSVar25);
      pBStack_64 = (BMSymbol *)(System.String::op_Equality + 1);
      if (cRam014250a0 == '\x01') {
        iVar13 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar13 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar13;
      }
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_04 == extraout_r2_01) {
        return (BMSymbol *)0x1;
      }
      if (extraout_r1_04 == 0 || extraout_r2_01 == 0) {
        return (BMSymbol *)0x0;
      }
      iVar13 = *(int *)(extraout_r1_04 + 8);
      if (iVar13 != *(int *)(extraout_r2_01 + 8)) {
        return (BMSymbol *)0x0;
      }
      piVar37 = (int *)(extraout_r2_01 + 0xc);
      piVar16 = (int *)(extraout_r1_04 + 0xc);
      for (; 7 < iVar13; iVar13 = iVar13 + -8) {
        iVar14 = *piVar37;
        iVar44 = *piVar16;
        bVar8 = iVar44 != iVar14;
        if (!bVar8) {
          iVar44 = piVar37[1];
          iVar14 = piVar16[1];
        }
        if (bVar8 || iVar14 != iVar44) {
          return (BMSymbol *)0x0;
        }
        iVar44 = piVar37[2];
        iVar14 = piVar16[2];
        bVar8 = iVar14 != iVar44;
        if (!bVar8) {
          iVar44 = piVar37[3];
          iVar14 = piVar16[3];
        }
        if (bVar8 || iVar14 != iVar44) {
          return (BMSymbol *)0x0;
        }
        piVar37 = piVar37 + 4;
        piVar16 = piVar16 + 4;
      }
      if (3 < iVar13) {
        if (*piVar16 != *piVar37) {
          return (BMSymbol *)0x0;
        }
        if (piVar16[1] != piVar37[1]) {
          return (BMSymbol *)0x0;
        }
        iVar13 = iVar13 + -4;
        piVar37 = piVar37 + 2;
        piVar16 = piVar16 + 2;
      }
      if (1 < iVar13) {
        if (*piVar16 != *piVar37) {
          return (BMSymbol *)0x0;
        }
        iVar13 = iVar13 + -2;
        piVar37 = piVar37 + 1;
        piVar16 = piVar16 + 1;
      }
      if (iVar13 == 0) {
        return (BMSymbol *)0x1;
      }
      return (BMSymbol *)(uint)((short)*piVar16 == (short)*piVar37);
    }
    __this_08 = (BMGlyph *)pUVar42->mDynamicFont;
    pBVar32 = pBVar33->klass;
    piVar16 = (int *)func_0x00e919f4(pBVar45->klass);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_02;
    auVar51 = auVar3 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar16,pUVar42,pBVar32,(void *)0x0);
    if (__this_08 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_08,piVar16,(void *)0x0);
      pBVar33 = (BMGlyph *)0x0;
      if (pUVar42->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar16 = &pUVar42->mDynamicFontStyle;
        in_stack_ffffff60 = (System_Text_StringBuilder *)0x0;
        piVar56 = piVar16;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar42->mDynamicFont,(System_String *)pBVar12,pUVar42->mDynamicFontSize,*piVar16
                   ,(void *)0x0);
        if (pUVar42->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar42->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar15 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0;
  pBStack_c0 = pBVar32;
  pBStack_bc = __this_08;
  pBStack_b8 = pBVar45;
  pBStack_b4 = pBVar33;
  pUStack_b0 = pUVar42;
  piStack_ac = piVar16;
  ppBStack_a8 = &pBStack_50;
  if (cRam0141c230 == '\0') {
    uVar29 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar29;
    uVar29 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar29;
    uVar29 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar29;
    uVar29 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar29;
    uVar29 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar29;
    uVar29 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar29;
    maxWidth = extraout_s0_00;
  }
  apSStack_cc[0] = (System_Text_StringBuilder *)0x0;
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar15->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar8) {
    if (pUVar15->mReplacement != (UIFont *)0x0) {
      pBVar12 = (BMSymbol *)
                WrapText(pUVar15->mReplacement,(System_String *)__this_06,maxWidth,maxLineCount,
                         SUB41(extraout_r3_00,0),(int)in_stack_ffffff60,in_stack_ffffff64);
      return pBVar12;
    }
    goto LAB_0005061e;
  }
  iVar13 = get_size(pUVar15,method_01);
  uVar53 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uVar53 = FloatVectorMult(uVar53,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar13 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar53,(void *)(float)uVar53);
  if (iVar13 < 1) {
    return __this_06;
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_03._0_4_;
  c.b = (float)extraout_var_03._4_4_;
  c.a = (float)extraout_var_03._8_4_;
  c.r = extraout_s0_01;
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  apSStack_cc[0] = __this_00;
  if (__this_06 == (BMSymbol *)0x0) goto LAB_0005061e;
  bVar8 = false;
  pvVar36 = (void *)System.String::get_Length((System_String *)__this_06,(void *)0x0);
  if ((in_stack_ffffff64 != (void *)0x0) && (in_stack_ffffff60 == (System_Text_StringBuilder *)0x1))
  {
    bVar8 = get_hasSymbols(pUVar15,method_02);
  }
  bVar49 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar15->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar49) {
    __this_07 = pUVar15->mDynamicFont;
    pvVar24 = *(void **)PTR_DAT_0127cce0;
    pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_04._0_4_;
    c.b = (float)extraout_var_04._4_4_;
    c.a = (float)extraout_var_04._8_4_;
    c.r = extraout_s0_02;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar23,pUVar15,pvVar24,(void *)0x0);
    if (__this_07 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_07,pvVar23,(void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_fffffed0 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar15->mDynamicFont,(System_String *)__this_06,pUVar15->mDynamicFontSize,
               pUVar15->mDynamicFontStyle,(void *)0x0);
    if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar15->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar7 = PTR_DAT_0127cce8;
  puVar34 = PTR_DAT_0127c7d4;
  puVar35 = PTR_DAT_0127c380;
  if (0 < (int)pvVar36) {
    pvStack_f0 = (void *)0x1;
    iVar14 = 0;
    pSStack_f8 = (System_Text_StringBuilder *)0x0;
    iVar44 = 0;
    index_00 = 0;
    pvStack_e4 = (void *)0x1;
    iStack_ec = iVar13;
LAB_000502b6:
    uVar10 = System.String::get_Chars((System_String *)__this_06,index_00,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar10;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_e4 == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_000505e0;
      if (iVar44 < index_00) {
        pSVar26 = System.String::Substring
                            ((System_String *)__this_06,iVar44,index_00 + 1 + iVar14,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,10,(void *)0x0);
      }
      iVar44 = index_00 + 1;
LAB_00050398:
      pvStack_e4 = (void *)((int)pvStack_e4 + 1);
      pSStack_f8 = (System_Text_StringBuilder *)0x0;
      pvStack_f0 = (void *)0x1;
      iStack_ec = iVar13;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_f8 != (System_Text_StringBuilder *)0x20)) && (iVar44 < index_00)) {
        pSVar26 = System.String::Substring
                            ((System_String *)__this_06,iVar44,index_00 + 1 + iVar14,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_f0 = (void *)0x0;
        pSVar18 = System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
        pSStack_f8 = (System_Text_StringBuilder *)0x20;
        iVar44 = index_00 + 1;
      }
      else {
        pSVar18 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar18 = in_stack_ffffff60;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar18 == (System_Text_StringBuilder *)0x1
          ) && (iVar14 = index_00 + 2, iVar14 < (int)pvVar36)) {
        pvVar23 = (void *)(index_00 + 1);
        uVar11 = System.String::get_Chars((System_String *)__this_06,(int)pvVar23,(void *)0x0);
        if ((uVar11 == 0x2d) &&
           (uVar11 = System.String::get_Chars((System_String *)__this_06,iVar14,(void *)0x0),
           uVar11 == 0x5d)) {
          index_00 = iVar14;
          goto LAB_000505d0;
        }
        iVar14 = index_00 + 7;
        if ((iVar14 < (int)pvVar36) &&
           (uVar11 = System.String::get_Chars((System_String *)__this_06,iVar14,(void *)0x0),
           uVar11 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_dc,(System_String *)0x0,(int)__this_06,pvVar23);
          in_stack_fffffed0 = pvStack_d0;
          pSVar26 = NGUITools::EncodeColor((void *)0x0,c,apvStack_dc[0]);
          pSVar19 = System.String::Substring((System_String *)__this_06,(int)pvVar23,6,(void *)0x0);
          if (pSVar19 != (System_String *)0x0) {
            pSVar19 = System.String::ToUpper(pSVar19,(void *)0x0);
            if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_05._0_4_;
              c.b = (float)extraout_var_05._4_4_;
              c.a = (float)extraout_var_05._8_4_;
            }
            bVar9 = System.String::op_Equality((void *)0x0,pSVar26,pSVar19,(void *)0x0);
            if (bVar9) {
              index_00 = iVar14;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar8 == true) {
        pBStack_10c = MatchSymbol(pUVar15,(System_String *)__this_06,index_00,(int)pvVar36,
                                  in_stack_fffffed0);
      }
      else {
        pBStack_10c = (BMSymbol *)0x0;
      }
      iVar14 = pUVar15->mSpacingX;
      if (bVar49) {
        if (pUVar15->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_fffffed0 = (void *)pUVar15->mDynamicFontStyle;
        bVar9 = UnityEngine.Font::GetCharacterInfo
                          (pUVar15->mDynamicFont,uVar10,
                           *(UnityEngine_CharacterInfo **)(*(int *)puVar7 + 0x50),
                           pUVar15->mDynamicFontSize,(int)in_stack_fffffed0,(void *)0x0);
        if (bVar9) {
          iVar20 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_10c == (BMSymbol *)0x0) {
          pBStack_10c = (BMSymbol *)0x0;
          if (pUVar15->mFont != (BMFont *)0x0) {
            pBVar33 = BMFont::GetGlyph(pUVar15->mFont,(int)index,(void *)0x0);
            if (pBVar33 != (BMGlyph *)0x0) {
              iVar20 = pBVar33->advance;
              if (pSStack_f8 != (System_Text_StringBuilder *)0x0) {
                iVar21 = BMGlyph::GetKerning(pBVar33,(int)pSStack_f8,(void *)0x0);
                iVar20 = iVar20 + iVar21;
              }
              iVar14 = iVar14 + iVar20;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar20 = BMSymbol::get_advance(pBStack_10c,(void *)0x0);
LAB_000504b4:
        iVar14 = iVar14 + iVar20;
      }
LAB_000504be:
      iStack_ec = iStack_ec - iVar14;
      if (iStack_ec < 0) {
        if ((extraout_r3_00 != (void *)0x1 && pvStack_f0 == (void *)0x0) &&
           (pvStack_e4 != extraout_r3_00)) {
          for (; pvVar23 = pvVar36, iVar44 < (int)pvVar36; iVar44 = iVar44 + 1) {
            uVar10 = System.String::get_Chars((System_String *)__this_06,iVar44,(void *)0x0);
            pvVar23 = (void *)(uint)uVar10;
            pvStack_f0 = extraout_r2_00;
            if (pvVar23 != (void *)0x20) break;
          }
          EndLine(pvVar23,apSStack_cc,pvStack_f0);
          index_00 = iVar44 + -1;
          goto LAB_00050398;
        }
        iVar20 = UnityEngine.Mathf::Max((void *)0x0,0,index_00 - iVar44,(void *)0x0);
        pSVar26 = System.String::Substring((System_String *)__this_06,iVar44,iVar20,(void *)0x0);
        if (__this_00 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
        if (pvStack_e4 == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_e4,apSStack_cc,method_05);
        iVar44 = index_00;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar44 = index_00 + 1;
        }
        pSStack_f8 = (System_Text_StringBuilder *)0x0;
        iStack_ec = iVar13;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_ec = iVar13 - iVar14;
        }
        pvStack_e4 = (void *)((int)pvStack_e4 + 1);
        pvStack_f0 = (void *)0x1;
      }
      else {
        pSStack_f8 = index;
      }
      if (!(bVar49 || pBStack_10c == (BMSymbol *)0x0)) {
        pSStack_f8 = (System_Text_StringBuilder *)0x0;
        iVar14 = BMSymbol::get_length(pBStack_10c,(void *)0x0);
        index_00 = iVar14 + index_00 + -1;
      }
    }
LAB_000505d0:
    iVar14 = -iVar44;
    index_00 = index_00 + 1;
    if ((int)pvVar36 <= index_00) goto LAB_000505e0;
    goto LAB_000502b6;
  }
LAB_00050602:
  if (__this_00 != (System_Text_StringBuilder *)0x0) {
LAB_00050606:
    pBVar12 = (BMSymbol *)System.Text.StringBuilder::ToString(__this_00,(void *)0x0);
    return pBVar12;
  }
LAB_0005061e:
  pUVar42 = (UIFont *)func_0x00e899f0();
  pBVar12 = (BMSymbol *)
            WrapText(pUVar42,text_00,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_fffffed0,
                     (void *)0x0);
  return pBVar12;
code_r0x0004fff6:
  iVar13 = pBVar17->advance;
  if (__this_08 == (BMGlyph *)0x0) {
    iVar14 = 0;
  }
  else {
    iVar14 = BMGlyph::GetKerning(__this_08,(int)piVar16,(void *)0x0);
  }
  pBVar40 = (BMGlyph *)((int)&pBVar40->klass + iVar14 + iVar13);
  __this_08 = pBVar17;
  piVar16 = piVar37;
LAB_0004ff88:
  pUVar15 = (UIFont *)((int)pUVar15 - (int)pBVar40);
  piVar37 = piVar16;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar44 < index_00) {
    pSVar26 = System.String::Substring
                        ((System_String *)__this_06,iVar44,index_00 - iVar44,(void *)0x0);
    if (__this_00 != (System_Text_StringBuilder *)0x0) {
      System.Text.StringBuilder::Append(__this_00,pSVar26,(void *)0x0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
  goto LAB_00050602;
}
