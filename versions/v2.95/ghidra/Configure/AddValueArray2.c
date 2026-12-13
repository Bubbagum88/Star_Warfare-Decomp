// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__AddValueArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* lines, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe3540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueArray2
               (Configure *__this,System_String *section,System_String *key,
               System_Collections_ArrayList *lines,System_String *comment1,System_String *comment2,
               void *method)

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
  Configure *__this_00;
  Configure_Value *pCVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  undefined4 *puVar31;
  System_String *extraout_r2;
  System_String *key_00;
  System_String *extraout_r2_00;
  System_String *key_01;
  System_String *extraout_r2_01;
  System_Collections_ArrayList *extraout_r2_02;
  System_Collections_ArrayList *pSVar32;
  uint uVar33;
  void *method_00;
  System_String *__this_01;
  void *method_01;
  void *extraout_r3;
  void *method_02;
  void *pvVar34;
  int iVar35;
  void *arg1;
  System_String *pSVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  int iStack_d8;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  Configure_Value *pCStack_a8;
  Configure_Value *pCStack_a4;
  Configure *pCStack_a0;
  Configure_Section *pCStack_9c;
  int ***pppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  System_String *pSStack_84;
  Configure_Section *pCStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  Configure_Section *pCStack_6c;
  undefined1 auStack_68 [16];
  System_String *pSStack_58;
  System_Collections_ArrayList *pSStack_54;
  Configure_Section *pCStack_50;
  Configure_Value *pCStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  Configure_Section *pCStack_40;
  Configure_Value *pCStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  System_Collections_ArrayList *pSStack_30;
  Configure_Section *pCStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pSVar36 = (System_String *)0x141ccf4;
  pSVar21 = key;
  pSStack_30 = lines;
  if (cRam0141ccf4 == '\0') {
    uVar17 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    cRam0141ccf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    pSVar21 = extraout_r2;
  }
  pCVar18 = GetSection(__this,section,pSVar21);
  if ((pCVar18 == (Configure_Section *)0x0) ||
     (pCVar19 = GetValue(__this,section,key,method_00), pCVar19 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar37 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
  pCVar19 = (Configure_Value *)uVar37;
  pCStack_3c = pCVar19;
  Configure.Value::_ctor(pCVar19,(void *)((ulonglong)uVar37 >> 0x20));
  if (pCVar19 != (Configure_Value *)0x0) {
    pCVar19->key = key;
    pCVar19->type = 2;
    pCVar19->comment1 = comment1;
    pCVar19->comment2 = comment2;
    pCStack_40 = pCVar18;
  }
  if (pCVar19 != (Configure_Value *)0x0 && lines != (System_Collections_ArrayList *)0x0) {
    pCVar18 = (Configure_Section *)0x0;
    section = (System_String *)&pvStack_28;
    puStack_34 = (undefined4 *)PTR_DAT_0127c98c;
    puStack_38 = (undefined4 *)PTR_DAT_0127c380;
    while( true ) {
      func_0x00e97d5c(section,0x17,lines);
      iVar20 = (*(code *)*puStack_24)(pvStack_28);
      if (iVar20 <= (int)pCVar18) break;
      key = (System_String *)func_0x00e919f4(*puStack_34);
      System.Collections.ArrayList::_ctor((System_Collections_ArrayList *)key,(void *)0x0);
      func_0x00e97d5c(section,0x15,lines);
      pCStack_2c = pCVar18;
      pSVar21 = (System_String *)(*(code *)*puStack_24)(pvStack_28,pCVar18);
      if ((pSVar21 == (System_String *)0x0) || (pSVar21->klass != (void *)*puStack_38))
      goto LAB_000e7750;
      lines = (System_Collections_ArrayList *)System.String::Replace(pSVar21,9,0x20,(void *)0x0);
      while( true ) {
        if (lines == (System_Collections_ArrayList *)0x0) goto LAB_000e7754;
        pCVar18 = (Configure_Section *)System.String::Trim((System_String *)lines,(void *)0x0);
        if (pCVar18 == (Configure_Section *)0x0) goto LAB_000e7750;
        pCVar19 = (Configure_Value *)
                  System.String::IndexOf((System_String *)pCVar18,0x20,(void *)0x0);
        if (pCVar19 == (Configure_Value *)0xffffffff) break;
        pSVar36 = System.String::Substring((System_String *)pCVar18,0,(int)pCVar19,(void *)0x0);
        lines = (System_Collections_ArrayList *)
                System.String::Substring
                          ((System_String *)pCVar18,(int)((int)&pCVar19->klass + 1),(void *)0x0);
        if ((System_Collections_ArrayList *)key == (System_Collections_ArrayList *)0x0)
        goto LAB_000e7750;
        func_0x00e97d5c(section,0x1e,key);
        (*(code *)*puStack_24)(pvStack_28,pSVar36);
      }
      pCVar18 = (Configure_Section *)System.String::Trim((System_String *)pCVar18,(void *)0x0);
      if (pCVar18 == (Configure_Section *)0x0) goto LAB_000e7750;
      iVar20 = System.String::get_Length((System_String *)pCVar18,(void *)0x0);
      lines = pSStack_30;
      pCVar19 = pCStack_3c;
      if (0 < iVar20) {
        if ((System_Collections_ArrayList *)key == (System_Collections_ArrayList *)0x0)
        goto LAB_000e7750;
        func_0x00e97d5c(section,0x1e,key);
        (*(code *)*puStack_24)(pvStack_28,pCVar18);
      }
      if (pCVar19->val_array2 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
      func_0x00e97d5c(section,0x1e);
      (*(code *)*puStack_24)(pvStack_28,key);
      pCVar18 = (Configure_Section *)((int)&pCStack_2c->klass + 1);
    }
    if (pCStack_40->values != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&pvStack_28,0x1e);
      (*(code *)*puStack_24)(pvStack_28,pCVar19);
      return true;
    }
  }
LAB_000e7750:
  func_0x00e899f0();
LAB_000e7754:
  uVar37 = func_0x00e899f0();
  pSVar22 = (System_String *)((ulonglong)uVar37 >> 0x20);
  uStack_44 = 0xe7759;
  pSVar21 = key_00;
  auStack_68._8_4_ = lines;
  auStack_68._12_4_ = section;
  pSStack_58 = pSVar36;
  pSStack_54 = (System_Collections_ArrayList *)key;
  pCStack_50 = pCVar18;
  pCStack_4c = pCVar19;
  piStack_48 = (int *)(auStack_68 + 0x60);
  if (cRam0141ccf0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
    cRam0141ccf0 = '\x01';
    pSVar21 = extraout_r2_00;
  }
  pCVar18 = GetSection((Configure *)uVar37,pSVar22,pSVar21);
  if ((pCVar18 == (Configure_Section *)0x0) ||
     (pCVar19 = GetValue((Configure *)uVar37,pSVar22,key_00,method_01),
     pCVar19 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar38 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
  pCVar19 = (Configure_Value *)uVar38;
  Configure.Value::_ctor(pCVar19,(void *)((ulonglong)uVar38 >> 0x20));
  if (pCVar19 != (Configure_Value *)0x0) {
    pCVar19->key = key_00;
    pCVar19->type = 1;
    pCVar19->comment1 = pCStack_40;
    pCVar19->comment2 = pCStack_3c;
    pCStack_6c = pCVar18;
  }
  pSVar21 = __this_01;
  if (pCVar19 != (Configure_Value *)0x0 && __this_01 != (System_String *)0x0) {
    pCVar18 = (Configure_Section *)System.String::Replace(__this_01,9,0x20,(void *)0x0);
    if (pCVar18 != (Configure_Section *)0x0) {
      pSVar21 = (System_String *)auStack_68;
      do {
        pSVar36 = System.String::Trim((System_String *)pCVar18,(void *)0x0);
        pCVar18 = (Configure_Section *)0x0;
        if (pSVar36 == (System_String *)0x0) goto LAB_000e78ac;
        iVar20 = System.String::IndexOf(pSVar36,0x20,(void *)0x0);
        uVar37 = CONCAT44(iVar20,(int)uVar37);
        if (iVar20 == -1) goto LAB_000e785a;
        pSVar22 = System.String::Substring(pSVar36,0,iVar20,(void *)0x0);
        uVar37 = CONCAT44(iVar20,pSVar22);
        pCVar18 = (Configure_Section *)System.String::Substring(pSVar36,iVar20 + 1,(void *)0x0);
        if (pCVar19->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
        func_0x00e97d5c(pSVar21,0x1e);
        (**(code **)auStack_68._4_4_)(auStack_68._0_4_,pSVar22);
      } while (pCVar18 != (Configure_Section *)0x0);
    }
    pSVar36 = (System_String *)0x0;
    func_0x00e899f0();
LAB_000e785a:
    pCVar18 = (Configure_Section *)System.String::Trim(pSVar36,(void *)0x0);
    if (pCVar18 != (Configure_Section *)0x0) {
      iVar20 = System.String::get_Length((System_String *)pCVar18,(void *)0x0);
      if (0 < iVar20) {
        if (pCVar19->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
        func_0x00e97d5c(auStack_68,0x1e);
        (**(code **)auStack_68._4_4_)(auStack_68._0_4_,pCVar18);
      }
      if (pCStack_6c->values != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(auStack_68,0x1e);
        (**(code **)auStack_68._4_4_)(auStack_68._0_4_,pCVar19);
        return true;
      }
    }
  }
LAB_000e78ac:
  uVar38 = func_0x00e899f0();
  pSVar22 = (System_String *)((ulonglong)uVar38 >> 0x20);
  __this_00 = (Configure *)uVar38;
  uStack_70 = 0xe78b1;
  pSVar36 = key_01;
  pSStack_84 = pSVar21;
  pCStack_80 = pCVar18;
  ppiStack_74 = &piStack_48;
  if (cRam0141ccec == '\0') {
    uStack_7c = (int)((ulonglong)uVar37 >> 0x20);
    uStack_78 = (int)uVar37;
    uVar17 = func_0x00e8e7f8(0x13e);
    uVar37 = CONCAT44(uStack_7c,uStack_78);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
    cRam0141ccec = '\x01';
    pSVar36 = extraout_r2_01;
  }
  uStack_7c = (undefined4)((ulonglong)uVar37 >> 0x20);
  uStack_78 = (undefined4)uVar37;
  pCVar18 = GetSection(__this_00,pSVar22,pSVar36);
  if ((pCVar18 == (Configure_Section *)0x0) ||
     (pCVar23 = GetValue(__this_00,pSVar22,key_01,method_02), pCVar23 != (Configure_Value *)0x0)) {
    bVar16 = false;
  }
  else {
    uVar37 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
    pCVar23 = (Configure_Value *)uVar37;
    Configure.Value::_ctor(pCVar23,(void *)((ulonglong)uVar37 >> 0x20));
    pSVar32 = extraout_r2_02;
    if (pCVar23 != (Configure_Value *)0x0) {
      pCVar23->key = key_01;
      pCVar23->type = 0;
      pCVar23->val_single = extraout_r3;
      pCVar23->comment1 = pCStack_6c;
      pCVar23->comment2 = (void *)auStack_68._0_4_;
      pSVar32 = pCVar18->values;
    }
    if (pCVar23 == (Configure_Value *)0x0 || pSVar32 == (System_Collections_ArrayList *)0x0) {
      iVar20 = func_0x00e899f0();
      uStack_94 = 0xe7965;
      pCStack_a8 = pCVar19;
      pCStack_a4 = pCVar23;
      pCStack_a0 = __this_00;
      pCStack_9c = pCVar18;
      pppiStack_98 = &ppiStack_74;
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
      pSVar21 = key_01;
      if (*(int *)(iVar20 + 8) != 0) {
        iVar35 = 0;
        pSVar21 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
        while( true ) {
          func_0x00e97d5c(&uStack_b8,0x17);
          iVar24 = (*(code *)*puStack_b4)(uStack_b8);
          if (iVar24 <= iVar35) goto LAB_000e826c;
          if (*(int *)(iVar20 + 8) == 0) break;
          func_0x00e97d5c(&uStack_b8,0x15);
          piVar25 = (int *)(*(code *)*puStack_b4)(uStack_b8,iVar35);
          if (piVar25 == (int *)0x0) break;
          pSVar36 = *(System_String **)puVar5;
          if (((uint)*(byte *)(*piVar25 + 0xa8) < (uint)*(byte *)&pSVar36[0xc].klass) ||
             (*(System_String **)
               (*(int *)(*piVar25 + 0x58) + (uint)*(byte *)&pSVar36[0xc].klass * 4 + -4) != pSVar36)
             ) break;
          if (piVar25 != (int *)0x0) {
            pSVar36 = (System_String *)piVar25[3];
          }
          if (piVar25 == (int *)0x0 || pSVar36 == (System_String *)0x0) break;
          iVar24 = System.String::get_Length(pSVar36,(void *)0x0);
          if (0 < iVar24) {
            pvVar34 = (void *)piVar25[3];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar36 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar7,pvVar34,(void *)0x0);
            pSVar21 = System.String::Concat((void *)0x0,pSVar21,pSVar36,(void *)0x0);
          }
          pvVar34 = (void *)piVar25[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar36 = System.String::Format((void *)0x0,*(System_String **)puVar8,pvVar34,(void *)0x0)
          ;
          pSVar36 = System.String::Concat((void *)0x0,pSVar21,pSVar36,(void *)0x0);
          if ((System_String *)piVar25[4] == (System_String *)0x0) break;
          iVar24 = System.String::get_Length((System_String *)piVar25[4],(void *)0x0);
          if (1 < iVar24) {
            pvVar34 = (void *)piVar25[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar9,pvVar34,(void *)0x0);
            pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iStack_d8 = 0;
          pSVar36 = System.String::Concat((void *)0x0,pSVar36,*(System_String **)puVar2,(void *)0x0)
          ;
          while( true ) {
            if (piVar25[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_b8,0x17);
            iVar24 = (*(code *)*puStack_b4)(uStack_b8);
            if (iVar24 <= iStack_d8) break;
            if (piVar25[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_b8,0x15);
            piVar26 = (int *)(*(code *)*puStack_b4)(uStack_b8,iStack_d8);
            if (piVar26 == (int *)0x0) goto LAB_000e8268;
            pSVar22 = *(System_String **)puVar6;
            if (((uint)*(byte *)(*piVar26 + 0xa8) < (uint)*(byte *)&pSVar22[0xc].klass) ||
               (*(System_String **)
                 (*(int *)(*piVar26 + 0x58) + (uint)*(byte *)&pSVar22[0xc].klass * 4 + -4) !=
                pSVar22)) goto LAB_000e8268;
            if (piVar26 != (int *)0x0) {
              pSVar22 = (System_String *)piVar26[7];
            }
            if (piVar26 == (int *)0x0 || pSVar22 == (System_String *)0x0) goto LAB_000e8268;
            iVar24 = System.String::get_Length(pSVar22,(void *)0x0);
            if (0 < iVar24) {
              pvVar34 = (void *)piVar26[7];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar22 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar7,pvVar34,(void *)0x0);
              pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
            }
            iVar24 = piVar26[3];
            if (iVar24 == 2) {
              pvVar34 = (void *)piVar26[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar22 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar11,pvVar34,(void *)0x0);
              pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
              if ((System_String *)piVar26[8] == (System_String *)0x0) goto LAB_000e8268;
              iVar24 = System.String::get_Length((System_String *)piVar26[8],(void *)0x0);
              if (1 < iVar24) {
                pvVar34 = (void *)piVar26[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar22 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar34,(void *)0x0);
                pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar24 = 0;
              pSVar36 = System.String::Concat
                                  ((void *)0x0,pSVar36,*(System_String **)puVar2,(void *)0x0);
              while( true ) {
                if (piVar26[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_b8,0x17);
                iVar27 = (*(code *)*puStack_b4)(uStack_b8);
                iVar28 = *(int *)puVar1;
                if (iVar27 <= iVar24) break;
                if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar36 = System.String::Concat
                                    ((void *)0x0,pSVar36,*(System_String **)puVar13,(void *)0x0);
                if (piVar26[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_b8,0x15);
                piVar29 = (int *)(*(code *)*puStack_b4)(uStack_b8,iVar24);
                if (piVar29 == (int *)0x0) goto LAB_000e8268;
                uVar33 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                if (((*(byte *)(*piVar29 + 0xa8) < uVar33) ||
                    (*(int *)(*(int *)(*piVar29 + 0x58) + uVar33 * 4 + -4) != *(int *)puVar4)) ||
                   (piVar29 == (int *)0x0)) goto LAB_000e8268;
                iVar27 = 0;
                while( true ) {
                  func_0x00e97d5c(&uStack_b8,0x17,piVar29);
                  iVar28 = (*(code *)*puStack_b4)(uStack_b8);
                  if (iVar28 <= iVar27) break;
                  func_0x00e97d5c(&uStack_b8,0x17,piVar29);
                  iVar28 = (*(code *)*puStack_b4)(uStack_b8);
                  func_0x00e97d5c(&uStack_b8,0x15,piVar29);
                  pSVar21 = (System_String *)(*(code *)*puStack_b4)(uStack_b8,iVar27);
                  iVar30 = *(int *)puVar1;
                  if (iVar27 == iVar28 + -1) {
                    if (((*(ushort *)(iVar30 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar30 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar21,(void *)0x0);
                  }
                  else {
                    if (((*(ushort *)(iVar30 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar30 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar21,(void *)0x0);
                    pSVar36 = System.String::Concat
                                        ((void *)0x0,pSVar36,*(System_String **)puVar3,(void *)0x0);
                  }
                  iVar27 = iVar27 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar36 = System.String::Concat
                                    ((void *)0x0,pSVar36,*(System_String **)puVar14,(void *)0x0);
                iVar24 = iVar24 + 1;
              }
              if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar31 = (undefined4 *)puVar14;
LAB_000e821e:
              pSVar36 = System.String::Concat
                                  ((void *)0x0,pSVar36,(System_String *)*puVar31,(void *)0x0);
            }
            else {
              if (iVar24 == 1) {
                pvVar34 = (void *)piVar26[2];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar21 = (System_String *)0x0;
                pSVar22 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar11,pvVar34,(void *)0x0);
                pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
                while( true ) {
                  if (piVar26[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_b8,0x17);
                  iVar24 = (*(code *)*puStack_b4)(uStack_b8);
                  if (iVar24 <= (int)pSVar21) break;
                  if (piVar26[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_b8,0x17);
                  iVar24 = (*(code *)*puStack_b4)(uStack_b8);
                  if (piVar26[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_b8,0x15);
                  pvVar34 = (void *)(*(code *)*puStack_b4)(uStack_b8,pSVar21);
                  iVar27 = *(int *)puVar1;
                  if (pSVar21 == (System_String *)(iVar24 + -1)) {
                    if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar27 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar36 = System.String::Concat((void *)0x0,pSVar36,pvVar34,(void *)0x0);
                  }
                  else {
                    if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar27 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar36 = System.String::Concat((void *)0x0,pSVar36,pvVar34,(void *)0x0);
                    pSVar36 = System.String::Concat
                                        ((void *)0x0,pSVar36,*(System_String **)puVar3,(void *)0x0);
                  }
                  pSVar21 = (System_String *)((int)&pSVar21->klass + 1);
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar22 = *(System_String **)puVar12;
LAB_000e8198:
                pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
                if ((System_String *)piVar26[8] != (System_String *)0x0) {
                  iVar24 = System.String::get_Length((System_String *)piVar26[8],(void *)0x0);
                  if (1 < iVar24) {
                    pvVar34 = (void *)piVar26[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar22 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar9,pvVar34,(void *)0x0);
                    pSVar36 = System.String::Concat((void *)0x0,pSVar36,pSVar22,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar31 = (undefined4 *)puVar2;
                  goto LAB_000e821e;
                }
                goto LAB_000e8268;
              }
              if (iVar24 == 0) {
                pvVar34 = (void *)piVar26[2];
                arg1 = (void *)piVar26[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar22 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar10,pvVar34,arg1,(void *)0x0
                                    );
                goto LAB_000e8198;
              }
            }
            iStack_d8 = iStack_d8 + 1;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar21 = System.String::Concat
                              ((void *)0x0,pSVar36,*(System_String **)puVar15,(void *)0x0);
          iVar35 = iVar35 + 1;
          if (*(int *)(iVar20 + 8) == 0) break;
        }
      }
LAB_000e8268:
      func_0x00e899f0();
LAB_000e826c:
      return SUB41(pSVar21,0);
    }
    func_0x00e97d5c(&uStack_90,0x1e);
    (*(code *)*puStack_8c)(uStack_90,pCVar23);
    bVar16 = true;
  }
  return bVar16;
}
