// ComponentUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ComponentUI__RemoveButtonListener (ComponentUI_o* __this, UnityEngine_GameObject_o* button, const MethodInfo* method);
// RVA 0x25a374

/* WARNING: Removing unreachable block (ram,0x0026b03c) */
/* WARNING: Removing unreachable block (ram,0x0026b2ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::RemoveButtonListener
               (ComponentUI *__this,UnityEngine_GameObject *button,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *pSVar5;
  System_Collections_ArrayList *pSVar6;
  Configure *__this_00;
  System_String *pSVar7;
  System_Collections_ArrayList *comment2;
  System_String *pSVar8;
  System_Collections_ArrayList *in_r3;
  void *unaff_r4;
  int *piVar9;
  int *piVar10;
  int unaff_r9;
  int iVar11;
  int unaff_r11;
  undefined4 *in_r12;
  undefined8 unaff_d14;
  undefined8 uVar12;
  undefined8 in_d31;
  int *in_stack_00000000;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 *in_stack_00000020;
  Configure *in_stack_00000024;
  
  *(short *)&__this->klass = (short)__this;
  *(undefined2 *)&button[1].klass = 0x60;
  iRam96444400 = CONCAT22(0x60,(undefined2)iRam96444400);
  uVar12 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar12 = VectorRoundHalvingAdd(uVar12,in_d31,2,1);
  uVar12 = VectorRoundHalvingAdd(uVar12,in_d31,2,1);
  VectorRoundHalvingAdd(uVar12,in_d31,2,1);
  __this_00 = (Configure *)0x0;
  pSVar5 = method;
  comment2 = in_r3;
  do {
    Configure::AddValueArray2
              (__this_00,(System_String *)button,method,in_r3,pSVar5,(System_String *)comment2,
               unaff_r4);
    iVar11 = unaff_r9;
LAB_0026b030:
    do {
      iVar11 = iVar11 + 1;
      iVar3 = (**(code **)(iRam96444400 + 0x16c))
                        (&iRam96444400,*(undefined4 *)(iRam96444400 + 0x170));
      if (iVar3 <= iVar11) {
        return;
      }
      pSVar4 = (System_String *)
               (**(code **)(iRam96444400 + 0x15c))
                         (&iRam96444400,iVar11,*(undefined4 *)(iRam96444400 + 0x160));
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
                     (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
            pSVar8 = (System_String *)0x0;
            if ((pSVar4 != (System_String *)0x0) &&
               (pSVar8 = pSVar4, pSVar4->klass != (void *)*in_stack_00000004)) {
              pSVar8 = (System_String *)0x0;
            }
            pSVar4 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != (void *)*in_stack_00000008) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar4 = pSVar7;
            }
            Configure::AddSection
                      (in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),pSVar8,pSVar4,pSVar5
                      );
            goto LAB_0026b030;
          }
        }
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::IndexOf(pSVar4,0x3d,(void *)0x0);
    } while (iVar3 == -1);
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
    method = System.String::Trim(pSVar5,(void *)0x0);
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
            pSVar8 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
            pSVar5 = (System_String *)0x0;
            if ((pSVar8 != (System_String *)0x0) &&
               (pSVar5 = pSVar8, pSVar8->klass != (void *)*in_r12)) {
              pSVar5 = (System_String *)0x0;
            }
            pSVar8 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != in_stack_00000000) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar8 = pSVar7;
            }
            Configure::AddValueArray
                      (in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),method,pSVar4,pSVar5
                       ,pSVar8,unaff_r4);
            goto LAB_0026b030;
          }
        }
      }
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar10 + 0x15c))(piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
      pSVar5 = (System_String *)0x0;
      if ((pSVar8 != (System_String *)0x0) &&
         (pSVar5 = pSVar8, pSVar8->klass != (void *)*in_stack_0000000c)) {
        pSVar5 = (System_String *)0x0;
      }
      pSVar8 = (System_String *)0x0;
      if (pSVar7 != (System_String *)0x0) {
        if (pSVar7->klass != (void *)*in_stack_00000010) {
          pSVar7 = (System_String *)0x0;
        }
        pSVar8 = pSVar7;
      }
      Configure::AddValueSingle
                (in_stack_00000024,*(System_String **)(unaff_r11 + -0x24),method,pSVar4,pSVar5,
                 pSVar8,unaff_r4);
      goto LAB_0026b030;
    }
    in_r3 = (System_Collections_ArrayList *)func_0x00bcd2dc(*in_stack_00000020);
    System.Collections.ArrayList::_ctor(in_r3,(void *)0x0);
    unaff_r9 = iVar11;
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      iVar3 = (**(code **)(iRam96444400 + 0x16c))
                        (&iRam96444400,*(undefined4 *)(iRam96444400 + 0x170));
      if (iVar3 <= unaff_r9) break;
      pSVar5 = (System_String *)
               (**(code **)(iRam96444400 + 0x15c))
                         (&iRam96444400,unaff_r9,*(undefined4 *)(iRam96444400 + 0x160));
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
    piVar9 = *(int **)(unaff_r11 + -0x2c);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
    piVar9 = *(int **)(unaff_r11 + -0x30);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_Collections_ArrayList *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
    pSVar5 = (System_String *)0x0;
    if ((pSVar4 != (System_String *)0x0) && (pSVar5 = pSVar4, pSVar4->klass != RemoveButtonListener)
       ) {
      pSVar5 = (System_String *)0x0;
    }
    comment2 = (System_Collections_ArrayList *)0x0;
    if (pSVar6 != (System_Collections_ArrayList *)0x0) {
      if (pSVar6->klass != (void *)*in_stack_00000000) {
        pSVar6 = (System_Collections_ArrayList *)0x0;
      }
      comment2 = pSVar6;
    }
    button = *(UnityEngine_GameObject **)(unaff_r11 + -0x24);
    __this_00 = in_stack_00000024;
  } while( true );
}
