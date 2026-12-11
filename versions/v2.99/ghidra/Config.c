// Config - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Config___ctor (Config_o* __this, const MethodInfo* method);
// RVA 0x25a744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Config::_ctor(Config *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *pSVar5;
  uint uVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  code *in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar9;
  int *piVar10;
  int unaff_r7;
  System_Collections_ArrayList *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  void *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  System_String *in_stack_0000002c;
  undefined4 *in_stack_00000038;
  Configure *in_stack_0000003c;
  
  do {
    pSVar4 = (System_String *)(*in_r3)(unaff_r5,unaff_r7);
    piVar9 = *(int **)(unaff_r11 + -0x30);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = (System_String *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,unaff_r7,*(undefined4 *)(*piVar9 + 0x160));
    pSVar8 = (System_String *)0x0;
    if ((pSVar4 != (System_String *)0x0) &&
       (pSVar8 = pSVar4, pSVar4->klass != (void *)*in_stack_00000014)) {
      pSVar8 = (System_String *)0x0;
    }
    pSVar4 = (System_String *)0x0;
    if (pSVar5 != (System_String *)0x0) {
      if (pSVar5->klass != (void *)*in_stack_00000018) {
        pSVar5 = (System_String *)0x0;
      }
      pSVar4 = pSVar5;
    }
    bVar1 = Configure::AddValueArray2
                      (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),in_stack_0000002c,
                       unaff_r8,pSVar8,pSVar4,in_stack_00000008);
    uVar6 = (uint)bVar1;
    unaff_r7 = unaff_r9;
LAB_0026b030:
    unaff_r7 = unaff_r7 + 1;
    if (unaff_r4 == (int *)0x0) {
      func_0x00bbf674(uVar6);
    }
    iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
    if (iVar3 <= unaff_r7) {
      return;
    }
    pSVar4 = (System_String *)
             (**(code **)(*unaff_r4 + 0x15c))(unaff_r4,unaff_r7,*(undefined4 *)(*unaff_r4 + 0x160));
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
          piVar9 = *(int **)(unaff_r11 + -0x2c);
          piVar10 = *(int **)(unaff_r11 + -0x30);
          *(System_String **)(unaff_r11 + -0x24) = pSVar4;
          if (piVar9 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar4 = (System_String *)
                   (**(code **)(*piVar9 + 0x15c))(piVar9,unaff_r7,*(undefined4 *)(*piVar9 + 0x160));
          if (piVar10 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = (System_String *)
                   (**(code **)(*piVar10 + 0x15c))
                             (piVar10,unaff_r7,*(undefined4 *)(*piVar10 + 0x160));
          pSVar5 = (System_String *)0x0;
          if ((pSVar4 != (System_String *)0x0) &&
             (pSVar5 = pSVar4, pSVar4->klass != (void *)*in_stack_0000001c)) {
            pSVar5 = (System_String *)0x0;
          }
          pSVar4 = (System_String *)0x0;
          if (pSVar7 != (System_String *)0x0) {
            if (pSVar7->klass != (void *)*in_stack_00000020) {
              pSVar7 = (System_String *)0x0;
            }
            pSVar4 = pSVar7;
          }
          bVar1 = Configure::AddSection
                            (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar5,pSVar4,
                             pSVar8);
          uVar6 = (uint)bVar1;
          goto LAB_0026b030;
        }
      }
    }
    if (bVar1) {
      func_0x00bbf674();
    }
    iVar3 = System.String::IndexOf(pSVar4,0x3d,(void *)0x0);
    if (iVar3 == -1) {
      uVar6 = 0xffffffff;
      goto LAB_0026b030;
    }
    if (bVar1) {
      func_0x00bbf674();
      pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
    }
    pSVar4 = System.String::Substring(pSVar4,iVar3 + 1,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    in_stack_0000002c = System.String::Trim(pSVar8,(void *)0x0);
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
      piVar9 = *(int **)(unaff_r11 + -0x2c);
      piVar10 = *(int **)(unaff_r11 + -0x30);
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
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar5 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))
                               (piVar9,unaff_r7,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,unaff_r7,*(undefined4 *)(*piVar10 + 0x160));
            pSVar8 = (System_String *)0x0;
            if ((pSVar5 != (System_String *)0x0) &&
               (pSVar8 = pSVar5, pSVar5->klass != (void *)*in_stack_0000000c)) {
              pSVar8 = (System_String *)0x0;
            }
            pSVar5 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != (void *)*in_stack_00000010) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar5 = pSVar7;
            }
            bVar1 = Configure::AddValueArray
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),
                               in_stack_0000002c,pSVar4,pSVar8,pSVar5,in_stack_00000008);
            uVar6 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))(piVar9,unaff_r7,*(undefined4 *)(*piVar9 + 0x160));
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar10 + 0x15c))(piVar10,unaff_r7,*(undefined4 *)(*piVar10 + 0x160));
      pSVar8 = (System_String *)0x0;
      if ((pSVar5 != (System_String *)0x0) &&
         (pSVar8 = pSVar5, pSVar5->klass != (void *)*in_stack_00000024)) {
        pSVar8 = (System_String *)0x0;
      }
      pSVar5 = (System_String *)0x0;
      if (pSVar7 != (System_String *)0x0) {
        if (pSVar7->klass != (void *)*in_stack_00000028) {
          pSVar7 = (System_String *)0x0;
        }
        pSVar5 = pSVar7;
      }
      bVar1 = Configure::AddValueSingle
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),in_stack_0000002c,
                         pSVar4,pSVar8,pSVar5,in_stack_00000008);
      uVar6 = (uint)bVar1;
      goto LAB_0026b030;
    }
    unaff_r8 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000038);
    System.Collections.ArrayList::_ctor(unaff_r8,(void *)0x0);
    unaff_r9 = unaff_r7;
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
      if (unaff_r8 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)unaff_r8->klass + 0x1a4))
                (unaff_r8,pSVar4,*(undefined4 *)((int)unaff_r8->klass + 0x1a8));
    }
    unaff_r5 = *(int **)(unaff_r11 + -0x2c);
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    in_r3 = *(code **)(*unaff_r5 + 0x15c);
  } while( true );
}



