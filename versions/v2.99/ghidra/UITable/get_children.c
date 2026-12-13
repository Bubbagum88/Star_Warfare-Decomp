// UITable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Transform__o* UITable__get_children (UITable_o* __this, const MethodInfo* method);
// RVA 0x52076c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UITable::get_children(UITable *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  UnityEngine_Transform *__this_00;
  int iVar4;
  UnityEngine_Transform *exists;
  UnityEngine_GameObject *pUVar5;
  void *__this_01;
  void *pvVar6;
  void *__this_02;
  
  uVar2 = (uint)bRam00e73195;
  if (uVar2 == 0) {
    func_0x00b9583c(0x2ee6);
    uVar2 = 0x9429e5;
    method = (void *)0x1;
    bRam00e73195 = 1;
  }
  pvVar6 = __this->mChildren;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e68998);
  if (iVar3 == 0) {
    iVar3 = 0;
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pvVar6 = __this->mChildren;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar6,_DAT_00e696e4);
    while( true ) {
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
      pvVar6 = _DAT_00e69924;
      if (iVar4 <= iVar3) break;
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      exists = UnityEngine.Transform::GetChild(__this_00,iVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
      if (bVar1) {
        if (exists == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)exists,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Implicit
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
        if (bVar1) {
          if (__this->hideInactive != false) {
            if (exists == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)exists,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = NGUITools::GetActive((void *)0x0,pUVar5,(void *)0x0);
            if (!bVar1) goto LAB_0053083c;
          }
          pvVar6 = __this->mChildren;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add
                    (pvVar6,(UnityEngine_Renderer *)exists,_DAT_00e6899c);
        }
      }
LAB_0053083c:
      iVar3 = iVar3 + 1;
    }
    if (__this->sorted != false) {
      __this_02 = __this->mChildren;
      if (**(int **)(_DAT_00e65d38 + 0x50) == 0) {
        __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65c74);
        System.Comparison<UpdateManager.UpdateEntry>::_ctor
                  (__this_01,(void *)0x0,pvVar6,_DAT_00e6960c);
        **(undefined4 **)(_DAT_00e65d38 + 0x50) = __this_01;
      }
      pvVar6 = (void *)**(undefined4 **)(_DAT_00e65d38 + 0x50);
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort
                (__this_02,pvVar6,_DAT_00e69610);
    }
  }
  return __this->mChildren;
}
