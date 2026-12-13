// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__AddValueSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* value, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe38b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueSingle
               (Configure *__this,System_String *section,System_String *key,System_String *value,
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
  int iVar20;
  int iVar21;
  int *piVar22;
  System_String *pSVar23;
  System_String *pSVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  undefined4 *puVar30;
  System_String *extraout_r2;
  System_Collections_ArrayList *extraout_r2_00;
  System_Collections_ArrayList *pSVar31;
  uint uVar32;
  void *method_00;
  void *pvVar33;
  int iVar34;
  void *arg1;
  undefined8 uVar35;
  int iStack_6c;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  System_String *pSStack_44;
  System_String *pSStack_40;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  pSVar23 = key;
  if (cRam0141ccec == '\0') {
    uVar17 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar17;
    cRam0141ccec = '\x01';
    pSVar23 = extraout_r2;
  }
  pCVar18 = GetSection(__this,section,pSVar23);
  if ((pCVar18 == (Configure_Section *)0x0) ||
     (pCVar19 = GetValue(__this,section,key,method_00), pCVar19 != (Configure_Value *)0x0)) {
    bVar16 = false;
  }
  else {
    uVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
    pCVar19 = (Configure_Value *)uVar35;
    Configure.Value::_ctor(pCVar19,(void *)((ulonglong)uVar35 >> 0x20));
    pSVar31 = extraout_r2_00;
    if (pCVar19 != (Configure_Value *)0x0) {
      pCVar19->key = key;
      pCVar19->type = 0;
      pCVar19->val_single = value;
      pCVar19->comment1 = comment1;
      pCVar19->comment2 = comment2;
      pSVar31 = pCVar18->values;
    }
    if (pCVar19 == (Configure_Value *)0x0 || pSVar31 == (System_Collections_ArrayList *)0x0) {
      iVar20 = func_0x00e899f0();
      pSStack_44 = value;
      pSStack_40 = key;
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
      if (*(int *)(iVar20 + 8) != 0) {
        iVar34 = 0;
        key = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
        while( true ) {
          func_0x00e97d5c(&uStack_4c,0x17);
          iVar21 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar21 <= iVar34) goto LAB_000e826c;
          if (*(int *)(iVar20 + 8) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x15);
          piVar22 = (int *)(*(code *)*puStack_48)(uStack_4c,iVar34);
          if (piVar22 == (int *)0x0) break;
          pSVar23 = *(System_String **)puVar5;
          if (((uint)*(byte *)(*piVar22 + 0xa8) < (uint)*(byte *)&pSVar23[0xc].klass) ||
             (*(System_String **)
               (*(int *)(*piVar22 + 0x58) + (uint)*(byte *)&pSVar23[0xc].klass * 4 + -4) != pSVar23)
             ) break;
          if (piVar22 != (int *)0x0) {
            pSVar23 = (System_String *)piVar22[3];
          }
          if (piVar22 == (int *)0x0 || pSVar23 == (System_String *)0x0) break;
          iVar21 = System.String::get_Length(pSVar23,(void *)0x0);
          if (0 < iVar21) {
            pvVar33 = (void *)piVar22[3];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar23 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar7,pvVar33,(void *)0x0);
            key = System.String::Concat((void *)0x0,key,pSVar23,(void *)0x0);
          }
          pvVar33 = (void *)piVar22[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Format((void *)0x0,*(System_String **)puVar8,pvVar33,(void *)0x0)
          ;
          pSVar23 = System.String::Concat((void *)0x0,key,pSVar23,(void *)0x0);
          if ((System_String *)piVar22[4] == (System_String *)0x0) break;
          iVar21 = System.String::get_Length((System_String *)piVar22[4],(void *)0x0);
          if (1 < iVar21) {
            pvVar33 = (void *)piVar22[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar24 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar9,pvVar33,(void *)0x0);
            pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iStack_6c = 0;
          pSVar23 = System.String::Concat((void *)0x0,pSVar23,*(System_String **)puVar2,(void *)0x0)
          ;
          while( true ) {
            if (piVar22[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_4c,0x17);
            iVar21 = (*(code *)*puStack_48)(uStack_4c);
            if (iVar21 <= iStack_6c) break;
            if (piVar22[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_4c,0x15);
            piVar25 = (int *)(*(code *)*puStack_48)(uStack_4c,iStack_6c);
            if (piVar25 == (int *)0x0) goto LAB_000e8268;
            pSVar24 = *(System_String **)puVar6;
            if (((uint)*(byte *)(*piVar25 + 0xa8) < (uint)*(byte *)&pSVar24[0xc].klass) ||
               (*(System_String **)
                 (*(int *)(*piVar25 + 0x58) + (uint)*(byte *)&pSVar24[0xc].klass * 4 + -4) !=
                pSVar24)) goto LAB_000e8268;
            if (piVar25 != (int *)0x0) {
              pSVar24 = (System_String *)piVar25[7];
            }
            if (piVar25 == (int *)0x0 || pSVar24 == (System_String *)0x0) goto LAB_000e8268;
            iVar21 = System.String::get_Length(pSVar24,(void *)0x0);
            if (0 < iVar21) {
              pvVar33 = (void *)piVar25[7];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar24 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar7,pvVar33,(void *)0x0);
              pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
            }
            iVar21 = piVar25[3];
            if (iVar21 == 2) {
              pvVar33 = (void *)piVar25[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar24 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar11,pvVar33,(void *)0x0);
              pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
              if ((System_String *)piVar25[8] == (System_String *)0x0) goto LAB_000e8268;
              iVar21 = System.String::get_Length((System_String *)piVar25[8],(void *)0x0);
              if (1 < iVar21) {
                pvVar33 = (void *)piVar25[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar24 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar33,(void *)0x0);
                pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar21 = 0;
              pSVar23 = System.String::Concat
                                  ((void *)0x0,pSVar23,*(System_String **)puVar2,(void *)0x0);
              while( true ) {
                if (piVar25[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_4c,0x17);
                iVar26 = (*(code *)*puStack_48)(uStack_4c);
                iVar27 = *(int *)puVar1;
                if (iVar26 <= iVar21) break;
                if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar23 = System.String::Concat
                                    ((void *)0x0,pSVar23,*(System_String **)puVar13,(void *)0x0);
                if (piVar25[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_4c,0x15);
                piVar28 = (int *)(*(code *)*puStack_48)(uStack_4c,iVar21);
                if (piVar28 == (int *)0x0) goto LAB_000e8268;
                uVar32 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                if (((*(byte *)(*piVar28 + 0xa8) < uVar32) ||
                    (*(int *)(*(int *)(*piVar28 + 0x58) + uVar32 * 4 + -4) != *(int *)puVar4)) ||
                   (piVar28 == (int *)0x0)) goto LAB_000e8268;
                iVar26 = 0;
                while( true ) {
                  func_0x00e97d5c(&uStack_4c,0x17,piVar28);
                  iVar27 = (*(code *)*puStack_48)(uStack_4c);
                  if (iVar27 <= iVar26) break;
                  func_0x00e97d5c(&uStack_4c,0x17,piVar28);
                  iVar27 = (*(code *)*puStack_48)(uStack_4c);
                  func_0x00e97d5c(&uStack_4c,0x15,piVar28);
                  key = (System_String *)(*(code *)*puStack_48)(uStack_4c,iVar26);
                  iVar29 = *(int *)puVar1;
                  if (iVar26 == iVar27 + -1) {
                    if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,key,(void *)0x0);
                  }
                  else {
                    if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,key,(void *)0x0);
                    pSVar23 = System.String::Concat
                                        ((void *)0x0,pSVar23,*(System_String **)puVar3,(void *)0x0);
                  }
                  iVar26 = iVar26 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar23 = System.String::Concat
                                    ((void *)0x0,pSVar23,*(System_String **)puVar14,(void *)0x0);
                iVar21 = iVar21 + 1;
              }
              if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar30 = (undefined4 *)puVar14;
LAB_000e821e:
              pSVar23 = System.String::Concat
                                  ((void *)0x0,pSVar23,(System_String *)*puVar30,(void *)0x0);
            }
            else {
              if (iVar21 == 1) {
                pvVar33 = (void *)piVar25[2];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                key = (System_String *)0x0;
                pSVar24 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar11,pvVar33,(void *)0x0);
                pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
                while( true ) {
                  if (piVar25[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_4c,0x17);
                  iVar21 = (*(code *)*puStack_48)(uStack_4c);
                  if (iVar21 <= (int)key) break;
                  if (piVar25[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_4c,0x17);
                  iVar21 = (*(code *)*puStack_48)(uStack_4c);
                  if (piVar25[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_4c,0x15);
                  pvVar33 = (void *)(*(code *)*puStack_48)(uStack_4c,key);
                  iVar26 = *(int *)puVar1;
                  if (key == (System_String *)(iVar21 + -1)) {
                    if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar26 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,pvVar33,(void *)0x0);
                  }
                  else {
                    if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar26 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,pvVar33,(void *)0x0);
                    pSVar23 = System.String::Concat
                                        ((void *)0x0,pSVar23,*(System_String **)puVar3,(void *)0x0);
                  }
                  key = (System_String *)((int)&key->klass + 1);
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar24 = *(System_String **)puVar12;
LAB_000e8198:
                pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
                if ((System_String *)piVar25[8] != (System_String *)0x0) {
                  iVar21 = System.String::get_Length((System_String *)piVar25[8],(void *)0x0);
                  if (1 < iVar21) {
                    pvVar33 = (void *)piVar25[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar24 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar9,pvVar33,(void *)0x0);
                    pSVar23 = System.String::Concat((void *)0x0,pSVar23,pSVar24,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar30 = (undefined4 *)puVar2;
                  goto LAB_000e821e;
                }
                goto LAB_000e8268;
              }
              if (iVar21 == 0) {
                pvVar33 = (void *)piVar25[2];
                arg1 = (void *)piVar25[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar24 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar10,pvVar33,arg1,(void *)0x0
                                    );
                goto LAB_000e8198;
              }
            }
            iStack_6c = iStack_6c + 1;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          key = System.String::Concat((void *)0x0,pSVar23,*(System_String **)puVar15,(void *)0x0);
          iVar34 = iVar34 + 1;
          if (*(int *)(iVar20 + 8) == 0) break;
        }
      }
LAB_000e8268:
      func_0x00e899f0();
LAB_000e826c:
      return SUB41(key,0);
    }
    func_0x00e97d5c(&uStack_24,0x1e);
    (*(code *)*puStack_20)(uStack_24,pCVar19);
    bVar16 = true;
  }
  return bVar16;
}
