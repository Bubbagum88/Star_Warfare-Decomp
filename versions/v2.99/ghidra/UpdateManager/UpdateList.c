// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__UpdateList (UpdateManager_o* __this, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, float delta, const MethodInfo* method);
// RVA 0x2b319c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::UpdateList(UpdateManager *__this,void *list,float delta,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_GameObject *go;
  UnityEngine_Object *x;
  UnityEngine_Behaviour *__this_00;
  UnityEngine_Component *__this_01;
  UpdateManager_OnUpdate *__this_02;
  float extraout_s0;
  float delta_00;
  float extraout_s0_00;
  
  if (cRam00e72856 == '\0') {
    delta = (float)func_0x00b9583c(0x2fbd);
    cRam00e72856 = '\x01';
  }
  if (list == (void *)0x0) {
    func_0x00bbf674(delta);
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(list,_DAT_00e6994c);
  if (0 < iVar2) {
    iVar2 = iVar2 + 1;
    do {
      if (list == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (list,iVar2 + -2,_DAT_00e69950);
      delta_00 = extraout_s0;
      if (pvVar3 == (void *)0x0) {
        delta_00 = (float)func_0x00bbf674();
      }
      if (*(char *)((int)pvVar3 + 0x14) == '\0') {
LAB_002c336c:
        if (pvVar3 == (void *)0x0) {
          delta_00 = (float)func_0x00bbf674();
        }
        __this_02 = *(UpdateManager_OnUpdate **)((int)pvVar3 + 0xc);
        if (__this_02 == (UpdateManager_OnUpdate *)0x0) {
          delta_00 = (float)func_0x00bbf674();
        }
        UpdateManager.OnUpdate::Invoke(__this_02,delta_00,method);
      }
      else {
        x = *(UnityEngine_Object **)((int)pvVar3 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
        ;
        if (bVar1) {
          if (list == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt
                    (list,iVar2 + -2,_DAT_00e69954);
        }
        else {
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = *(UnityEngine_Behaviour **)((int)pvVar3 + 0x10);
          if (__this_00 == (UnityEngine_Behaviour *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UnityEngine.Behaviour::get_enabled(__this_00,(void *)0x0);
          if (bVar1) {
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            __this_01 = *(UnityEngine_Component **)((int)pvVar3 + 0x10);
            if (__this_01 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            go = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
            delta_00 = extraout_s0_00;
            if (bVar1) goto LAB_002c336c;
          }
        }
      }
      iVar2 = iVar2 + -1;
    } while (1 < iVar2);
  }
  return;
}
