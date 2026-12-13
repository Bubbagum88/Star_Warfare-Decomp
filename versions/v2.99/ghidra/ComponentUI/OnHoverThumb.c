// ComponentUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
