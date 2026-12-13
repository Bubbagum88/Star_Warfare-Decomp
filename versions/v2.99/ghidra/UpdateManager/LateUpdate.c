// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__LateUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b3858

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::LateUpdate(UpdateManager *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  UpdateManager *__this_00;
  UpdateManager *__this_01;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *obj;
  int iVar6;
  UnityEngine_Object *pUVar7;
  void *pvVar8;
  float delta;
  
  pvVar8 = __this->mOnLate;
  delta = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UpdateList(__this_00,pvVar8,delta,__this_00);
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  if (cRam00e72859 == '\0') {
    func_0x00b9583c(0x2fb9);
    cRam00e72859 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  pvVar8 = (void *)((float)__this_01 - __this->mTime);
  if (0.001 <= (float)pvVar8) {
    __this->mTime = (float)__this_01;
    UpdateList(__this_01,__this->mOnCoro,(float)__this_01,pvVar8);
    bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
    pvVar8 = __this->mDest;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *(int *)((int)pvVar8 + 0xc);
    if (0 < iVar4) {
      iVar4 = iVar4 + 3;
      do {
        pvVar8 = __this->mDest;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = *(int *)((int)pvVar8 + 8);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= iVar4 - 4U) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar6 = *(int *)(iVar6 + iVar4 * 4);
        if (bVar2) {
          if (iVar6 == 0) {
            func_0x00bbf674();
          }
          bVar1 = false;
          if (*(float *)(iVar6 + 0xc) < __this->mTime) goto LAB_002c39f4;
        }
        else {
          bVar1 = false;
          if (iVar6 == 0) {
            func_0x00bbf674();
            bVar1 = true;
          }
LAB_002c39f4:
          pUVar7 = *(UnityEngine_Object **)(iVar6 + 8);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            if (bVar1) {
              func_0x00bbf674();
            }
            pUVar7 = *(UnityEngine_Object **)(iVar6 + 8);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            NGUITools::Destroy((void *)0x0,pUVar7,(void *)0x0);
            *(undefined4 *)(iVar6 + 8) = 0;
          }
          pvVar8 = __this->mDest;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          BetterList<UpdateManager.DestroyEntry>::RemoveAt(pvVar8,iVar4 - 4U,_DAT_00e69958);
        }
        iVar6 = iVar4 + -3;
        iVar4 = iVar4 + -1;
      } while (1 < iVar6);
    }
    pvVar8 = __this->mOnUpdate;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e6994c);
    if (iVar4 == 0) {
      pvVar8 = __this->mOnLate;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e6994c);
      if (iVar4 == 0) {
        pvVar8 = __this->mOnCoro;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e6994c);
        if (iVar4 == 0) {
          pvVar8 = __this->mDest;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
            ;
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            NGUITools::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
          }
        }
      }
    }
  }
  return;
}
