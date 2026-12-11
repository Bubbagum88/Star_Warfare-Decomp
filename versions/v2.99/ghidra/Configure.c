// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Configure___ctor (Configure_o* __this, const MethodInfo* method);
// RVA 0x25aaac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Configure::_ctor(Configure *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(in_r2 + unaff_r7) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// bool Configure__AddSection (Configure_o* __this, System_String_o* section, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25b89c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddSection
               (Configure *__this,System_String *section,System_String *comment1,
               System_String *comment2,void *method)

{
  Configure_Section *pCVar1;
  System_String *extraout_r2;
  System_String *method_00;
  System_Collections_ArrayList *pSVar2;
  undefined8 uVar3;
  
  method_00 = comment1;
  if (cRam00e72701 == '\0') {
    func_0x00b9583c(0x94d);
    cRam00e72701 = '\x01';
    method_00 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,method_00);
  if (pCVar1 != (Configure_Section *)0x0) {
    return false;
  }
  uVar3 = func_0x00bcd2dc(_DAT_00e65120);
  pCVar1 = (Configure_Section *)uVar3;
  Configure.Section::_ctor(pCVar1,(void *)((ulonglong)uVar3 >> 0x20));
  if (pCVar1 == (Configure_Section *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = section;
    func_0x00bbf674();
    pSRam0000000c = comment1;
    func_0x00bbf674();
  }
  else {
    pCVar1->section = section;
    pCVar1->comment1 = comment1;
  }
  pCVar1->comment2 = comment2;
  pSVar2 = __this->m_configure;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar2->klass + 0x1a4))
            (pSVar2,pCVar1,*(undefined4 *)((int)pSVar2->klass + 0x1a8));
  return true;
}



// bool Configure__AddValueArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* lines, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25b98c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueArray2
               (Configure *__this,System_String *section,System_String *key,
               System_Collections_ArrayList *lines,System_String *comment1,System_String *comment2,
               void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  int iVar3;
  System_Collections_ArrayList *pSVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  System_String *extraout_r2;
  void *method_00;
  System_Collections_ArrayList *pSVar7;
  int iVar8;
  undefined8 uVar9;
  
  pSVar5 = key;
  if (cRam00e72704 == '\0') {
    func_0x00b9583c(0x94f);
    cRam00e72704 = '\x01';
    pSVar5 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,pSVar5);
  if ((pCVar1 == (Configure_Section *)0x0) ||
     (pCVar2 = GetValue(__this,section,key,method_00), pCVar2 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar9 = func_0x00bcd2dc(_DAT_00e65124);
  pCVar2 = (Configure_Value *)uVar9;
  Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar9 >> 0x20));
  if (pCVar2 == (Configure_Value *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = key;
    func_0x00bbf674();
    uRam0000000c = 2;
    func_0x00bbf674();
    pSRam0000001c = comment1;
    func_0x00bbf674();
  }
  else {
    pCVar2->comment1 = comment1;
    pCVar2->key = key;
    pCVar2->type = 2;
  }
  pCVar2->comment2 = comment2;
  iVar8 = 0;
LAB_0026bac0:
  if (lines == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)lines->klass + 0x16c))(lines,*(undefined4 *)((int)lines->klass + 0x170))
  ;
  if (iVar3 <= iVar8) {
    pSVar4 = pCVar1->values;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar4->klass + 0x1a4))
              (pSVar4,pCVar2,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
    return true;
  }
  pSVar4 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  pSVar5 = (System_String *)
           (**(code **)((int)lines->klass + 0x15c))
                     (lines,iVar8,*(undefined4 *)((int)lines->klass + 0x160));
  if ((pSVar5 == (System_String *)0x0) || (pSVar5->klass != _DAT_00e6359c)) {
    func_0x00bbf674();
    pSVar5 = (System_String *)0x0;
  }
  pSVar5 = System.String::Replace(pSVar5,9,0x20,(void *)0x0);
  do {
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = System.String::Trim(pSVar5,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
      func_0x00bbf674();
      pSVar6 = (System_String *)0x0;
      iVar3 = System.String::IndexOf((System_String *)0x0,0x20,(void *)0x0);
      func_0x00bbf674();
      if (iVar3 == -1) goto LAB_0026bc40;
      pSVar6 = System.String::Substring((System_String *)0x0,0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar3 = System.String::IndexOf(pSVar5,0x20,(void *)0x0);
      if (iVar3 == -1) break;
      pSVar6 = System.String::Substring(pSVar5,0,iVar3,(void *)0x0);
    }
    pSVar5 = System.String::Substring(pSVar5,iVar3 + 1,(void *)0x0);
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar4->klass + 0x1a4))
              (pSVar4,pSVar6,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
  } while( true );
  pSVar6 = pSVar5;
