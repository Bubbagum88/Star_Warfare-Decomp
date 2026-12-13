// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__Load (Configure_o* __this, System_String_o* data, const MethodInfo* method);
// RVA 0xe2da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::Load(Configure *__this,System_String *data,void *method)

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
  ushort uVar17;
  undefined4 uVar18;
  System_Collections_ArrayList *__this_00;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  int iVar19;
  System_Collections_ArrayList *pSVar20;
  System_String *pSVar21;
  System_Collections_ArrayList *key;
  Configure *pCVar22;
  Configure_Section *pCVar23;
  Configure_Value *pCVar24;
  System_String *pSVar25;
  System_String *pSVar26;
  Configure_Value *pCVar27;
  int iVar28;
  int *piVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  undefined4 *puVar35;
  System_String *section;
  void *extraout_r2;
  void *extraout_r2_00;
  System_Collections_ArrayList *extraout_r2_01;
  System_Collections_ArrayList *key_00;
  System_Collections_ArrayList *extraout_r2_02;
  System_String *key_01;
  System_String *extraout_r2_03;
  System_String *key_02;
  System_String *extraout_r2_04;
  System_Collections_ArrayList *extraout_r2_05;
  uint uVar36;
  void *extraout_r3;
  System_String *extraout_r3_00;
  void *method_00;
  System_String *__this_03;
  void *method_01;
  void *extraout_r3_01;
  void *method_02;
  void *pvVar37;
  System_Collections_ArrayList *__this_04;
  System_Collections_ArrayList *unaff_r6;
  int iVar38;
  void *arg1;
  System_Collections_ArrayList *unaff_r8;
  System_Collections_ArrayList *pSVar39;
  System_Collections_ArrayList *unaff_r11;
  System_String *pSVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  int iStack_158;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  Configure_Value *pCStack_128;
  Configure_Value *pCStack_124;
  Configure *pCStack_120;
  Configure_Section *pCStack_11c;
  int *****pppppiStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  System_String *pSStack_104;
  Configure_Section *pCStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int ****ppppiStack_f4;
  undefined4 uStack_f0;
  Configure_Section *pCStack_ec;
  undefined1 auStack_e8 [16];
  System_String *pSStack_d8;
  System_Collections_ArrayList *pSStack_d4;
  Configure_Section *pCStack_d0;
  Configure_Value *pCStack_cc;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  Configure_Section *pCStack_c0;
  Configure_Value *pCStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  System_String *pSStack_b0;
  Configure_Section *pCStack_ac;
  System_String SStack_a8;
  System_Collections_ArrayList *pSStack_98;
  System_String *pSStack_94;
  Configure *pCStack_90;
  Configure_Section *pCStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 *puStack_7c;
  System_Collections_ArrayList *pSStack_78;
  System_Collections_ArrayList *pSStack_74;
  System_Collections_ArrayList *pSStack_70;
  System_Collections_ArrayList *pSStack_6c;
  System_Collections_ArrayList *pSStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  System_Collections_ArrayList *in_stack_ffffffa4;
  void *in_stack_ffffffac;
  System_String *pSStack_34;
  System_Collections_ArrayList *pSStack_30;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cccc == '\0') {
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x19a);
    cRam0141cccc = '\x01';
    *(undefined4 *)PTR_DAT_0127d904 = uVar18;
  }
  puVar2 = PTR_DAT_0127c98c;
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  pSVar20 = (System_Collections_ArrayList *)puVar2;
  __this_04 = __this_00;
  if (data != (System_String *)0x0) {
    unaff_r11 = (System_Collections_ArrayList *)System.String::get_Length(data,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar39 = (System_Collections_ArrayList *)puVar2;
    if (0 < (int)unaff_r11) {
      __this_04 = (System_Collections_ArrayList *)0x0;
      pSStack_30 = (System_Collections_ArrayList *)**(undefined4 **)(*(int *)puVar1 + 0x50);
      do {
        uVar17 = System.String::get_Chars(data,(int)__this_04,(void *)0x0);
        if (uVar17 == 0xd) {
LAB_000e7012:
          __this_04 = (System_Collections_ArrayList *)((int)&__this_04->klass + 1);
        }
        else {
          unaff_r6 = (System_Collections_ArrayList *)0x0;
          uVar17 = System.String::get_Chars(data,(int)__this_04,(void *)0x0);
          if (uVar17 == 10) goto LAB_000e7012;
          do {
            pSVar20 = unaff_r6;
            unaff_r8 = (System_Collections_ArrayList *)
                       ((int)&pSVar20->klass + (int)&__this_04->klass);
            unaff_r6 = (System_Collections_ArrayList *)((int)&unaff_r8->klass + 1);
            if (((int)unaff_r11 <= (int)unaff_r6) ||
               (uVar17 = System.String::get_Chars(data,(int)unaff_r6,(void *)0x0), uVar17 == 0xd))
            break;
            uVar17 = System.String::get_Chars(data,(int)unaff_r6,(void *)0x0);
            unaff_r6 = (System_Collections_ArrayList *)((int)&pSVar20->klass + 1);
          } while (uVar17 != 10);
          __this_04 = (System_Collections_ArrayList *)
                      System.String::Substring
                                (data,(int)__this_04,(int)((int)&pSVar20->klass + 1),(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (__this_04 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
          pSVar39 = (System_Collections_ArrayList *)**(undefined4 **)(*(int *)puVar1 + 0x50);
          unaff_r6 = (System_Collections_ArrayList *)
                     System.String::IndexOf((System_String *)__this_04,0x23,(void *)0x0);
          if (unaff_r6 != (System_Collections_ArrayList *)0xffffffff) {
            pSVar39 = (System_Collections_ArrayList *)
                      System.String::Substring
                                ((System_String *)__this_04,(int)((int)&unaff_r6->klass + 1),
                                 (void *)0x0);
            __this_04 = (System_Collections_ArrayList *)
                        System.String::Substring
                                  ((System_String *)__this_04,0,(int)unaff_r6,(void *)0x0);
            pSVar20 = pSVar39;
            if (__this_04 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
          }
          pSVar20 = (System_Collections_ArrayList *)
                    System.String::Trim((System_String *)__this_04,(void *)0x0);
          unaff_r6 = __this_00;
          if (pSVar20 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
          __this_04 = (System_Collections_ArrayList *)((int)&unaff_r8->klass + 2);
          iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
          if (iVar19 < 1) {
            pSVar20 = pSVar39;
            if (pSVar39 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
            iVar19 = System.String::get_Length((System_String *)pSVar39,(void *)0x0);
            if (0 < iVar19) {
              pSStack_30 = pSVar39;
            }
          }
          else {
            if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
            func_0x00e97d5c(&pvStack_28,0x1e,__this_00);
            (*(code *)*puStack_24)(pvStack_28,pSVar20);
            unaff_r8 = __this_00;
            if (pSStack_30 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
            unaff_r6 = (System_Collections_ArrayList *)
                       System.String::Trim((System_String *)pSStack_30,(void *)0x0);
            pSVar20 = pSVar39;
            if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
            func_0x00e97d5c(&pvStack_28,0x1e);
            (*(code *)*puStack_24)(pvStack_28,unaff_r6);
            if (pSVar39 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
            unaff_r6 = (System_Collections_ArrayList *)
                       System.String::Trim((System_String *)pSVar39,(void *)0x0);
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
            func_0x00e97d5c(&pvStack_28,0x1e);
            (*(code *)*puStack_24)(pvStack_28,unaff_r6);
            iVar19 = *(int *)puVar1;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *(int *)puVar1;
            }
            pSStack_30 = (System_Collections_ArrayList *)**(undefined4 **)(iVar19 + 0x50);
            pSVar39 = __this_00;
          }
        }
      } while ((int)__this_04 < (int)unaff_r11);
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar3 = PTR_DAT_0127d904;
    pSVar20 = pSVar39;
    unaff_r8 = __this_00;
    if (__this_00 != (System_Collections_ArrayList *)0x0) {
      pSVar39 = (System_Collections_ArrayList *)0x0;
      pSStack_34 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
      do {
        func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x17,__this_00);
        iVar19 = (*(code *)*puStack_24)(pvStack_28);
        if (iVar19 <= (int)pSVar39) {
          data = (System_String *)0x1;
LAB_000e7498:
          return SUB41(data,0);
        }
        func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15,__this_00);
        pSVar20 = (System_Collections_ArrayList *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
        unaff_r6 = (System_Collections_ArrayList *)&pvStack_28;
        data = (System_String *)pSVar39;
        if (pSVar20 == (System_Collections_ArrayList *)0x0) break;
        if (pSVar20->klass != *(void **)puVar1) break;
        iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
        if ((iVar19 < 3) ||
           (uVar17 = System.String::get_Chars((System_String *)pSVar20,0,(void *)0x0),
           uVar17 != 0x5b)) {
LAB_000e7136:
          unaff_r6 = (System_Collections_ArrayList *)
                     System.String::IndexOf((System_String *)pSVar20,0x3d,(void *)0x0);
          unaff_r11 = (System_Collections_ArrayList *)&pvStack_28;
          if (unaff_r6 != (System_Collections_ArrayList *)0xffffffff) {
            pSVar21 = System.String::Substring((System_String *)pSVar20,0,(int)unaff_r6,(void *)0x0)
            ;
            pSVar20 = (System_Collections_ArrayList *)
                      System.String::Substring
                                ((System_String *)pSVar20,(int)((int)&unaff_r6->klass + 1),
                                 (void *)0x0);
            __this_04 = (System_Collections_ArrayList *)0x0;
            data = (System_String *)__this_00;
            if (pSVar21 == (System_String *)0x0) break;
            key = (System_Collections_ArrayList *)System.String::Trim(pSVar21,(void *)0x0);
            __this_04 = key;
            if (pSVar20 == (System_Collections_ArrayList *)0x0) break;
            pSVar20 = (System_Collections_ArrayList *)
                      System.String::Trim((System_String *)pSVar20,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar16 = System.String::op_Equality
                               ((void *)0x0,(System_String *)pSVar20,*(System_String **)puVar3,
                                (void *)0x0);
            if (bVar16) {
              unaff_r11 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar2);
              System.Collections.ArrayList::_ctor(unaff_r11,(void *)0x0);
              pSVar20 = pSVar39;
              while( true ) {
                pSVar20 = (System_Collections_ArrayList *)((int)&pSVar20->klass + 1);
                func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x17,__this_00);
                iVar19 = (*(code *)*puStack_24)(pvStack_28);
                if (iVar19 <= (int)pSVar20) break;
                func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15,__this_00);
                __this_04 = (System_Collections_ArrayList *)
                            (*(code *)*puStack_24)(pvStack_28,pSVar20);
                unaff_r6 = (System_Collections_ArrayList *)&pvStack_28;
                if (__this_04 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
                if (__this_04->klass != *(void **)puVar1) goto LAB_000e74a2;
                uVar17 = System.String::get_Chars((System_String *)__this_04,0,(void *)0x0);
                if (uVar17 == 0x29) break;
                data = (System_String *)0x0;
                iVar19 = System.String::get_Length((System_String *)__this_04,(void *)0x0);
                if (iVar19 < 3) goto LAB_000e7498;
                data = (System_String *)0x0;
                uVar17 = System.String::get_Chars((System_String *)__this_04,0,(void *)0x0);
                if (uVar17 != 0x28) goto LAB_000e7498;
                data = (System_String *)0x0;
                iVar19 = System.String::get_Length((System_String *)__this_04,(void *)0x0);
                uVar17 = System.String::get_Chars
                                   ((System_String *)__this_04,iVar19 + -1,(void *)0x0);
                if (uVar17 != 0x29) goto LAB_000e7498;
                iVar19 = System.String::get_Length((System_String *)__this_04,(void *)0x0);
                __this_04 = (System_Collections_ArrayList *)
                            System.String::Substring
                                      ((System_String *)__this_04,1,iVar19 + -2,(void *)0x0);
                if (unaff_r11 == (System_Collections_ArrayList *)0x0) goto LAB_000e74a2;
                func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x1e,unaff_r11);
                (*(code *)*puStack_24)(pvStack_28,__this_04);
              }
              unaff_r6 = (System_Collections_ArrayList *)&pvStack_28;
              if (__this_01 == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
              in_stack_ffffffa4 =
                   (System_Collections_ArrayList *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
              __this_04 = pSVar39;
              data = (System_String *)in_stack_ffffffa4;
              if (__this_02 == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
              pSVar21 = (System_String *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
              if (in_stack_ffffffa4 == (System_Collections_ArrayList *)0x0) {
                in_stack_ffffffa4 = (System_Collections_ArrayList *)0x0;
              }
              else if (in_stack_ffffffa4->klass != *(void **)puVar1) {
                in_stack_ffffffa4 = (System_Collections_ArrayList *)0x0;
              }
              if (pSVar21 == (System_String *)0x0) {
                pSVar21 = (System_String *)0x0;
              }
              else if (pSVar21->klass != *(void **)puVar1) {
                pSVar21 = (System_String *)0x0;
              }
              AddValueArray2(__this,pSStack_34,(System_String *)key,unaff_r11,
                             (System_String *)in_stack_ffffffa4,pSVar21,in_stack_ffffffac);
              pSVar39 = pSVar20;
            }
            else {
              unaff_r6 = (System_Collections_ArrayList *)&pvStack_28;
              if (pSVar20 == (System_Collections_ArrayList *)0x0) break;
              iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
              unaff_r11 = key;
              if ((2 < iVar19) &&
                 (uVar17 = System.String::get_Chars((System_String *)pSVar20,0,(void *)0x0),
                 uVar17 == 0x28)) {
                iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
                uVar17 = System.String::get_Chars((System_String *)pSVar20,iVar19 + -1,(void *)0x0);
                if (uVar17 == 0x29) {
                  iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
                  pSVar20 = (System_Collections_ArrayList *)
                            System.String::Substring
                                      ((System_String *)pSVar20,1,iVar19 + -2,(void *)0x0);
                  data = (System_String *)pSVar39;
                  if (__this_01 != (System_Collections_ArrayList *)0x0) {
                    func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
                    __this_04 = (System_Collections_ArrayList *)
                                (*(code *)*puStack_24)(pvStack_28,pSVar39);
                    if (__this_02 != (System_Collections_ArrayList *)0x0) {
                      func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
                      pSVar21 = (System_String *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
                      if (__this_04 == (System_Collections_ArrayList *)0x0) {
                        __this_04 = (System_Collections_ArrayList *)0x0;
                      }
                      else if (__this_04->klass != *(void **)puVar1) {
                        __this_04 = (System_Collections_ArrayList *)0x0;
                      }
                      if (pSVar21 == (System_String *)0x0) {
                        pSVar21 = (System_String *)0x0;
                      }
                      else if (pSVar21->klass != *(void **)puVar1) {
                        pSVar21 = (System_String *)0x0;
                      }
                      in_stack_ffffffa4 = __this_04;
                      AddValueArray(__this,pSStack_34,(System_String *)key,(System_String *)pSVar20,
                                    (System_String *)__this_04,pSVar21,in_stack_ffffffac);
                      goto LAB_000e705c;
                    }
                  }
                  break;
                }
              }
              data = (System_String *)pSVar39;
              if (__this_01 == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
              __this_04 = (System_Collections_ArrayList *)(*(code *)*puStack_24)(pvStack_28,pSVar39)
              ;
              if (__this_02 == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
              pSVar21 = (System_String *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
              if (__this_04 == (System_Collections_ArrayList *)0x0) {
                __this_04 = (System_Collections_ArrayList *)0x0;
              }
              else if (__this_04->klass != *(void **)puVar1) {
                __this_04 = (System_Collections_ArrayList *)0x0;
              }
              if (pSVar21 == (System_String *)0x0) {
                pSVar21 = (System_String *)0x0;
              }
              else if (pSVar21->klass != *(void **)puVar1) {
                pSVar21 = (System_String *)0x0;
              }
              in_stack_ffffffa4 = __this_04;
              AddValueSingle(__this,pSStack_34,(System_String *)key,(System_String *)pSVar20,
                             (System_String *)__this_04,pSVar21,in_stack_ffffffac);
            }
          }
        }
        else {
          iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
          uVar17 = System.String::get_Chars((System_String *)pSVar20,iVar19 + -1,(void *)0x0);
          if (uVar17 != 0x5d) goto LAB_000e7136;
          iVar19 = System.String::get_Length((System_String *)pSVar20,(void *)0x0);
          pSStack_34 = System.String::Substring((System_String *)pSVar20,1,iVar19 + -2,(void *)0x0);
          if (__this_01 == (System_Collections_ArrayList *)0x0) break;
          func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
          pSVar20 = (System_Collections_ArrayList *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
          if (__this_02 == (System_Collections_ArrayList *)0x0) break;
          func_0x00e97d5c((System_Collections_ArrayList *)&pvStack_28,0x15);
          pSVar21 = (System_String *)(*(code *)*puStack_24)(pvStack_28,pSVar39);
          if (pSVar20 == (System_Collections_ArrayList *)0x0) {
            pSVar20 = (System_Collections_ArrayList *)0x0;
          }
          else if (pSVar20->klass != *(void **)puVar1) {
            pSVar20 = (System_Collections_ArrayList *)0x0;
          }
          if (pSVar21 == (System_String *)0x0) {
            pSVar21 = (System_String *)0x0;
          }
          else if (pSVar21->klass != *(void **)puVar1) {
            pSVar21 = (System_String *)0x0;
          }
          AddSection(__this,pSStack_34,(System_String *)pSVar20,pSVar21,in_stack_ffffffa4);
        }
LAB_000e705c:
        pSVar39 = (System_Collections_ArrayList *)((int)&pSVar39->klass + 1);
      } while( true );
    }
  }
LAB_000e74a2:
  uVar41 = func_0x00e899f0();
  pSVar21 = (System_String *)((ulonglong)uVar41 >> 0x20);
  pCVar22 = (Configure *)uVar41;
  uStack_60 = 0xe74a7;
  pvVar37 = extraout_r2;
  pSStack_78 = unaff_r8;
  pSStack_74 = (System_Collections_ArrayList *)data;
  pSStack_70 = pSVar20;
  pSStack_6c = __this_04;
  pSStack_68 = unaff_r6;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cce8 == '\0') {
    uVar18 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar18;
    cRam0141cce8 = '\x01';
    pvVar37 = extraout_r2_00;
  }
  pCVar23 = GetSection(pCVar22,pSVar21,pvVar37);
  if (pCVar23 == (Configure_Section *)0x0) {
    uVar42 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d820);
    pCVar23 = (Configure_Section *)uVar42;
    Configure.Section::_ctor(pCVar23,(void *)((ulonglong)uVar42 >> 0x20));
    pSVar20 = extraout_r2_01;
    if (pCVar23 != (Configure_Section *)0x0) {
      pCVar23->section = pSVar21;
      pCVar23->comment1 = extraout_r2;
      pCVar23->comment2 = extraout_r3;
      pSVar20 = pCVar22->m_configure;
    }
    if (pCVar23 == (Configure_Section *)0x0 || pSVar20 == (System_Collections_ArrayList *)0x0) {
      uVar42 = func_0x00e899f0();
      pSVar26 = (System_String *)((ulonglong)uVar42 >> 0x20);
      uStack_84 = 0xe753f;
      pSVar40 = (System_String *)0x141ccf4;
      pSVar20 = key_00;
      pSStack_b0 = extraout_r3_00;
      pSStack_98 = unaff_r11;
      pCStack_8c = pCVar23;
      ppiStack_88 = &piStack_64;
      if (cRam0141ccf4 == '\0') {
        pSStack_94 = pSVar21;
        pCStack_90 = pCVar22;
        uVar18 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar18;
        uVar18 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar18;
        uVar18 = func_0x00e8e7f8(1);
        uVar41 = CONCAT44(pSStack_94,pCStack_90);
        cRam0141ccf4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar18;
        pSVar20 = extraout_r2_02;
      }
      pSStack_94 = (System_String *)((ulonglong)uVar41 >> 0x20);
      pCStack_90 = (Configure *)uVar41;
      pCVar23 = GetSection((Configure *)uVar42,pSVar26,pSVar20);
      if ((pCVar23 == (Configure_Section *)0x0) ||
         (pCVar24 = GetValue((Configure *)uVar42,pSVar26,(System_String *)key_00,method_00),
         pCVar24 != (Configure_Value *)0x0)) {
        return false;
      }
      uVar41 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      pCVar24 = (Configure_Value *)uVar41;
      pCStack_bc = pCVar24;
      Configure.Value::_ctor(pCVar24,(void *)((ulonglong)uVar41 >> 0x20));
      if (pCVar24 != (Configure_Value *)0x0) {
        pCVar24->key = key_00;
        pCVar24->type = 2;
        pCVar24->comment1 = pvStack_80;
        pCVar24->comment2 = puStack_7c;
        pCStack_c0 = pCVar23;
      }
      pSVar20 = key_00;
      pSVar21 = extraout_r3_00;
      if (pCVar24 != (Configure_Value *)0x0 && extraout_r3_00 != (System_String *)0x0) {
        pCVar23 = (Configure_Section *)0x0;
        pSVar26 = &SStack_a8;
        puStack_b4 = (undefined4 *)PTR_DAT_0127c98c;
        puStack_b8 = (undefined4 *)PTR_DAT_0127c380;
        while( true ) {
          func_0x00e97d5c(pSVar26,0x17,pSVar21);
          iVar19 = (**(code **)SStack_a8.monitor)(SStack_a8.klass);
          if (iVar19 <= (int)pCVar23) break;
          pSVar20 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_b4);
          System.Collections.ArrayList::_ctor(pSVar20,(void *)0x0);
          func_0x00e97d5c(pSVar26,0x15,pSVar21);
          pCStack_ac = pCVar23;
          pSVar25 = (System_String *)(**(code **)SStack_a8.monitor)(SStack_a8.klass,pCVar23);
          if ((pSVar25 == (System_String *)0x0) || (pSVar25->klass != (void *)*puStack_b8))
          goto LAB_000e7750;
          pSVar21 = System.String::Replace(pSVar25,9,0x20,(void *)0x0);
          while( true ) {
            if (pSVar21 == (System_String *)0x0) goto LAB_000e7754;
            pCVar23 = (Configure_Section *)System.String::Trim(pSVar21,(void *)0x0);
            if (pCVar23 == (Configure_Section *)0x0) goto LAB_000e7750;
            pCVar24 = (Configure_Value *)
                      System.String::IndexOf((System_String *)pCVar23,0x20,(void *)0x0);
            if (pCVar24 == (Configure_Value *)0xffffffff) break;
            pSVar40 = System.String::Substring((System_String *)pCVar23,0,(int)pCVar24,(void *)0x0);
            pSVar21 = System.String::Substring
                                ((System_String *)pCVar23,(int)((int)&pCVar24->klass + 1),
                                 (void *)0x0);
            if (pSVar20 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
            func_0x00e97d5c(pSVar26,0x1e,pSVar20);
            (**(code **)SStack_a8.monitor)(SStack_a8.klass,pSVar40);
          }
          pCVar23 = (Configure_Section *)System.String::Trim((System_String *)pCVar23,(void *)0x0);
          if (pCVar23 == (Configure_Section *)0x0) goto LAB_000e7750;
          iVar19 = System.String::get_Length((System_String *)pCVar23,(void *)0x0);
          pSVar21 = pSStack_b0;
          pCVar24 = pCStack_bc;
          if (0 < iVar19) {
            if (pSVar20 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
            func_0x00e97d5c(pSVar26,0x1e,pSVar20);
            (**(code **)SStack_a8.monitor)(SStack_a8.klass,pCVar23);
          }
          if (pCVar24->val_array2 == (System_Collections_ArrayList *)0x0) goto LAB_000e7750;
          func_0x00e97d5c(pSVar26,0x1e);
          (**(code **)SStack_a8.monitor)(SStack_a8.klass,pSVar20);
          pCVar23 = (Configure_Section *)((int)&pCStack_ac->klass + 1);
        }
        if (pCStack_c0->values != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&SStack_a8,0x1e);
          (**(code **)SStack_a8.monitor)(SStack_a8.klass,pCVar24);
          return true;
        }
      }
LAB_000e7750:
      func_0x00e899f0();
LAB_000e7754:
      uVar41 = func_0x00e899f0();
      section = (System_String *)((ulonglong)uVar41 >> 0x20);
      uStack_c4 = 0xe7759;
      pSVar25 = key_01;
      auStack_e8._8_4_ = pSVar21;
      auStack_e8._12_4_ = pSVar26;
      pSStack_d8 = pSVar40;
      pSStack_d4 = pSVar20;
      pCStack_d0 = pCVar23;
      pCStack_cc = pCVar24;
      pppiStack_c8 = &ppiStack_88;
      if (cRam0141ccf0 == '\0') {
        uVar18 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar18;
        cRam0141ccf0 = '\x01';
        pSVar25 = extraout_r2_03;
      }
      pCVar23 = GetSection((Configure *)uVar41,section,pSVar25);
      if ((pCVar23 == (Configure_Section *)0x0) ||
         (pCVar24 = GetValue((Configure *)uVar41,section,key_01,method_01),
         pCVar24 != (Configure_Value *)0x0)) {
        return false;
      }
      uVar42 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      pCVar24 = (Configure_Value *)uVar42;
      Configure.Value::_ctor(pCVar24,(void *)((ulonglong)uVar42 >> 0x20));
      if (pCVar24 != (Configure_Value *)0x0) {
        pCVar24->key = key_01;
        pCVar24->type = 1;
        pCVar24->comment1 = pCStack_c0;
        pCVar24->comment2 = pCStack_bc;
        pCStack_ec = pCVar23;
      }
      pSVar21 = __this_03;
      if (pCVar24 != (Configure_Value *)0x0 && __this_03 != (System_String *)0x0) {
        pCVar23 = (Configure_Section *)System.String::Replace(__this_03,9,0x20,(void *)0x0);
        if (pCVar23 != (Configure_Section *)0x0) {
          pSVar21 = (System_String *)auStack_e8;
          do {
            pSVar40 = System.String::Trim((System_String *)pCVar23,(void *)0x0);
            pCVar23 = (Configure_Section *)0x0;
            if (pSVar40 == (System_String *)0x0) goto LAB_000e78ac;
            iVar19 = System.String::IndexOf(pSVar40,0x20,(void *)0x0);
            uVar41 = CONCAT44(iVar19,(int)uVar41);
            if (iVar19 == -1) goto LAB_000e785a;
            pSVar26 = System.String::Substring(pSVar40,0,iVar19,(void *)0x0);
            uVar41 = CONCAT44(iVar19,pSVar26);
            pCVar23 = (Configure_Section *)System.String::Substring(pSVar40,iVar19 + 1,(void *)0x0);
            if (pCVar24->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
            func_0x00e97d5c(pSVar21,0x1e);
            (**(code **)auStack_e8._4_4_)(auStack_e8._0_4_,pSVar26);
          } while (pCVar23 != (Configure_Section *)0x0);
        }
        pSVar40 = (System_String *)0x0;
        func_0x00e899f0();
LAB_000e785a:
        pCVar23 = (Configure_Section *)System.String::Trim(pSVar40,(void *)0x0);
        if (pCVar23 != (Configure_Section *)0x0) {
          iVar19 = System.String::get_Length((System_String *)pCVar23,(void *)0x0);
          if (0 < iVar19) {
            if (pCVar24->val_array == (System_Collections_ArrayList *)0x0) goto LAB_000e78ac;
            func_0x00e97d5c(auStack_e8,0x1e);
            (**(code **)auStack_e8._4_4_)(auStack_e8._0_4_,pCVar23);
          }
          if (pCStack_ec->values != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(auStack_e8,0x1e);
            (**(code **)auStack_e8._4_4_)(auStack_e8._0_4_,pCVar24);
            return true;
          }
        }
      }
LAB_000e78ac:
      uVar42 = func_0x00e899f0();
      pSVar26 = (System_String *)((ulonglong)uVar42 >> 0x20);
      pCVar22 = (Configure *)uVar42;
      uStack_f0 = 0xe78b1;
      pSVar40 = key_02;
      pSStack_104 = pSVar21;
      pCStack_100 = pCVar23;
      ppppiStack_f4 = &pppiStack_c8;
      if (cRam0141ccec == '\0') {
        uStack_fc = (int)((ulonglong)uVar41 >> 0x20);
        uStack_f8 = (int)uVar41;
        uVar18 = func_0x00e8e7f8(0x13e);
        uVar41 = CONCAT44(uStack_fc,uStack_f8);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar18;
        cRam0141ccec = '\x01';
        pSVar40 = extraout_r2_04;
      }
      uStack_fc = (undefined4)((ulonglong)uVar41 >> 0x20);
      uStack_f8 = (undefined4)uVar41;
      pCVar23 = GetSection(pCVar22,pSVar26,pSVar40);
      if ((pCVar23 == (Configure_Section *)0x0) ||
         (pCVar27 = GetValue(pCVar22,pSVar26,key_02,method_02), pCVar27 != (Configure_Value *)0x0))
      {
        bVar16 = false;
      }
      else {
        uVar41 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
        pCVar27 = (Configure_Value *)uVar41;
        Configure.Value::_ctor(pCVar27,(void *)((ulonglong)uVar41 >> 0x20));
        pSVar20 = extraout_r2_05;
        if (pCVar27 != (Configure_Value *)0x0) {
          pCVar27->key = key_02;
          pCVar27->type = 0;
          pCVar27->val_single = extraout_r3_01;
          pCVar27->comment1 = pCStack_ec;
          pCVar27->comment2 = (void *)auStack_e8._0_4_;
          pSVar20 = pCVar23->values;
        }
        if (pCVar27 == (Configure_Value *)0x0 || pSVar20 == (System_Collections_ArrayList *)0x0) {
          iVar19 = func_0x00e899f0();
          uStack_114 = 0xe7965;
          pCStack_128 = pCVar24;
          pCStack_124 = pCVar27;
          pCStack_120 = pCVar22;
          pCStack_11c = pCVar23;
          pppppiStack_118 = &ppppiStack_f4;
          if (cRam0141ccd0 == '\0') {
            uVar18 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar18;
            uVar18 = func_0x00e8e7f8(0x13d);
            *(undefined4 *)PTR_DAT_0127d820 = uVar18;
            uVar18 = func_0x00e8e7f8(0x13e);
            *(undefined4 *)PTR_DAT_0127d8e0 = uVar18;
            uVar18 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar18;
            uVar18 = func_0x00e8f1d0(0x19b);
            *(undefined4 *)PTR_DAT_0127d908 = uVar18;
            uVar18 = func_0x00e8f1d0(0x19c);
            *(undefined4 *)PTR_DAT_0127d90c = uVar18;
            uVar18 = func_0x00e8f1d0(0x19d);
            *(undefined4 *)PTR_DAT_0127d910 = uVar18;
            uVar18 = func_0x00e8f1d0(0x84);
            *(undefined4 *)PTR_DAT_0127c910 = uVar18;
            uVar18 = func_0x00e8f1d0(0x19e);
            *(undefined4 *)PTR_DAT_0127d914 = uVar18;
            uVar18 = func_0x00e8f1d0(0x19f);
            *(undefined4 *)PTR_DAT_0127d918 = uVar18;
            uVar18 = func_0x00e8f1d0(0x8c);
            *(undefined4 *)PTR_DAT_0127c930 = uVar18;
            uVar18 = func_0x00e8f1d0(0x1a0);
            *(undefined4 *)PTR_DAT_0127d91c = uVar18;
            uVar18 = func_0x00e8f1d0(0x1a1);
            *(undefined4 *)PTR_DAT_0127d920 = uVar18;
            uVar18 = func_0x00e8f1d0(0x1a2);
            *(undefined4 *)PTR_DAT_0127d924 = uVar18;
            uVar18 = func_0x00e8f1d0(0x1a3);
            cRam0141ccd0 = '\x01';
            *(undefined4 *)PTR_DAT_0127d928 = uVar18;
          }
          puVar2 = PTR_DAT_0127c380;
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
          puVar1 = PTR_DAT_0127c910;
          pSVar21 = key_02;
          if (*(int *)(iVar19 + 8) != 0) {
            iVar38 = 0;
            pSVar21 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
            while( true ) {
              func_0x00e97d5c(&uStack_138,0x17);
              iVar28 = (*(code *)*puStack_134)(uStack_138);
              if (iVar28 <= iVar38) goto LAB_000e826c;
              if (*(int *)(iVar19 + 8) == 0) break;
              func_0x00e97d5c(&uStack_138,0x15);
              piVar29 = (int *)(*(code *)*puStack_134)(uStack_138,iVar38);
              if (piVar29 == (int *)0x0) break;
              pSVar40 = *(System_String **)puVar5;
              if (((uint)*(byte *)(*piVar29 + 0xa8) < (uint)*(byte *)&pSVar40[0xc].klass) ||
                 (*(System_String **)
                   (*(int *)(*piVar29 + 0x58) + (uint)*(byte *)&pSVar40[0xc].klass * 4 + -4) !=
                  pSVar40)) break;
              if (piVar29 != (int *)0x0) {
                pSVar40 = (System_String *)piVar29[3];
              }
              if (piVar29 == (int *)0x0 || pSVar40 == (System_String *)0x0) break;
              iVar28 = System.String::get_Length(pSVar40,(void *)0x0);
              if (0 < iVar28) {
                pvVar37 = (void *)piVar29[3];
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar40 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar7,pvVar37,(void *)0x0);
                pSVar21 = System.String::Concat((void *)0x0,pSVar21,pSVar40,(void *)0x0);
              }
              pvVar37 = (void *)piVar29[2];
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar40 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar8,pvVar37,(void *)0x0);
              pSVar40 = System.String::Concat((void *)0x0,pSVar21,pSVar40,(void *)0x0);
              if ((System_String *)piVar29[4] == (System_String *)0x0) break;
              iVar28 = System.String::get_Length((System_String *)piVar29[4],(void *)0x0);
              if (1 < iVar28) {
                pvVar37 = (void *)piVar29[4];
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar26 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar37,(void *)0x0);
                pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iStack_158 = 0;
              pSVar40 = System.String::Concat
                                  ((void *)0x0,pSVar40,*(System_String **)puVar1,(void *)0x0);
              while( true ) {
                if (piVar29[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_138,0x17);
                iVar28 = (*(code *)*puStack_134)(uStack_138);
                if (iVar28 <= iStack_158) break;
                if (piVar29[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_138,0x15);
                piVar30 = (int *)(*(code *)*puStack_134)(uStack_138,iStack_158);
                if (piVar30 == (int *)0x0) goto LAB_000e8268;
                pSVar26 = *(System_String **)puVar6;
                if (((uint)*(byte *)(*piVar30 + 0xa8) < (uint)*(byte *)&pSVar26[0xc].klass) ||
                   (*(System_String **)
                     (*(int *)(*piVar30 + 0x58) + (uint)*(byte *)&pSVar26[0xc].klass * 4 + -4) !=
                    pSVar26)) goto LAB_000e8268;
                if (piVar30 != (int *)0x0) {
                  pSVar26 = (System_String *)piVar30[7];
                }
                if (piVar30 == (int *)0x0 || pSVar26 == (System_String *)0x0) goto LAB_000e8268;
                iVar28 = System.String::get_Length(pSVar26,(void *)0x0);
                if (0 < iVar28) {
                  pvVar37 = (void *)piVar30[7];
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar26 = System.String::Format
                                      ((void *)0x0,*(System_String **)puVar7,pvVar37,(void *)0x0);
                  pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
                }
                iVar28 = piVar30[3];
                if (iVar28 == 2) {
                  pvVar37 = (void *)piVar30[2];
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar26 = System.String::Format
                                      ((void *)0x0,*(System_String **)puVar11,pvVar37,(void *)0x0);
                  pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
                  if ((System_String *)piVar30[8] == (System_String *)0x0) goto LAB_000e8268;
                  iVar28 = System.String::get_Length((System_String *)piVar30[8],(void *)0x0);
                  if (1 < iVar28) {
                    pvVar37 = (void *)piVar30[8];
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar26 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar9,pvVar37,(void *)0x0);
                    pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar28 = 0;
                  pSVar40 = System.String::Concat
                                      ((void *)0x0,pSVar40,*(System_String **)puVar1,(void *)0x0);
                  while( true ) {
                    if (piVar30[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_138,0x17);
                    iVar31 = (*(code *)*puStack_134)(uStack_138);
                    iVar32 = *(int *)puVar2;
                    if (iVar31 <= iVar28) break;
                    if (((*(ushort *)(iVar32 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar32 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar40 = System.String::Concat
                                        ((void *)0x0,pSVar40,*(System_String **)puVar13,(void *)0x0)
                    ;
                    if (piVar30[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_138,0x15);
                    piVar33 = (int *)(*(code *)*puStack_134)(uStack_138,iVar28);
                    if (piVar33 == (int *)0x0) goto LAB_000e8268;
                    uVar36 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                    if (((*(byte *)(*piVar33 + 0xa8) < uVar36) ||
                        (*(int *)(*(int *)(*piVar33 + 0x58) + uVar36 * 4 + -4) != *(int *)puVar4))
                       || (piVar33 == (int *)0x0)) goto LAB_000e8268;
                    iVar31 = 0;
                    while( true ) {
                      func_0x00e97d5c(&uStack_138,0x17,piVar33);
                      iVar32 = (*(code *)*puStack_134)(uStack_138);
                      if (iVar32 <= iVar31) break;
                      func_0x00e97d5c(&uStack_138,0x17,piVar33);
                      iVar32 = (*(code *)*puStack_134)(uStack_138);
                      func_0x00e97d5c(&uStack_138,0x15,piVar33);
                      pSVar21 = (System_String *)(*(code *)*puStack_134)(uStack_138,iVar31);
                      iVar34 = *(int *)puVar2;
                      if (iVar31 == iVar32 + -1) {
                        if (((*(ushort *)(iVar34 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar34 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar21,(void *)0x0);
                      }
                      else {
                        if (((*(ushort *)(iVar34 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar34 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar21,(void *)0x0);
                        pSVar40 = System.String::Concat
                                            ((void *)0x0,pSVar40,*(System_String **)puVar3,
                                             (void *)0x0);
                      }
                      iVar31 = iVar31 + 1;
                    }
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar40 = System.String::Concat
                                        ((void *)0x0,pSVar40,*(System_String **)puVar14,(void *)0x0)
                    ;
                    iVar28 = iVar28 + 1;
                  }
                  if (((*(ushort *)(iVar32 + 0xac) & 0x100) != 0) && (*(int *)(iVar32 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  puVar35 = (undefined4 *)puVar14;
LAB_000e821e:
                  pSVar40 = System.String::Concat
                                      ((void *)0x0,pSVar40,(System_String *)*puVar35,(void *)0x0);
                }
                else {
                  if (iVar28 == 1) {
                    pvVar37 = (void *)piVar30[2];
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar21 = (System_String *)0x0;
                    pSVar26 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar11,pvVar37,(void *)0x0)
                    ;
                    pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
                    while( true ) {
                      if (piVar30[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_138,0x17);
                      iVar28 = (*(code *)*puStack_134)(uStack_138);
                      if (iVar28 <= (int)pSVar21) break;
                      if (piVar30[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_138,0x17);
                      iVar28 = (*(code *)*puStack_134)(uStack_138);
                      if (piVar30[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_138,0x15);
                      pvVar37 = (void *)(*(code *)*puStack_134)(uStack_138,pSVar21);
                      iVar31 = *(int *)puVar2;
                      if (pSVar21 == (System_String *)(iVar28 + -1)) {
                        if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar31 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar40 = System.String::Concat((void *)0x0,pSVar40,pvVar37,(void *)0x0);
                      }
                      else {
                        if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar31 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar40 = System.String::Concat((void *)0x0,pSVar40,pvVar37,(void *)0x0);
                        pSVar40 = System.String::Concat
                                            ((void *)0x0,pSVar40,*(System_String **)puVar3,
                                             (void *)0x0);
                      }
                      pSVar21 = (System_String *)((int)&pSVar21->klass + 1);
                    }
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar26 = *(System_String **)puVar12;
LAB_000e8198:
                    pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
                    if ((System_String *)piVar30[8] != (System_String *)0x0) {
                      iVar28 = System.String::get_Length((System_String *)piVar30[8],(void *)0x0);
                      if (1 < iVar28) {
                        pvVar37 = (void *)piVar30[8];
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar26 = System.String::Format
                                            ((void *)0x0,*(System_String **)puVar9,pvVar37,
                                             (void *)0x0);
                        pSVar40 = System.String::Concat((void *)0x0,pSVar40,pSVar26,(void *)0x0);
                      }
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      puVar35 = (undefined4 *)puVar1;
                      goto LAB_000e821e;
                    }
                    goto LAB_000e8268;
                  }
                  if (iVar28 == 0) {
                    pvVar37 = (void *)piVar30[2];
                    arg1 = (void *)piVar30[4];
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar26 = System.String::Format
                                        ((void *)0x0,*(System_String **)puVar10,pvVar37,arg1,
                                         (void *)0x0);
                    goto LAB_000e8198;
                  }
                }
                iStack_158 = iStack_158 + 1;
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar21 = System.String::Concat
                                  ((void *)0x0,pSVar40,*(System_String **)puVar15,(void *)0x0);
              iVar38 = iVar38 + 1;
              if (*(int *)(iVar19 + 8) == 0) break;
            }
          }
LAB_000e8268:
          func_0x00e899f0();
LAB_000e826c:
          return SUB41(pSVar21,0);
        }
        func_0x00e97d5c(&uStack_110,0x1e);
        (*(code *)*puStack_10c)(uStack_110,pCVar27);
        bVar16 = true;
      }
      return bVar16;
    }
    func_0x00e97d5c(&pvStack_80,0x1e);
    (*(code *)*puStack_7c)(pvStack_80,pCVar23);
    bVar16 = true;
  }
  else {
    bVar16 = false;
  }
  return bVar16;
}
