// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__AddValueArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* line, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe3758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueArray
               (Configure *__this,System_String *section,System_String *key,System_String *line,
               System_String *comment1,System_String *comment2,void *method)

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
  System_String *pSVar20;
  int iVar21;
  Configure *__this_00;
  Configure_Value *pCVar22;
  int iVar23;
  int *piVar24;
  System_String *pSVar25;
  System_String *pSVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  undefined4 *puVar32;
  System_String *extraout_r2;
  System_String *key_00;
  System_String *extraout_r2_00;
  System_Collections_ArrayList *extraout_r2_01;
  System_Collections_ArrayList *pSVar33;
  uint uVar34;
  void *method_00;
  void *extraout_r3;
  void *method_01;
  void *pvVar35;
  int iVar36;
  void *arg1;
  undefined8 uVar37;
  int iStack_98;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  Configure_Value *pCStack_68;
  Configure_Value *pCStack_64;
  Configure *pCStack_60;
  Configure_Section *pCStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  System_String *pSStack_48;
  System_String *pSStack_44;
  Configure_Section *pCStack_40;
  System_String *pSStack_3c;
  System_String *pSStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  Configure_Section *pCStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pSVar20 = key;
  if (cRam0141ccf0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
    cRam0141ccf0 = '\x01';
    pSVar20 = extraout_r2;
  }
  pCVar18 = GetSection(__this,section,pSVar20);
  if ((pCVar18 == (Configure_Section *)0x0) ||
     (pCVar19 = GetValue(__this,section,key,method_00), pCVar19 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar37 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
  pCVar19 = (Configure_Value *)uVar37;
  Configure.Value::_ctor(pCVar19,(void *)((ulonglong)uVar37 >> 0x20));
  if (pCVar19 != (Configure_Value *)0x0) {
    pCVar19->key = key;
    pCVar19->type = 1;
    pCVar19->comment1 = comment1;
    pCVar19->comment2 = comment2;
    pCStack_2c = pCVar18;
  }
  if (pCVar19 != (Configure_Value *)0x0 && line != (System_String *)0x0) {
    pCVar18 = (Configure_Section *)System.String::Replace(line,9,0x20,(void *)0x0);
    if (pCVar18 != (Configure_Section *)0x0) {
      line = (System_String *)&pvStack_28;
      do {
        pSVar20 = System.String::Trim((System_String *)pCVar18,(void *)0x0);
        pCVar18 = (Configure_Section *)0x0;
        if (pSVar20 == (System_String *)0x0) goto LAB_000e78ac;
        section = (System_String *)System.String::IndexOf(pSVar20,0x20,(void *)0x0);
        if (section == (System_String *)0xffffffff) goto LAB_000e785a;
        __this = (Configure *)System.String::Substring(pSVar20,0,(int)section,(void *)0x0);
        pCVar18 = (Configure_Section *)
                  System.String::Substring(pSVar20,(int)((int)&section->klass + 1),(void *)0x0);
        if (pCVar19->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
        func_0x00e97d5c(line,0x1e);
        (*(code *)*puStack_24)(pvStack_28,__this);
      } while (pCVar18 != (Configure_Section *)0x0);
    }
    pSVar20 = (System_String *)0x0;
    func_0x00e899f0();
LAB_000e785a:
    pCVar18 = (Configure_Section *)System.String::Trim(pSVar20,(void *)0x0);
    if (pCVar18 != (Configure_Section *)0x0) {
      iVar21 = System.String::get_Length((System_String *)pCVar18,(void *)0x0);
      if (0 < iVar21) {
        if (pCVar19->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
        func_0x00e97d5c(&pvStack_28,0x1e);
        (*(code *)*puStack_24)(pvStack_28,pCVar18);
      }
      if (pCStack_2c->values != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&pvStack_28,0x1e);
        (*(code *)*puStack_24)(pvStack_28,pCVar19);
        return true;
      }
    }
  }
LAB_000e78ac:
  uVar37 = func_0x00e899f0();
  pSVar25 = (System_String *)((ulonglong)uVar37 >> 0x20);
  __this_00 = (Configure *)uVar37;
  uStack_30 = 0xe78b1;
  pSVar20 = key_00;
  pSStack_48 = key;
  pSStack_44 = line;
  pCStack_40 = pCVar18;
  pSStack_3c = section;
  pSStack_38 = (System_String *)__this;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ccec == '\0') {
    uVar17 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
    cRam0141ccec = '\x01';
    pSVar20 = extraout_r2_00;
  }
  pCVar18 = GetSection(__this_00,pSVar25,pSVar20);
  if ((pCVar18 == (Configure_Section *)0x0) ||
     (pCVar22 = GetValue(__this_00,pSVar25,key_00,method_01), pCVar22 != (Configure_Value *)0x0)) {
    bVar16 = false;
  }
  else {
    uVar37 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
    pCVar22 = (Configure_Value *)uVar37;
    Configure.Value::_ctor(pCVar22,(void *)((ulonglong)uVar37 >> 0x20));
    pSVar33 = extraout_r2_01;
    if (pCVar22 != (Configure_Value *)0x0) {
      pCVar22->key = key_00;
      pCVar22->type = 0;
      pCVar22->val_single = extraout_r3;
      pCVar22->comment1 = pCStack_2c;
      pCVar22->comment2 = pvStack_28;
      pSVar33 = pCVar18->values;
    }
    if (pCVar22 == (Configure_Value *)0x0 || pSVar33 == (System_Collections_ArrayList *)0x0) {
      iVar21 = func_0x00e899f0();
      uStack_54 = 0xe7965;
      pCStack_68 = pCVar19;
      pCStack_64 = pCVar22;
      pCStack_60 = __this_00;
      pCStack_5c = pCVar18;
      ppiStack_58 = &piStack_34;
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
      pSVar20 = key_00;
      if (*(int *)(iVar21 + 8) != 0) {
        iVar36 = 0;
        pSVar20 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
        while( true ) {
          func_0x00e97d5c(&uStack_78,0x17);
          iVar23 = (*(code *)*puStack_74)(uStack_78);
          if (iVar23 <= iVar36) goto LAB_000e826c;
          if (*(int *)(iVar21 + 8) == 0) break;
          func_0x00e97d5c(&uStack_78,0x15);
          piVar24 = (int *)(*(code *)*puStack_74)(uStack_78,iVar36);
          if (piVar24 == (int *)0x0) break;
          pSVar25 = *(System_String **)puVar5;
          if (((uint)*(byte *)(*piVar24 + 0xa8) < (uint)*(byte *)&pSVar25[0xc].klass) ||
             (*(System_String **)
               (*(int *)(*piVar24 + 0x58) + (uint)*(byte *)&pSVar25[0xc].klass * 4 + -4) != pSVar25)
             ) break;
          if (piVar24 != (int *)0x0) {
            pSVar25 = (System_String *)piVar24[3];
          }
          if (piVar24 == (int *)0x0 || pSVar25 == (System_String *)0x0) break;
          iVar23 = System.String::get_Length(pSVar25,(void *)0x0);
          if (0 < iVar23) {
            pvVar35 = (void *)piVar24[3];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar25 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar7,pvVar35,(void *)0x0);
            pSVar20 = System.String::Concat((void *)0x0,pSVar20,pSVar25,(void *)0x0);
          }
          pvVar35 = (void *)piVar24[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar25 = System.String::Format((void *)0x0,*(System_String **)puVar8,pvVar35,(void *)0x0)
          ;
          pSVar25 = System.String::Concat((void *)0x0,pSVar20,pSVar25,(void *)0x0);
          if ((System_String *)piVar24[4] == (System_String *)0x0) break;
          iVar23 = System.String::get_Length((System_String *)piVar24[4],(void *)0x0);
          if (1 < iVar23) {
            pvVar35 = (void *)piVar24[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar26 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar9,pvVar35,(void *)0x0);
            pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iStack_98 = 0;
          pSVar25 = System.String::Concat((void *)0x0,pSVar25,*(System_String **)puVar2,(void *)0x0)
          ;
          while( true ) {
            if (piVar24[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_78,0x17);
            iVar23 = (*(code *)*puStack_74)(uStack_78);
            if (iVar23 <= iStack_98) break;
            if (piVar24[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_78,0x15);
            piVar27 = (int *)(*(code *)*puStack_74)(uStack_78,iStack_98);
            if (piVar27 == (int *)0x0) goto LAB_000e8268;
            pSVar26 = *(System_String **)puVar6;
            if (((uint)*(byte *)(*piVar27 + 0xa8) < (uint)*(byte *)&pSVar26[0xc].klass) ||
               (*(System_String **)
                 (*(int *)(*piVar27 + 0x58) + (uint)*(byte *)&pSVar26[0xc].klass * 4 + -4) !=
                pSVar26)) goto LAB_000e8268;
            if (piVar27 != (int *)0x0) {
              pSVar26 = (System_String *)piVar27[7];
            }
            if (piVar27 == (int *)0x0 || pSVar26 == (System_String *)0x0) goto LAB_000e8268;
            iVar23 = System.String::get_Length(pSVar26,(void *)0x0);
            if (0 < iVar23) {
              pvVar35 = (void *)piVar27[7];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar26 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar7,pvVar35,(void *)0x0);
              pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
            }
            iVar23 = piVar27[3];
            if (iVar23 == 2) {
              pvVar35 = (void *)piVar27[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar26 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar11,pvVar35,(void *)0x0);
              pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
              if ((System_String *)piVar27[8] == (System_String *)0x0) goto LAB_000e8268;
              iVar23 = System.String::get_Length((System_String *)piVar27[8],(void *)0x0);
              if (1 < iVar23) {
                pvVar35 = (void *)piVar27[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar26 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar35,(void *)0x0);
                pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar23 = 0;
              pSVar25 = System.String::Concat
                                  ((void *)0x0,pSVar25,*(System_String **)puVar2,(void *)0x0);
              while( true ) {
                if (piVar27[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_78,0x17);
                iVar28 = (*(code *)*puStack_74)(uStack_78);
                iVar29 = *(int *)puVar1;
                if (iVar28 <= iVar23) break;
                if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar25 = System.String::Concat
                                    ((void *)0x0,pSVar25,*(System_String **)puVar13,(void *)0x0);
                if (piVar27[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_78,0x15);
                piVar30 = (int *)(*(code *)*puStack_74)(uStack_78,iVar23);
                if (piVar30 == (int *)0x0) goto LAB_000e8268;
                uVar34 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                if (((*(byte *)(*piVar30 + 0xa8) < uVar34) ||
                    (*(int *)(*(int *)(*piVar30 + 0x58) + uVar34 * 4 + -4) != *(int *)puVar4)) ||
                   (piVar30 == (int *)0x0)) goto LAB_000e8268;
                iVar28 = 0;
                while( true ) {
                  func_0x00e97d5c(&uStack_78,0x17,piVar30);
                  iVar29 = (*(code *)*puStack_74)(uStack_78);
                  if (iVar29 <= iVar28) break;
                  func_0x00e97d5c(&uStack_78,0x17,piVar30);
                  iVar29 = (*(code *)*puStack_74)(uStack_78);
                  func_0x00e97d5c(&uStack_78,0x15,piVar30);
                  pSVar20 = (System_String *)(*(code *)*puStack_74)(uStack_78,iVar28);
                  iVar31 = *(int *)puVar1;
                  if (iVar28 == iVar29 + -1) {
                    if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar31 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar20,(void *)0x0);
                  }
                  else {
                    if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar31 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar20,(void *)0x0);
                    pSVar25 = System.String::Concat
                                        ((void *)0x0,pSVar25,*(System_String **)puVar3,(void *)0x0);
                  }
                  iVar28 = iVar28 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar25 = System.String::Concat
                                    ((void *)0x0,pSVar25,*(System_String **)puVar14,(void *)0x0);
                iVar23 = iVar23 + 1;
              }
              if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar32 = (undefined4 *)puVar14;
LAB_000e821e:
              pSVar25 = System.String::Concat
                                  ((void *)0x0,pSVar25,(System_String *)*puVar32,(void *)0x0);
            }
            else {
              if (iVar23 == 1) {
                pvVar35 = (void *)piVar27[2];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar20 = (System_String *)0x0;
                pSVar26 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar11,pvVar35,(void *)0x0);
                pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
                while( true ) {
                  if (piVar27[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_78,0x17);
                  iVar23 = (*(code *)*puStack_74)(uStack_78);
                  if (iVar23 <= (int)pSVar20) break;
                  if (piVar27[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_78,0x17);
                  iVar23 = (*(code *)*puStack_74)(uStack_78);
                  if (piVar27[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_78,0x15);
                  pvVar35 = (void *)(*(code *)*puStack_74)(uStack_78,pSVar20);
                  iVar28 = *(int *)puVar1;
                  if (pSVar20 == (System_String *)(iVar23 + -1)) {
                    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar25 = System.String::Concat((void *)0x0,pSVar25,pvVar35,(void *)0x0);
                  }
                  else {
                    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar25 = System.String::Concat((void *)0x0,pSVar25,pvVar35,(void *)0x0);
                    pSVar25 = System.String::Concat
                                        ((void *)0x0,pSVar25,*(System_String **)puVar3,(void *)0x0);
                  }
                  pSVar20 = (System_String *)((int)&pSVar20->klass + 1);
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar26 = *(System_String **)puVar12;
LAB_000e8198:
                pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
                if ((System_String *)piVar27[8] != (System_String *)0x0) {
                  iVar23 = System.String::get_Length((System_String *)piVar27[8],(void *)0x0);
                  if (1 < iVar23) {
                    pvVar35 = (void *)piVar27[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar26 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar9,pvVar35,(void *)0x0);
                    pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar26,(void *)0x0);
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
              if (iVar23 == 0) {
                pvVar35 = (void *)piVar27[2];
                arg1 = (void *)piVar27[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar26 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar10,pvVar35,arg1,(void *)0x0
                                    );
                goto LAB_000e8198;
              }
            }
            iStack_98 = iStack_98 + 1;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat
                              ((void *)0x0,pSVar25,*(System_String **)puVar15,(void *)0x0);
          iVar36 = iVar36 + 1;
          if (*(int *)(iVar21 + 8) == 0) break;
        }
      }
LAB_000e8268:
      func_0x00e899f0();
LAB_000e826c:
      return SUB41(pSVar20,0);
    }
    func_0x00e97d5c(&uStack_50,0x1e);
    (*(code *)*puStack_4c)(uStack_50,pCVar22);
    bVar16 = true;
  }
  return bVar16;
}