LAB_0026bc40:
  pSVar5 = System.String::Trim(pSVar6,(void *)0x0);
  if (pSVar5 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
  if (0 < iVar3) {
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar4->klass + 0x1a4))
              (pSVar4,pSVar5,*(undefined4 *)((int)pSVar4->klass + 0x1a8));
  }
  if (pCVar2 == (Configure_Value *)0x0) {
    func_0x00bbf674();
  }
  pSVar7 = pCVar2->val_array2;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar7->klass + 0x1a4))
            (pSVar7,pSVar4,*(undefined4 *)((int)pSVar7->klass + 0x1a8));
  iVar8 = iVar8 + 1;
  goto LAB_0026bac0;
}



// bool Configure__AddValueArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* line, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25bd0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueArray
               (Configure *__this,System_String *section,System_String *key,System_String *line,
               System_String *comment1,System_String *comment2,void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  System_String *pSVar3;
  int iVar4;
  System_String *pSVar5;
  System_String *extraout_r2;
  void *method_00;
  System_Collections_ArrayList *pSVar6;
  undefined8 uVar7;
  
  pSVar3 = key;
  if (cRam00e72703 == '\0') {
    func_0x00b9583c(0x94e);
    cRam00e72703 = '\x01';
    pSVar3 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,pSVar3);
  if ((pCVar1 == (Configure_Section *)0x0) ||
     (pCVar2 = GetValue(__this,section,key,method_00), pCVar2 != (Configure_Value *)0x0)) {
    return false;
  }
  uVar7 = func_0x00bcd2dc(_DAT_00e65124);
  pCVar2 = (Configure_Value *)uVar7;
  Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar7 >> 0x20));
  if (pCVar2 == (Configure_Value *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = key;
    func_0x00bbf674();
    uRam0000000c = 1;
    func_0x00bbf674();
    pSRam0000001c = comment1;
    func_0x00bbf674();
  }
  else {
    pCVar2->comment1 = comment1;
    pCVar2->key = key;
    pCVar2->type = 1;
  }
  pCVar2->comment2 = comment2;
  if (line == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = System.String::Replace(line,9,0x20,(void *)0x0);
  do {
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = System.String::Trim(pSVar3,(void *)0x0);
    if (pSVar3 == (System_String *)0x0) {
      func_0x00bbf674();
      pSVar5 = (System_String *)0x0;
      iVar4 = System.String::IndexOf((System_String *)0x0,0x20,(void *)0x0);
      func_0x00bbf674();
      if (iVar4 == -1) goto LAB_0026bf0c;
      pSVar5 = System.String::Substring((System_String *)0x0,0,iVar4,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar4 = System.String::IndexOf(pSVar3,0x20,(void *)0x0);
      if (iVar4 == -1) {
        pSVar5 = pSVar3;
LAB_0026bf0c:
        pSVar3 = System.String::Trim(pSVar5,(void *)0x0);
        if (pSVar3 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = System.String::get_Length(pSVar3,(void *)0x0);
        if (0 < iVar4) {
          if (pCVar2 == (Configure_Value *)0x0) {
            func_0x00bbf674();
          }
          pSVar6 = pCVar2->val_array;
          if (pSVar6 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pSVar6->klass + 0x1a4))
                    (pSVar6,pSVar3,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
        }
        pSVar6 = pCVar1->values;
        if (pSVar6 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar6->klass + 0x1a4))
                  (pSVar6,pCVar2,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
        return true;
      }
      pSVar5 = System.String::Substring(pSVar3,0,iVar4,(void *)0x0);
    }
    pSVar3 = System.String::Substring(pSVar3,iVar4 + 1,(void *)0x0);
    if (pCVar2 == (Configure_Value *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = pCVar2->val_array;
    if (pSVar6 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar6->klass + 0x1a4))
              (pSVar6,pSVar5,*(undefined4 *)((int)pSVar6->klass + 0x1a8));
  } while( true );
}



// bool Configure__AddValueSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* value, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0x25bfb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::AddValueSingle
               (Configure *__this,System_String *section,System_String *key,System_String *value,
               System_String *comment1,System_String *comment2,void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  System_String *extraout_r2;
  System_String *method_00;
  void *method_01;
  System_Collections_ArrayList *pSVar3;
  bool bVar4;
  undefined8 uVar5;
  
  method_00 = key;
  if (cRam00e72702 == '\0') {
    func_0x00b9583c(0x950);
    cRam00e72702 = '\x01';
    method_00 = extraout_r2;
  }
  pCVar1 = GetSection(__this,section,method_00);
  bVar4 = false;
  if ((pCVar1 != (Configure_Section *)0x0) &&
     (pCVar2 = GetValue(__this,section,key,method_01), pCVar2 == (Configure_Value *)0x0)) {
    uVar5 = func_0x00bcd2dc(_DAT_00e65124);
    pCVar2 = (Configure_Value *)uVar5;
    Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar5 >> 0x20));
    if (pCVar2 == (Configure_Value *)0x0) {
      func_0x00bbf674();
      pSRam00000008 = key;
      func_0x00bbf674();
      uRam0000000c = 0;
      func_0x00bbf674();
      pSRam00000010 = value;
      func_0x00bbf674();
      pSRam0000001c = comment1;
      func_0x00bbf674();
    }
    else {
      pCVar2->comment1 = comment1;
      pCVar2->key = key;
      pCVar2->type = 0;
      pCVar2->val_single = value;
    }
    pCVar2->comment2 = comment2;
    pSVar3 = pCVar1->values;
    if (pSVar3 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar3->klass + 0x1a4))
              (pSVar3,pCVar2,*(undefined4 *)((int)pSVar3->klass + 0x1a8));
    bVar4 = true;
  }
  return bVar4;
}



// System_String_o* Configure__Save (Configure_o* __this, const MethodInfo* method);
// RVA 0x25c0f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Configure::Save(Configure *__this,void *method)

{
  Configure_Section *pCVar1;
  Configure_Value *pCVar2;
  System_String *extraout_r2;
  int in_r2;
  void *method_00;
  System_String *in_r3;
  System_Collections_ArrayList *pSVar3;
  System_String *unaff_r4;
  System_String *pSVar4;
  undefined8 uVar5;
  void *in_stack_00000010;
  void *in_stack_00000014;
  
  pSVar4 = unaff_r4;
  if (cRam00e72702 == '\0') {
    func_0x00b9583c(0x950);
    cRam00e72702 = '\x01';
    pSVar4 = extraout_r2;
  }
  pCVar1 = GetSection((Configure *)(in_r2 << 6),in_r3,pSVar4);
  pSVar4 = (System_String *)0x0;
  if ((pCVar1 != (Configure_Section *)0x0) &&
     (pCVar2 = GetValue((Configure *)(in_r2 << 6),in_r3,unaff_r4,method_00),
     pCVar2 == (Configure_Value *)0x0)) {
    uVar5 = func_0x00bcd2dc(_DAT_00e65124);
    pCVar2 = (Configure_Value *)uVar5;
    Configure.Value::_ctor(pCVar2,(void *)((ulonglong)uVar5 >> 0x20));
    if (pCVar2 == (Configure_Value *)0x0) {
      func_0x00bbf674();
      pSRam00000008 = unaff_r4;
      func_0x00bbf674();
      uRam0000000c = 0;
      func_0x00bbf674();
      uRam00000010 = 0xe58d9004;
      func_0x00bbf674();
      pvRam0000001c = in_stack_00000010;
      func_0x00bbf674();
    }
    else {
      pCVar2->comment1 = in_stack_00000010;
      pCVar2->key = unaff_r4;
      pCVar2->type = 0;
      pCVar2->val_single = (void *)0xe58d9004;
    }
    pCVar2->comment2 = in_stack_00000014;
    pSVar3 = pCVar1->values;
    if (pSVar3 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar3->klass + 0x1a4))
              (pSVar3,pCVar2,*(undefined4 *)((int)pSVar3->klass + 0x1a8));
    pSVar4 = (System_String *)0x1;
  }
  return pSVar4;
}



