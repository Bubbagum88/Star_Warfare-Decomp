// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFont__EndLine (Il2CppObject* __this, System_Text_StringBuilder_o** s, const MethodInfo* method);
// RVA 0x4bdb4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::EndLine(void *__this,void *s,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  UIFont *pUVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  bool bVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  System_Text_StringBuilder *pSVar12;
  UIFont *pUVar13;
  UIFont *textLength;
  int *piVar14;
  BMGlyph *pBVar15;
  System_Text_StringBuilder *index;
  System_Text_StringBuilder *pSVar16;
  System_String *pSVar17;
  int iVar18;
  int iVar19;
  undefined **ppuVar20;
  void *pvVar21;
  undefined1 *puVar22;
  System_ArgumentOutOfRangeException *pSVar23;
  int iVar24;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar25;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  System_String *pSVar29;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *__this_03;
  void *method_01;
  void *method_02;
  System_String *text;
  undefined **ppuVar30;
  int extraout_r1_01;
  void *method_03;
  undefined2 *puVar31;
  void *method_04;
  undefined1 *puVar32;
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
  void *extraout_r2_02;
  System_String *newValue;
  void *extraout_r2_03;
  uint extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  bool encoding;
  int extraout_r3;
  void *extraout_r3_00;
  int unaff_r4;
  BMGlyph *pBVar38;
  char *method_06;
  undefined1 *unaff_r5;
  UIFont *pUVar39;
  UnityEngine_Font *__this_04;
  int iVar40;
  System_Text_StringBuilder *unaff_r6;
  undefined4 *puVar41;
  undefined4 unaff_r8;
  BMSymbol *__this_05;
  void *method_07;
  undefined4 unaff_r10;
  BMGlyph *__this_06;
  int index_00;
  undefined4 unaff_r11;
  BMGlyph *pBVar42;
  uint uVar43;
  uint uVar44;
  bool bVar45;
  bool bVar46;
  float extraout_s0;
  float extraout_s0_00;
  float maxWidth;
  float extraout_s0_01;
  float extraout_s0_02;
  float maxWidth_00;
  undefined1 extraout_var [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_05 [12];
  undefined8 uVar50;
  ulonglong uVar51;
  undefined6 uVar52;
  void *in_stack_ffffff08;
  BMSymbol *pBStack_d4;
  System_Text_StringBuilder *pSStack_c0;
  void *pvStack_b8;
  int iStack_b4;
  void *pvStack_ac;
  void *apvStack_a4 [3];
  void *pvStack_98;
  System_Text_StringBuilder *apSStack_94 [3];
  BMSymbol *pBStack_88;
  BMGlyph *pBStack_84;
  BMGlyph *pBStack_80;
  BMGlyph *pBStack_7c;
  UIFont *pUStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  System_Text_StringBuilder *in_stack_ffffff98;
  void *in_stack_ffffff9c;
  int *piStack_60;
  int *piVar53;
  UIFont *pUVar54;
  void *in_stack_ffffffc8;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  
  puVar22 = auStack_22 + 0x12;
  puVar32 = auStack_22 + 0x1a;
  if (*(System_Text_StringBuilder **)s != (System_Text_StringBuilder *)0x0) {
    iVar11 = System.Text.StringBuilder::get_Length(*(System_Text_StringBuilder **)s,(void *)0x0);
    if (iVar11 < 2) {
LAB_0004fdf4:
      pSVar12 = *(System_Text_StringBuilder **)s;
      if (pSVar12 != (System_Text_StringBuilder *)0x0) {
        pvVar36 = (void *)0x0;
        iVar11 = pSVar12->_length + 1;
        if (pSVar12->_cached_str == (void *)0x0) {
          if (pSVar12->_str == (System_String *)0x0) goto LAB_0061d9ae;
          iVar40 = System.String::get_Length(pSVar12->_str,(void *)0x0);
          pvVar36 = extraout_r2_02;
          if (iVar40 < iVar11) goto LAB_0061d992;
        }
        else {
LAB_0061d992:
          System.Text.StringBuilder::InternalEnsureCapacity(pSVar12,iVar11,pvVar36);
        }
        if (pSVar12->_str != (System_String *)0x0) {
          System.String::InternalSetChar(pSVar12->_str,pSVar12->_length,10,(void *)0x0);
          pSVar12->_length = iVar11;
          return;
        }
LAB_0061d9ae:
        uVar50 = func_0x00e899f0();
        pSVar29 = (System_String *)((ulonglong)uVar50 >> 0x20);
        pvVar36 = (void *)uVar50;
        uStack_20 = (undefined1 *)0xa;
        if (cRam01426fe8 == '\0') {
          uVar27 = func_0x00e8e7f8(1);
          cRam01426fe8 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar27;
        }
        System.Object::_ctor(pvVar36,(void *)0x0);
        puVar35 = PTR_DAT_0127c380;
        if (pSVar29 == (System_String *)0x0) {
          iVar11 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar35;
          }
          pSVar29 = (System_String *)**(int **)(iVar11 + 0x50);
          if (pSVar29 == (System_String *)0x0) {
            uVar50 = func_0x00e899f0();
            System.Text.StringBuilder::Replace
                      ((System_Text_StringBuilder *)uVar50,
                       (System_String *)((ulonglong)uVar50 >> 0x20),newValue,0,
                       ((System_Text_StringBuilder *)uVar50)->_length,in_stack_ffffffc8);
            return;
          }
        }
        iVar11 = System.String::get_Length(pSVar29,(void *)0x0);
        *(int *)((int)pvVar36 + 8) = iVar11;
        *(System_String **)((int)pvVar36 + 0xc) = pSVar29;
        *(System_String **)((int)pvVar36 + 0x10) = pSVar29;
        *(undefined4 *)((int)pvVar36 + 0x14) = 0x7fffffff;
        return;
      }
    }
    else if (*(System_Text_StringBuilder **)s != (System_Text_StringBuilder *)0x0) {
      unaff_r5 = (undefined1 *)(iVar11 + -1);
      uVar9 = System.Text.StringBuilder::get_Chars
                        (*(System_Text_StringBuilder **)s,(int)unaff_r5,(void *)0x0);
      if (uVar9 != 0x20) goto LAB_0004fdf4;
      pSVar12 = *(System_Text_StringBuilder **)s;
      if (pSVar12 != (System_Text_StringBuilder *)0x0) {
        pvVar36 = (void *)0xa;
        if (cRam01427004 == '\0') {
          uVar27 = func_0x00e8e7f8(0x636,unaff_r5,10,0);
          *(undefined4 *)PTR_DAT_0127fac0 = uVar27;
          cRam01427004 = '\x01';
          pvVar36 = extraout_r2_03;
        }
        puVar32 = (undefined1 *)pSVar12->_length;
        bVar46 = SBORROW4((int)puVar32,(int)unaff_r5);
        bVar45 = puVar32 == unaff_r5;
        iVar40 = (int)puVar32 - (int)unaff_r5;
        if ((int)unaff_r5 < (int)puVar32) {
          bVar46 = SBORROW4((int)unaff_r5,-1);
          bVar45 = unaff_r5 == (undefined1 *)0xffffffff;
          iVar40 = iVar11;
        }
        if (!bVar45 && iVar40 < 0 == bVar46) {
          if (pSVar12->_cached_str != (void *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pSVar12,(int)puVar32,pvVar36);
          }
          pvVar36 = pSVar12->_str;
          if (pvVar36 != (void *)0x0) {
            if (cRam01425064 == '\0') {
              uVar27 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar27;
              uVar27 = func_0x00e8f1d0(0x11d9);
              *(undefined4 *)PTR_DAT_012842ac = uVar27;
              cRam01425064 = '\x01';
            }
            puVar22 = *(undefined1 **)((int)pvVar36 + 8);
            puVar32 = puVar22;
            if (unaff_r5 < puVar22) {
              puVar32 = (undefined1 *)((int)pvVar36 + (int)unaff_r5 * 2);
            }
            if (unaff_r5 < puVar22) {
              *(undefined2 *)(puVar32 + 0xc) = 10;
              return;
            }
            pSVar23 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar23,*(System_String **)PTR_DAT_012842ac,(void *)0x0);
            uVar50 = func_0x0051eca8(pSVar23);
            iVar40 = (int)((ulonglong)uVar50 >> 0x20);
            iVar11 = (int)uVar50;
            uStack_20 = auStack_22 + 0x1a;
            if (cRam01425068 == '\0') {
              uVar27 = func_0x00e8e7f8(0x67b);
              *(undefined4 *)PTR_DAT_0127f8fc = uVar27;
              uVar27 = func_0x00e8f1d0(0x11da);
              *(undefined4 *)PTR_DAT_012842b0 = uVar27;
              uVar27 = func_0x00e8f1d0(0x11db);
              *(undefined4 *)PTR_DAT_012842b4 = uVar27;
              cRam01425068 = '\x01';
            }
            iVar24 = *(int *)(iVar11 + 8);
            if (iVar40 <= iVar24) {
              for (puVar31 = (undefined2 *)(iVar11 + 0xc + iVar40 * 2);
                  puVar31 < (undefined2 *)(iVar11 + 0xc + iVar24 * 2); puVar31 = puVar31 + 1) {
                *puVar31 = 0;
              }
              *(int *)(iVar11 + 8) = iVar40;
              return;
            }
            pSVar23 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor
                      (pSVar23,*(System_String **)PTR_DAT_012842b0,
                       *(System_String **)PTR_DAT_012842b4,(void *)0x0);
            uVar50 = func_0x0051eca8(pSVar23);
            pvVar36 = (void *)uVar50;
            iVar11 = FUN_00e73f58(pvVar36,(void *)((ulonglong)uVar50 >> 0x20));
            uVar43 = iVar11 + (int)pvVar36;
            uVar44 = (uVar43 + *(int *)((int)pvVar36 + 8) * 2) - 2;
            if (uVar43 < uVar44) {
              iVar11 = uVar43 + 2;
              do {
                uVar43 = iVar11 + 2;
                iVar11 = iVar11 + 4;
              } while (uVar43 < uVar44);
            }
            return;
          }
          func_0x00e899f0();
        }
        s = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fac0);
        System.IndexOutOfRangeException::_ctor(s,(void *)0x0);
        uVar50 = func_0x005e8400(s);
        pBVar42 = (BMGlyph *)((ulonglong)uVar50 >> 0x20);
        iVar11 = (int)uVar50;
        uVar27 = 0x629665;
        unaff_r8 = 10;
        pBVar33 = pBVar42;
        uStack_20 = auStack_22 + 0x1a;
        if (cRam0142700c == '\0') {
          uVar28 = func_0x00e8e7f8(0x67b);
          pBVar33 = (BMGlyph *)PTR_DAT_0127f8fc;
          *(undefined4 *)PTR_DAT_0127f8fc = uVar28;
          cRam0142700c = '\x01';
        }
        uVar43 = extraout_r2_04 | (uint)pBVar42;
        bVar45 = (int)uVar43 < 0;
        if (!bVar45) {
          uVar43 = *(uint *)(iVar11 + 8);
          pBVar33 = (BMGlyph *)(uVar43 - extraout_r2_04);
        }
        if (bVar45 || (int)pBVar33 < (int)pBVar42) {
          pSVar23 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          System.ArgumentOutOfRangeException::_ctor(pSVar23,(void *)0x0);
          uVar50 = func_0x005e8400(pSVar23);
          puVar34 = (undefined *)((ulonglong)uVar50 >> 0x20);
          pSVar12 = (System_Text_StringBuilder *)uVar50;
          puVar35 = puVar34;
          pvVar36 = extraout_r2_05;
          if (cRam01427010 == '\0') {
            uVar27 = func_0x00e8e7f8(0x67b);
            *(undefined4 *)PTR_DAT_0127f8fc = uVar27;
            uVar27 = func_0x00e8e7f8(1);
            puVar35 = PTR_DAT_0127c380;
            cRam01427010 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar27;
            pvVar36 = extraout_r2_06;
          }
          uVar43 = (uint)extraout_r2_05 | (uint)puVar34;
          bVar45 = -1 < (int)uVar43;
          if (bVar45) {
            puVar35 = (undefined *)pSVar12->_length;
            uVar43 = (int)puVar35 - (int)extraout_r2_05;
          }
          if (!(bVar45 && (int)puVar34 <= (int)uVar43)) {
            pSVar23 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            System.ArgumentOutOfRangeException::_ctor(pSVar23,(void *)0x0);
            uVar52 = func_0x005e8400(pSVar23);
            System.Text.StringBuilder::Replace
                      ((System_Text_StringBuilder *)uVar52,(ushort)((uint6)uVar52 >> 0x20),newChar,0
                       ,((System_Text_StringBuilder *)uVar52)->_length,in_stack_ffffff98);
            return;
          }
          if (pSVar12->_cached_str != (void *)0x0) {
            System.Text.StringBuilder::InternalEnsureCapacity(pSVar12,(int)puVar35,pvVar36);
            puVar35 = (undefined *)pSVar12->_length;
          }
          iVar11 = (int)puVar35 - ((int)extraout_r2_05 + (int)puVar34);
          if (0 < iVar11) {
            pSVar29 = pSVar12->_str;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::CharCopy
                      ((void *)0x0,pSVar29,(int)puVar34,pSVar29,
                       (int)((int)extraout_r2_05 + (int)puVar34),iVar11,(void *)0x0);
            puVar35 = (undefined *)pSVar12->_length;
          }
          pSVar12->_length = (int)puVar35 - (int)extraout_r2_05;
          return;
        }
        if (pBVar42 != (BMGlyph *)0x0 || uVar43 != extraout_r2_04) {
          pSVar29 = *(System_String **)(iVar11 + 0xc);
          if (pSVar29 != (System_String *)0x0) {
            puVar22 = auStack_22 + 10;
            uVar43 = extraout_r2_04;
            unaff_r6 = pSVar12;
            puVar32 = uStack_20;
code_r0x0052c3bc:
            *(undefined4 *)(puVar22 + -4) = uVar27;
            *(undefined1 **)(puVar22 + -8) = puVar32;
            *(System_Text_StringBuilder **)(puVar22 + -0xc) = unaff_r6;
            *(undefined1 **)(puVar22 + -0x10) = unaff_r5;
            *(void **)(puVar22 + -0x14) = s;
            *(undefined4 *)(puVar22 + -0x18) = unaff_r11;
            *(undefined4 *)(puVar22 + -0x1c) = unaff_r10;
            *(undefined4 *)(puVar22 + -0x20) = unaff_r8;
            if (cRam01424f64 == '\x01') {
              iVar11 = *(int *)PTR_DAT_0127c380;
            }
            else {
              iVar11 = func_0x00e8e7f8(1);
              cRam01424f64 = '\x01';
              *(int *)PTR_DAT_0127c380 = iVar11;
            }
            if (uVar43 == 0) {
              if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
            }
            else {
              if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar50 = func_0x00e6e6e4(uVar43);
              pvVar36 = (void *)FUN_00e73f58((void *)uVar50,(void *)((ulonglong)uVar50 >> 0x20));
              pvVar21 = (void *)FUN_00e73f58(pvVar36,method_03);
              System.String::CharCopy
                        (pvVar21,(ushort *)((int)(void *)uVar50 + (int)pvVar36),
                         (ushort *)((int)&pSVar29->klass + (int)pBVar42 * 2 + (int)pvVar21),uVar43,
                         *(void **)(puVar22 + -0x24));
            }
            return;
          }
          func_0x00e899f0();
        }
        puVar41 = &uStack_20;
        if (cRam01427008 == '\0') {
          pSVar12 = (System_Text_StringBuilder *)0x1;
          uVar27 = func_0x00e8e7f8(1);
          cRam01427008 = '\x01';
          *(undefined4 *)PTR_DAT_0127c380 = uVar27;
        }
        iVar40 = *(int *)(iVar11 + 8);
        if (iVar40 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
        if (*(int *)(iVar11 + 0x10) != 0) {
          return;
        }
        if (*(System_String **)(iVar11 + 0xc) != (System_String *)0x0) {
          iVar24 = System.String::get_Length(*(System_String **)(iVar11 + 0xc),(void *)0x0);
          pSVar29 = *(System_String **)(iVar11 + 0xc);
          if (iVar40 < iVar24 >> 1) {
            if (pSVar29 != (System_String *)0x0) {
              pSVar29 = System.String::SubstringUnchecked
                                  (pSVar29,0,*(int *)(iVar11 + 8),(void *)0x0);
              *(System_String **)(iVar11 + 0x10) = pSVar29;
              return;
            }
          }
          else {
            *(System_String **)(iVar11 + 0x10) = pSVar29;
            if (pSVar29 != (System_String *)0x0) {
              System.String::InternalSetLength(pSVar29,*(int *)(iVar11 + 8),(void *)0x0);
              return;
            }
          }
        }
        __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
        uVar27 = 0x5f18cb;
        *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
        puVar32 = auStack_22 + -10;
        uVar51 = ZEXT48(__this_00);
        uVar6 = CONCAT44(unaff_r10,unaff_r11);
        do {
          uVar5 = uVar51;
          pSVar26 = (System_Security_Cryptography_CspParameters *)(uVar5 >> 0x20);
          __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar5;
          *(undefined4 *)(puVar32 + -4) = uVar27;
          *(undefined4 **)(puVar32 + -8) = puVar41;
          *(System_Text_StringBuilder **)(puVar32 + -0xc) = pSVar12;
          *(int *)(puVar32 + -0x10) = iVar40;
          *(int *)(puVar32 + -0x14) = iVar11;
          *(int *)(puVar32 + -0x18) = (int)uVar6;
          *(int *)(puVar32 + -0x1c) = (int)(uVar6 >> 0x20);
          *(undefined4 *)(puVar32 + -0x20) = unaff_r8;
          method_06 = &cRam01426c70;
          if (cRam01426c70 == '\0') {
            uVar27 = func_0x00e8e7f8(0x7ec);
            *(undefined4 *)PTR_DAT_0127facc = uVar27;
            uVar27 = func_0x00e8e7f8(0x7ed);
            *(undefined4 *)PTR_DAT_0127fad0 = uVar27;
            uVar27 = func_0x00e8e7f8(0xaa5);
            *(undefined4 *)PTR_DAT_01285ba0 = uVar27;
            uVar27 = func_0x00e8e7f8(0x976);
            *(undefined4 *)PTR_DAT_012845ec = uVar27;
            uVar27 = func_0x00e8e7f8(0x8e2);
            *(undefined4 *)PTR_DAT_0127fa68 = uVar27;
            uVar27 = func_0x00e8e7f8(0x872);
            *(undefined4 *)PTR_DAT_0127fb08 = uVar27;
            uVar27 = func_0x00e8e7f8(0x972);
            *(undefined4 *)PTR_DAT_01284088 = uVar27;
            uVar27 = func_0x00e8e864(0x45d);
            *(undefined4 *)PTR_DAT_01285b9c = uVar27;
            cRam01426c70 = '\x01';
          }
          uVar27 = *(undefined4 *)PTR_DAT_0127facc;
          func_0x00e87108(uVar27);
          pSVar12 = (System_Text_StringBuilder *)func_0x00e860a0(uVar27,1);
          __this_01->LegalKeySizesValue = pSVar12;
          pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
          System.Object::_ctor(pMVar25,(void *)0x0);
          pMVar25->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
          pMVar25->_keyvalue = (void *)0x180;
          pMVar25->_filename = (void *)0x8;
          if (pSVar12 == (System_Text_StringBuilder *)0x0) {
LAB_005f1ba6:
            func_0x00e899f0();
          }
          else {
            if (pSVar12->_str == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pMVar25 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
               (iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar12->klass + 0x18),pMVar25->klass)
               , iVar11 != 0)) {
              pSVar12->_cached_str = pMVar25;
              System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                        ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                         (void *)0x0);
              iVar11 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                                 (__this_01,method_04);
              __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
              Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar11,(void *)0x0);
              __this_01->rsa = __this_02;
              method_06 = *(char **)PTR_DAT_01285b9c;
              pSVar12 = (System_Text_StringBuilder *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
              Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                        (pSVar12,__this_01,method_06,(void *)0x0);
              pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
              if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
                Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                          (__this_02,pSVar12,(void *)0x0);
                __this_01->persistKey = pSVar26 != (System_Security_Cryptography_CspParameters *)0x0
                ;
                if (pSVar26 == (System_Security_Cryptography_CspParameters *)0x0) {
                  pSVar26 = (System_Security_Cryptography_CspParameters *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                  System.Security.Cryptography.CspParameters::_ctor(pSVar26,1,(void *)0x0);
                  method_06 = PTR_DAT_0127fb08;
                  iVar11 = *(int *)PTR_DAT_0127fb08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)method_06;
                  }
                  if (**(char **)(iVar11 + 0x50) == '\0') {
LAB_005f1b7a:
                    pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                    Mono.Security.Cryptography.KeyPairPersistence::_ctor
                              (pMVar25,pSVar26,(void *)0x0);
                    __this_01->store = pMVar25;
                    return;
                  }
                  pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
                  if (pSVar26 != (System_Security_Cryptography_CspParameters *)0x0) {
                    uVar43 = System.Security.Cryptography.CspParameters::get_Flags
                                       (pSVar26,(void *)0x0);
                    System.Security.Cryptography.CspParameters::set_Flags
                              (pSVar26,uVar43 | 1,(void *)0x0);
                    goto LAB_005f1b7a;
                  }
                }
                else {
                  pMVar25 = (Mono_Security_Cryptography_KeyPairPersistence *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar25,pSVar26,(void *)0x0);
                  __this_01->store = pMVar25;
                  if (pMVar25 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar25,(void *)0x0);
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar29 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                          (__this_01->store,(void *)0x0);
                      if (pSVar29 == (System_String *)0x0) {
                        return;
                      }
                      __this_01->persisted = true;
                      if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0)
                      {
                        pSVar29 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                            (__this_01->store,(void *)0x0);
                        func_0x00e97d5c(puVar32 + -0x28,8,__this_01);
                        (*(code *)**(undefined4 **)(puVar32 + -0x24))
                                  (*(undefined4 *)(puVar32 + -0x28),pSVar29);
                        return;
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
          uVar51 = func_0x005e8400();
          *(undefined4 *)(puVar32 + -0x2c) = 0x5f1bb3;
          *(undefined1 **)(puVar32 + -0x30) = puVar32 + -8;
          *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar32 + -0x34) = pMVar25;
          *(char **)(puVar32 + -0x38) = method_06;
          *(undefined1 *)
           ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar51)[1].monitor + 2) = 1;
          System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar51,(void *)0x0);
          iVar11 = *(int *)(puVar32 + -0x38);
          iVar40 = *(int *)(puVar32 + -0x34);
          puVar41 = *(undefined4 **)(puVar32 + -0x30);
          uVar27 = *(undefined4 *)(puVar32 + -0x2c);
          puVar32 = puVar32 + -0x28;
          unaff_r8 = 0x400;
          uVar6 = uVar5;
        } while( true );
      }
    }
  }
  uVar50 = func_0x00e899f0();
  pBVar33 = (BMGlyph *)PTR_DAT_0127cce0;
  pBVar42 = (BMGlyph *)PTR_DAT_0127cb0c;
  pSVar29 = (System_String *)((ulonglong)uVar50 >> 0x20);
  pUVar39 = (UIFont *)uVar50;
  auVar47._12_4_ = 0;
  auVar47._0_12_ = extraout_var;
  auVar47 = auVar47 << 0x20;
  uVar27 = 0x4fe0b;
  __this_06 = (BMGlyph *)0x1;
  piVar37 = (int *)PTR_DAT_0127cce8;
  iVar11 = extraout_r3;
  uStack_20 = unaff_r5;
  do {
    if (cRam0141c22c == '\0') {
      uVar28 = func_0x00e8e7f8(0xad);
      pBVar42->klass = uVar28;
      iVar40 = func_0x00e8e7f8(0x9e);
      *piVar37 = iVar40;
      uVar28 = func_0x00e8e864(0xe0);
      auVar1._12_4_ = 0;
      auVar1._0_12_ = extraout_var_00;
      auVar47 = auVar1 << 0x20;
      pBVar33->klass = uVar28;
      cRam0141c22c = '\x01';
    }
    bVar45 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar39->mReplacement,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar36 = extraout_r1;
    if (!bVar45) goto LAB_0004fe98;
    pUVar39 = pUVar39->mReplacement;
  } while (pUVar39 != (UIFont *)0x0);
  func_0x00e899f0();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = extraout_var_01;
  auVar47 = auVar2 << 0x20;
  pvVar36 = extraout_r1_00;
