// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Configure___ctor (Configure_o* __this, const MethodInfo* method);
// RVA 0xe2d48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Configure::_ctor(Configure *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141ccc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141ccc8 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_configure = __this_00;
  return;
}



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



// System_String_o* Configure__Save (Configure_o* __this, const MethodInfo* method);
// RVA 0xe3964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Configure::Save(Configure *__this,void *method)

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
  undefined4 uVar16;
  int iVar17;
  int *piVar18;
  System_String *pSVar19;
  System_String *pSVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  void *pvVar28;
  int iVar29;
  void *arg1;
  System_String *unaff_r10;
  int iStack_48;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccd0 == '\0') {
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar16;
    uVar16 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8f1d0(0x19b);
    *(undefined4 *)PTR_DAT_0127d908 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19c);
    *(undefined4 *)PTR_DAT_0127d90c = uVar16;
    uVar16 = func_0x00e8f1d0(0x19d);
    *(undefined4 *)PTR_DAT_0127d910 = uVar16;
    uVar16 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19e);
    *(undefined4 *)PTR_DAT_0127d914 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19f);
    *(undefined4 *)PTR_DAT_0127d918 = uVar16;
    uVar16 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a1);
    *(undefined4 *)PTR_DAT_0127d920 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a2);
    *(undefined4 *)PTR_DAT_0127d924 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a3);
    cRam0141ccd0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d928 = uVar16;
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
  if (__this->m_configure != (System_Collections_ArrayList *)0x0) {
    iVar29 = 0;
    unaff_r10 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar17 = (*(code *)*puStack_24)(uStack_28);
      if (iVar17 <= iVar29) {
        return unaff_r10;
      }
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      piVar18 = (int *)(*(code *)*puStack_24)(uStack_28,iVar29);
      if (piVar18 == (int *)0x0) break;
      pSVar19 = *(System_String **)puVar5;
      if (((uint)*(byte *)(*piVar18 + 0xa8) < (uint)*(byte *)&pSVar19[0xc].klass) ||
         (*(System_String **)
           (*(int *)(*piVar18 + 0x58) + (uint)*(byte *)&pSVar19[0xc].klass * 4 + -4) != pSVar19))
      break;
      if (piVar18 != (int *)0x0) {
        pSVar19 = (System_String *)piVar18[3];
      }
      if (piVar18 == (int *)0x0 || pSVar19 == (System_String *)0x0) break;
      iVar17 = System.String::get_Length(pSVar19,(void *)0x0);
      if (0 < iVar17) {
        pvVar28 = (void *)piVar18[3];
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar19 = System.String::Format((void *)0x0,*(System_String **)puVar7,pvVar28,(void *)0x0);
        unaff_r10 = System.String::Concat((void *)0x0,unaff_r10,pSVar19,(void *)0x0);
      }
      pvVar28 = (void *)piVar18[2];
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar19 = System.String::Format((void *)0x0,*(System_String **)puVar8,pvVar28,(void *)0x0);
      pSVar19 = System.String::Concat((void *)0x0,unaff_r10,pSVar19,(void *)0x0);
      if ((System_String *)piVar18[4] == (System_String *)0x0) break;
      iVar17 = System.String::get_Length((System_String *)piVar18[4],(void *)0x0);
      if (1 < iVar17) {
        pvVar28 = (void *)piVar18[4];
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar20 = System.String::Format((void *)0x0,*(System_String **)puVar9,pvVar28,(void *)0x0);
        pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_48 = 0;
      pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar2,(void *)0x0);
      while( true ) {
        if (piVar18[5] == 0) goto LAB_000e8268;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar17 = (*(code *)*puStack_24)(uStack_28);
        if (iVar17 <= iStack_48) break;
        if (piVar18[5] == 0) goto LAB_000e8268;
        func_0x00e97d5c(&uStack_28,0x15);
        piVar21 = (int *)(*(code *)*puStack_24)(uStack_28,iStack_48);
        if (piVar21 == (int *)0x0) goto LAB_000e8268;
        pSVar20 = *(System_String **)puVar6;
        if (((uint)*(byte *)(*piVar21 + 0xa8) < (uint)*(byte *)&pSVar20[0xc].klass) ||
           (*(System_String **)
             (*(int *)(*piVar21 + 0x58) + (uint)*(byte *)&pSVar20[0xc].klass * 4 + -4) != pSVar20))
        goto LAB_000e8268;
        if (piVar21 != (int *)0x0) {
          pSVar20 = (System_String *)piVar21[7];
        }
        if (piVar21 == (int *)0x0 || pSVar20 == (System_String *)0x0) goto LAB_000e8268;
        iVar17 = System.String::get_Length(pSVar20,(void *)0x0);
        if (0 < iVar17) {
          pvVar28 = (void *)piVar21[7];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Format((void *)0x0,*(System_String **)puVar7,pvVar28,(void *)0x0)
          ;
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
        }
        iVar17 = piVar21[3];
        if (iVar17 == 2) {
          pvVar28 = (void *)piVar21[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Format
                              ((void *)0x0,*(System_String **)puVar11,pvVar28,(void *)0x0);
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
          if ((System_String *)piVar21[8] == (System_String *)0x0) goto LAB_000e8268;
          iVar17 = System.String::get_Length((System_String *)piVar21[8],(void *)0x0);
          if (1 < iVar17) {
            pvVar28 = (void *)piVar21[8];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar9,pvVar28,(void *)0x0);
            pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar17 = 0;
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar2,(void *)0x0)
          ;
          while( true ) {
            if (piVar21[6] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_28,0x17);
            iVar22 = (*(code *)*puStack_24)(uStack_28);
            iVar23 = *(int *)puVar1;
            if (iVar22 <= iVar17) break;
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar13,(void *)0x0);
            if (piVar21[6] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_28,0x15);
            piVar24 = (int *)(*(code *)*puStack_24)(uStack_28,iVar17);
            if (piVar24 == (int *)0x0) goto LAB_000e8268;
            uVar27 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if (((*(byte *)(*piVar24 + 0xa8) < uVar27) ||
                (*(int *)(*(int *)(*piVar24 + 0x58) + uVar27 * 4 + -4) != *(int *)puVar4)) ||
               (piVar24 == (int *)0x0)) goto LAB_000e8268;
            iVar22 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_28,0x17,piVar24);
              iVar23 = (*(code *)*puStack_24)(uStack_28);
              if (iVar23 <= iVar22) break;
              func_0x00e97d5c(&uStack_28,0x17,piVar24);
              iVar23 = (*(code *)*puStack_24)(uStack_28);
              func_0x00e97d5c(&uStack_28,0x15,piVar24);
              unaff_r10 = (System_String *)(*(code *)*puStack_24)(uStack_28,iVar22);
              iVar25 = *(int *)puVar1;
              if (iVar22 == iVar23 + -1) {
                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,unaff_r10,(void *)0x0);
              }
              else {
                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,unaff_r10,(void *)0x0);
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar3,(void *)0x0);
              }
              iVar22 = iVar22 + 1;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar14,(void *)0x0);
            iVar17 = iVar17 + 1;
          }
          if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar26 = (undefined4 *)puVar14;