// System_String_o* Configure__GetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetSingle(Configure *__this,System_String *section,System_String *key,void *method)

{
  return GetSingle;
}



// Configure_Value_o* Configure__GetValue (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d0c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Value *
Configure::GetValue(Configure *__this,System_String *section,System_String *key,void *method)

{
  bool bVar1;
  Configure_Section *pCVar2;
  int iVar3;
  System_String *extraout_r2;
  System_Collections_ArrayList *pSVar4;
  System_String *pSVar5;
  int iVar6;
  Configure_Value *pCVar7;
  
  pSVar5 = key;
  if (cRam00e72700 == '\0') {
    func_0x00b9583c(0x955);
    cRam00e72700 = '\x01';
    pSVar5 = extraout_r2;
  }
  pCVar2 = GetSection(__this,section,pSVar5);
  pCVar7 = (Configure_Value *)0x0;
  if (pCVar2 != (Configure_Section *)0x0) {
    iVar6 = 0;
    do {
      pSVar4 = pCVar2->values;
      if (pSVar4 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)pSVar4->klass + 0x16c))
                        (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x170));
      if (iVar3 <= iVar6) {
        return (Configure_Value *)0x0;
      }
      pSVar4 = pCVar2->values;
      if (pSVar4 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pCVar7 = (Configure_Value *)
               (**(code **)((int)pSVar4->klass + 0x15c))
                         (pSVar4,iVar6,*(undefined4 *)((int)pSVar4->klass + 0x160));
      if (pCVar7 == (Configure_Value *)0x0) {
LAB_0026d21c:
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (((uint)*(byte *)((int)pCVar7->klass + 0xac) < (uint)*(byte *)(_DAT_00e65124 + 0xac)) ||
         (*(int *)(*(int *)((int)pCVar7->klass + 0x58) + (uint)*(byte *)(_DAT_00e65124 + 0xac) * 4 +
                  -4) != _DAT_00e65124)) goto LAB_0026d21c;
      pSVar5 = pCVar7->key;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar5,key,(void *)0x0);
      iVar6 = iVar6 + 1;
    } while (!bVar1);
  }
  return pCVar7;
}