LAB_0004fe98:
  iVar40 = get_size(pUVar39,pvVar36);
  uVar50 = FixedToFP(CONCAT44(iVar40,iVar40),0,0,0,0x20);
  auVar48._8_8_ = auVar47._8_8_;
  auVar48._0_8_ = FloatVectorMult(uVar50,CONCAT44(extraout_r2,extraout_r2),2,0x20);
  pUVar13 = (UIFont *)
            UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)auVar48._0_8_,(void *)(float)auVar48._0_8_);
  if ((int)pUVar13 < 1) {
    return;
  }
  piVar14 = (int *)0x0;
  __this_05 = (BMSymbol *)0x0;
  if (pSVar29 != (System_String *)0x0) {
    uVar43 = 0;
    textLength = (UIFont *)System.String::get_Length(pSVar29,(void *)0x0);
    if ((unaff_r4 != 0) && (iVar11 == 1)) {
      bVar45 = get_hasSymbols(pUVar39,method_00);
      uVar43 = (uint)bVar45;
    }
    bVar45 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pUVar39->mDynamicFont,
                        (UnityEngine_Object *)0x0,(void *)0x0);
    uVar44 = (uint)bVar45;
    pUVar54 = pUVar39;
    if (uVar44 == 0) {
      piVar53 = &pUVar39->mDynamicFontStyle;
LAB_0004ff7e:
      piStack_60 = &pUVar39->mDynamicFontSize;
      __this_06 = (BMGlyph *)0x0;
      pUVar39 = textLength;
LAB_0004ff8a:
      pBVar42 = (BMGlyph *)((int)pUVar39 - ((int)pUVar13 >> 0x1f));
      pBVar33 = __this_06;
      while( true ) {
        __this_06 = pBVar33;
        pUVar4 = pUVar39;
        if (0 < (int)pUVar39) {
          pUVar4 = pUVar13;
        }
        if ((int)pUVar4 < 1) break;
        pUVar39 = (UIFont *)((int)&pUVar39[-1].mColors + 3);
        __this_05 = (BMSymbol *)0x0;
        uVar9 = System.String::get_Chars(pSVar29,(int)pUVar39,(void *)0x0);
        piVar14 = (int *)(uint)uVar9;
        if (uVar43 != 0) {
          __this_05 = MatchSymbol(pUVar54,pSVar29,(int)pUVar39,(int)textLength,in_stack_ffffff98);
        }
        pBVar38 = (BMGlyph *)pUVar54->mSpacingX;
        if (uVar44 != 0) {
          pBVar33 = pBVar38;
          pBVar42 = __this_06;
          if (pUVar54->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005008c;
          in_stack_ffffff98 = (System_Text_StringBuilder *)*piVar53;
          in_stack_ffffff9c = (void *)0x0;
          piVar14 = piVar37;
          bVar45 = UnityEngine.Font::GetCharacterInfo
                             (pUVar54->mDynamicFont,uVar9,
                              *(UnityEngine_CharacterInfo **)(*piVar37 + 0x50),*piStack_60,
                              (int)in_stack_ffffff98,(void *)0x0);
          if (bVar45) {
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = *(undefined4 *)(*(int *)(*piVar37 + 0x50) + 0x24);
            auVar48._0_8_ = FPToFixed(auVar49._0_8_,0,0,3,0x20);
            pBVar38 = (BMGlyph *)((int)&pBVar38->klass + (int)auVar48._0_8_);
          }
          goto LAB_0004ff88;
        }
        if (__this_05 != (BMSymbol *)0x0) {
          iVar11 = BMSymbol::get_advance(__this_05,(void *)0x0);
          pBVar38 = (BMGlyph *)((int)&pBVar38->klass + iVar11);
          piVar14 = piVar37;
          goto LAB_0004ff88;
        }
        pBVar33 = __this_06;
        if (pUVar54->mFont == (BMFont *)0x0) goto LAB_0005008c;
        pBVar15 = BMFont::GetGlyph(pUVar54->mFont,(int)piVar14,(void *)0x0);
        pBVar42 = (BMGlyph *)((int)&pBVar42[-1].kerning + 3);
        pBVar33 = (BMGlyph *)0x0;
        if (pBVar15 != (BMGlyph *)0x0) goto code_r0x0004fff6;
      }
      uVar43 = (int)textLength - (int)pBVar42;
      if (cRam01424f60 == '\0') {
        uVar28 = func_0x00e8e7f8(0x67b,pBVar42,uVar43,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar28;
        uVar28 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar28;
        uVar28 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar28;
        cRam01424f60 = '\x01';
      }
      if ((int)uVar43 < 0) {
        pSVar23 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar20 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar30 = &PTR_DAT_01281500;
      }
      else {
        if ((int)pBVar42 < 0) {
          pSVar23 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar20 = &PTR_DAT_01284234;
        }
        else {
          uVar44 = pSVar29->length;
          if ((int)pBVar42 <= (int)uVar44) {
            if ((int)(uVar44 - uVar43) < (int)pBVar42) {
              pSVar23 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
              ppuVar20 = &PTR_DAT_01284254;
              goto LAB_005202e4;
            }
            if (pBVar42 == (BMGlyph *)0x0 && uVar44 == uVar43) {
              return;
            }
            unaff_r5 = uStack_20;
            goto code_r0x0052c3bc;
          }
          pSVar23 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar20 = &PTR_DAT_01284250;
        }
        ppuVar30 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (pSVar23,*(System_String **)*ppuVar30,*(System_String **)*ppuVar20,(void *)0x0);
      func_0x0051eca8(pSVar23);
      if (cRam014250a0 == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar11 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar11;
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1_01 == extraout_r2_01) {
        return;
      }
      if (extraout_r1_01 == 0 || extraout_r2_01 == 0) {
        return;
      }
      iVar11 = *(int *)(extraout_r1_01 + 8);
      if (iVar11 != *(int *)(extraout_r2_01 + 8)) {
        return;
      }
      piVar37 = (int *)(extraout_r2_01 + 0xc);
      piVar14 = (int *)(extraout_r1_01 + 0xc);
      for (; 7 < iVar11; iVar11 = iVar11 + -8) {
        iVar40 = *piVar37;
        iVar24 = *piVar14;
        bVar45 = iVar24 != iVar40;
        if (!bVar45) {
          iVar24 = piVar37[1];
          iVar40 = piVar14[1];
        }
        if (bVar45 || iVar40 != iVar24) {
          return;
        }
        iVar24 = piVar37[2];
        iVar40 = piVar14[2];
        bVar45 = iVar40 != iVar24;
        if (!bVar45) {
          iVar24 = piVar37[3];
          iVar40 = piVar14[3];
        }
        if (bVar45 || iVar40 != iVar24) {
          return;
        }
        piVar37 = piVar37 + 4;
        piVar14 = piVar14 + 4;
      }
      if (3 < iVar11) {
        if (*piVar14 != *piVar37) {
          return;
        }
        if (piVar14[1] != piVar37[1]) {
          return;
        }
        iVar11 = iVar11 + -4;
        piVar37 = piVar37 + 2;
        piVar14 = piVar14 + 2;
      }
      if (1 < iVar11) {
        if (*piVar14 != *piVar37) {
          return;
        }
        iVar11 = iVar11 + -2;
      }
      if (iVar11 == 0) {
        return;
      }
      return;
    }
    __this_06 = (BMGlyph *)pUVar39->mDynamicFont;
    __this_05 = pBVar33->klass;
    piVar14 = (int *)func_0x00e919f4(pBVar42->klass);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_02;
    auVar48 = auVar3 << 0x20;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(piVar14,pUVar39,__this_05,(void *)0x0);
    if (__this_06 != (BMGlyph *)0x0) {
      UnityEngine.Font::set_textureRebuildCallback
                ((UnityEngine_Font *)__this_06,piVar14,(void *)0x0);
      pBVar33 = (BMGlyph *)0x0;
      if (pUVar39->mDynamicFont != (UnityEngine_Font *)0x0) {
        piVar14 = &pUVar39->mDynamicFontStyle;
        in_stack_ffffff98 = (System_Text_StringBuilder *)0x0;
        piVar53 = piVar14;
        UnityEngine.Font::RequestCharactersInTexture
                  (pUVar39->mDynamicFont,pSVar29,pUVar39->mDynamicFontSize,*piVar14,(void *)0x0);
        if (pUVar39->mDynamicFont != (UnityEngine_Font *)0x0) {
          UnityEngine.Font::set_textureRebuildCallback
                    (pUVar39->mDynamicFont,(void *)0x0,(void *)0x0);
          goto LAB_0004ff7e;
        }
      }
    }
  }
LAB_0005008c:
  pUVar13 = (UIFont *)func_0x00e899f0();
  maxWidth = extraout_s0;
  pBStack_88 = __this_05;
  pBStack_84 = __this_06;
  pBStack_80 = pBVar42;
  pBStack_7c = pBVar33;
  pUStack_78 = pUVar39;
  piStack_74 = piVar14;
  puStack_70 = auStack_22 + 10;
  if (cRam0141c230 == '\0') {
    uVar27 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar27;
    uVar27 = func_0x00e8e7f8(0xad);
    *(undefined4 *)PTR_DAT_0127cb0c = uVar27;
    uVar27 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar27;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    uVar27 = func_0x00e8e7f8(0x9e);
    *(undefined4 *)PTR_DAT_0127cce8 = uVar27;
    uVar27 = func_0x00e8e864(0xe0);
    cRam0141c230 = '\x01';
    *(undefined4 *)PTR_DAT_0127cce0 = uVar27;
    maxWidth = extraout_s0_00;
  }
  apSStack_94[0] = (System_Text_StringBuilder *)0x0;
  bVar45 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar13->mReplacement,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar45) {
    if (pUVar13->mReplacement != (UIFont *)0x0) {
      WrapText(pUVar13->mReplacement,__this_03,maxWidth,maxLineCount,SUB41(extraout_r3_00,0),
               (int)in_stack_ffffff98,in_stack_ffffff9c);
      return;
    }
    goto LAB_0005061e;
  }
  iVar11 = get_size(pUVar13,method_01);
  uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar50 = FloatVectorMult(uVar50,CONCAT44(maxLineCount,maxLineCount),2,0x20);
  iVar11 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar50,(void *)(float)uVar50);
  if (iVar11 < 1) {
    return;
  }
  pSVar12 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  c.g = (float)extraout_var_03._0_4_;
  c.b = (float)extraout_var_03._4_4_;
  c.a = (float)extraout_var_03._8_4_;
  c.r = extraout_s0_01;
  System.Text.StringBuilder::_ctor(pSVar12,(void *)0x0);
  apSStack_94[0] = pSVar12;
  if (__this_03 == (System_String *)0x0) goto LAB_0005061e;
  bVar45 = false;
  pvVar36 = (void *)System.String::get_Length(__this_03,(void *)0x0);
  if ((in_stack_ffffff9c != (void *)0x0) && (in_stack_ffffff98 == (System_Text_StringBuilder *)0x1))
  {
    bVar45 = get_hasSymbols(pUVar13,method_02);
  }
  bVar46 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar13->mDynamicFont,
                      (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar46) {
    __this_04 = pUVar13->mDynamicFont;
    method_07 = *(void **)PTR_DAT_0127cce0;
    pvVar21 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb0c);
    c.g = (float)extraout_var_04._0_4_;
    c.b = (float)extraout_var_04._4_4_;
    c.a = (float)extraout_var_04._8_4_;
    c.r = extraout_s0_02;
    UnityEngine.Font.FontTextureRebuildCallback::_ctor(pvVar21,pUVar13,method_07,(void *)0x0);
    if (__this_04 == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(__this_04,pvVar21,(void *)0x0);
    if (pUVar13->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    in_stack_ffffff08 = (void *)0x0;
    UnityEngine.Font::RequestCharactersInTexture
              (pUVar13->mDynamicFont,__this_03,pUVar13->mDynamicFontSize,pUVar13->mDynamicFontStyle,
               (void *)0x0);
    if (pUVar13->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
    UnityEngine.Font::set_textureRebuildCallback(pUVar13->mDynamicFont,(void *)0x0,(void *)0x0);
  }
  puVar7 = PTR_DAT_0127cce8;
  puVar34 = PTR_DAT_0127c7d4;
  puVar35 = PTR_DAT_0127c380;
  if (0 < (int)pvVar36) {
    pvStack_b8 = (void *)0x1;
    iVar40 = 0;
    pSStack_c0 = (System_Text_StringBuilder *)0x0;
    iVar24 = 0;
    index_00 = 0;
    pvStack_ac = (void *)0x1;
    iStack_b4 = iVar11;
LAB_000502b6:
    uVar9 = System.String::get_Chars(__this_03,index_00,(void *)0x0);
    index = (System_Text_StringBuilder *)(uint)uVar9;
    if (index == (System_Text_StringBuilder *)0xa) {
      if (pvStack_ac == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_000505e0;
      if (iVar24 < index_00) {
        pSVar29 = System.String::Substring(__this_03,iVar24,index_00 + 1 + iVar40,(void *)0x0);
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
      }
      else {
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar12,10,(void *)0x0);
      }
      iVar24 = index_00 + 1;
LAB_00050398:
      pvStack_ac = (void *)((int)pvStack_ac + 1);
      pSStack_c0 = (System_Text_StringBuilder *)0x0;
      pvStack_b8 = (void *)0x1;
      iStack_b4 = iVar11;
    }
    else {
      if (((index == (System_Text_StringBuilder *)0x20) &&
          (pSStack_c0 != (System_Text_StringBuilder *)0x20)) && (iVar24 < index_00)) {
        pSVar29 = System.String::Substring(__this_03,iVar24,index_00 + 1 + iVar40,(void *)0x0);
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        pvStack_b8 = (void *)0x0;
        pSVar16 = System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
        pSStack_c0 = (System_Text_StringBuilder *)0x20;
        iVar24 = index_00 + 1;
      }
      else {
        pSVar16 = index;
      }
      if (index == (System_Text_StringBuilder *)0x5b) {
        pSVar16 = in_stack_ffffff98;
      }
      if ((index == (System_Text_StringBuilder *)0x5b && pSVar16 == (System_Text_StringBuilder *)0x1
          ) && (iVar40 = index_00 + 2, iVar40 < (int)pvVar36)) {
        pvVar21 = (void *)(index_00 + 1);
        uVar10 = System.String::get_Chars(__this_03,(int)pvVar21,(void *)0x0);
        if ((uVar10 == 0x2d) &&
           (uVar10 = System.String::get_Chars(__this_03,iVar40,(void *)0x0), uVar10 == 0x5d)) {
          index_00 = iVar40;
          goto LAB_000505d0;
        }
        iVar40 = index_00 + 7;
        if ((iVar40 < (int)pvVar36) &&
           (uVar10 = System.String::get_Chars(__this_03,iVar40,(void *)0x0), uVar10 == 0x5d)) {
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          c = NGUITools::ParseColor(apvStack_a4,(System_String *)0x0,(int)__this_03,pvVar21);
          in_stack_ffffff08 = pvStack_98;
          pSVar29 = NGUITools::EncodeColor((void *)0x0,c,apvStack_a4[0]);
          pSVar17 = System.String::Substring(__this_03,(int)pvVar21,6,(void *)0x0);
          if (pSVar17 != (System_String *)0x0) {
            pSVar17 = System.String::ToUpper(pSVar17,(void *)0x0);
            if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
              c.r = (float)func_0x00e97f1c();
              c.g = (float)extraout_var_05._0_4_;
              c.b = (float)extraout_var_05._4_4_;
              c.a = (float)extraout_var_05._8_4_;
            }
            bVar8 = System.String::op_Equality((void *)0x0,pSVar29,pSVar17,(void *)0x0);
            if (bVar8) {
              index_00 = iVar40;
              goto LAB_000505d0;
            }
            goto LAB_00050446;
          }
          goto LAB_0005061e;
        }
      }
LAB_00050446:
      if (bVar45 == true) {
        pBStack_d4 = MatchSymbol(pUVar13,__this_03,index_00,(int)pvVar36,in_stack_ffffff08);
      }
      else {
        pBStack_d4 = (BMSymbol *)0x0;
      }
      iVar40 = pUVar13->mSpacingX;
      if (bVar46) {
        if (pUVar13->mDynamicFont == (UnityEngine_Font *)0x0) goto LAB_0005061e;
        in_stack_ffffff08 = (void *)pUVar13->mDynamicFontStyle;
        bVar8 = UnityEngine.Font::GetCharacterInfo
                          (pUVar13->mDynamicFont,uVar9,
                           *(UnityEngine_CharacterInfo **)(*(int *)puVar7 + 0x50),
                           pUVar13->mDynamicFontSize,(int)in_stack_ffffff08,(void *)0x0);
        if (bVar8) {
          iVar18 = UnityEngine.Mathf::RoundToInt
                             ((void *)0x0,c.r,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x24));
          goto LAB_000504b4;
        }
      }
      else {
        if (pBStack_d4 == (BMSymbol *)0x0) {
          pBStack_d4 = (BMSymbol *)0x0;
          if (pUVar13->mFont != (BMFont *)0x0) {
            pBVar33 = BMFont::GetGlyph(pUVar13->mFont,(int)index,(void *)0x0);
            if (pBVar33 != (BMGlyph *)0x0) {
              iVar18 = pBVar33->advance;
              if (pSStack_c0 != (System_Text_StringBuilder *)0x0) {
                iVar19 = BMGlyph::GetKerning(pBVar33,(int)pSStack_c0,(void *)0x0);
                iVar18 = iVar18 + iVar19;
              }
              iVar40 = iVar40 + iVar18;
              goto LAB_000504be;
            }
            goto LAB_000505d0;
          }
          goto LAB_0005061e;
        }
        iVar18 = BMSymbol::get_advance(pBStack_d4,(void *)0x0);
LAB_000504b4:
        iVar40 = iVar40 + iVar18;
      }
LAB_000504be:
      iStack_b4 = iStack_b4 - iVar40;
      if (iStack_b4 < 0) {
        if ((extraout_r3_00 != (void *)0x1 && pvStack_b8 == (void *)0x0) &&
           (pvStack_ac != extraout_r3_00)) {
          for (; pvVar21 = pvVar36, iVar24 < (int)pvVar36; iVar24 = iVar24 + 1) {
            uVar9 = System.String::get_Chars(__this_03,iVar24,(void *)0x0);
            pvVar21 = (void *)(uint)uVar9;
            pvStack_b8 = extraout_r2_00;
            if (pvVar21 != (void *)0x20) break;
          }
          EndLine(pvVar21,apSStack_94,pvStack_b8);
          index_00 = iVar24 + -1;
          goto LAB_00050398;
        }
        iVar18 = UnityEngine.Mathf::Max((void *)0x0,0,index_00 - iVar24,(void *)0x0);
        pSVar29 = System.String::Substring(__this_03,iVar24,iVar18,(void *)0x0);
        if (pSVar12 == (System_Text_StringBuilder *)0x0) goto LAB_0005061e;
        System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
        if (pvStack_ac == extraout_r3_00 || extraout_r3_00 == (void *)0x1) goto LAB_00050606;
        EndLine(pvStack_ac,apSStack_94,method_05);
        iVar24 = index_00;
        if (index == (System_Text_StringBuilder *)0x20) {
          iVar24 = index_00 + 1;
        }
        pSStack_c0 = (System_Text_StringBuilder *)0x0;
        iStack_b4 = iVar11;
        if (index != (System_Text_StringBuilder *)0x20) {
          iStack_b4 = iVar11 - iVar40;
        }
        pvStack_ac = (void *)((int)pvStack_ac + 1);
        pvStack_b8 = (void *)0x1;
      }
      else {
        pSStack_c0 = index;
      }
      if (!(bVar46 || pBStack_d4 == (BMSymbol *)0x0)) {
        pSStack_c0 = (System_Text_StringBuilder *)0x0;
        iVar40 = BMSymbol::get_length(pBStack_d4,(void *)0x0);
        index_00 = iVar40 + index_00 + -1;
      }
    }
LAB_000505d0:
    iVar40 = -iVar24;
    index_00 = index_00 + 1;
    if ((int)pvVar36 <= index_00) goto LAB_000505e0;
    goto LAB_000502b6;
  }
  goto LAB_00050602;