// void Config__Load (Config_o* __this, const MethodInfo* method);
// RVA 0x25a74c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Config::Load(Config *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *pSVar5;
  Configure *__this_00;
  uint uVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  System_String *in_r2;
  System_String *pSVar9;
  System_Collections_ArrayList *in_r3;
  System_String *unaff_r4;
  int *piVar10;
  int *piVar11;
  int unaff_r9;
  int unaff_r11;
  System_String *in_r12;
  undefined4 *in_stack_00000000;
  int *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  System_String *in_stack_0000001c;
  int in_stack_00000020;
  undefined4 *in_stack_00000028;
  Configure *in_stack_0000002c;
  
  __this_00 = (Configure *)0x0;
  pSVar5 = unaff_r4;
  do {
    bVar1 = Configure::AddValueArray2(__this_00,method,in_r2,in_r3,pSVar5,in_r12,register0x00000054)
    ;
    uVar6 = (uint)bVar1;
LAB_0026b030:
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r4 == (System_String *)0x0) {
      func_0x00bbf674(uVar6);
    }
    iVar3 = (**(code **)((int)unaff_r4->klass + 0x16c))
                      (unaff_r4,*(undefined4 *)((int)unaff_r4->klass + 0x170));
    if (iVar3 <= unaff_r9) {
      return;
    }
    pSVar4 = (System_String *)
             (**(code **)((int)unaff_r4->klass + 0x15c))
                       (unaff_r4,unaff_r9,*(undefined4 *)((int)unaff_r4->klass + 0x160));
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
          piVar10 = *(int **)(unaff_r11 + -0x2c);
          piVar11 = *(int **)(unaff_r11 + -0x30);
          *(System_String **)(unaff_r11 + -0x24) = pSVar4;
          if (piVar10 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar4 = (System_String *)
                   (**(code **)(*piVar10 + 0x15c))
                             (piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
          if (piVar11 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = (System_String *)
                   (**(code **)(*piVar11 + 0x15c))
                             (piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
          pSVar9 = (System_String *)0x0;
          if ((pSVar4 != (System_String *)0x0) &&
             (pSVar9 = pSVar4, pSVar4->klass != (void *)*in_stack_0000000c)) {
            pSVar9 = (System_String *)0x0;
          }
          pSVar4 = (System_String *)0x0;
          if (pSVar7 != (System_String *)0x0) {
            if (pSVar7->klass != (void *)*in_stack_00000010) {
              pSVar7 = (System_String *)0x0;
            }
            pSVar4 = pSVar7;
          }
          bVar1 = Configure::AddSection
                            (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),pSVar9,pSVar4,
                             pSVar5);
          uVar6 = (uint)bVar1;
          goto LAB_0026b030;
        }
      }
    }
    if (bVar1) {
      func_0x00bbf674();
    }
    iVar3 = System.String::IndexOf(pSVar4,0x3d,(void *)0x0);
    if (iVar3 == -1) {
      uVar6 = 0xffffffff;
      goto LAB_0026b030;
    }
    if (bVar1) {
      func_0x00bbf674();
      pSVar5 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSVar5 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
    }
    pSVar4 = System.String::Substring(pSVar4,iVar3 + 1,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = System.String::Trim(pSVar5,(void *)0x0);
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
      piVar10 = *(int **)(unaff_r11 + -0x2c);
      piVar11 = *(int **)(unaff_r11 + -0x30);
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
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
            if (piVar11 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar8 = (System_String *)
                     (**(code **)(*piVar11 + 0x15c))
                               (piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
            pSVar5 = (System_String *)0x0;
            if ((pSVar7 != (System_String *)0x0) && (pSVar5 = pSVar7, pSVar7->klass != Load)) {
              pSVar5 = (System_String *)0x0;
            }
            pSVar7 = (System_String *)0x0;
            if (pSVar8 != (System_String *)0x0) {
              if (pSVar8->klass != (void *)*in_stack_00000000) {
                pSVar8 = (System_String *)0x0;
              }
              pSVar7 = pSVar8;
            }
            bVar1 = Configure::AddValueArray
                              (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),pSVar9,
                               pSVar4,pSVar5,pSVar7,register0x00000054);
            uVar6 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar10 + 0x15c))(piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
      if (piVar11 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = (System_String *)
               (**(code **)(*piVar11 + 0x15c))(piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
      pSVar5 = (System_String *)0x0;
      if ((pSVar7 != (System_String *)0x0) &&
         (pSVar5 = pSVar7, pSVar7->klass != (void *)*in_stack_00000014)) {
        pSVar5 = (System_String *)0x0;
      }
      pSVar7 = (System_String *)0x0;
      if (pSVar8 != (System_String *)0x0) {
        if (pSVar8->klass != (void *)*in_stack_00000018) {
          pSVar8 = (System_String *)0x0;
        }
        pSVar7 = pSVar8;
      }
      bVar1 = Configure::AddValueSingle
                        (in_stack_0000002c,*(System_String **)(unaff_r11 + -0x24),pSVar9,pSVar4,
                         pSVar5,pSVar7,register0x00000054);
      uVar6 = (uint)bVar1;
      goto LAB_0026b030;
    }
    in_stack_0000001c = pSVar9;
    in_r3 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000028);
    System.Collections.ArrayList::_ctor(in_r3,(void *)0x0);
    in_stack_00000020 = unaff_r9;
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)unaff_r4->klass + 0x16c))
                        (unaff_r4,*(undefined4 *)((int)unaff_r4->klass + 0x170));
      if (iVar3 <= unaff_r9) break;
      pSVar5 = (System_String *)
               (**(code **)((int)unaff_r4->klass + 0x15c))
                         (unaff_r4,unaff_r9,*(undefined4 *)((int)unaff_r4->klass + 0x160));
      if ((pSVar5 == (System_String *)0x0) ||
         (pSVar5->klass != (void *)**(int **)(unaff_r11 + -0x20))) {
        func_0x00bbf674();
        pSVar5 = (System_String *)0x0;
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar2 = System.String::get_Chars(pSVar5,0,(void *)0x0);
      if (uVar2 == 0x29) break;
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
      if (iVar3 < 3) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar5,0,(void *)0x0);
      if (uVar2 != 0x28) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(pSVar5,iVar3 + -1,(void *)0x0);
      if (uVar2 != 0x29) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
      }
      pSVar5 = System.String::Substring(pSVar5,1,iVar3 + -2,(void *)0x0);
      if (in_r3 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)in_r3->klass + 0x1a4))
                (in_r3,pSVar5,*(undefined4 *)((int)in_r3->klass + 0x1a8));
    }
    piVar10 = *(int **)(unaff_r11 + -0x2c);
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = in_stack_00000020;
    pSVar4 = (System_String *)
             (**(code **)(*piVar10 + 0x15c))
                       (piVar10,in_stack_00000020,*(undefined4 *)(*piVar10 + 0x160));
    piVar10 = *(int **)(unaff_r11 + -0x30);
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = (System_String *)
             (**(code **)(*piVar10 + 0x15c))(piVar10,iVar3,*(undefined4 *)(*piVar10 + 0x160));
    pSVar5 = (System_String *)0x0;
    if ((pSVar4 != (System_String *)0x0) &&
       (pSVar5 = pSVar4, pSVar4->klass != (void *)*in_stack_00000004)) {
      pSVar5 = (System_String *)0x0;
    }
    in_r12 = (System_String *)0x0;
    if (pSVar9 != (System_String *)0x0) {
      if (pSVar9->klass != (void *)*in_stack_00000008) {
        pSVar9 = (System_String *)0x0;
      }
      in_r12 = pSVar9;
    }
    method = *(void **)(unaff_r11 + -0x24);
    __this_00 = in_stack_0000002c;
    in_r2 = in_stack_0000001c;
  } while( true );
}



