// ComponentUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ComponentUI___ctor (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x252da0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::_ctor(ComponentUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ComponentUI__AddButtonListener (ComponentUI_o* __this, UnityEngine_GameObject_o* button, const MethodInfo* method);
// RVA 0x252dcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::AddButtonListener(ComponentUI *__this,UnityEngine_GameObject *button,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ComponentUI__OnClickThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x25324c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnClickThumb(ComponentUI *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_loadlong(0,in_cr0,0);
  coprocessor_function(0,0xc,6,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ComponentUI__AddTouchEventToGameUI (ComponentUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x253250

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::AddTouchEventToGameUI
               (ComponentUI *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,0);
  coprocessor_function(0,0xc,6,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ComponentUI__Awake (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x25a188

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::Awake(ComponentUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void ComponentUI__OnDoubleClickThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x25a720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnDoubleClickThumb(ComponentUI *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  Configure *__this_00;
  uint uVar5;
  System_String *pSVar6;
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
  uVar11 = VectorRoundHalvingAdd(uVar11,in_d31,2,1);
  uVar11 = VectorRoundHalvingAdd(uVar11,in_d31,2,1);
  VectorRoundHalvingAdd(uVar11,in_d31,2,1);
  __this_00 = (Configure *)0x0;
  do {
    bVar1 = Configure::AddValueArray2
                      (__this_00,(System_String *)go,method,in_r3,in_stack_00000000,
                       in_stack_00000004,in_stack_00000008);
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
    method = System.String::Trim(pSVar7,(void *)0x0);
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
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),method,
                               pSVar4,in_stack_00000000,pSVar7,in_stack_00000008);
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
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),method,pSVar4,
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
    go = *(UnityEngine_GameObject **)(unaff_r11 + -0x24);
    __this_00 = in_stack_0000003c;
  } while( true );
}



// void ComponentUI__OnHoverThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x25a724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnHoverThumb
               (ComponentUI *__this,UnityEngine_GameObject *go,bool isOver,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  Configure *__this_00;
  uint uVar5;
  System_String *pSVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  int *unaff_r4;
  int *piVar9;
  int *piVar10;
  int unaff_r9;
  int iVar11;
  int unaff_r11;
  undefined8 unaff_d14;
  undefined8 uVar12;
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
  
  pSVar4 = (System_String *)(uint)isOver;
  uVar12 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar12 = VectorRoundHalvingAdd(uVar12,in_d31,2,1);
  VectorRoundHalvingAdd(uVar12,in_d31,2,1);
  __this_00 = (Configure *)0x0;
  do {
    bVar1 = Configure::AddValueArray2
                      (__this_00,(System_String *)go,pSVar4,method,in_stack_00000000,
                       in_stack_00000004,in_stack_00000008);
    uVar5 = (uint)bVar1;
    iVar11 = unaff_r9;
LAB_0026b030:
    iVar11 = iVar11 + 1;
    if (unaff_r4 == (int *)0x0) {
      func_0x00bbf674(uVar5);
    }
    iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
    if (iVar3 <= iVar11) {
      return;
    }
    pSVar4 = (System_String *)
             (**(code **)(*unaff_r4 + 0x15c))(unaff_r4,iVar11,*(undefined4 *)(*unaff_r4 + 0x160));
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
                   (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
          if (piVar10 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar6 = (System_String *)
                   (**(code **)(*piVar10 + 0x15c))(piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160))
          ;
          pSVar8 = (System_String *)0x0;
          if ((pSVar4 != (System_String *)0x0) &&
             (pSVar8 = pSVar4, pSVar4->klass != (void *)*in_stack_0000001c)) {
            pSVar8 = (System_String *)0x0;
          }
          pSVar4 = (System_String *)0x0;
          if (pSVar6 != (System_String *)0x0) {
            if (pSVar6->klass != (void *)*in_stack_00000020) {
              pSVar6 = (System_String *)0x0;
            }
            pSVar4 = pSVar6;
          }
          bVar1 = Configure::AddSection
                            (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar8,pSVar4,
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
      pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
    }
    pSVar6 = System.String::Substring(pSVar4,iVar3 + 1,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.String::Trim(pSVar8,(void *)0x0);
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = System.String::Trim(pSVar6,(void *)0x0);
    if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xb2) & 1) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar8,(System_String *)**(undefined4 **)(unaff_r11 + -0x38),
                       (void *)0x0);
    if (!bVar1) {
      piVar9 = *(int **)(unaff_r11 + -0x2c);
      piVar10 = *(int **)(unaff_r11 + -0x30);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      if (2 < iVar3) {
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        uVar2 = System.String::get_Chars(pSVar8,0,(void *)0x0);
        if (uVar2 == 0x28) {
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
          }
          uVar2 = System.String::get_Chars(pSVar8,iVar3 + -1,(void *)0x0);
          if (uVar2 == 0x29) {
            if (pSVar8 == (System_String *)0x0) {
              func_0x00bbf674();
              iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
            }
            pSVar8 = System.String::Substring(pSVar8,1,iVar3 + -2,(void *)0x0);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar6 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
            in_stack_00000000 = (System_String *)0x0;
            if ((pSVar6 != (System_String *)0x0) &&
               (in_stack_00000000 = pSVar6, pSVar6->klass != (void *)*in_stack_0000000c)) {
              in_stack_00000000 = (System_String *)0x0;
            }
            pSVar6 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != (void *)*in_stack_00000010) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar6 = pSVar7;
            }
            bVar1 = Configure::AddValueArray
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar4,
                               pSVar8,in_stack_00000000,pSVar6,in_stack_00000008);
            uVar5 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar10 + 0x15c))(piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
      in_stack_00000000 = (System_String *)0x0;
      if ((pSVar6 != (System_String *)0x0) &&
         (in_stack_00000000 = pSVar6, pSVar6->klass != (void *)*in_stack_00000024)) {
        in_stack_00000000 = (System_String *)0x0;
      }
      pSVar6 = (System_String *)0x0;
      if (pSVar7 != (System_String *)0x0) {
        if (pSVar7->klass != (void *)*in_stack_00000028) {
          pSVar7 = (System_String *)0x0;
        }
        pSVar6 = pSVar7;
      }
      bVar1 = Configure::AddValueSingle
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar4,pSVar8,
                         in_stack_00000000,pSVar6,in_stack_00000008);
      uVar5 = (uint)bVar1;
      goto LAB_0026b030;
    }
    method = (void *)func_0x00bcd2dc(*in_stack_00000038);
    System.Collections.ArrayList::_ctor(method,(void *)0x0);
    unaff_r9 = iVar11;
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
      if (iVar3 <= unaff_r9) break;
      pSVar8 = (System_String *)
               (**(code **)(*unaff_r4 + 0x15c))
                         (unaff_r4,unaff_r9,*(undefined4 *)(*unaff_r4 + 0x160));
      if ((pSVar8 == (System_String *)0x0) ||
         (pSVar8->klass != (void *)**(int **)(unaff_r11 + -0x20))) {
        func_0x00bbf674();
        pSVar8 = (System_String *)0x0;
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar2 = System.String::get_Chars(pSVar8,0,(void *)0x0);
      if (uVar2 == 0x29) break;
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      if (iVar3 < 3) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar8,0,(void *)0x0);
      if (uVar2 != 0x28) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(pSVar8,iVar3 + -1,(void *)0x0);
      if (uVar2 != 0x29) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      }
      pSVar8 = System.String::Substring(pSVar8,1,iVar3 + -2,(void *)0x0);
      if (method == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)((System_Collections_ArrayList *)method)->klass + 0x1a4))
                (method,pSVar8,
                 *(undefined4 *)((int)((System_Collections_ArrayList *)method)->klass + 0x1a8));
    }
    piVar9 = *(int **)(unaff_r11 + -0x2c);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = (System_String *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
    piVar9 = *(int **)(unaff_r11 + -0x30);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_String *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
    in_stack_00000000 = (System_String *)0x0;
    if ((pSVar8 != (System_String *)0x0) &&
       (in_stack_00000000 = pSVar8, pSVar8->klass != (void *)*in_stack_00000014)) {
      in_stack_00000000 = (System_String *)0x0;
    }
    in_stack_00000004 = (System_String *)0x0;
    if (pSVar6 != (System_String *)0x0) {
      if (pSVar6->klass != (void *)*in_stack_00000018) {
        pSVar6 = (System_String *)0x0;
      }
      in_stack_00000004 = pSVar6;
    }
    go = *(UnityEngine_GameObject **)(unaff_r11 + -0x24);
    __this_00 = in_stack_0000003c;
  } while( true );
}