LAB_000e821e:
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,(System_String *)*puVar26,(void *)0x0)
          ;
        }
        else {
          if (iVar17 == 1) {
            pvVar28 = (void *)piVar21[2];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r10 = (System_String *)0x0;
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar11,pvVar28,(void *)0x0);
            pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
            while( true ) {
              if (piVar21[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x17);
              iVar17 = (*(code *)*puStack_24)(uStack_28);
              if (iVar17 <= (int)unaff_r10) break;
              if (piVar21[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x17);
              iVar17 = (*(code *)*puStack_24)(uStack_28);
              if (piVar21[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x15);
              pvVar28 = (void *)(*(code *)*puStack_24)(uStack_28,unaff_r10);
              iVar22 = *(int *)puVar1;
              if (unaff_r10 == (System_String *)(iVar17 + -1)) {
                if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,pvVar28,(void *)0x0);
              }
              else {
                if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,pvVar28,(void *)0x0);
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar3,(void *)0x0);
              }
              unaff_r10 = (System_String *)((int)&unaff_r10->klass + 1);
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = *(System_String **)puVar12;
LAB_000e8198:
            pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
            if ((System_String *)piVar21[8] != (System_String *)0x0) {
              iVar17 = System.String::get_Length((System_String *)piVar21[8],(void *)0x0);
              if (1 < iVar17) {
                pvVar28 = (void *)piVar21[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar20 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar28,(void *)0x0);
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar26 = (undefined4 *)puVar2;
              goto LAB_000e821e;
            }
            goto LAB_000e8268;
          }
          if (iVar17 == 0) {
            pvVar28 = (void *)piVar21[2];
            arg1 = (void *)piVar21[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar10,pvVar28,arg1,(void *)0x0);
            goto LAB_000e8198;
          }
        }
        iStack_48 = iStack_48 + 1;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar15,(void *)0x0);
      iVar29 = iVar29 + 1;
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
    }
  }
LAB_000e8268:
  func_0x00e899f0();
  return unaff_r10;
}



// System_String_o* Configure__GetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe4278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetSingle(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
    return (System_String *)0x0;
  }
  return pCVar1->val_single;
}



