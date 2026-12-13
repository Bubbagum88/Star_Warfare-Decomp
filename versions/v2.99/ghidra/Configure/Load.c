// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__Load (Configure_o* __this, System_String_o* data, const MethodInfo* method);
// RVA 0x25ab28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::Load(Configure *__this,System_String *data,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *pSVar5;
  System_Collections_ArrayList *__this_00;
  int iVar6;
  uint uVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  System_String *pSVar10;
  int *unaff_r4;
  int *piVar11;
  int *piVar12;
  int unaff_r9;
  int unaff_r11;
  undefined4 *in_r12;
  undefined4 *in_stack_00000000;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000020;
  Configure *in_stack_00000024;
  int *method_00;
  
  pSVar5 = method;
  method_00 = unaff_r4;
  do {
    iVar3 = (*method)(unaff_r4,data);
    if (iVar3 <= unaff_r9) {
      return true;
    }
    pSVar4 = (System_String *)
             (**(code **)(*unaff_r4 + 0x15c))(unaff_r4,unaff_r9,*(undefined4 *)(*unaff_r4 + 0x160));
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
    if (iVar3 < 3) {
LAB_0026b15c:
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::IndexOf(pSVar4,0x3d,(void *)0x0);
      if (iVar3 == -1) {
        uVar7 = 0xffffffff;
      }
      else {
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
        pSVar10 = System.String::Trim(pSVar5,(void *)0x0);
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
        if (bVar1) {
          __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000020);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          iVar3 = unaff_r9;
          while( true ) {
            iVar3 = iVar3 + 1;
            if (unaff_r4 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
            if (iVar6 <= iVar3) break;
            pSVar5 = (System_String *)
                     (**(code **)(*unaff_r4 + 0x15c))
                               (unaff_r4,iVar3,*(undefined4 *)(*unaff_r4 + 0x160));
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
            iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
            if (iVar6 < 3) {
              return false;
            }
            if (bVar1) {
              func_0x00bbf674();
            }
            uVar2 = System.String::get_Chars(pSVar5,0,(void *)0x0);
            if (uVar2 != 0x28) {
              return false;
            }
            if (bVar1) {
              func_0x00bbf674();
              iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
            }
            uVar2 = System.String::get_Chars(pSVar5,iVar6 + -1,(void *)0x0);
            if (uVar2 != 0x29) {
              return false;
            }
            if (bVar1) {
              func_0x00bbf674();
              iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
            }
            pSVar5 = System.String::Substring(pSVar5,1,iVar6 + -2,(void *)0x0);
            if (__this_00 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_00->klass + 0x1a4))
                      (__this_00,pSVar5,*(undefined4 *)((int)__this_00->klass + 0x1a8));
          }
          piVar11 = *(int **)(unaff_r11 + -0x2c);
          if (piVar11 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar4 = (System_String *)
                   (**(code **)(*piVar11 + 0x15c))
                             (piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
          piVar11 = *(int **)(unaff_r11 + -0x30);
          if (piVar11 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = (System_String *)
                   (**(code **)(*piVar11 + 0x15c))
                             (piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
          pSVar5 = (System_String *)0x0;
          if ((pSVar4 != (System_String *)0x0) && (pSVar5 = pSVar4, pSVar4->klass != Load)) {
            pSVar5 = (System_String *)0x0;
          }
          pSVar4 = (System_String *)0x0;
          if (pSVar8 != (System_String *)0x0) {
            if (pSVar8->klass != (void *)*in_stack_00000000) {
              pSVar8 = (System_String *)0x0;
            }
            pSVar4 = pSVar8;
          }
          bVar1 = AddValueArray2(in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),pSVar10,
                                 __this_00,pSVar5,pSVar4,method_00);
          uVar7 = (uint)bVar1;
          unaff_r9 = iVar3;
        }
        else {
          piVar11 = *(int **)(unaff_r11 + -0x2c);
          piVar12 = *(int **)(unaff_r11 + -0x30);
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
                if (piVar11 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pSVar8 = (System_String *)
                         (**(code **)(*piVar11 + 0x15c))
                                   (piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
                if (piVar12 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pSVar9 = (System_String *)
                         (**(code **)(*piVar12 + 0x15c))
                                   (piVar12,unaff_r9,*(undefined4 *)(*piVar12 + 0x160));
                pSVar5 = (System_String *)0x0;
                if ((pSVar8 != (System_String *)0x0) &&
                   (pSVar5 = pSVar8, pSVar8->klass != (void *)*in_r12)) {
                  pSVar5 = (System_String *)0x0;
                }
                pSVar8 = (System_String *)0x0;
                if (pSVar9 != (System_String *)0x0) {
                  if (pSVar9->klass != in_stack_00000000) {
                    pSVar9 = (System_String *)0x0;
                  }
                  pSVar8 = pSVar9;
                }
                bVar1 = AddValueArray(in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),
                                      pSVar10,pSVar4,pSVar5,pSVar8,method_00);
                uVar7 = (uint)bVar1;
                goto LAB_0026b030;
              }
            }
          }
          if (piVar11 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = (System_String *)
                   (**(code **)(*piVar11 + 0x15c))
                             (piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
          if (piVar12 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar9 = (System_String *)
                   (**(code **)(*piVar12 + 0x15c))
                             (piVar12,unaff_r9,*(undefined4 *)(*piVar12 + 0x160));
          pSVar5 = (System_String *)0x0;
          if ((pSVar8 != (System_String *)0x0) &&
             (pSVar5 = pSVar8, pSVar8->klass != (void *)*in_stack_0000000c)) {
            pSVar5 = (System_String *)0x0;
          }
          pSVar8 = (System_String *)0x0;
          if (pSVar9 != (System_String *)0x0) {
            if (pSVar9->klass != (void *)*in_stack_00000010) {
              pSVar9 = (System_String *)0x0;
            }
            pSVar8 = pSVar9;
          }
          bVar1 = AddValueSingle(in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),pSVar10,
                                 pSVar4,pSVar5,pSVar8,method_00);
          uVar7 = (uint)bVar1;
        }
      }
    }
    else {
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar4,0,(void *)0x0);
      if (uVar2 != 0x5b) goto LAB_0026b15c;
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(pSVar4,iVar3 + -1,(void *)0x0);
      if (uVar2 != 0x5d) goto LAB_0026b15c;
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      }
      pSVar4 = System.String::Substring(pSVar4,1,iVar3 + -2,(void *)0x0);
      piVar11 = *(int **)(unaff_r11 + -0x2c);
      piVar12 = *(int **)(unaff_r11 + -0x30);
      *(System_String **)(unaff_r11 + -0x24) = pSVar4;
      if (piVar11 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar4 = (System_String *)
               (**(code **)(*piVar11 + 0x15c))(piVar11,unaff_r9,*(undefined4 *)(*piVar11 + 0x160));
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = (System_String *)
               (**(code **)(*piVar12 + 0x15c))(piVar12,unaff_r9,*(undefined4 *)(*piVar12 + 0x160));
      pSVar10 = (System_String *)0x0;
      if ((pSVar4 != (System_String *)0x0) &&
         (pSVar10 = pSVar4, pSVar4->klass != (void *)*in_stack_00000004)) {
        pSVar10 = (System_String *)0x0;
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar8 != (System_String *)0x0) {
        if (pSVar8->klass != (void *)*in_stack_00000008) {
          pSVar8 = (System_String *)0x0;
        }
        pSVar4 = pSVar8;
      }
      bVar1 = AddSection(in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),pSVar10,pSVar4,
                         pSVar5);
      uVar7 = (uint)bVar1;
    }
LAB_0026b030:
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r4 == (int *)0x0) {
      func_0x00bbf674(uVar7);
    }
    method = *(void **)(*unaff_r4 + 0x16c);
    data = *(System_String **)(*unaff_r4 + 0x170);
  } while( true );
}
