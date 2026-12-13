// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__Load (Configure_o* __this, System_String_o* data, const MethodInfo* method);
// RVA 0x25ab28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::Load(Configure *__this,System_String *data,void *method)

{
  bool bVar1;
  ushort uVar2;
  System_Collections_ArrayList *__this_00;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  int iVar3;
  undefined *puVar4;
  System_String *pSVar5;
  System_Collections_ArrayList *__this_03;
  int iVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  int iVar10;
  int iVar11;
  System_String *in_stack_ffffff80;
  void *in_stack_ffffff88;
  System_String *pSStack_2c;
  System_String *pSStack_28;
  
  if (cRam00e726fa == '\0') {
    func_0x00b9583c(0x956);
    cRam00e726fa = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  if (data == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.String::get_Length(data,(void *)0x0);
  if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (0 < iVar3) {
    iVar11 = 0;
    pSStack_28 = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
    do {
      if (data == (System_String *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(data,iVar11,(void *)0x0);
      if (uVar2 == 0xd) {
LAB_0026af34:
        iVar11 = iVar11 + 1;
      }
      else {
        if (data == (System_String *)0x0) {
          func_0x00bbf674();
        }
        uVar2 = System.String::get_Chars(data,iVar11,(void *)0x0);
        iVar6 = 0;
        if (uVar2 == 10) goto LAB_0026af34;
        do {
          iVar10 = iVar6;
          iVar6 = iVar11 + iVar10 + 1;
          if (iVar3 <= iVar6) break;
          if (data == (System_String *)0x0) {
            func_0x00bbf674();
          }
          uVar2 = System.String::get_Chars(data,iVar6,(void *)0x0);
          if (uVar2 == 0xd) break;
          if (data == (System_String *)0x0) {
            func_0x00bbf674();
          }
          uVar2 = System.String::get_Chars(data,iVar6,(void *)0x0);
          iVar6 = iVar10 + 1;
        } while (uVar2 != 10);
        if (data == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = System.String::Substring(data,iVar11,iVar10 + 1,(void *)0x0);
        if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar9 = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = System.String::IndexOf(pSVar5,0x23,(void *)0x0);
        if (iVar6 != -1) {
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
            pSVar9 = System.String::Substring((System_String *)0x0,iVar6 + 1,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            pSVar9 = System.String::Substring(pSVar5,iVar6 + 1,(void *)0x0);
          }
          pSVar5 = System.String::Substring(pSVar5,0,iVar6,(void *)0x0);
        }
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = System.String::Trim(pSVar5,(void *)0x0);
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = iVar11 + iVar10 + 2;
        iVar6 = System.String::get_Length(pSVar5,(void *)0x0);
        if (iVar6 < 1) {
          if (pSVar9 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = System.String::get_Length(pSVar9,(void *)0x0);
          if (0 < iVar6) {
            pSStack_28 = pSVar9;
          }
        }
        else {
          if (__this_00 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)__this_00->klass + 0x1a4))
                    (__this_00,pSVar5,*(undefined4 *)((int)__this_00->klass + 0x1a8));
          if (pSStack_28 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = System.String::Trim(pSStack_28,(void *)0x0);
          if (__this_01 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)__this_01->klass + 0x1a4))
                    (__this_01,pSVar5,*(undefined4 *)((int)__this_01->klass + 0x1a8));
          if (pSVar9 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = System.String::Trim(pSVar9,(void *)0x0);
          if (__this_02 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)__this_02->klass + 0x1a4))
                    (__this_02,pSVar5,*(undefined4 *)((int)__this_02->klass + 0x1a8));
          if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSStack_28 = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
        }
      }
    } while (iVar11 < iVar3);
  }
  if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = 0;
  pSStack_2c = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
  puVar4 = &DAT_00e6359c;
  do {
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674(puVar4);
    }
    iVar11 = (**(code **)((int)__this_00->klass + 0x16c))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
    if (iVar11 <= iVar3) {
      return true;
    }
    pSVar5 = (System_String *)
             (**(code **)((int)__this_00->klass + 0x15c))
                       (__this_00,iVar3,*(undefined4 *)((int)__this_00->klass + 0x160));
    if ((pSVar5 == (System_String *)0x0) || (pSVar5->klass != _DAT_00e6359c)) {
      func_0x00bbf674();
      pSVar5 = (System_String *)0x0;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
    if (iVar11 < 3) {
LAB_0026b15c:
      if (bVar1) {
        func_0x00bbf674();
      }
      iVar11 = System.String::IndexOf(pSVar5,0x3d,(void *)0x0);
      if (iVar11 == -1) {
        puVar4 = (undefined *)0xffffffff;
      }
      else {
        if (bVar1) {
          func_0x00bbf674();
          pSVar9 = System.String::Substring(pSVar5,0,iVar11,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pSVar9 = System.String::Substring(pSVar5,0,iVar11,(void *)0x0);
        }
        pSVar5 = System.String::Substring(pSVar5,iVar11 + 1,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = System.String::Trim(pSVar5,(void *)0x0);
        if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar5,_DAT_00e6c548,(void *)0x0);
        if (bVar1) {
          __this_03 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
          System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
          iVar11 = iVar3;
          while( true ) {
            iVar11 = iVar11 + 1;
            if (__this_00 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = (**(code **)((int)__this_00->klass + 0x16c))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
            if (iVar6 <= iVar11) break;
            pSVar5 = (System_String *)
                     (**(code **)((int)__this_00->klass + 0x15c))
                               (__this_00,iVar11,*(undefined4 *)((int)__this_00->klass + 0x160));
            if ((pSVar5 == (System_String *)0x0) || (pSVar5->klass != _DAT_00e6359c)) {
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
            if (__this_03 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_03->klass + 0x1a4))
                      (__this_03,pSVar5,*(undefined4 *)((int)__this_03->klass + 0x1a8));
          }
          if (__this_01 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = (System_String *)
                   (**(code **)((int)__this_01->klass + 0x15c))
                             (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
          if (__this_02 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = (System_String *)
                   (**(code **)((int)__this_02->klass + 0x15c))
                             (__this_02,iVar3,*(undefined4 *)((int)__this_02->klass + 0x160));
          in_stack_ffffff80 = (System_String *)0x0;
          if ((pSVar5 != (System_String *)0x0) &&
             (in_stack_ffffff80 = pSVar5, pSVar5->klass != _DAT_00e6359c)) {
            in_stack_ffffff80 = (System_String *)0x0;
          }
          pSVar5 = (System_String *)0x0;
          if (pSVar7 != (System_String *)0x0) {
            if (pSVar7->klass != _DAT_00e6359c) {
              pSVar7 = (System_String *)0x0;
            }
            pSVar5 = pSVar7;
          }
          bVar1 = AddValueArray2(__this,pSStack_2c,pSVar9,__this_03,in_stack_ffffff80,pSVar5,
                                 in_stack_ffffff88);
          puVar4 = (undefined *)(uint)bVar1;
          iVar3 = iVar11;
        }
        else {
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
          if (2 < iVar11) {
            if (pSVar5 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            uVar2 = System.String::get_Chars(pSVar5,0,(void *)0x0);
            if (uVar2 == 0x28) {
              if (pSVar5 == (System_String *)0x0) {
                func_0x00bbf674();
                iVar11 = System.String::get_Length((System_String *)0x0,(void *)0x0);
                func_0x00bbf674();
              }
              else {
                iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
              }
              uVar2 = System.String::get_Chars(pSVar5,iVar11 + -1,(void *)0x0);
              if (uVar2 == 0x29) {
                if (pSVar5 == (System_String *)0x0) {
                  func_0x00bbf674();
                  iVar11 = System.String::get_Length((System_String *)0x0,(void *)0x0);
                  func_0x00bbf674();
                }
                else {
                  iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
                }
                pSVar5 = System.String::Substring(pSVar5,1,iVar11 + -2,(void *)0x0);
                if (__this_01 == (System_Collections_ArrayList *)0x0) {
                  func_0x00bbf674();
                }
                pSVar7 = (System_String *)
                         (**(code **)((int)__this_01->klass + 0x15c))
                                   (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
                if (__this_02 == (System_Collections_ArrayList *)0x0) {
                  func_0x00bbf674();
                }
                pSVar8 = (System_String *)
                         (**(code **)((int)__this_02->klass + 0x15c))
                                   (__this_02,iVar3,*(undefined4 *)((int)__this_02->klass + 0x160));
                in_stack_ffffff80 = (System_String *)0x0;
                if ((pSVar7 != (System_String *)0x0) &&
                   (in_stack_ffffff80 = pSVar7, pSVar7->klass != _DAT_00e6359c)) {
                  in_stack_ffffff80 = (System_String *)0x0;
                }
                pSVar7 = (System_String *)0x0;
                if (pSVar8 != (System_String *)0x0) {
                  if (pSVar8->klass != _DAT_00e6359c) {
                    pSVar8 = (System_String *)0x0;
                  }
                  pSVar7 = pSVar8;
                }
                bVar1 = AddValueArray(__this,pSStack_2c,pSVar9,pSVar5,in_stack_ffffff80,pSVar7,
                                      in_stack_ffffff88);
                puVar4 = (undefined *)(uint)bVar1;
                goto LAB_0026b030;
              }
            }
          }
          if (__this_01 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = (System_String *)
                   (**(code **)((int)__this_01->klass + 0x15c))
                             (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
          if (__this_02 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          pSVar8 = (System_String *)
                   (**(code **)((int)__this_02->klass + 0x15c))
                             (__this_02,iVar3,*(undefined4 *)((int)__this_02->klass + 0x160));
          in_stack_ffffff80 = (System_String *)0x0;
          if ((pSVar7 != (System_String *)0x0) &&
             (in_stack_ffffff80 = pSVar7, pSVar7->klass != _DAT_00e6359c)) {
            in_stack_ffffff80 = (System_String *)0x0;
          }
          pSVar7 = (System_String *)0x0;
          if (pSVar8 != (System_String *)0x0) {
            if (pSVar8->klass != _DAT_00e6359c) {
              pSVar8 = (System_String *)0x0;
            }
            pSVar7 = pSVar8;
          }
          bVar1 = AddValueSingle(__this,pSStack_2c,pSVar9,pSVar5,in_stack_ffffff80,pSVar7,
                                 in_stack_ffffff88);
          puVar4 = (undefined *)(uint)bVar1;
        }
      }
    }
    else {
      if (bVar1) {
        func_0x00bbf674();
      }
      uVar2 = System.String::get_Chars(pSVar5,0,(void *)0x0);
      if (uVar2 != 0x5b) goto LAB_0026b15c;
      if (bVar1) {
        func_0x00bbf674();
        iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
      }
      uVar2 = System.String::get_Chars(pSVar5,iVar11 + -1,(void *)0x0);
      if (uVar2 != 0x5d) goto LAB_0026b15c;
      if (bVar1) {
        func_0x00bbf674();
        iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar11 = System.String::get_Length(pSVar5,(void *)0x0);
      }
      pSStack_2c = System.String::Substring(pSVar5,1,iVar11 + -2,(void *)0x0);
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = (System_String *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar3,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (__this_02 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)((int)__this_02->klass + 0x15c))
                         (__this_02,iVar3,*(undefined4 *)((int)__this_02->klass + 0x160));
      pSVar9 = (System_String *)0x0;
      if ((pSVar5 != (System_String *)0x0) && (pSVar9 = pSVar5, pSVar5->klass != _DAT_00e6359c)) {
        pSVar9 = (System_String *)0x0;
      }
      pSVar5 = (System_String *)0x0;
      if (pSVar7 != (System_String *)0x0) {
        if (pSVar7->klass != _DAT_00e6359c) {
          pSVar7 = (System_String *)0x0;
        }
        pSVar5 = pSVar7;
      }
      bVar1 = AddSection(__this,pSStack_2c,pSVar9,pSVar5,in_stack_ffffff80);
      puVar4 = (undefined *)(uint)bVar1;
    }
LAB_0026b030:
    iVar3 = iVar3 + 1;
  } while( true );
}