// Configure_Value_o* Configure__GetValue (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe4290

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Value *
Configure::GetValue(Configure *__this,System_String *section,System_String *key,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Configure_Section *pCVar4;
  int iVar5;
  Configure_Value *pCVar6;
  Configure_Value *pCVar7;
  void *pvVar8;
  Configure *__this_00;
  int *piVar9;
  System_String *extraout_r2;
  uint uVar10;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  System_String *key_03;
  System_String *key_04;
  System_String *key_05;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_01;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_String *pSVar11;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_02;
  int iVar12;
  System_String *section_00;
  Configure_Value *unaff_r8;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_b8;
  Configure_Section *pCStack_b4;
  Configure *pCStack_b0;
  Configure_Value *pCStack_ac;
  System_String *pSStack_a8;
  int *****pppppiStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_90;
  Configure *pCStack_8c;
  Configure_Value *pCStack_88;
  System_String *pSStack_84;
  int ****ppppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  Configure_Value *pCStack_60;
  undefined *puStack_5c;
  Configure_Section *pCStack_58;
  Configure_Value *pCStack_54;
  System_String *pSStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  System_String *pSStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pSStack_2c = key;
  if (cRam0141cce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x13e);
    unaff_r8 = (Configure_Value *)0x1;
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cce4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    key = extraout_r2;
  }
  pCVar4 = GetSection(__this,section,key);
  puVar1 = PTR_DAT_0127c380;
  if (pCVar4 == (Configure_Section *)0x0) {
    return (Configure_Value *)0x0;
  }
  iVar12 = 0;
  piStack_30 = (int *)PTR_DAT_0127d8e0;
  while (pCVar6 = (Configure_Value *)&pvStack_28,
        pCVar4->values != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c((Configure_Value *)&pvStack_28,0x17);
    iVar5 = (*(code *)*puStack_24)(pvStack_28);
    if (iVar5 <= iVar12) {
      return (Configure_Value *)0x0;
    }
    if (pCVar4->values == (System_Collections_ArrayList *)0x0) break;
    func_0x00e97d5c((Configure_Value *)&pvStack_28,0x15);
    pCVar6 = (Configure_Value *)(*(code *)*puStack_24)(pvStack_28,iVar12);
    unaff_r8 = (Configure_Value *)&pvStack_28;
    if (pCVar6 == (Configure_Value *)0x0) break;
    uVar10 = (uint)*(byte *)(*piStack_30 + 0xa8);
    if (((*(byte *)((int)pCVar6->klass + 0xa8) < uVar10) ||
        (*(int *)(*(int *)((int)pCVar6->klass + 0x58) + uVar10 * 4 + -4) != *piStack_30)) ||
       (pCVar6 == (Configure_Value *)0x0)) break;
    iVar5 = *(int *)puVar1;
    __this = pCVar6->key;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality((void *)0x0,(System_String *)__this,pSStack_2c,(void *)0x0);
    if (bVar2) {
      return pCVar6;
    }
    iVar12 = iVar12 + 1;
  }
  uVar13 = func_0x00e899f0();
  uStack_34 = 0xe83b1;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  pCVar7 = GetValue((Configure *)uVar13,(System_String *)((ulonglong)uVar13 >> 0x20),key_00,
                    method_00);
  if ((pCVar7 == (Configure_Value *)0x0) || (pCVar7->type != 1)) {
    pCVar6 = (Configure_Value *)0xffffffff;
  }
  else {
    if (pCVar7->val_array == (System_Collections_ArrayList *)0x0) {
      uVar13 = func_0x00e899f0();
      pSVar11 = (System_String *)((ulonglong)uVar13 >> 0x20);
      uStack_44 = 0xe83e7;
      puStack_5c = puVar1;
      pvVar8 = extraout_r3;
      pCStack_60 = unaff_r8;
      pCStack_58 = pCVar4;
      pCStack_54 = pCVar6;
      pSStack_50 = (System_String *)__this;
      iStack_4c = iVar12;
      ppiStack_48 = &piStack_38;
      if (cRam0141ccd4 == '\0') {
        pCVar4 = (Configure_Section *)0x1;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccd4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        pvVar8 = extraout_r3_00;
      }
      pCVar6 = GetValue((Configure *)uVar13,pSVar11,key_01,pvVar8);
      if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 1)) {
        return (Configure_Value *)0x0;
      }
      if (pCVar6->val_array != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_68,0x17);
        pvVar8 = (void *)(*(code *)*puStack_64)(uStack_68);
        bVar2 = extraout_r3 == (void *)0x0;
        if ((int)extraout_r3 >= 0) {
          bVar2 = pvVar8 == extraout_r3;
        }
        if (bVar2 || ((int)extraout_r3 < 0 || (int)pvVar8 < (int)extraout_r3)) {
          return (Configure_Value *)0x0;
        }
        if (pCVar6->val_array != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_68,0x15);
          pCVar6 = (Configure_Value *)(*(code *)*puStack_64)(uStack_68,extraout_r3);
          if (pCVar6 == (Configure_Value *)0x0) {
            return (Configure_Value *)0x0;
          }
          if (pCVar6->klass == *(void **)PTR_DAT_0127c380) {
            return pCVar6;
          }
          return (Configure_Value *)0x0;
        }
      }
      uVar14 = func_0x00e899f0();
      uStack_6c = 0xe84a3;
      pppiStack_70 = &ppiStack_48;
      pCVar7 = GetValue((Configure *)uVar14,(System_String *)((ulonglong)uVar14 >> 0x20),key_02,
                        method_01);
      if ((pCVar7 == (Configure_Value *)0x0) || (pCVar7->type != 2)) {
        pCVar6 = (Configure_Value *)0xffffffff;
      }
      else {
        if (pCVar7->val_array2 == (System_Collections_ArrayList *)0x0) {
          uVar14 = func_0x00e899f0();
          section_00 = (System_String *)((ulonglong)uVar14 >> 0x20);
          __this_00 = (Configure *)uVar14;
          uStack_7c = 0xe84db;
          uStack_90 = 0x141ccd4;
          pvVar8 = extraout_r3_01;
          pCStack_88 = pCVar6;
          ppppiStack_80 = &pppiStack_70;
          if (cRam0141ccd8 == '\0') {
            pCStack_8c = (Configure *)uVar13;
            pSStack_84 = pSVar11;
            uVar3 = func_0x00e8e7f8(0xd0);
            uVar13 = CONCAT44(pSStack_84,pCStack_8c);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141ccd8 = '\x01';
            pvVar8 = extraout_r3_02;
          }
          pSStack_84 = (System_String *)((ulonglong)uVar13 >> 0x20);
          pCStack_8c = (Configure *)uVar13;
          pCVar6 = GetValue(__this_00,section_00,key_03,pvVar8);
          if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 2)) {
            return (Configure_Value *)0xffffffff;
          }
          if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&iStack_9c,0x17);
            pvVar8 = (void *)(*(code *)*puStack_98)(iStack_9c);
            bVar2 = extraout_r3_01 == (void *)0x0;
            if ((int)extraout_r3_01 >= 0) {
              bVar2 = pvVar8 == extraout_r3_01;
            }
            if (bVar2 || ((int)extraout_r3_01 < 0 || (int)pvVar8 < (int)extraout_r3_01)) {
              return (Configure_Value *)0xffffffff;
            }
            if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&iStack_9c,0x15);
              piVar9 = (int *)(*(code *)*puStack_98)(iStack_9c,extraout_r3_01);
              if (piVar9 != (int *)0x0) {
                section_00 = (System_String *)(uint)*(byte *)(*piVar9 + 0xa8);
                pSVar11 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((pSVar11 <= section_00) &&
                    (*(int *)(*(int *)(*piVar9 + 0x58) + (int)pSVar11 * 4 + -4) ==
                     *(int *)PTR_DAT_0127c98c)) && (piVar9 != (int *)0x0)) {
                  func_0x00e97d5c(&iStack_9c,0x17);
                  pCVar6 = (Configure_Value *)(*(code *)*puStack_98)(iStack_9c);
                  return pCVar6;
                }
              }
            }
          }
          uVar13 = func_0x00e899f0();
          uStack_a0 = 0xe85bd;
          uStack_b8 = 0x141ccd8;
          pvVar8 = extraout_r3_03;
          pCStack_b4 = pCVar4;
          pCStack_b0 = __this_00;
          pCStack_ac = pCVar6;
          pSStack_a8 = section_00;
          pppppiStack_a4 = &ppppiStack_80;
          if (cRam0141ccdc == '\0') {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            uVar3 = func_0x00e8e7f8(1);
            cRam0141ccdc = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            pvVar8 = extraout_r3_04;
          }
          pCVar6 = GetValue((Configure *)uVar13,(System_String *)((ulonglong)uVar13 >> 0x20),key_04,
                            pvVar8);
          if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 2)) {
            return (Configure_Value *)0x0;
          }
          if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&uStack_c4,0x17);
            pvVar8 = (void *)(*(code *)*puStack_c0)(uStack_c4);
            bVar2 = extraout_r3_03 == (void *)0x0;
            if ((int)extraout_r3_03 >= 0) {
              bVar2 = pvVar8 == extraout_r3_03;
            }
            if (bVar2 || ((int)extraout_r3_03 < 0 || (int)pvVar8 < (int)extraout_r3_03)) {
              return (Configure_Value *)0x0;
            }
            if (pCVar6->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_c4,0x15);
              piVar9 = (int *)(*(code *)*puStack_c0)(uStack_c4,extraout_r3_03);
              if (piVar9 != (int *)0x0) {
                uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((uVar10 <= *(byte *)(*piVar9 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) ==
                     *(int *)PTR_DAT_0127c98c)) && (piVar9 != (int *)0x0)) {
                  func_0x00e97d5c(&uStack_c4,0x17,piVar9);
                  iVar12 = (*(code *)*puStack_c0)(uStack_c4);
                  bVar2 = iStack_9c == 0;
                  if (-1 < iStack_9c) {
                    bVar2 = iVar12 == iStack_9c;
                  }
                  if (bVar2 || (-1 >= iStack_9c || iVar12 < iStack_9c)) {
                    return (Configure_Value *)0x0;
                  }
                  func_0x00e97d5c(&uStack_c4,0x15,piVar9);
                  pCVar6 = (Configure_Value *)(*(code *)*puStack_c0)(uStack_c4,iStack_9c);
                  if (pCVar6 == (Configure_Value *)0x0) {
                    return (Configure_Value *)0x0;
                  }
                  if (pCVar6->klass == *(void **)PTR_DAT_0127c380) {
                    return pCVar6;
                  }
                  return (Configure_Value *)0x0;
                }
              }
            }
          }
          uVar13 = func_0x00e899f0();
          pCVar6 = GetValue((Configure *)uVar13,(System_String *)((ulonglong)uVar13 >> 0x20),key_05,
                            method_02);
          if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 0)) {
            return (Configure_Value *)0x0;
          }
          pCVar6->val_single = method_02;
          return (Configure_Value *)0x1;
        }
        func_0x00e97d5c(&uStack_78,0x17);
        pCVar6 = (Configure_Value *)(*(code *)*puStack_74)(uStack_78);
      }
      return pCVar6;
    }
    func_0x00e97d5c(&uStack_40,0x17);
    pCVar6 = (Configure_Value *)(*(code *)*puStack_3c)(uStack_40);
  }
  return pCVar6;
}



