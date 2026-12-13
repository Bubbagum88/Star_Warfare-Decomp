// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_InvStat__o* InvGameItem__CalculateStats (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f84ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * InvGameItem::CalculateStats(InvGameItem *__this,void *method)

{
  void *__this_00;
  InvBaseItem *pIVar1;
  float extraout_r0;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Renderer *item;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar7;
  int index;
  int iVar8;
  void *pvVar9;
  int index_00;
  uint in_fpscr;
  float fVar10;
  
  if (cRam00e72537 == '\0') {
    func_0x00b9583c(0x16d7);
    method = (void *)0x1;
    cRam00e72537 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e655dc,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68f3c);
  pIVar1 = get_baseItem(__this,method_00);
  if (pIVar1 != (InvBaseItem *)0x0) {
    get_statMultiplier(__this,method_01);
    pIVar1 = get_baseItem(__this,method_02);
    if (pIVar1 == (InvBaseItem *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pIVar1->stats;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e68f50);
    if (0 < iVar2) {
      index = 0;
      do {
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar9,index,_DAT_00e68f54);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        uVar7 = *(undefined4 *)((int)pvVar3 + 0x10);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar10 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        pvVar4 = (void *)UnityEngine.Mathf::RoundToInt
                                   ((void *)0x0,extraout_r0 * fVar10,(void *)(extraout_r0 * fVar10))
        ;
        if (pvVar4 != (void *)0x0) {
          if (__this_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (__this_00,_DAT_00e68f50);
          if (0 < iVar5) {
            index_00 = 0;
            do {
              if (__this_00 == (void *)0x0) {
                func_0x00bbf674();
              }
              pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                 (__this_00,index_00,_DAT_00e68f54);
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
              }
              iVar8 = *(int *)((int)pvVar6 + 8);
              if (pvVar3 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (iVar8 == *(int *)((int)pvVar3 + 8)) {
                if (pvVar6 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(int *)((int)pvVar6 + 0xc) == *(int *)((int)pvVar3 + 0xc)) {
                  *(int *)((int)pvVar6 + 0x10) = *(int *)((int)pvVar6 + 0x10) + (int)pvVar4;
                  goto LAB_002087a0;
                }
              }
              index_00 = index_00 + 1;
            } while (index_00 < iVar5);
          }
          item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e655ec);
          System.Object::_ctor(item,(void *)0x0);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar6 = *(void **)((int)pvVar3 + 8);
          if (item == (UnityEngine_Renderer *)0x0) {
            func_0x00bbf674();
            pvRam00000008 = pvVar6;
            func_0x00bbf674();
            pvVar3 = *(void **)((int)pvVar3 + 0xc);
            pvRam00000010 = pvVar4;
            func_0x00bbf674();
          }
          else {
            item->m_CachedPtr = pvVar6;
            item[1].monitor = pvVar4;
            pvVar3 = *(void **)((int)pvVar3 + 0xc);
          }
          item[1].klass = pvVar3;
          if (__this_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68f58);
        }
LAB_002087a0:
        index = index + 1;
      } while (index != iVar2);
    }
    pvVar9 = _DAT_00e68f5c;
    if (**(int **)(_DAT_00e65388 + 0x50) == 0) {
      pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e655f0);
      System.Comparison<UpdateManager.UpdateEntry>::_ctor(pvVar3,(void *)0x0,pvVar9,_DAT_00e68f60);
      **(undefined4 **)(_DAT_00e65388 + 0x50) = pvVar3;
    }
    pvVar9 = (void *)**(undefined4 **)(_DAT_00e65388 + 0x50);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort(__this_00,pvVar9,_DAT_00e68f64)
    ;
  }
  return __this_00;
}