// void ComponentUI__OnDragThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x25a728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnDragThumb
               (ComponentUI *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  Configure *__this_00;
  uint uVar5;
  System_String *pSVar6;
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
                      (__this_00,(System_String *)go,method,in_r3,in_stack_00000000,
                       in_stack_00000004,in_stack_00000008);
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
    method = System.String::Trim(pSVar7,(void *)0x0);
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
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),method,
                               pSVar4,in_stack_00000000,pSVar7,in_stack_00000008);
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
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),method,pSVar4,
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
    go = *(UnityEngine_GameObject **)(unaff_r11 + -0x24);
    __this_00 = in_stack_0000003c;
  } while( true );
}



// void ComponentUI__OnPressThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x25a72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnPressThumb
               (ComponentUI *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  System_String *pSVar4;
  Configure *__this_00;
  uint uVar5;
  System_String *pSVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  int *unaff_r4;
  int *piVar9;
  int *piVar10;
  int unaff_r9;
  int iVar11;
  int unaff_r11;
  undefined8 unaff_d14;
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
  
  pSVar4 = (System_String *)(uint)isPressed;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  __this_00 = (Configure *)0x0;
  do {
    bVar1 = Configure::AddValueArray2
                      (__this_00,(System_String *)go,pSVar4,method,in_stack_00000000,
                       in_stack_00000004,in_stack_00000008);
    uVar5 = (uint)bVar1;
    iVar11 = unaff_r9;
LAB_0026b030:
    iVar11 = iVar11 + 1;
    if (unaff_r4 == (int *)0x0) {
      func_0x00bbf674(uVar5);
    }
    iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
    if (iVar3 <= iVar11) {
      return;
    }
    pSVar4 = (System_String *)
             (**(code **)(*unaff_r4 + 0x15c))(unaff_r4,iVar11,*(undefined4 *)(*unaff_r4 + 0x160));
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
                   (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
          if (piVar10 == (int *)0x0) {
            func_0x00bbf674();
          }
          pSVar6 = (System_String *)
                   (**(code **)(*piVar10 + 0x15c))(piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160))
          ;
          pSVar8 = (System_String *)0x0;
          if ((pSVar4 != (System_String *)0x0) &&
             (pSVar8 = pSVar4, pSVar4->klass != (void *)*in_stack_0000001c)) {
            pSVar8 = (System_String *)0x0;
          }
          pSVar4 = (System_String *)0x0;
          if (pSVar6 != (System_String *)0x0) {
            if (pSVar6->klass != (void *)*in_stack_00000020) {
              pSVar6 = (System_String *)0x0;
            }
            pSVar4 = pSVar6;
          }
          bVar1 = Configure::AddSection
                            (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar8,pSVar4,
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
      pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSVar8 = System.String::Substring(pSVar4,0,iVar3,(void *)0x0);
    }
    pSVar6 = System.String::Substring(pSVar4,iVar3 + 1,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.String::Trim(pSVar8,(void *)0x0);
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = System.String::Trim(pSVar6,(void *)0x0);
    if (((*(byte *)(**(int **)(unaff_r11 + -0x34) + 0xb2) & 1) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x34) + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar8,(System_String *)**(undefined4 **)(unaff_r11 + -0x38),
                       (void *)0x0);
    if (!bVar1) {
      piVar9 = *(int **)(unaff_r11 + -0x2c);
      piVar10 = *(int **)(unaff_r11 + -0x30);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      if (2 < iVar3) {
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        uVar2 = System.String::get_Chars(pSVar8,0,(void *)0x0);
        if (uVar2 == 0x28) {
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
          }
          uVar2 = System.String::get_Chars(pSVar8,iVar3 + -1,(void *)0x0);
          if (uVar2 == 0x29) {
            if (pSVar8 == (System_String *)0x0) {
              func_0x00bbf674();
              iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
            }
            pSVar8 = System.String::Substring(pSVar8,1,iVar3 + -2,(void *)0x0);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar6 = (System_String *)
                     (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
            if (piVar10 == (int *)0x0) {
              func_0x00bbf674();
            }
            pSVar7 = (System_String *)
                     (**(code **)(*piVar10 + 0x15c))
                               (piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
            in_stack_00000000 = (System_String *)0x0;
            if ((pSVar6 != (System_String *)0x0) &&
               (in_stack_00000000 = pSVar6, pSVar6->klass != (void *)*in_stack_0000000c)) {
              in_stack_00000000 = (System_String *)0x0;
            }
            pSVar6 = (System_String *)0x0;
            if (pSVar7 != (System_String *)0x0) {
              if (pSVar7->klass != (void *)*in_stack_00000010) {
                pSVar7 = (System_String *)0x0;
              }
              pSVar6 = pSVar7;
            }
            bVar1 = Configure::AddValueArray
                              (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar4,
                               pSVar8,in_stack_00000000,pSVar6,in_stack_00000008);
            uVar5 = (uint)bVar1;
            goto LAB_0026b030;
          }
        }
      }
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)(*piVar10 + 0x15c))(piVar10,iVar11,*(undefined4 *)(*piVar10 + 0x160));
      in_stack_00000000 = (System_String *)0x0;
      if ((pSVar6 != (System_String *)0x0) &&
         (in_stack_00000000 = pSVar6, pSVar6->klass != (void *)*in_stack_00000024)) {
        in_stack_00000000 = (System_String *)0x0;
      }
      pSVar6 = (System_String *)0x0;
      if (pSVar7 != (System_String *)0x0) {
        if (pSVar7->klass != (void *)*in_stack_00000028) {
          pSVar7 = (System_String *)0x0;
        }
        pSVar6 = pSVar7;
      }
      bVar1 = Configure::AddValueSingle
                        (in_stack_0000003c,*(System_String **)(unaff_r11 + -0x24),pSVar4,pSVar8,
                         in_stack_00000000,pSVar6,in_stack_00000008);
      uVar5 = (uint)bVar1;
      goto LAB_0026b030;
    }
    method = (void *)func_0x00bcd2dc(*in_stack_00000038);
    System.Collections.ArrayList::_ctor(method,(void *)0x0);
    unaff_r9 = iVar11;
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)(*unaff_r4 + 0x16c))(unaff_r4,*(undefined4 *)(*unaff_r4 + 0x170));
      if (iVar3 <= unaff_r9) break;
      pSVar8 = (System_String *)
               (**(code **)(*unaff_r4 + 0x15c))
                         (unaff_r4,unaff_r9,*(undefined4 *)(*unaff_r4 + 0x160));
      if ((pSVar8 == (System_String *)0x0) ||
         (pSVar8->klass != (void *)**(int **)(unaff_r11 + -0x20))) {
        func_0x00bbf674();
        pSVar8 = (System_String *)0x0;
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar2 = System.String::get_Chars(pSVar8,0,(void *)0x0);
      if (uVar2 == 0x29) break;
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      if (iVar3 < 3) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar8,0,(void *)0x0);
      if (uVar2 != 0x28) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(pSVar8,iVar3 + -1,(void *)0x0);
      if (uVar2 != 0x29) {
        return;
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar3 = System.String::get_Length(pSVar8,(void *)0x0);
      }
      pSVar8 = System.String::Substring(pSVar8,1,iVar3 + -2,(void *)0x0);
      if (method == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)((System_Collections_ArrayList *)method)->klass + 0x1a4))
                (method,pSVar8,
                 *(undefined4 *)((int)((System_Collections_ArrayList *)method)->klass + 0x1a8));
    }
    piVar9 = *(int **)(unaff_r11 + -0x2c);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = (System_String *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
    piVar9 = *(int **)(unaff_r11 + -0x30);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_String *)
             (**(code **)(*piVar9 + 0x15c))(piVar9,iVar11,*(undefined4 *)(*piVar9 + 0x160));
    in_stack_00000000 = (System_String *)0x0;
    if ((pSVar8 != (System_String *)0x0) &&
       (in_stack_00000000 = pSVar8, pSVar8->klass != (void *)*in_stack_00000014)) {
      in_stack_00000000 = (System_String *)0x0;
    }
    in_stack_00000004 = (System_String *)0x0;
    if (pSVar6 != (System_String *)0x0) {
      if (pSVar6->klass != (void *)*in_stack_00000018) {
        pSVar6 = (System_String *)0x0;
      }
      in_stack_00000004 = pSVar6;
    }
    go = *(UnityEngine_GameObject **)(unaff_r11 + -0x24);
    __this_00 = in_stack_0000003c;
  } while( true );
}



// void ComponentUI__Init (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x25a730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::Init(ComponentUI *__this,void *method)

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



// void ComponentUI__OnInit (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x25a740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnInit(ComponentUI *__this,void *method)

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
  undefined8 unaff_d14;
  undefined8 in_d31;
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
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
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