// int32_t Configure__CountArray (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe43b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  Configure_Value *pCVar6;
  Configure *__this_00;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  System_String *key_03;
  uint uVar7;
  System_String *key_04;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_String *pSVar8;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_01;
  System_String *section_00;
  undefined4 unaff_r11;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  Configure *pCStack_80;
  Configure_Value *pCStack_7c;
  System_String *pSStack_78;
  int ****ppppiStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_60;
  Configure *pCStack_5c;
  Configure_Value *pCStack_58;
  System_String *pSStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 1)) {
    iVar2 = -1;
  }
  else {
    if (pCVar1->val_array == (System_Collections_ArrayList *)0x0) {
      uVar10 = func_0x00e899f0();
      pSVar8 = (System_String *)((ulonglong)uVar10 >> 0x20);
      uStack_14 = 0xe83e7;
      pvVar4 = extraout_r3;
      piStack_18 = (int *)((int)register0x00000054 + -8);
      if (cRam0141ccd4 == '\0') {
        unaff_r11 = 1;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccd4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        pvVar4 = extraout_r3_00;
      }
      pCVar1 = GetValue((Configure *)uVar10,pSVar8,key_00,pvVar4);
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 1)) {
        return 0;
      }
      if (pCVar1->val_array != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_38,0x17);
        pvVar4 = (void *)(*(code *)*puStack_34)(uStack_38);
        bVar9 = extraout_r3 == (void *)0x0;
        if ((int)extraout_r3 >= 0) {
          bVar9 = pvVar4 == extraout_r3;
        }
        if (bVar9 || ((int)extraout_r3 < 0 || (int)pvVar4 < (int)extraout_r3)) {
          return 0;
        }
        if (pCVar1->val_array != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_38,0x15);
          piVar5 = (int *)(*(code *)*puStack_34)(uStack_38,extraout_r3);
          if (piVar5 == (int *)0x0) {
            return 0;
          }
          if (*piVar5 == *(int *)PTR_DAT_0127c380) {
            return (int)piVar5;
          }
          return 0;
        }
      }
      uVar11 = func_0x00e899f0();
      uStack_3c = 0xe84a3;
      ppiStack_40 = &piStack_18;
      pCVar6 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_01,
                        method_00);
      if ((pCVar6 == (Configure_Value *)0x0) || (pCVar6->type != 2)) {
        iVar2 = -1;
      }
      else {
        if (pCVar6->val_array2 == (System_Collections_ArrayList *)0x0) {
          uVar11 = func_0x00e899f0();
          section_00 = (System_String *)((ulonglong)uVar11 >> 0x20);
          __this_00 = (Configure *)uVar11;
          uStack_4c = 0xe84db;
          uStack_60 = 0x141ccd4;
          pvVar4 = extraout_r3_01;
          pCStack_58 = pCVar1;
          pppiStack_50 = &ppiStack_40;
          if (cRam0141ccd8 == '\0') {
            pCStack_5c = (Configure *)uVar10;
            pSStack_54 = pSVar8;
            uVar3 = func_0x00e8e7f8(0xd0);
            uVar10 = CONCAT44(pSStack_54,pCStack_5c);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141ccd8 = '\x01';
            pvVar4 = extraout_r3_02;
          }
          pSStack_54 = (System_String *)((ulonglong)uVar10 >> 0x20);
          pCStack_5c = (Configure *)uVar10;
          pCVar1 = GetValue(__this_00,section_00,key_02,pvVar4);
          if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
            return -1;
          }
          if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&iStack_6c,0x17);
            pvVar4 = (void *)(*(code *)*puStack_68)(iStack_6c);
            bVar9 = extraout_r3_01 == (void *)0x0;
            if ((int)extraout_r3_01 >= 0) {
              bVar9 = pvVar4 == extraout_r3_01;
            }
            if (bVar9 || ((int)extraout_r3_01 < 0 || (int)pvVar4 < (int)extraout_r3_01)) {
              return -1;
            }
            if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&iStack_6c,0x15);
              piVar5 = (int *)(*(code *)*puStack_68)(iStack_6c,extraout_r3_01);
              if (piVar5 != (int *)0x0) {
                section_00 = (System_String *)(uint)*(byte *)(*piVar5 + 0xa8);
                pSVar8 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((pSVar8 <= section_00) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + (int)pSVar8 * 4 + -4) ==
                     *(int *)PTR_DAT_0127c98c)) && (piVar5 != (int *)0x0)) {
                  func_0x00e97d5c(&iStack_6c,0x17);
                  iVar2 = (*(code *)*puStack_68)(iStack_6c);
                  return iVar2;
                }
              }
            }
          }
          uVar10 = func_0x00e899f0();
          uStack_70 = 0xe85bd;
          uStack_88 = 0x141ccd8;
          pvVar4 = extraout_r3_03;
          uStack_84 = unaff_r11;
          pCStack_80 = __this_00;
          pCStack_7c = pCVar1;
          pSStack_78 = section_00;
          ppppiStack_74 = &pppiStack_50;
          if (cRam0141ccdc == '\0') {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            uVar3 = func_0x00e8e7f8(1);
            cRam0141ccdc = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            pvVar4 = extraout_r3_04;
          }
          pCVar1 = GetValue((Configure *)uVar10,(System_String *)((ulonglong)uVar10 >> 0x20),key_03,
                            pvVar4);
          if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
            return 0;
          }
          if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
            func_0x00e97d5c(&uStack_94,0x17);
            pvVar4 = (void *)(*(code *)*puStack_90)(uStack_94);
            bVar9 = extraout_r3_03 == (void *)0x0;
            if ((int)extraout_r3_03 >= 0) {
              bVar9 = pvVar4 == extraout_r3_03;
            }
            if (bVar9 || ((int)extraout_r3_03 < 0 || (int)pvVar4 < (int)extraout_r3_03)) {
              return 0;
            }
            if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_94,0x15);
              piVar5 = (int *)(*(code *)*puStack_90)(uStack_94,extraout_r3_03);
              if (piVar5 != (int *)0x0) {
                uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
                if (((uVar7 <= *(byte *)(*piVar5 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127c98c
                    )) && (piVar5 != (int *)0x0)) {
                  func_0x00e97d5c(&uStack_94,0x17,piVar5);
                  iVar2 = (*(code *)*puStack_90)(uStack_94);
                  bVar9 = iStack_6c == 0;
                  if (-1 < iStack_6c) {
                    bVar9 = iVar2 == iStack_6c;
                  }
                  if (bVar9 || (-1 >= iStack_6c || iVar2 < iStack_6c)) {
                    return 0;
                  }
                  func_0x00e97d5c(&uStack_94,0x15,piVar5);
                  piVar5 = (int *)(*(code *)*puStack_90)(uStack_94,iStack_6c);
                  if (piVar5 == (int *)0x0) {
                    return 0;
                  }
                  if (*piVar5 == *(int *)PTR_DAT_0127c380) {
                    return (int)piVar5;
                  }
                  return 0;
                }
              }
            }
          }
          uVar10 = func_0x00e899f0();
          pCVar1 = GetValue((Configure *)uVar10,(System_String *)((ulonglong)uVar10 >> 0x20),key_04,
                            method_01);
          if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
            return 0;
          }
          pCVar1->val_single = method_01;
          return 1;
        }
        func_0x00e97d5c(&uStack_48,0x17);
        iVar2 = (*(code *)*puStack_44)(uStack_48);
      }
      return iVar2;
    }
    func_0x00e97d5c(&iStack_10,0x17);
    iVar2 = (*(code *)*puStack_c)(iStack_10);
  }
  return iVar2;
}