// int32_t Configure__CountArray (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d234

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray(Configure *__this,System_String *section,System_String *key,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  key[8].klass = (void *)0xe1a0b00d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Configure__GetArray (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0x25d284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray(Configure *__this,System_String *section,System_String *key,int i,void *method)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  System_String *pSVar4;
  System_Collections_ArrayList *__this_00;
  uint uVar5;
  int *piVar6;
  System_String *a;
  int unaff_r5;
  int unaff_r6;
  System_String *unaff_r8;
  
  piVar1 = piRame5b6e920;
  while( true ) {
    piVar6 = *(int **)(unaff_r5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    if (iVar3 <= unaff_r6) {
      return (System_String *)0x0;
    }
    piVar6 = *(int **)(unaff_r5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)(*piVar6 + 0x15c))(piVar6,unaff_r6,*(undefined4 *)(*piVar6 + 0x160));
    if (pSVar4 == (System_String *)0x0) break;
    uVar5 = (uint)*(byte *)(*piVar1 + 0xac);
    if ((*(byte *)((int)pSVar4->klass + 0xac) < uVar5) ||
       (*(int *)(*(int *)((int)pSVar4->klass + 0x58) + uVar5 * 4 + -4) != *piVar1)) break;
    a = (System_String *)pSVar4->length;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::op_Equality((void *)0x0,a,unaff_r8,(void *)0x0);
    unaff_r6 = unaff_r6 + 1;
    if (bVar2) {
      return pSVar4;
    }
  }
  pSVar4 = (System_String *)func_0x00bbf674();
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)((int)&pSVar4[1].monitor + 2) = __this_00;
  return pSVar4;
}



// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0x25d394

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Configure::CountArray2(Configure *__this,System_String *section,System_String *key,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    section = (System_String *)0x1;
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,section);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pSRame12fff26 = __this_00;
  return -0x1ed000ee;
}



// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0x25d3e4
// (no function at this address)

