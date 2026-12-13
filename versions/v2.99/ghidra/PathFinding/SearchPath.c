// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_Stack_Transform__o* PathFinding__SearchPath (PathFinding_o* __this, WayPointScript_o* from, WayPointScript_o* to, const MethodInfo* method);
// RVA 0x2f4728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PathFinding::SearchPath
                 (PathFinding *__this,WayPointScript *from,WayPointScript *to,void *method)

{
  bool bVar1;
  void *__this_00;
  WayPointScript *pWVar2;
  undefined4 uVar3;
  int iVar4;
  WayPointScript *t;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  
  if (cRam00e729ab == '\0') {
    func_0x00b9583c(0x1e79);
    cRam00e729ab = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65804);
  System.Collections.Generic.Stack<Transform>::_ctor(__this_00,_DAT_00e69178);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)from,(UnityEngine_Object *)to,(void *)0x0);
  if (bVar1) {
    if (to == (WayPointScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = (WayPointScript *)
             UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Stack<WayPointScript>::Push(__this_00,pWVar2,_DAT_00e6917c);
  }
  else {
    pvVar6 = __this->openStack;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Stack<WayPointScript>::Push(pvVar6,from,_DAT_00e69180);
LAB_00304a50:
    pvVar6 = __this->openStack;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.Stack<WayPointScript>::get_Count(pvVar6,_DAT_00e69184);
    if (iVar4 < 1) goto LAB_00304ac0;
    pvVar6 = __this->openStack;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.Stack<WayPointScript>::get_Count(pvVar6,_DAT_00e69184);
    if (iVar4 < 0x65) {
      pvVar6 = __this->openStack;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = System.Collections.Generic.Stack<WayPointScript>::Pop(pvVar6,_DAT_00e69188);
      pvVar6 = __this->closeStack;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Stack<WayPointScript>::Push(pvVar6,pWVar2,_DAT_00e69180);
      if (pWVar2 == (WayPointScript *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = pWVar2->nodes;
      uVar7 = 0;
      while( true ) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar7) goto LAB_00304a50;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        t = *(WayPointScript **)((int)pvVar6 + uVar7 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)to,(void *)0x0)
        ;
        if (bVar1) break;
        pvVar5 = __this->openStack;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.Stack<WayPointScript>::Contains(pvVar5,t,_DAT_00e6918c);
        if (!bVar1) {
          pvVar5 = __this->closeStack;
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.Collections.Generic.Stack<WayPointScript>::Contains(pvVar5,t,_DAT_00e6918c)
          ;
          if (!bVar1) {
            if (t == (WayPointScript *)0x0) {
              func_0x00bbf674();
            }
            t->parent = pWVar2;
            pvVar5 = __this->openStack;
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.Stack<WayPointScript>::Push(pvVar5,t,_DAT_00e69180);
          }
        }
        uVar7 = uVar7 + 1;
      }
      if (t == (WayPointScript *)0x0) {
        func_0x00bbf674();
      }
      t->parent = pWVar2;
      goto LAB_00304a50;
    }
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
LAB_00304ac0:
    pvVar6 = __this->openStack;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Stack<WayPointScript>::Clear(pvVar6,_DAT_00e69190);
    pvVar6 = __this->closeStack;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Stack<WayPointScript>::Clear(pvVar6,_DAT_00e69190);
    if (to == (WayPointScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = (WayPointScript *)
             UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Stack<WayPointScript>::Push(__this_00,pWVar2,_DAT_00e6917c);
    while( true ) {
      if (to == (WayPointScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = to->parent;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pWVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return __this_00;
      }
      if (to == (WayPointScript *)0x0) {
        func_0x00bbf674();
      }
      to = to->parent;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.Stack<WayPointScript>::get_Count(__this_00,_DAT_00e69168);
      if (0x1e < iVar4) break;
      if (to == (WayPointScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = (WayPointScript *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Stack<WayPointScript>::Push(__this_00,pWVar2,_DAT_00e6917c);
    }
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
  }
  return __this_00;
}
