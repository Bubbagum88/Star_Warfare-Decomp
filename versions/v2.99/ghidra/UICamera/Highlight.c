// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__Highlight (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool highlighted, const MethodInfo* method);
// RVA 0x1ac3d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Highlight(void *__this,UnityEngine_GameObject *go,bool highlighted,void *method)

{
  bool bVar1;
  int iVar2;
  WayPoint *item;
  UICamera_Highlighted *__this_00;
  void *pvVar3;
  UnityEngine_Object *pUVar4;
  void *in_stack_ffffffb8;
  undefined1 uStack_26;
  undefined1 uStack_25;
  
  if (cRam00e723c6 == '\0') {
    func_0x00b9583c(0x2bf8);
    cRam00e723c6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e694a8);
    if (0 < iVar2) {
      iVar2 = iVar2 + 1;
      do {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,iVar2 + -2,_DAT_00e694ac);
        if (item == (WayPoint *)0x0) {
LAB_001bc5c4:
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt
                    (pvVar3,iVar2 + -2,_DAT_00e694b0);
        }
        else {
          pUVar4 = (UnityEngine_Object *)item->wayPointObject;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Equality
                            ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) goto LAB_001bc5c4;
          pUVar4 = (UnityEngine_Object *)item->wayPointObject;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Equality
                            ((void *)0x0,pUVar4,(UnityEngine_Object *)go,(void *)0x0);
          if (bVar1) {
            if (highlighted) {
              item->distances = (void *)((int)item->distances + 1);
              return;
            }
            pvVar3 = (void *)((int)item->distances + -1);
            item->distances = pvVar3;
            if (0 < (int)pvVar3) {
              return;
            }
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<WayPoint>::Remove(pvVar3,item,_DAT_00e694b4);
            uStack_25 = 0;
            pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_25);
            goto LAB_001bc744;
          }
        }
        iVar2 = iVar2 + -1;
      } while (1 < iVar2);
    }
    if (highlighted) {
      __this_00 = (UICamera_Highlighted *)func_0x00bcd2dc(_DAT_00e65be4);
      UICamera.Highlighted::_ctor(__this_00,(void *)0x0);
      if (__this_00 == (UICamera_Highlighted *)0x0) {
        func_0x00bbf674();
        pURam00000008 = go;
        func_0x00bbf674();
      }
      else {
        __this_00->go = go;
      }
      __this_00->counter = 1;
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar3,(UnityEngine_Renderer *)__this_00,_DAT_00e694b8);
      uStack_26 = 1;
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_26);
LAB_001bc744:
      Notify(pvVar3,go,_DAT_00e71d94,pvVar3,in_stack_ffffffb8);
    }
  }
  return;
}
