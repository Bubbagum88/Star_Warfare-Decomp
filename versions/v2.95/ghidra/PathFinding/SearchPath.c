// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_Stack_Transform__o* PathFinding__SearchPath (PathFinding_o* __this, WayPointScript_o* from, WayPointScript_o* to, const MethodInfo* method);
// RVA 0x1032f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PathFinding::SearchPath
                 (PathFinding *__this,WayPointScript *from,WayPointScript *to,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Object *__this_00;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  void *pvVar9;
  uint uVar10;
  void *pvVar11;
  UnityEngine_Object *pUStack_30;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pvVar11 = (void *)0x141cf4c;
  if (cRam0141cf4c == '\0') {
    uVar5 = func_0x00e8e7f8(0x185);
    *(undefined4 *)PTR_DAT_0127d868 = uVar5;
    uVar5 = func_0x00e8e864(0x8000012f);
    *(undefined4 *)PTR_DAT_0127d860 = uVar5;
    uVar5 = func_0x00e8e864(0x80000130);
    *(undefined4 *)PTR_DAT_0127d854 = uVar5;
    uVar5 = func_0x00e8e864(0x80000131);
    *(undefined4 *)PTR_DAT_0127d858 = uVar5;
    uVar5 = func_0x00e8e864(0x80000132);
    *(undefined4 *)PTR_DAT_0127d850 = uVar5;
    uVar5 = func_0x00e8e864(0x80000133);
    *(undefined4 *)PTR_DAT_0127d844 = uVar5;
    uVar5 = func_0x00e8e864(0x80000134);
    *(undefined4 *)PTR_DAT_0127d840 = uVar5;
    cRam0141cf4c = '\x01';
  }
  __this_00 = (UnityEngine_Object *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d868);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(__this_00,*(void **)PTR_DAT_0127d860);
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)from,(UnityEngine_Object *)to,(void *)0x0);
  puVar1 = PTR_DAT_0127d858;
  pUVar8 = __this_00;
  if (bVar4) {
    if ((to != (WayPointScript *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0),
       __this_00 != (UnityEngine_Object *)0x0)) {
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (__this_00,pUVar6,*(void **)PTR_DAT_0127d854);
      return __this_00;
    }
  }
  else if (__this->openStack != (void *)0x0) {
    System.Collections.Generic.Stack<RBTree.Node>::Push
              (__this->openStack,from,*(void **)PTR_DAT_0127d858);
    puVar3 = PTR_DAT_0127d850;
    puVar2 = PTR_DAT_0127d844;
    pvVar9 = __this->openStack;
    while (pvVar9 != (void *)0x0) {
      func_0x00e97d5c((UnityEngine_Object *)&pvStack_28,4);
      iVar7 = (*(code *)*puStack_24)(pvStack_28);
      if (iVar7 < 1) goto LAB_00107574;
      pUVar8 = (UnityEngine_Object *)&pvStack_28;
      if (__this->openStack == (void *)0x0) goto LAB_00107600;
      func_0x00e97d5c((UnityEngine_Object *)&pvStack_28,4);
      iVar7 = (*(code *)*puStack_24)(pvStack_28);
      if (100 < iVar7) goto LAB_0010756c;
      if (__this->openStack == (void *)0x0) goto LAB_00107600;
      pUVar8 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                         (__this->openStack,*(void **)puVar3);
      if (__this->closeStack == (void *)0x0) goto LAB_00107600;
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (__this->closeStack,pUVar8,*(void **)puVar1);
      if (pUVar8 != (UnityEngine_Object *)0x0) {
        pvVar11 = pUVar8[1].klass;
        pUStack_30 = pUVar8;
      }
      if (pUVar8 == (UnityEngine_Object *)0x0 || pvVar11 == (void *)0x0) goto LAB_00107600;
      for (uVar10 = 0; (int)uVar10 < (int)*(uint *)((int)pvVar11 + 0xc); uVar10 = uVar10 + 1) {
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UnityEngine_Object **)((int)pvVar11 + uVar10 * 4 + 0x10);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)to,(void *)0x0);
        if (bVar4) {
          if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_00107600;
          pUVar8[1].monitor = pUStack_30;
          break;
        }
        if (__this->openStack == (void *)0x0) goto LAB_00107600;
        bVar4 = System.Collections.Generic.Stack<string>::Contains
                          (__this->openStack,(System_String *)pUVar8,*(void **)puVar2);
        if (!bVar4) {
          if (__this->closeStack == (void *)0x0) goto LAB_00107600;
          bVar4 = System.Collections.Generic.Stack<string>::Contains
                            (__this->closeStack,(System_String *)pUVar8,*(void **)puVar2);
          if (!bVar4) {
            pvVar9 = (void *)0x0;
            if (pUVar8 != (UnityEngine_Object *)0x0) {
              pUVar8[1].monitor = pUStack_30;
              pvVar9 = __this->openStack;
            }
            if (pUVar8 == (UnityEngine_Object *)0x0 || pvVar9 == (void *)0x0) goto LAB_00107600;
            System.Collections.Generic.Stack<RBTree.Node>::Push(pvVar9,pUVar8,*(void **)puVar1);
          }
        }
      }
      pvVar9 = __this->openStack;
    }
    func_0x00e899f0();
LAB_0010756c:
    UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
LAB_00107574:
    puVar1 = PTR_DAT_0127d840;
    pUVar8 = __this_00;
    if (__this->openStack != (void *)0x0) {
      System.Collections.Generic.Stack<WayPointScript>::Clear
                (__this->openStack,*(void **)PTR_DAT_0127d840);
      if (((__this->closeStack != (void *)0x0) &&
          (System.Collections.Generic.Stack<WayPointScript>::Clear
                     (__this->closeStack,*(void **)puVar1), to != (WayPointScript *)0x0)) &&
         (pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0),
         puVar1 = PTR_DAT_0127d854, __this_00 != (UnityEngine_Object *)0x0)) {
        System.Collections.Generic.Stack<RBTree.Node>::Push
                  (__this_00,pUVar6,*(void **)PTR_DAT_0127d854);
        while( true ) {
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)to->parent,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return __this_00;
          }
          to = to->parent;
          func_0x00e97d5c(&pvStack_28,4,__this_00);
          iVar7 = (*(code *)*puStack_24)(pvStack_28);
          if (0x1e < iVar7) break;
          if (to == (WayPointScript *)0x0) goto LAB_00107600;
          pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0);
          System.Collections.Generic.Stack<RBTree.Node>::Push(__this_00,pUVar6,*(void **)puVar1);
        }
        goto LAB_00107604;
      }
    }
  }
LAB_00107600:
  func_0x00e899f0();
  __this_00 = pUVar8;
LAB_00107604:
  UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
  return __this_00;
}