// System_String_o* Config__GetIP (Config_o* __this, const MethodInfo* method);
// RVA 0x25aa9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Config::GetIP(Config *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Config__GetPort (Config_o* __this, const MethodInfo* method);
// RVA 0x25aaa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Config::GetPort(Config *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *pSVar5;
  uint uVar6;
  System_String *pSVar7;
  int in_r2;
  System_String *pSVar8;
  int *unaff_r4;
  int *piVar9;
  int *piVar10;
  System_Collections_ArrayList *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  void *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  System_String *in_stack_0000002c;
  int in_stack_00000030;
  undefined4 *in_stack_00000038;
  Configure *in_stack_0000003c;
  
  do {
    iVar3 = (**(code **)(in_r2 + 0x16c))(unaff_r4,*(undefined4 *)(in_r2 + 0x170));
    if (unaff_r9 < iVar3) {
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
      if (uVar2 == 0x29) goto LAB_0026b490;
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      if (iVar3 < 3) {
        return 0;
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar4,0,(void *)0x0);
      if (uVar2 != 0x28) {
        return 0;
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
        return 0;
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
      if (unaff_r8 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)unaff_r8->klass + 0x1a4))
                (unaff_r8,pSVar4,*(undefined4 *)((int)unaff_r8->klass + 0x1a8));
    }
    else {
LAB_0026b490:
      piVar9 = *(int **)(unaff_r11 + -0x2c);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar4 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))
                         (piVar9,in_stack_00000030,*(undefined4 *)(*piVar9 + 0x160));
      piVar9 = *(int **)(unaff_r11 + -0x30);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))
                         (piVar9,in_stack_00000030,*(undefined4 *)(*piVar9 + 0x160));
      pSVar8 = (System_String *)0x0;
      if ((pSVar4 != (System_String *)0x0) &&
         (pSVar8 = pSVar4, pSVar4->klass != (void *)*in_stack_00000014)) {
        pSVar8 = (System_String *)0x0;
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar5 != (System_String *)0x0) {
        if (pSVar5->klass != (void *)*in_stack_00000018) {
          pSVar5 = (System_String *)0x0;
        }
        pSVar4 = pSVar5;
      }
      bVar1 = Configure::AddValueArray2
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),in_stack_0000002c,
                         unaff_r8,pSVar8,pSVar4,in_stack_00000008);
      uVar6 = (uint)bVar1;
