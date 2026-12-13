// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIPanel__GetChangeFlag (UIPanel_o* __this, UINode_o* start, const MethodInfo* method);
// RVA 0x41a2dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::GetChangeFlag(UIPanel *__this,UINode *start,void *method)

{
  bool bVar1;
  UpdateManager_DestroyEntry *item;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  System_Object *pSVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  uint uVar8;
  System_Collections_Specialized_OrderedDictionary *pSVar9;
  uint uVar10;
  undefined4 uStack_28;
  
  if (cRam00e72dd2 == '\0') {
    func_0x00b9583c(0x2dad);
    cRam00e72dd2 = '\x01';
  }
  if (start == (UINode *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = (System_Object *)start->changeFlag;
  if (pSVar5 == (System_Object *)0xffffffff) {
    pUVar6 = start->trans;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
    while( true ) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = (System_Object *)0x0;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) break;
      pSVar9 = __this->mChildren;
      if (pSVar9 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = (System_Object *)0x0;
      bVar1 = System.Collections.Specialized.OrderedDictionary::Contains(pSVar9,pUVar6,(void *)0x0);
      if (!bVar1) break;
      pSVar9 = __this->mChildren;
      if (pSVar9 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Specialized.OrderedDictionary::get_Item(pSVar9,pUVar6,(void *)0x0);
      if (item == (UpdateManager_DestroyEntry *)0x0) {
LAB_0042a648:
        uVar3 = func_0x00bbf674();
        func_0x00bf260c(&uStack_28);
        func_0x00112bc8(uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pvVar2 = item->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e65ce0 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65ce0 + 0xac) * 4 + -4) !=
          _DAT_00e65ce0)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0042a648;
      }
      pSVar5 = item[4].obj;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
      if (pSVar5 != (System_Object *)0xffffffff) break;
      if (((*(byte *)(_DAT_00e65c44 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar2 = *(void **)(*(int *)(_DAT_00e65c44 + 0x50) + 4);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      BetterList<UpdateManager.DestroyEntry>::Add(pvVar2,item,_DAT_00e696dc);
    }
    if (((*(byte *)(_DAT_00e65c44 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar7 = *(int *)(*(int *)(_DAT_00e65c44 + 0x50) + 4);
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    uVar10 = *(uint *)(iVar7 + 0xc);
    uVar4 = *(byte *)(_DAT_00e65c44 + 0xb2) & 1;
    if (0 < (int)uVar10) {
      uVar8 = 0;
      do {
        if ((uVar4 != 0) && (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar7 = *(int *)(*(int *)(_DAT_00e65c44 + 0x50) + 4);
        if (iVar7 == 0) {
          func_0x00bbf674();
        }
        iVar7 = *(int *)(iVar7 + 8);
        if (iVar7 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        iVar7 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
        if (iVar7 == 0) {
          func_0x00bbf674();
        }
        *(System_Object **)(iVar7 + 0x48) = pSVar5;
        uVar8 = uVar8 + 1;
        uVar4 = *(byte *)(_DAT_00e65c44 + 0xb2) & 1;
      } while (uVar10 != uVar8);
    }
    bVar1 = uVar4 == 1;
    if (bVar1) {
      uVar4 = *(uint *)(_DAT_00e65c44 + 0x60);
    }
    if (bVar1 && uVar4 == 0) {
      func_0x00ba83b8();
    }
    pvVar2 = *(void **)(*(int *)(_DAT_00e65c44 + 0x50) + 4);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    BetterList<UINode>::Clear(pvVar2,_DAT_00e696e0);
  }
  return (int)pSVar5;
}