// System_String_o* Configure__GetArray (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0xe43e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray(Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  undefined4 uVar1;
  Configure_Value *pCVar2;
  int iVar3;
  System_String *pSVar4;
  Configure_Value *pCVar5;
  Configure *__this_00;
  void *pvVar6;
  int *piVar7;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  uint uVar8;
  System_String *key_03;
  void *extraout_r3;
  void *method_00;
  void *extraout_r3_00;
  void *extraout_r3_01;
  System_String *pSVar9;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *method_01;
  undefined4 unaff_r11;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  Configure *pCStack_70;
  Configure_Value *pCStack_6c;
  System_String *pSStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  Configure *pCStack_4c;
  Configure_Value *pCStack_48;
  System_String *pSStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pvVar6 = (void *)i;
  if (cRam0141ccd4 == '\0') {
    unaff_r11 = 1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    pvVar6 = extraout_r3;
  }
  pCVar2 = GetValue(__this,section,key,pvVar6);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 1)) {
    return (System_String *)0x0;
  }
  if (pCVar2->val_array != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(iStack_28);
    bVar10 = i == 0;
    if (i >= 0) {
      bVar10 = iVar3 == i;
    }
    if (bVar10 || (i < 0 || iVar3 < i)) {
      return (System_String *)0x0;
    }
    if (pCVar2->val_array != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&iStack_28,0x15);
      pSVar4 = (System_String *)(*(code *)*puStack_24)(iStack_28,i);
      if (pSVar4 == (System_String *)0x0) {
        return (System_String *)0x0;
      }
      if (pSVar4->klass == *(void **)PTR_DAT_0127c380) {
        return pSVar4;
      }
      return (System_String *)0x0;
    }
  }
  uVar11 = func_0x00e899f0();
  uStack_2c = 0xe84a3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  pCVar5 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_00,
                    method_00);
  if ((pCVar5 == (Configure_Value *)0x0) || (pCVar5->type != 2)) {
    pSVar4 = (System_String *)0xffffffff;
  }
  else {
    if (pCVar5->val_array2 == (System_Collections_ArrayList *)0x0) {
      uVar11 = func_0x00e899f0();
      pSVar4 = (System_String *)((ulonglong)uVar11 >> 0x20);
      __this_00 = (Configure *)uVar11;
      uStack_3c = 0xe84db;
      uStack_50 = 0x141ccd4;
      pvVar6 = extraout_r3_00;
      iStack_54 = i;
      pCStack_4c = __this;
      pCStack_48 = pCVar2;
      pSStack_44 = section;
      ppiStack_40 = &piStack_30;
      if (cRam0141ccd8 == '\0') {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141ccd8 = '\x01';
        pvVar6 = extraout_r3_01;
      }
      pCVar2 = GetValue(__this_00,pSVar4,key_01,pvVar6);
      if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
        return (System_String *)0xffffffff;
      }
      if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&iStack_5c,0x17);
        pvVar6 = (void *)(*(code *)*puStack_58)(iStack_5c);
        bVar10 = extraout_r3_00 == (void *)0x0;
        if ((int)extraout_r3_00 >= 0) {
          bVar10 = pvVar6 == extraout_r3_00;
        }
        if (bVar10 || ((int)extraout_r3_00 < 0 || (int)pvVar6 < (int)extraout_r3_00)) {
          return (System_String *)0xffffffff;
        }
        if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&iStack_5c,0x15);
          piVar7 = (int *)(*(code *)*puStack_58)(iStack_5c,extraout_r3_00);
          if (piVar7 != (int *)0x0) {
            pSVar4 = (System_String *)(uint)*(byte *)(*piVar7 + 0xa8);
            pSVar9 = (System_String *)(uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((pSVar9 <= pSVar4) &&
                (*(int *)(*(int *)(*piVar7 + 0x58) + (int)pSVar9 * 4 + -4) ==
                 *(int *)PTR_DAT_0127c98c)) && (piVar7 != (int *)0x0)) {
              func_0x00e97d5c(&iStack_5c,0x17);
              pSVar4 = (System_String *)(*(code *)*puStack_58)(iStack_5c);
              return pSVar4;
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      uStack_60 = 0xe85bd;
      uStack_78 = 0x141ccd8;
      pvVar6 = extraout_r3_02;
      uStack_74 = unaff_r11;
      pCStack_70 = __this_00;
      pCStack_6c = pCVar2;
      pSStack_68 = pSVar4;
      pppiStack_64 = &ppiStack_40;
      if (cRam0141ccdc == '\0') {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        uVar1 = func_0x00e8e7f8(1);
        cRam0141ccdc = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar1;
        pvVar6 = extraout_r3_03;
      }
      pCVar2 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_02,
                        pvVar6);
      if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
        return (System_String *)0x0;
      }
      if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_84,0x17);
        pvVar6 = (void *)(*(code *)*puStack_80)(uStack_84);
        bVar10 = extraout_r3_02 == (void *)0x0;
        if ((int)extraout_r3_02 >= 0) {
          bVar10 = pvVar6 == extraout_r3_02;
        }
        if (bVar10 || ((int)extraout_r3_02 < 0 || (int)pvVar6 < (int)extraout_r3_02)) {
          return (System_String *)0x0;
        }
        if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_84,0x15);
          piVar7 = (int *)(*(code *)*puStack_80)(uStack_84,extraout_r3_02);
          if (piVar7 != (int *)0x0) {
            uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((uVar8 <= *(byte *)(*piVar7 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar7 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
               && (piVar7 != (int *)0x0)) {
              func_0x00e97d5c(&uStack_84,0x17,piVar7);
              iVar3 = (*(code *)*puStack_80)(uStack_84);
              bVar10 = iStack_5c == 0;
              if (-1 < iStack_5c) {
                bVar10 = iVar3 == iStack_5c;
              }
              if (bVar10 || (-1 >= iStack_5c || iVar3 < iStack_5c)) {
                return (System_String *)0x0;
              }
              func_0x00e97d5c(&uStack_84,0x15,piVar7);
              pSVar4 = (System_String *)(*(code *)*puStack_80)(uStack_84,iStack_5c);
              if (pSVar4 == (System_String *)0x0) {
                return (System_String *)0x0;
              }
              if (pSVar4->klass == *(void **)PTR_DAT_0127c380) {
                return pSVar4;
              }
              return (System_String *)0x0;
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      pCVar2 = GetValue((Configure *)uVar11,(System_String *)((ulonglong)uVar11 >> 0x20),key_03,
                        method_01);
      if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 0)) {
        return (System_String *)0x0;
      }
      pCVar2->val_single = method_01;
      return (System_String *)0x1;
    }
    func_0x00e97d5c(&uStack_38,0x17);
    pSVar4 = (System_String *)(*(code *)*puStack_34)(uStack_38);
  }
  return pSVar4;
}



// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe44a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  System_String *key_00;
  System_String *key_01;
  System_String *key_02;
  void *extraout_r3;
  void *extraout_r3_00;
  uint uVar6;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_00;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
    iVar2 = -1;
  }
  else {
    if (pCVar1->val_array2 == (System_Collections_ArrayList *)0x0) {
      uVar8 = func_0x00e899f0();
      pvVar4 = extraout_r3;
      if (cRam0141ccd8 == '\0') {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141ccd8 = '\x01';
        pvVar4 = extraout_r3_00;
      }
      pCVar1 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_00,pvVar4
                       );
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
        return -1;
      }
      if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&iStack_34,0x17);
        pvVar4 = (void *)(*(code *)*puStack_30)(iStack_34);
        bVar7 = extraout_r3 == (void *)0x0;
        if ((int)extraout_r3 >= 0) {
          bVar7 = pvVar4 == extraout_r3;
        }
        if (bVar7 || ((int)extraout_r3 < 0 || (int)pvVar4 < (int)extraout_r3)) {
          return -1;
        }
        if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&iStack_34,0x15);
          piVar5 = (int *)(*(code *)*puStack_30)(iStack_34,extraout_r3);
          if (piVar5 != (int *)0x0) {
            uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
               && (piVar5 != (int *)0x0)) {
              func_0x00e97d5c(&iStack_34,0x17);
              iVar2 = (*(code *)*puStack_30)(iStack_34);
              return iVar2;
            }
          }
        }
      }
      uVar8 = func_0x00e899f0();
      uStack_50 = 0x141ccd8;
      pvVar4 = extraout_r3_01;
      if (cRam0141ccdc == '\0') {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccdc = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        pvVar4 = extraout_r3_02;
      }
      pCVar1 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_01,pvVar4
                       );
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
        return 0;
      }
      if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_5c,0x17);
        pvVar4 = (void *)(*(code *)*puStack_58)(uStack_5c);
        bVar7 = extraout_r3_01 == (void *)0x0;
        if ((int)extraout_r3_01 >= 0) {
          bVar7 = pvVar4 == extraout_r3_01;
        }
        if (bVar7 || ((int)extraout_r3_01 < 0 || (int)pvVar4 < (int)extraout_r3_01)) {
          return 0;
        }
        if (pCVar1->val_array2 != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_5c,0x15);
          piVar5 = (int *)(*(code *)*puStack_58)(uStack_5c,extraout_r3_01);
          if (piVar5 != (int *)0x0) {
            uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
            if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
               && (piVar5 != (int *)0x0)) {
              func_0x00e97d5c(&uStack_5c,0x17,piVar5);
              iVar2 = (*(code *)*puStack_58)(uStack_5c);
              bVar7 = iStack_34 == 0;
              if (-1 < iStack_34) {
                bVar7 = iVar2 == iStack_34;
              }
              if (bVar7 || (-1 >= iStack_34 || iVar2 < iStack_34)) {
                return 0;
              }
              func_0x00e97d5c(&uStack_5c,0x15,piVar5);
              piVar5 = (int *)(*(code *)*puStack_58)(uStack_5c,iStack_34);
              if (piVar5 == (int *)0x0) {
                return 0;
              }
              if (*piVar5 == *(int *)PTR_DAT_0127c380) {
                return (int)piVar5;
              }
              return 0;
            }
          }
        }
      }
      uVar8 = func_0x00e899f0();
      pCVar1 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_02,
                        method_00);
      if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
        return 0;
      }
      pCVar1->val_single = method_00;
      return 1;
    }
    func_0x00e97d5c(&uStack_10,0x17);
    iVar2 = (*(code *)*puStack_c)(uStack_10);
  }
  return iVar2;
}



// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0xe44dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2
              (Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  undefined4 uVar1;
  Configure_Value *pCVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  System_String *key_00;
  System_String *key_01;
  void *extraout_r3;
  uint uVar6;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_24;
  undefined4 *puStack_20;
  
  pvVar5 = (void *)i;
  if (cRam0141ccd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141ccd8 = '\x01';
    pvVar5 = extraout_r3;
  }
  pCVar2 = GetValue(__this,section,key,pvVar5);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
    return -1;
  }
  if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_24,0x17);
    iVar3 = (*(code *)*puStack_20)(iStack_24);
    bVar7 = i == 0;
    if (i >= 0) {
      bVar7 = iVar3 == i;
    }
    if (bVar7 || (i < 0 || iVar3 < i)) {
      return -1;
    }
    if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&iStack_24,0x15);
      piVar4 = (int *)(*(code *)*puStack_20)(iStack_24,i);
      if (piVar4 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) &&
           (piVar4 != (int *)0x0)) {
          func_0x00e97d5c(&iStack_24,0x17);
          iVar3 = (*(code *)*puStack_20)(iStack_24);
          return iVar3;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_40 = 0x141ccd8;
  pvVar5 = extraout_r3_00;
  iStack_44 = i;
  if (cRam0141ccdc == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    pvVar5 = extraout_r3_01;
  }
  pCVar2 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_00,pvVar5);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
    return 0;
  }
  if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_4c,0x17);
    pvVar5 = (void *)(*(code *)*puStack_48)(uStack_4c);
    bVar7 = extraout_r3_00 == (void *)0x0;
    if ((int)extraout_r3_00 >= 0) {
      bVar7 = pvVar5 == extraout_r3_00;
    }
    if (bVar7 || ((int)extraout_r3_00 < 0 || (int)pvVar5 < (int)extraout_r3_00)) {
      return 0;
    }
    if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&uStack_4c,0x15);
      piVar4 = (int *)(*(code *)*puStack_48)(uStack_4c,extraout_r3_00);
      if (piVar4 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) &&
           (piVar4 != (int *)0x0)) {
          func_0x00e97d5c(&uStack_4c,0x17,piVar4);
          iVar3 = (*(code *)*puStack_48)(uStack_4c);
          bVar7 = iStack_24 == 0;
          if (-1 < iStack_24) {
            bVar7 = iVar3 == iStack_24;
          }
          if (bVar7 || (-1 >= iStack_24 || iVar3 < iStack_24)) {
            return 0;
          }
          func_0x00e97d5c(&uStack_4c,0x15,piVar4);
          piVar4 = (int *)(*(code *)*puStack_48)(uStack_4c,iStack_24);
          if (piVar4 == (int *)0x0) {
            return 0;
          }
          if (*piVar4 == *(int *)PTR_DAT_0127c380) {
            return (int)piVar4;
          }
          return 0;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  pCVar2 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_01,method_00)
  ;
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 0)) {
    return 0;
  }
  pCVar2->val_single = method_00;
  return 1;
}