// System_String_o* Configure__GetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, int32_t j, const MethodInfo* method);
// RVA 0x25d520

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetArray2
          (Configure *__this,System_String *section,System_String *key,int i,int j,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Configure__SetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* val, const MethodInfo* method);
// RVA 0x25d6c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetSingle
               (Configure *__this,System_String *section,System_String *key,System_String *val,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Configure__SetArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0x25d6f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray(Configure *__this,System_String *section,System_String *key,
                        System_Collections_ArrayList *val,void *method)

{
  bool bVar1;
  int iVar2;
  System_Collections_ArrayList *__this_00;
  uint uVar3;
  int *piVar4;
  System_String *a;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  System_String *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  
  do {
    uVar3 = (uint)*(byte *)(*unaff_r9 + 0xac);
    if ((*(byte *)(*unaff_r7 + 0xac) < uVar3) ||
       (*(int *)(*(int *)(*unaff_r7 + 0x58) + uVar3 * 4 + -4) != *unaff_r9)) break;
    a = (System_String *)unaff_r7[2];
    if (((*(byte *)(*unaff_r10 + 0xb2) & 1) != 0) && (*(int *)(*unaff_r10 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,unaff_r8,(void *)0x0);
    unaff_r6 = unaff_r6 + 1;
    if (bVar1) {
LAB_0026d888:
      return SUB41(unaff_r7,0);
    }
    piVar4 = *(int **)(unaff_r5 + 8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)(*piVar4 + 0x16c))(piVar4,*(undefined4 *)(*piVar4 + 0x170));
    unaff_r7 = (int *)0x0;
    if (iVar2 <= unaff_r6) goto LAB_0026d888;
    piVar4 = *(int **)(unaff_r5 + 8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    unaff_r7 = (int *)(**(code **)(*piVar4 + 0x15c))
                                (piVar4,unaff_r6,*(undefined4 *)(*piVar4 + 0x160));
  } while (unaff_r7 != (int *)0x0);
  iVar2 = func_0x00bbf674();
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    cRam00e72705 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar2 + 0x14) = __this_00;
  return SUB41(iVar2,0);
}



// bool Configure__SetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0x25d728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray2
               (Configure *__this,System_String *section,System_String *key,
               System_Collections_ArrayList *val,void *method)

{
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  
  if ((int)__this << 3 == 0 || (int)__this << 3 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr0,unaff_lr + 0x2ec);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Configure_Section_o* Configure__GetSection (Configure_o* __this, System_String_o* section, const MethodInfo* method);
// RVA 0x25d75c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Configure_Section * Configure::GetSection(Configure *__this,System_String *section,void *method)

{
  bool bVar1;
  int iVar2;
  Configure_Section *pCVar3;
  System_Collections_ArrayList *pSVar4;
  System_String *a;
  int iVar5;
  
  if (cRam00e726ff == '\0') {
    func_0x00b9583c(0x954);
    cRam00e726ff = '\x01';
  }
  iVar5 = 0;
  while( true ) {
    pSVar4 = __this->m_configure;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar4->klass + 0x16c))
                      (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x170));
    if (iVar2 <= iVar5) {
      return (Configure_Section *)0x0;
    }
    pSVar4 = __this->m_configure;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    pCVar3 = (Configure_Section *)
             (**(code **)((int)pSVar4->klass + 0x15c))
                       (pSVar4,iVar5,*(undefined4 *)((int)pSVar4->klass + 0x160));
    if (pCVar3 == (Configure_Section *)0x0) break;
    if (((uint)*(byte *)((int)pCVar3->klass + 0xac) < (uint)*(byte *)(_DAT_00e65120 + 0xac)) ||
       (*(int *)(*(int *)((int)pCVar3->klass + 0x58) + (uint)*(byte *)(_DAT_00e65120 + 0xac) * 4 +
                -4) != _DAT_00e65120)) break;
    a = pCVar3->section;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,section,(void *)0x0);
    iVar5 = iVar5 + 1;
    if (bVar1) {
      return pCVar3;
    }
  }
  pCVar3 = (Configure_Section *)func_0x00bbf674();
  if (cRam00e72705 == '\0') {
    func_0x00b9583c(0x241e);
    cRam00e72705 = '\x01';
  }
  pSVar4 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  pCVar3->values = pSVar4;
  return pCVar3;
}



