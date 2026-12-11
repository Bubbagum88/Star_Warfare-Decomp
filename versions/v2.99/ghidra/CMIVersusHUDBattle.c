// CMIVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CMIVersusHUDBattle___ctor (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x259e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::_ctor(CMIVersusHUDBattle *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  Configure *__this_00;
  uint uVar5;
  System_String *pSVar6;
  System_String *in_r2;
  System_String *pSVar7;
  System_Collections_ArrayList *in_r3;
  int *unaff_r4;
  int *piVar8;
  int *piVar9;
  int unaff_r9;
  int iVar10;
  int unaff_r11;
  undefined8 unaff_d14;
  undefined8 uVar11;
  undefined8 in_d31;
  System_String *in_stack_00000000;
  System_String *in_stack_00000004;
  void *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  int *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_00000038;
  Configure *in_stack_0000003c;
  
  uVar11 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar11,in_d31,2,1);
  __this_00 = (Configure *)0x0;
  do {
    bVar1 = Configure::AddValueArray2
                      (__this_00,method,in_r2,in_r3,in_stack_00000000,in_stack_00000004,
                       in_stack_00000008);
    uVar5 = (uint)bVar1;
    iVar10 = unaff_r9;
LAB_0026b030:
    iVar10 = iVar10 + 1;
    if (unaff_r4 == (int *)0x0) {
      func_0x00bbf674(uVar5);
    }
    iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
    if (iVar3 <= iVar10) {
      return;
    }
    pSVar4 = (System_String *)
             (**(code **)(*unaff_r4 + 0x15c))(unaff_r4,iVar10,*(undefined4 *)(*unaff_r4 + 0x160));
    if ((pSVar4 == (System_String *)0x0) || (pSVar4->klass != (void *)**(int **)(unaff_r11 + -0x28))
       ) {
      func_0x00bbf674();
      pSVar4 = (System_String *)0x0;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
    if (2 < iVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar4,0,(void *)0x0);
      if (uVar2 == 0x5b) {
        if (bVar1) {
          func_0x00bbf674();
          iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        }
        uVar2 = System.String::get_Chars(pSVar4,iVar3 + -1,(void *)0x0);
        if (uVar2 == 0x5d) {
          if (bVar1) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
          }
          pSVar4 = System.String::Substring(pSVar4,1,iVar3 + -2,(void *)0x0);
          piVar8 = *(int **)(unaff_r11 + -0x2c);
          piVar9 = *(int **)(unaff_r11 + -0x30);
          *(System_String **)(unaff_r11 + -0x24) = pSVar4;
          if (piVar8 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar4 = (System_String *)
                   (**(code **)(*piVar8 + 0x15c))(piVar8,iVar10,*(undefined4 *)(*piVar8 + 0x160));
          if (piVar9 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar6 = (System_String *)
                   (**(code **)(*piVar9 + 0x15c))(piVar9,iVar10,*(undefined4 *)(*piVar9 + 0x160));
          pSVar7 = (System_String *)0x0;
          if ((pSVar4 != (System_String *)0x0) &&
             (pSVar7 = pSVar4, pSVar4->klass != (void *)*in_stack_0000001c)) {
            pSVar7 = (System_String *)0x0;
          }
          pSVar4 = (System_String *)0x0;
          if (pSVar6 != (System_String *)0x0) {
            if (pSVar6->klass != (void *)*in_stack_00000020) {
              pSVar6 = (System_String *)0x0;
            }
            pSVar4 = pSVar6;
          }
          bVar1 = Configure::AddSection
                            (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar7,pSVar4,
                             in_stack_00000000);
          uVar5 = (uint)bVar1;
          goto LAB_0026b030;
        }
      }
    }
    if (bVar1) {
      func_0x00bbf674();
    }
    iVar3 = System.String::IndexOf(pSVar4,0x3d,(void *)0x0);
    if (iVar3 == -1) {
      uVar5 = 0xffffffff;
      goto LAB_0026b030;
    }
    if (bVar1) {
      func_0x00bbf674();
      pSVar7 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSVar7 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
    }
    pSVar4 = System.String::Substring(pSVar4,iVar3 + 1,(void *)0x0);
    if (pSVar7 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    in_r2 = System.String::Trim(pSVar7,(void *)0x0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.String::Trim(pSVar4,(void *)0x0);
    if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xb2) & 1) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar4,(System_String *)**(undefined4 **)(unaff_r11 + -0x38),
                       (void *)0x0);
    if (!bVar1) {
      piVar8 = *(int **)(unaff_r11 + -0x2c);
      piVar9 = *(int **)(unaff_r11 + -0x30);
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      if (2 < iVar3) {
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        uVar2 = System.String::get_Chars(pSVar4,0,(void *)0x0);
        if (uVar2 == 0x28) {
          if (pSVar4 == (System_String *)0x0) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
          }
          uVar2 = System.String::get_Chars(pSVar4,iVar3 + -1,(void *)0x0);
          if (uVar2 == 0x29) {
            if (pSVar4 == (System_String *)0x0) {
              func_0x00bbf674();
              iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
            }
            pSVar4 = System.String::Substring(pSVar4,1,iVar3 + -2,(void *)0x0);
            if (piVar8 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar8 + 0x15c))(piVar8,iVar10,*(undefined4 *)(*piVar8 + 0x160));
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar6 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))(piVar9,iVar10,*(undefined4 *)(*piVar9 + 0x160));
            in_stack_00000000 = (System_String *)0x0;
            if ((pSVar7 != (System_String *)0x0) &&
               (in_stack_00000000 = pSVar7, pSVar7->klass != (void *)*in_stack_0000000c)) {
              in_stack_00000000 = (System_String *)0x0;
            }
            pSVar7 = (System_String *)0x0;
            if (pSVar6 != (System_String *)0x0) {
              if (pSVar6->klass != (void *)*in_stack_00000010) {
                pSVar6 = (System_String *)0x0;
              }
              pSVar7 = pSVar6;
            }
            bVar1 = Configure::AddValueArray
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),in_r2,pSVar4
                               ,in_stack_00000000,pSVar7,in_stack_00000008);
            uVar5 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar8 + 0x15c))(piVar8,iVar10,*(undefined4 *)(*piVar8 + 0x160));
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))(piVar9,iVar10,*(undefined4 *)(*piVar9 + 0x160));
      in_stack_00000000 = (System_String *)0x0;
      if ((pSVar7 != (System_String *)0x0) &&
         (in_stack_00000000 = pSVar7, pSVar7->klass != (void *)*in_stack_00000024)) {
        in_stack_00000000 = (System_String *)0x0;
      }
      pSVar7 = (System_String *)0x0;
      if (pSVar6 != (System_String *)0x0) {
        if (pSVar6->klass != (void *)*in_stack_00000028) {
          pSVar6 = (System_String *)0x0;
        }
        pSVar7 = pSVar6;
      }
      bVar1 = Configure::AddValueSingle
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),in_r2,pSVar4,
                         in_stack_00000000,pSVar7,in_stack_00000008);
      uVar5 = (uint)bVar1;
      goto LAB_0026b030;
    }
    in_r3 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000038);
    System.Collections.ArrayList::_ctor(in_r3,(void *)0x0);
    unaff_r9 = iVar10;
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
      if (iVar3 <= unaff_r9) break;
      pSVar4 = (System_String *)
               (**(code **)(*unaff_r4 + 0x15c))
                         (unaff_r4,unaff_r9,*(undefined4 *)(*unaff_r4 + 0x160));
      if ((pSVar4 == (System_String *)0x0) ||
         (pSVar4->klass != (void *)**(int **)(unaff_r11 + -0x20))) {
        func_0x00bbf674();
        pSVar4 = (System_String *)0x0;
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar2 = System.String::get_Chars(pSVar4,0,(void *)0x0);
      if (uVar2 == 0x29) break;
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      if (iVar3 < 3) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar4,0,(void *)0x0);
      if (uVar2 != 0x28) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(pSVar4,iVar3 + -1,(void *)0x0);
      if (uVar2 != 0x29) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      }
      pSVar4 = System.String::Substring(pSVar4,1,iVar3 + -2,(void *)0x0);
      if (in_r3 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)in_r3->klass + 0x1a4))
                (in_r3,pSVar4,*(undefined4 *)((int)in_r3->klass + 0x1a8));
    }
    piVar8 = *(int **)(unaff_r11 + -0x2c);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)(*piVar8 + 0x15c))(piVar8,iVar10,*(undefined4 *)(*piVar8 + 0x160));
    piVar8 = *(int **)(unaff_r11 + -0x30);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar7 = (System_String *)
             (**(code **)(*piVar8 + 0x15c))(piVar8,iVar10,*(undefined4 *)(*piVar8 + 0x160));
    in_stack_00000000 = (System_String *)0x0;
    if ((pSVar4 != (System_String *)0x0) &&
       (in_stack_00000000 = pSVar4, pSVar4->klass != (void *)*in_stack_00000014)) {
      in_stack_00000000 = (System_String *)0x0;
    }
    in_stack_00000004 = (System_String *)0x0;
    if (pSVar7 != (System_String *)0x0) {
      if (pSVar7->klass != (void *)*in_stack_00000018) {
        pSVar7 = (System_String *)0x0;
      }
      in_stack_00000004 = pSVar7;
    }
    method = *(void **)(unaff_r11 + -0x24);
    __this_00 = in_stack_0000003c;
  } while( true );
}