// System_String_o* Configure__GetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, int32_t j, const MethodInfo* method);
// RVA 0xe45bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray2
          (Configure *__this,System_String *section,System_String *key,int i,int j,void *method)

{
  undefined4 uVar1;
  Configure_Value *pCVar2;
  int iVar3;
  int *piVar4;
  System_String *pSVar5;
  uint uVar6;
  System_String *key_00;
  void *extraout_r3;
  void *method_00;
  void *method_01;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  method_00 = (void *)i;
  if (cRam0141ccdc == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    method_00 = extraout_r3;
  }
  pCVar2 = GetValue(__this,section,key,method_00);
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 2)) {
    return (System_String *)0x0;
  }
  if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    bVar7 = i == 0;
    if (i >= 0) {
      bVar7 = iVar3 == i;
    }
    if (bVar7 || (i < 0 || iVar3 < i)) {
      return (System_String *)0x0;
    }
    if (pCVar2->val_array2 != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&uStack_28,0x15);
      piVar4 = (int *)(*(code *)*puStack_24)(uStack_28,i);
      if (piVar4 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar4 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) &&
           (piVar4 != (int *)0x0)) {
          func_0x00e97d5c(&uStack_28,0x17,piVar4);
          iVar3 = (*(code *)*puStack_24)(uStack_28);
          bVar7 = j == 0;
          if (-1 < j) {
            bVar7 = iVar3 == j;
          }
          if (bVar7 || (-1 >= j || iVar3 < j)) {
            return (System_String *)0x0;
          }
          func_0x00e97d5c(&uStack_28,0x15,piVar4);
          pSVar5 = (System_String *)(*(code *)*puStack_24)(uStack_28,j);
          if (pSVar5 == (System_String *)0x0) {
            return (System_String *)0x0;
          }
          if (pSVar5->klass == *(void **)PTR_DAT_0127c380) {
            return pSVar5;
          }
          return (System_String *)0x0;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  pCVar2 = GetValue((Configure *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20),key_00,method_01)
  ;
  if ((pCVar2 == (Configure_Value *)0x0) || (pCVar2->type != 0)) {
    return (System_String *)0x0;
  }
  pCVar2->val_single = method_01;
  return (System_String *)0x1;
}



// bool Configure__SetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* val, const MethodInfo* method);
// RVA 0xe46f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetSingle
               (Configure *__this,System_String *section,System_String *key,System_String *val,
               void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,val);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
    return false;
  }
  pCVar1->val_single = val;
  return true;
}



// bool Configure__SetArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0xe4714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray(Configure *__this,System_String *section,System_String *key,
                        System_Collections_ArrayList *val,void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,val);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 1)) {
    return false;
  }
  pCVar1->val_array = val;
  return true;
}



// bool Configure__SetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0xe4730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray2
               (Configure *__this,System_String *section,System_String *key,
               System_Collections_ArrayList *val,void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,val);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 2)) {
    return false;
  }
  pCVar1->val_array2 = val;
  return true;
}



// Configure_Section_o* Configure__GetSection (Configure_o* __this, System_String_o* section, const MethodInfo* method);
// RVA 0xe474c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Section * Configure::GetSection(Configure *__this,System_String *section,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  Configure_Section *pCVar6;
  uint uVar7;
  System_String *a;
  int iVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cce0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cce0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  puVar2 = PTR_DAT_0127d820;
  puVar1 = PTR_DAT_0127c380;
  if (__this->m_configure != (System_Collections_ArrayList *)0x0) {
    iVar8 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 <= iVar8) {
        return (Configure_Section *)0x0;
      }
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      pCVar6 = (Configure_Section *)(*(code *)*puStack_24)(uStack_28,iVar8);
      if (pCVar6 == (Configure_Section *)0x0) break;
      uVar7 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
      if (((*(byte *)((int)pCVar6->klass + 0xa8) < uVar7) ||
          (*(int *)(*(int *)((int)pCVar6->klass + 0x58) + uVar7 * 4 + -4) != *(int *)puVar2)) ||
         (pCVar6 == (Configure_Section *)0x0)) break;
      a = pCVar6->section;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,a,section,(void *)0x0);
      if (bVar3) {
        return pCVar6;
      }
      iVar8 = iVar8 + 1;
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
    }
  }
  func_0x00e899f0();
  return (Configure_Section *)0x0;
}