code_r0x0004fff6:
  iVar11 = pBVar15->advance;
  if (__this_06 == (BMGlyph *)0x0) {
    iVar40 = 0;
  }
  else {
    iVar40 = BMGlyph::GetKerning(__this_06,(int)piVar14,(void *)0x0);
  }
  pBVar38 = (BMGlyph *)((int)&pBVar38->klass + iVar40 + iVar11);
  __this_06 = pBVar15;
  piVar14 = piVar37;
LAB_0004ff88:
  pUVar13 = (UIFont *)((int)pUVar13 - (int)pBVar38);
  piVar37 = piVar14;
  goto LAB_0004ff8a;
LAB_000505e0:
  if (iVar24 < index_00) {
    pSVar29 = System.String::Substring(__this_03,iVar24,index_00 - iVar24,(void *)0x0);
    if (pSVar12 != (System_Text_StringBuilder *)0x0) {
      System.Text.StringBuilder::Append(pSVar12,pSVar29,(void *)0x0);
      goto LAB_00050606;
    }
    goto LAB_0005061e;
  }
LAB_00050602:
  if (pSVar12 != (System_Text_StringBuilder *)0x0) {
LAB_00050606:
    System.Text.StringBuilder::ToString(pSVar12,(void *)0x0);
    return;
  }
LAB_0005061e:
  pUVar39 = (UIFont *)func_0x00e899f0();
  WrapText(pUVar39,text,maxWidth_00,maxLineCount_00,encoding,(int)in_stack_ffffff08,(void *)0x0);
  return;
}