// void CMIVersusHUDBattle__OnCreate (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x259e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnCreate(CMIVersusHUDBattle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIVersusHUDBattle__OnUpdate (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x25a048

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnUpdate(CMIVersusHUDBattle *__this,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 * 2) = (short)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIVersusHUDBattle__UpdateWinTime (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x25a088

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::UpdateWinTime(CMIVersusHUDBattle *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIVersusHUDBattle__OnDestroy (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x25a08c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnDestroy(CMIVersusHUDBattle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIVersusHUDBattle__DoAutoBalance (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x25a0ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::DoAutoBalance(CMIVersusHUDBattle *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_Collections_ArrayList *__this_00;
  uint uVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  System_String *pSVar7;
  undefined1 *length;
  System_String *pSVar8;
  int *piVar9;
  System_String *unaff_r6;
  int *piVar10;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  System_String *in_stack_0000001c;
  int in_stack_00000020;
  undefined4 *in_stack_00000028;
  Configure *in_stack_0000002c;
  undefined1 auStackY_90 [128];
  System_String *pSVar11;
  
  pSVar11 = (System_String *)0xe1a01008;
  length = auStackY_90 + 0x80;
code_r0x0026b56c:
  pSVar5 = System.String::Substring(unaff_r6,1,(int)length,(void *)0x0);
  piVar9 = *(int **)(unaff_r11 + -0x2c);
  piVar10 = *(int **)(unaff_r11 + -0x30);
  *(System_String **)(unaff_r11 + -0x24) = pSVar5;
  if (piVar9 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = (System_String *)
           (**(code **)(*piVar9 + 0x15c))(piVar9,unaff_r9,*(undefined4 *)(*piVar9 + 0x160));
  if (piVar10 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = (System_String *)
           (**(code **)(*piVar10 + 0x15c))(piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
  pSVar8 = (System_String *)0x0;
  if ((pSVar5 != (System_String *)0x0) &&
     (pSVar8 = pSVar5, pSVar5->klass != (void *)*in_stack_0000000c)) {
    pSVar8 = (System_String *)0x0;
  }
  pSVar5 = (System_String *)0x0;
  if (pSVar6 != (System_String *)0x0) {
    if (pSVar6->klass != (void *)*in_stack_00000010) {
      pSVar6 = (System_String *)0x0;
    }
    pSVar5 = pSVar6;
  }
  bVar1 = Configure::AddSection
                    (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),pSVar8,pSVar5,pSVar11)
  ;
  uVar4 = (uint)bVar1;
LAB_0026b030:
  do {
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r8 == (int *)0x0) {
      func_0x00bbf674(uVar4);
    }
    iVar3 = (**(code **)(*unaff_r8 + 0x16c))(unaff_r8,*(undefined4 *)(*unaff_r8 + 0x170));
    if (iVar3 <= unaff_r9) {
      return;
    }
    unaff_r6 = (System_String *)
               (**(code **)(*unaff_r8 + 0x15c))
                         (unaff_r8,unaff_r9,*(undefined4 *)(*unaff_r8 + 0x160));
    if ((unaff_r6 == (System_String *)0x0) ||
       (unaff_r6->klass != (void *)**(int **)(unaff_r11 + -0x28))) {
      func_0x00bbf674();
      unaff_r6 = (System_String *)0x0;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar3 = System.String::get_Length(unaff_r6,(void *)0x0);
    if (2 < iVar3) {
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(unaff_r6,0,(void *)0x0);
      if (uVar2 == 0x5b) {
        if (bVar1) {
          func_0x00bbf674();
          iVar3 = System.String::get_Length(unaff_r6,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar3 = System.String::get_Length(unaff_r6,(void *)0x0);
        }
        uVar2 = System.String::get_Chars(unaff_r6,iVar3 + -1,(void *)0x0);
        if (uVar2 == 0x5d) break;
      }
    }
    if (bVar1) {
      func_0x00bbf674();
    }
    iVar3 = System.String::IndexOf(unaff_r6,0x3d,(void *)0x0);
    if (iVar3 != -1) {
      if (bVar1) {
        func_0x00bbf674();
        pSVar11 = System.String::Substring(unaff_r6,0,iVar3,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        pSVar11 = System.String::Substring(unaff_r6,0,iVar3,(void *)0x0);
      }
      pSVar5 = System.String::Substring(unaff_r6,iVar3 + 1,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = System.String::Trim(pSVar11,(void *)0x0);
      if (pSVar5 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = System.String::Trim(pSVar5,(void *)0x0);
      if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality
                        ((void *)0x0,pSVar5,(System_String *)**(undefined4 **)(unaff_r11 + -0x38),
                         (void *)0x0);
      if (bVar1) {
        in_stack_0000001c = pSVar8;
        __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000028);
        System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
        in_stack_00000020 = unaff_r9;
        while( true ) {
          unaff_r9 = unaff_r9 + 1;
          if (unaff_r8 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)(*unaff_r8 + 0x16c))(unaff_r8,*(undefined4 *)(*unaff_r8 + 0x170));
          if (iVar3 <= unaff_r9) break;
          pSVar11 = (System_String *)
                    (**(code **)(*unaff_r8 + 0x15c))
                              (unaff_r8,unaff_r9,*(undefined4 *)(*unaff_r8 + 0x160));
          if ((pSVar11 == (System_String *)0x0) ||
             (pSVar11->klass != (void *)**(int **)(unaff_r11 + -0x20))) {
            func_0x00bbf674();
            pSVar11 = (System_String *)0x0;
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          uVar2 = System.String::get_Chars(pSVar11,0,(void *)0x0);
          if (uVar2 == 0x29) break;
          if (bVar1) {
            func_0x00bbf674();
          }
          iVar3 = System.String::get_Length(pSVar11,(void *)0x0);
          if (iVar3 < 3) {
            return;
          }
          if (bVar1) {
            func_0x00bbf674();
          }
          uVar2 = System.String::get_Chars(pSVar11,0,(void *)0x0);
          if (uVar2 != 0x28) {
            return;
          }
          if (bVar1) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length(pSVar11,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar11,(void *)0x0);
          }
          uVar2 = System.String::get_Chars(pSVar11,iVar3 + -1,(void *)0x0);
          if (uVar2 != 0x29) {
            return;
          }
          if (bVar1) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length(pSVar11,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar11,(void *)0x0);
          }
          pSVar11 = System.String::Substring(pSVar11,1,iVar3 + -2,(void *)0x0);
          if (__this_00 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)__this_00->klass + 0x1a4))
                    (__this_00,pSVar11,*(undefined4 *)((int)__this_00->klass + 0x1a8));
        }
        piVar9 = *(int **)(unaff_r11 + -0x2c);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = in_stack_00000020;
        pSVar5 = (System_String *)
                 (**(code **)(*piVar9 + 0x15c))
                           (piVar9,in_stack_00000020,*(undefined4 *)(*piVar9 + 0x160));
        piVar9 = *(int **)(unaff_r11 + -0x30);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        pSVar8 = (System_String *)
                 (**(code **)(*piVar9 + 0x15c))(piVar9,iVar3,*(undefined4 *)(*piVar9 + 0x160));
        pSVar11 = (System_String *)0x0;
        if ((pSVar5 != (System_String *)0x0) &&
           (pSVar11 = pSVar5, pSVar5->klass != (void *)*in_stack_00000004)) {
          pSVar11 = (System_String *)0x0;
        }
        pSVar5 = (System_String *)0x0;
        if (pSVar8 != (System_String *)0x0) {
          if (pSVar8->klass != (void *)*in_stack_00000008) {
            pSVar8 = (System_String *)0x0;
          }
          pSVar5 = pSVar8;
        }
        bVar1 = Configure::AddValueArray2
                          (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),
                           in_stack_0000001c,__this_00,pSVar11,pSVar5,register0x00000054);
        uVar4 = (uint)bVar1;
        goto LAB_0026b030;
      }
      piVar9 = *(int **)(unaff_r11 + -0x2c);
      piVar10 = *(int **)(unaff_r11 + -0x30);
      if (pSVar5 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
      if (2 < iVar3) {
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        uVar2 = System.String::get_Chars(pSVar5,0,(void *)0x0);
        if (uVar2 == 0x28) {
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
          }
          uVar2 = System.String::get_Chars(pSVar5,iVar3 + -1,(void *)0x0);
          if (uVar2 == 0x29) {
            if (pSVar5 == (System_String *)0x0) {
              func_0x00bbf674();
              iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
            }
            pSVar5 = System.String::Substring(pSVar5,1,iVar3 + -2,(void *)0x0);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar6 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))
                               (piVar9,unaff_r9,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
            pSVar11 = (System_String *)0x0;
            if ((pSVar6 != (System_String *)0x0) &&
               (pSVar11 = pSVar6, pSVar6->klass != DoAutoBalance)) {
              pSVar11 = (System_String *)0x0;
            }
            pSVar6 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != (void *)*in_stack_00000000) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar6 = pSVar7;
            }
            bVar1 = Configure::AddValueArray
                              (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),pSVar8,
                               pSVar5,pSVar11,pSVar6,register0x00000054);
            uVar4 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))(piVar9,unaff_r9,*(undefined4 *)(*piVar9 + 0x160));
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar10 + 0x15c))(piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
      pSVar11 = (System_String *)0x0;
      if ((pSVar6 != (System_String *)0x0) &&
         (pSVar11 = pSVar6, pSVar6->klass != (void *)*in_stack_00000014)) {
        pSVar11 = (System_String *)0x0;
      }
      pSVar6 = (System_String *)0x0;
      if (pSVar7 != (System_String *)0x0) {
        if (pSVar7->klass != (void *)*in_stack_00000018) {
          pSVar7 = (System_String *)0x0;
        }
        pSVar6 = pSVar7;
      }
      bVar1 = Configure::AddValueSingle
                        (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),pSVar8,pSVar5,
                         pSVar11,pSVar6,register0x00000054);
      uVar4 = (uint)bVar1;
      goto LAB_0026b030;
    }
    uVar4 = 0xffffffff;
  } while( true );
  if (bVar1) {
    func_0x00bbf674();
    iVar3 = System.String::get_Length(unaff_r6,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar3 = System.String::get_Length(unaff_r6,(void *)0x0);
  }
  length = (undefined1 *)(iVar3 + -2);
  goto code_r0x0026b56c;
}



