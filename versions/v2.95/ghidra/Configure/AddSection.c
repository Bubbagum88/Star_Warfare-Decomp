// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__AddSection (Configure_o* __this, System_String_o* section, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe34a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddSection
               (Configure *__this,System_String *section,System_String *comment1,
               System_String *comment2,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  undefined4 uVar17;
  Configure_Section *pCVar18;
  Configure_Value *pCVar19;
  int iVar20;
  System_String *pSVar21;
  System_String *pSVar22;
  System_String *pSVar23;
  Configure *__this_00;
  Configure_Value *pCVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  undefined4 *puVar32;
  System_String *section_00;
  System_String *extraout_r2;
  System_Collections_ArrayList *extraout_r2_00;
  System_Collections_ArrayList *pSVar33;
  System_Collections_ArrayList *key;
  System_Collections_ArrayList *extraout_r2_01;
  System_String *key_00;
  System_String *extraout_r2_02;
  System_String *key_01;
  System_String *extraout_r2_03;
  System_Collections_ArrayList *extraout_r2_04;
  uint uVar34;
  System_String *extraout_r3;
  void *method_00;
  System_String *__this_01;
  void *method_01;
  void *extraout_r3_00;
  void *method_02;
  void *pvVar35;
  int iVar36;
  void *arg1;
  System_String *pSVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  int iStack_fc;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  Configure_Value *pCStack_cc;
  Configure_Value *pCStack_c8;
  Configure *pCStack_c4;
  Configure_Section *pCStack_c0;
  int ****ppppiStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  System_String *pSStack_a8;
  Configure_Section *pCStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int ***pppiStack_98;
  undefined4 uStack_94;
  Configure_Section *pCStack_90;
  undefined1 auStack_8c [16];
  System_String *pSStack_7c;
  System_Collections_ArrayList *pSStack_78;
  Configure_Section *pCStack_74;
  Configure_Value *pCStack_70;
  int **ppiStack_6c;
  undefined4 uStack_68;
  Configure_Section *pCStack_64;
  Configure_Value *pCStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  System_String *pSStack_54;
  Configure_Section *pCStack_50;
  undefined1 auStack_4c [16];
  int *piStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 *puStack_20;
  
  pSVar37 = comment1;
  if (cRam0141cce8 == '\0') {
    uVar17 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar17;
    cRam0141cce8 = '\x01';
    pSVar37 = extraout_r2;
  }
  pCVar18 = GetSection(__this,section,pSVar37);
  if (pCVar18 == (Configure_Section *)0x0) {
    uVar38 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d820);
    pCVar18 = (Configure_Section *)uVar38;
    Configure.Section::_ctor(pCVar18,(void *)((ulonglong)uVar38 >> 0x20));
    pSVar33 = extraout_r2_00;
    if (pCVar18 != (Configure_Section *)0x0) {
      pCVar18->section = section;
      pCVar18->comment1 = comment1;
      pCVar18->comment2 = comment2;
      pSVar33 = __this->m_configure;
    }
    if (pCVar18 == (Configure_Section *)0x0 || pSVar33 == (System_Collections_ArrayList *)0x0) {
      uVar38 = func_0x00e899f0();
      pSVar23 = (System_String *)((ulonglong)uVar38 >> 0x20);
      uStack_28 = 0xe753f;
      pSVar37 = (System_String *)0x141ccf4;
      pSVar33 = key;
      pSStack_54 = extraout_r3;
      auStack_4c._8_4_ = comment2;
      auStack_4c._12_4_ = comment1;
      piStack_2c = (int *)(auStack_4c + 0x44);
      if (cRam0141ccf4 == '\0') {
        uVar17 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
        uVar17 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar17;
        uVar17 = func_0x00e8e7f8(1);
        cRam0141ccf4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar17;
        pSVar33 = extraout_r2_01;
      }
      pCVar18 = GetSection((Configure *)uVar38,pSVar23,pSVar33);
      if ((pCVar18 == (Configure_Section *)0x0) ||
         (pCVar19 = GetValue((Configure *)uVar38,pSVar23,(System_String *)key,method_00),
         pCVar19 != (Configure_Value *)0x0)) {
        return false;
      }
      uVar38 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      pCVar19 = (Configure_Value *)uVar38;
      pCStack_60 = pCVar19;
      Configure.Value::_ctor(pCVar19,(void *)((ulonglong)uVar38 >> 0x20));
      if (pCVar19 != (Configure_Value *)0x0) {
        pCVar19->key = key;
        pCVar19->type = 2;
        pCVar19->comment1 = pvStack_24;
        pCVar19->comment2 = puStack_20;
        pCStack_64 = pCVar18;
      }
      pSVar33 = key;
      pSVar22 = extraout_r3;
      if (pCVar19 != (Configure_Value *)0x0 && extraout_r3 != (System_String *)0x0) {
        pCVar18 = (Configure_Section *)0x0;
        pSVar23 = (System_String *)auStack_4c;
        puStack_58 = (undefined4 *)PTR_DAT_0127c98c;
        puStack_5c = (undefined4 *)PTR_DAT_0127c380;
        while( true ) {
          func_0x00e97d5c(pSVar23,0x17,pSVar22);
          iVar20 = (**(code **)auStack_4c._4_4_)(auStack_4c._0_4_);
          if (iVar20 <= (int)pCVar18) break;
          pSVar33 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_58);
          System.Collections.ArrayList::_ctor(pSVar33,(void *)0x0);
          func_0x00e97d5c(pSVar23,0x15,pSVar22);
          pCStack_50 = pCVar18;
          pSVar21 = (System_String *)(**(code **)auStack_4c._4_4_)(auStack_4c._0_4_,pCVar18);
          if ((pSVar21 == (System_String *)0x0) || (pSVar21->klass != (void *)*puStack_5c))
          goto LAB_000e7750;
          pSVar22 = System.String::Replace(pSVar21,9,0x20,(void *)0x0);
          while( true ) {
            if (pSVar22 == (System_String *)0x0) goto LAB_000e7754;
            pCVar18 = (Configure_Section *)System.String::Trim(pSVar22,(void *)0x0);
            if (pCVar18 == (Configure_Section *)0x0) goto LAB_000e7750;
            pCVar19 = (Configure_Value *)
                      System.String::IndexOf((System_String *)pCVar18,0x20,(void *)0x0);
            if (pCVar19 == (Configure_Value *)0xffffffff) break;
            pSVar37 = System.String::Substring((System_String *)pCVar18,0,(int)pCVar19,(void *)0x0);
            pSVar22 = System.String::Substring
                                ((System_String *)pCVar18,(int)((int)&pCVar19->klass + 1),
                                 (void *)0x0);
            if (pSVar33 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
            func_0x00e97d5c(pSVar23,0x1e,pSVar33);
            (**(code **)auStack_4c._4_4_)(auStack_4c._0_4_,pSVar37);
          }
          pCVar18 = (Configure_Section *)System.String::Trim((System_String *)pCVar18,(void *)0x0);
          if (pCVar18 == (Configure_Section *)0x0) goto LAB_000e7750;
          iVar20 = System.String::get_Length((System_String *)pCVar18,(void *)0x0);
          pSVar22 = pSStack_54;
          pCVar19 = pCStack_60;
          if (0 < iVar20) {
            if (pSVar33 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
            func_0x00e97d5c(pSVar23,0x1e,pSVar33);
            (**(code **)auStack_4c._4_4_)(auStack_4c._0_4_,pCVar18);
          }
          if (pCVar19->val_array2 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
          func_0x00e97d5c(pSVar23,0x1e);
          (**(code **)auStack_4c._4_4_)(auStack_4c._0_4_,pSVar33);
          pCVar18 = (Configure_Section *)((int)&pCStack_50->klass + 1);
        }
        if (pCStack_64->values != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(auStack_4c,0x1e);
          (**(code **)auStack_4c._4_4_)(auStack_4c._0_4_,pCVar19);
          return true;
        }
      }
LAB_000e7750:
      func_0x00e899f0();
LAB_000e7754:
      uVar38 = func_0x00e899f0();
      section_00 = (System_String *)((ulonglong)uVar38 >> 0x20);
      uStack_68 = 0xe7759;
      pSVar21 = key_00;
      auStack_8c._8_4_ = pSVar22;
      auStack_8c._12_4_ = pSVar23;
      pSStack_7c = pSVar37;
      pSStack_78 = pSVar33;
      pCStack_74 = pCVar18;
      pCStack_70 = pCVar19;
      ppiStack_6c = &piStack_2c;
      if (cRam0141ccf0 == '\0') {
        uVar17 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
        cRam0141ccf0 = '\x01';
        pSVar21 = extraout_r2_02;
      }
      pCVar18 = GetSection((Configure *)uVar38,section_00,pSVar21);
      if ((pCVar18 == (Configure_Section *)0x0) ||
         (pCVar19 = GetValue((Configure *)uVar38,section_00,key_00,method_01),
         pCVar19 != (Configure_Value *)0x0)) {
        return false;
      }
      uVar39 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      pCVar19 = (Configure_Value *)uVar39;
      Configure.Value::_ctor(pCVar19,(void *)((ulonglong)uVar39 >> 0x20));
      if (pCVar19 != (Configure_Value *)0x0) {
        pCVar19->key = key_00;
        pCVar19->type = 1;
        pCVar19->comment1 = pCStack_64;
        pCVar19->comment2 = pCStack_60;
        pCStack_90 = pCVar18;
      }
      pSVar37 = __this_01;
      if (pCVar19 != (Configure_Value *)0x0 && __this_01 != (System_String *)0x0) {
        pCVar18 = (Configure_Section *)System.String::Replace(__this_01,9,0x20,(void *)0x0);
        if (pCVar18 != (Configure_Section *)0x0) {
          pSVar37 = (System_String *)auStack_8c;
          do {
            pSVar23 = System.String::Trim((System_String *)pCVar18,(void *)0x0);
            pCVar18 = (Configure_Section *)0x0;
            if (pSVar23 == (System_String *)0x0) goto LAB_000e78ac;
            iVar20 = System.String::IndexOf(pSVar23,0x20,(void *)0x0);
            uVar38 = CONCAT44(iVar20,(int)uVar38);
            if (iVar20 == -1) goto LAB_000e785a;
            pSVar22 = System.String::Substring(pSVar23,0,iVar20,(void *)0x0);
            uVar38 = CONCAT44(iVar20,pSVar22);
            pCVar18 = (Configure_Section *)System.String::Substring(pSVar23,iVar20 + 1,(void *)0x0);
            if (pCVar19->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
            func_0x00e97d5c(pSVar37,0x1e);
            (**(code **)auStack_8c._4_4_)(auStack_8c._0_4_,pSVar22);
          } while (pCVar18 != (Configure_Section *)0x0);
        }
        pSVar23 = (System_String *)0x0;
        func_0x00e899f0();
LAB_000e785a:
        pCVar18 = (Configure_Section *)System.String::Trim(pSVar23,(void *)0x0);
        if (pCVar18 != (Configure_Section *)0x0) {
          iVar20 = System.String::get_Length((System_String *)pCVar18,(void *)0x0);
          if (0 < iVar20) {
            if (pCVar19->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
            func_0x00e97d5c(auStack_8c,0x1e);
            (**(code **)auStack_8c._4_4_)(auStack_8c._0_4_,pCVar18);
          }
          if (pCStack_90->values != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(auStack_8c,0x1e);
            (**(code **)auStack_8c._4_4_)(auStack_8c._0_4_,pCVar19);
            return true;
          }
        }
      }
LAB_000e78ac:
      uVar39 = func_0x00e899f0();
      pSVar22 = (System_String *)((ulonglong)uVar39 >> 0x20);
      __this_00 = (Configure *)uVar39;
      uStack_94 = 0xe78b1;
      pSVar23 = key_01;
      pSStack_a8 = pSVar37;
      pCStack_a4 = pCVar18;
      pppiStack_98 = &ppiStack_6c;
      if (cRam0141ccec == '\0') {
        uStack_a0 = (int)((ulonglong)uVar38 >> 0x20);
        uStack_9c = (int)uVar38;
        uVar17 = func_0x00e8e7f8(0x13e);
        uVar38 = CONCAT44(uStack_a0,uStack_9c);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
        cRam0141ccec = '\x01';
        pSVar23 = extraout_r2_03;
      }
      uStack_a0 = (undefined4)((ulonglong)uVar38 >> 0x20);
      uStack_9c = (undefined4)uVar38;
      pCVar18 = GetSection(__this_00,pSVar22,pSVar23);
      if ((pCVar18 == (Configure_Section *)0x0) ||
         (pCVar24 = GetValue(__this_00,pSVar22,key_01,method_02), pCVar24 != (Configure_Value *)0x0)
         ) {
        bVar16 = false;
      }
      else {
        uVar38 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
        pCVar24 = (Configure_Value *)uVar38;
        Configure.Value::_ctor(pCVar24,(void *)((ulonglong)uVar38 >> 0x20));
        pSVar33 = extraout_r2_04;
        if (pCVar24 != (Configure_Value *)0x0) {
          pCVar24->key = key_01;
          pCVar24->type = 0;
          pCVar24->val_single = extraout_r3_00;
          pCVar24->comment1 = pCStack_90;
          pCVar24->comment2 = (void *)auStack_8c._0_4_;
          pSVar33 = pCVar18->values;
        }
        if (pCVar24 == (Configure_Value *)0x0 || pSVar33 == (System_Collections_ArrayList *)0x0) {
          iVar20 = func_0x00e899f0();
          uStack_b8 = 0xe7965;
          pCStack_cc = pCVar19;
          pCStack_c8 = pCVar24;
          pCStack_c4 = __this_00;
          pCStack_c0 = pCVar18;
          ppppiStack_bc = &pppiStack_98;
          if (cRam0141ccd0 == '\0') {
            uVar17 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar17;
            uVar17 = func_0x00e8e7f8(0x13d);
            *(undefined4 *)PTR_DAT_0127d820 = uVar17;
            uVar17 = func_0x00e8e7f8(0x13e);
            *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
            uVar17 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar17;
            uVar17 = func_0x00e8f1d0(0x19b);
            *(undefined4 *)PTR_DAT_0127d908 = uVar17;
            uVar17 = func_0x00e8f1d0(0x19c);
            *(undefined4 *)PTR_DAT_0127d90c = uVar17;
            uVar17 = func_0x00e8f1d0(0x19d);
            *(undefined4 *)PTR_DAT_0127d910 = uVar17;
            uVar17 = func_0x00e8f1d0(0x84);
            *(undefined4 *)PTR_DAT_0127c910 = uVar17;
            uVar17 = func_0x00e8f1d0(0x19e);
            *(undefined4 *)PTR_DAT_0127d914 = uVar17;
            uVar17 = func_0x00e8f1d0(0x19f);
            *(undefined4 *)PTR_DAT_0127d918 = uVar17;
            uVar17 = func_0x00e8f1d0(0x8c);
            *(undefined4 *)PTR_DAT_0127c930 = uVar17;
            uVar17 = func_0x00e8f1d0(0x1a0);
            *(undefined4 *)PTR_DAT_0127d91c = uVar17;
            uVar17 = func_0x00e8f1d0(0x1a1);
            *(undefined4 *)PTR_DAT_0127d920 = uVar17;
            uVar17 = func_0x00e8f1d0(0x1a2);
            *(undefined4 *)PTR_DAT_0127d924 = uVar17;
            uVar17 = func_0x00e8f1d0(0x1a3);
            cRam0141ccd0 = '\x01';
            *(undefined4 *)PTR_DAT_0127d928 = uVar17;
          }
          puVar1 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar15 = PTR_DAT_0127d928;
          puVar14 = PTR_DAT_0127d924;
          puVar13 = PTR_DAT_0127d920;
          puVar12 = PTR_DAT_0127d91c;
          puVar11 = PTR_DAT_0127d918;
          puVar10 = PTR_DAT_0127d914;
          puVar9 = PTR_DAT_0127d910;
          puVar8 = PTR_DAT_0127d90c;
          puVar7 = PTR_DAT_0127d908;
          puVar6 = PTR_DAT_0127d8e0;
          puVar5 = PTR_DAT_0127d820;
          puVar4 = PTR_DAT_0127c98c;
          puVar3 = PTR_DAT_0127c930;
          puVar2 = PTR_DAT_0127c910;
          pSVar37 = key_01;
          if (*(int *)(iVar20 + 8) != 0) {
            iVar36 = 0;
            pSVar37 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
            while( true ) {
              func_0x00e97d5c(&uStack_dc,0x17);
              iVar25 = (*(code *)*puStack_d8)(uStack_dc);
              if (iVar25 <= iVar36) goto LAB_000e826c;
              if (*(int *)(iVar20 + 8) == 0) break;
              func_0x00e97d5c(&uStack_dc,0x15);
              piVar26 = (int *)(*(code *)*puStack_d8)(uStack_dc,iVar36);
              if (piVar26 == (int *)0x0) break;
              pSVar23 = *(System_String **)puVar5;
              if (((uint)*(byte *)(*piVar26 + 0xa8) < (uint)*(byte *)&pSVar23[0xc].klass) ||
                 (*(System_String **)
                   (*(int *)(*piVar26 + 0x58) + (uint)*(byte *)&pSVar23[0xc].klass * 4 + -4) !=
                  pSVar23)) break;
              if (piVar26 != (int *)0x0) {
                pSVar23 = (System_String *)piVar26[3];
              }
              if (piVar26 == (int *)0x0 || pSVar23 == (System_String *)0x0) break;
              iVar25 = System.String::get_Length(pSVar23,(void *)0x0);
              if (0 < iVar25) {
                pvVar35 = (void *)piVar26[3];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar23 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar7,pvVar35,(void *)0x0);
                pSVar37 = System.String::Concat((void *)0x0,pSVar37,pSVar23,(void *)0x0);
              }
              pvVar35 = (void *)piVar26[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar23 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar8,pvVar35,(void *)0x0);
              pSVar23 = System.String::Concat((void *)0x0,pSVar37,pSVar23,(void *)0x0);
              if ((System_String *)piVar26[4] == (System_String *)0x0) break;
              iVar25 = System.String::get_Length((System_String *)piVar26[4],(void *)0x0);
              if (1 < iVar25) {
                pvVar35 = (void *)piVar26[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar22 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar35,(void *)0x0);
                pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iStack_fc = 0;
              pSVar23 = System.String::Concat
                                  ((void *)0x0,pSVar23,*(System_String **)puVar2,(void *)0x0);
              while( true ) {
                if (piVar26[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_dc,0x17);
                iVar25 = (*(code *)*puStack_d8)(uStack_dc);
                if (iVar25 <= iStack_fc) break;
                if (piVar26[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_dc,0x15);
                piVar27 = (int *)(*(code *)*puStack_d8)(uStack_dc,iStack_fc);
                if (piVar27 == (int *)0x0) goto LAB_000e8268;
                pSVar22 = *(System_String **)puVar6;
                if (((uint)*(byte *)(*piVar27 + 0xa8) < (uint)*(byte *)&pSVar22[0xc].klass) ||
                   (*(System_String **)
                     (*(int *)(*piVar27 + 0x58) + (uint)*(byte *)&pSVar22[0xc].klass * 4 + -4) !=
                    pSVar22)) goto LAB_000e8268;
                if (piVar27 != (int *)0x0) {
                  pSVar22 = (System_String *)piVar27[7];
                }
                if (piVar27 == (int *)0x0 || pSVar22 == (System_String *)0x0) goto LAB_000e8268;
                iVar25 = System.String::get_Length(pSVar22,(void *)0x0);
                if (0 < iVar25) {
                  pvVar35 = (void *)piVar27[7];
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar22 = System.String::Format
                                      ((void *)0x0,*(System_String **)puVar7,pvVar35,(void *)0x0);
                  pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
                }
                iVar25 = piVar27[3];
                if (iVar25 == 2) {
                  pvVar35 = (void *)piVar27[2];
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar22 = System.String::Format
                                      ((void *)0x0,*(System_String **)puVar11,pvVar35,(void *)0x0);
                  pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
                  if ((System_String *)piVar27[8] == (System_String *)0x0) goto LAB_000e8268;
                  iVar25 = System.String::get_Length((System_String *)piVar27[8],(void *)0x0);
                  if (1 < iVar25) {
                    pvVar35 = (void *)piVar27[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar22 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar9,pvVar35,(void *)0x0);
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar25 = 0;
                  pSVar23 = System.String::Concat
                                      ((void *)0x0,pSVar23,*(System_String **)puVar2,(void *)0x0);
                  while( true ) {
                    if (piVar27[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_dc,0x17);
                    iVar28 = (*(code *)*puStack_d8)(uStack_dc);
                    iVar29 = *(int *)puVar1;
                    if (iVar28 <= iVar25) break;
                    if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar23 = System.String::Concat
                                        ((void *)0x0,pSVar23,*(System_String **)puVar13,(void *)0x0)
                    ;
                    if (piVar27[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_dc,0x15);
                    piVar30 = (int *)(*(code *)*puStack_d8)(uStack_dc,iVar25);
                    if (piVar30 == (int *)0x0) goto LAB_000e8268;
                    uVar34 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                    if (((*(byte *)(*piVar30 + 0xa8) < uVar34) ||
                        (*(int *)(*(int *)(*piVar30 + 0x58) + uVar34 * 4 + -4) != *(int *)puVar4))
                       || (piVar30 == (int *)0x0)) goto LAB_000e8268;
                    iVar28 = 0;
                    while( true ) {
                      func_0x00e97d5c(&uStack_dc,0x17,piVar30);
                      iVar29 = (*(code *)*puStack_d8)(uStack_dc);
                      if (iVar29 <= iVar28) break;
                      func_0x00e97d5c(&uStack_dc,0x17,piVar30);
                      iVar29 = (*(code *)*puStack_d8)(uStack_dc);
                      func_0x00e97d5c(&uStack_dc,0x15,piVar30);
                      pSVar37 = (System_String *)(*(code *)*puStack_d8)(uStack_dc,iVar28);
                      iVar31 = *(int *)puVar1;
                      if (iVar28 == iVar29 + -1) {
                        if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar31 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar37,(void *)0x0);
                      }
                      else {
                        if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar31 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar37,(void *)0x0);
                        pSVar23 = System.String::Concat
                                            ((void *)0x0,pSVar23,*(System_String **)puVar3,
                                             (void *)0x0);
                      }
                      iVar28 = iVar28 + 1;
                    }
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar23 = System.String::Concat
                                        ((void *)0x0,pSVar23,*(System_String **)puVar14,(void *)0x0)
                    ;
                    iVar25 = iVar25 + 1;
                  }
                  if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) && (*(int *)(iVar29 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  puVar32 = (undefined4 *)puVar14;
LAB_000e821e:
                  pSVar23 = System.String::Concat
                                      ((void *)0x0,pSVar23,(System_String *)*puVar32,(void *)0x0);
                }
                else {
                  if (iVar25 == 1) {
                    pvVar35 = (void *)piVar27[2];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar37 = (System_String *)0x0;
                    pSVar22 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar11,pvVar35,(void *)0x0)
                    ;
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
                    while( true ) {
                      if (piVar27[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_dc,0x17);
                      iVar25 = (*(code *)*puStack_d8)(uStack_dc);
                      if (iVar25 <= (int)pSVar37) break;
                      if (piVar27[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_dc,0x17);
                      iVar25 = (*(code *)*puStack_d8)(uStack_dc);
                      if (piVar27[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_dc,0x15);
                      pvVar35 = (void *)(*(code *)*puStack_d8)(uStack_dc,pSVar37);
                      iVar28 = *(int *)puVar1;
                      if (pSVar37 == (System_String *)(iVar25 + -1)) {
                        if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar28 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar23 = System.String::Concat((void *)0x0,pSVar23,pvVar35,(void *)0x0);
                      }
                      else {
                        if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar28 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar23 = System.String::Concat((void *)0x0,pSVar23,pvVar35,(void *)0x0);
                        pSVar23 = System.String::Concat
                                            ((void *)0x0,pSVar23,*(System_String **)puVar3,
                                             (void *)0x0);
                      }
                      pSVar37 = (System_String *)((int)&pSVar37->klass + 1);
                    }
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar22 = *(System_String **)puVar12;
LAB_000e8198:
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
                    if ((System_String *)piVar27[8] != (System_String *)0x0) {
                      iVar25 = System.String::get_Length((System_String *)piVar27[8],(void *)0x0);
                      if (1 < iVar25) {
                        pvVar35 = (void *)piVar27[8];
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar22 = System.String::Format
                                            ((void *)0x0,*(System_String **)puVar9,pvVar35,
                                             (void *)0x0);
                        pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar22,(void *)0x0);
                      }
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      puVar32 = (undefined4 *)puVar2;
                      goto LAB_000e821e;
                    }
                    goto LAB_000e8268;
                  }
                  if (iVar25 == 0) {
                    pvVar35 = (void *)piVar27[2];
                    arg1 = (void *)piVar27[4];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar22 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar10,pvVar35,arg1,
                                         (void *)0x0);
                    goto LAB_000e8198;
                  }
                }
                iStack_fc = iStack_fc + 1;
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar37 = System.String::Concat
                                  ((void *)0x0,pSVar23,*(System_String **)puVar15,(void *)0x0);
              iVar36 = iVar36 + 1;
              if (*(int *)(iVar20 + 8) == 0) break;
            }
          }
LAB_000e8268:
          func_0x00e899f0();
LAB_000e826c:
          return SUB41(pSVar37,0);
        }
        func_0x00e97d5c(&uStack_b4,0x1e);
        (*(code *)*puStack_b0)(uStack_b4,pCVar24);
        bVar16 = true;
      }
      return bVar16;
    }
    func_0x00e97d5c(&pvStack_24,0x1e);
    (*(code *)*puStack_20)(pvStack_24,pCVar18);
    bVar16 = true;
  }
  else {
    bVar16 = false;
  }
  return bVar16;
}