LAB_0026b030:
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r4 == (int *)0x0) {
        func_0x00bbf674(uVar6);
      }
      iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
      if (iVar3 <= unaff_r9) {
        return 1;
      }
      pSVar4 = (System_String *)
               (**(code **)(*unaff_r4 + 0x15c))
                         (unaff_r4,unaff_r9,*(undefined4 *)(*unaff_r4 + 0x160));
      if ((pSVar4 == (System_String *)0x0) ||
         (pSVar4->klass != (void *)**(int **)(unaff_r11 + -0x28))) {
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
            piVar9 = *(int **)(unaff_r11 + -0x2c);
            piVar10 = *(int **)(unaff_r11 + -0x30);
            *(System_String **)(unaff_r11 + -0x24) = pSVar4;
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar4 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))
                               (piVar9,unaff_r9,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
            pSVar5 = (System_String *)0x0;
            if ((pSVar4 != (System_String *)0x0) &&
               (pSVar5 = pSVar4, pSVar4->klass != (void *)*in_stack_0000001c)) {
              pSVar5 = (System_String *)0x0;
            }
            pSVar4 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != (void *)*in_stack_00000020) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar4 = pSVar7;
            }
            bVar1 = Configure::AddSection
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar5,
                               pSVar4,pSVar8);
            uVar6 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::IndexOf(pSVar4,0x3d,(void *)0x0);
      if (iVar3 == -1) {
        uVar6 = 0xffffffff;
        goto LAB_0026b030;
      }
      if (bVar1) {
        func_0x00bbf674();
        pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
      }
      pSVar4 = System.String::Substring(pSVar4,iVar3 + 1,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      in_stack_0000002c = System.String::Trim(pSVar8,(void *)0x0);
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
        piVar9 = *(int **)(unaff_r11 + -0x2c);
        piVar10 = *(int **)(unaff_r11 + -0x30);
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
              if (piVar9 == (int *)0x0) {
                func_0x00bbf674();
              }
              pSVar5 = (System_String *)
                       (**(code **)(*piVar9 + 0x15c))
                                 (piVar9,unaff_r9,*(undefined4 *)(*piVar9 + 0x160));
              if (piVar10 == (int *)0x0) {
                func_0x00bbf674();
              }
              pSVar7 = (System_String *)
                       (**(code **)(*piVar10 + 0x15c))
                                 (piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160));
              pSVar8 = (System_String *)0x0;
              if ((pSVar5 != (System_String *)0x0) &&
                 (pSVar8 = pSVar5, pSVar5->klass != (void *)*in_stack_0000000c)) {
                pSVar8 = (System_String *)0x0;
              }
              pSVar5 = (System_String *)0x0;
              if (pSVar7 != (System_String *)0x0) {
                if (pSVar7->klass != (void *)*in_stack_00000010) {
                  pSVar7 = (System_String *)0x0;
                }
                pSVar5 = pSVar7;
              }
              bVar1 = Configure::AddValueArray
                                (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),
                                 in_stack_0000002c,pSVar4,pSVar8,pSVar5,in_stack_00000008);
              uVar6 = (uint)bVar1;
              goto LAB_0026b030;
            }
          }
        }
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = (System_String *)
                 (**(code **)(*piVar9 + 0x15c))(piVar9,unaff_r9,*(undefined4 *)(*piVar9 + 0x160));
        if (piVar10 == (int *)0x0) {
          func_0x00bbf674();
        }
        pSVar7 = (System_String *)
                 (**(code **)(*piVar10 + 0x15c))(piVar10,unaff_r9,*(undefined4 *)(*piVar10 + 0x160))
        ;
        pSVar8 = (System_String *)0x0;
        if ((pSVar5 != (System_String *)0x0) &&
           (pSVar8 = pSVar5, pSVar5->klass != (void *)*in_stack_00000024)) {
          pSVar8 = (System_String *)0x0;
        }
        pSVar5 = (System_String *)0x0;
        if (pSVar7 != (System_String *)0x0) {
          if (pSVar7->klass != (void *)*in_stack_00000028) {
            pSVar7 = (System_String *)0x0;
          }
          pSVar5 = pSVar7;
        }
        bVar1 = Configure::AddValueSingle
                          (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),
                           in_stack_0000002c,pSVar4,pSVar8,pSVar5,in_stack_00000008);
        uVar6 = (uint)bVar1;
        goto LAB_0026b030;
      }
      unaff_r8 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000038);
      System.Collections.ArrayList::_ctor(unaff_r8,(void *)0x0);
      in_stack_00000030 = unaff_r9;
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r4 == (int *)0x0) {
      func_0x00bbf674();
    }
    in_r2 = *unaff_r4;
  } while( true );
}



