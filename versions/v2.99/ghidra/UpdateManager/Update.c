// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__Update (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b3740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Update(UpdateManager *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_GameObject *pUVar4;
  void *method_00;
  UnityEngine_Transform *__this_00;
  code *pcVar5;
  undefined4 uVar6;
  UnityEngine_Behaviour *__this_01;
  UnityEngine_Component *__this_02;
  UpdateManager_OnUpdate *__this_03;
  void *__this_04;
  UnityEngine_Object *pUVar7;
  float extraout_s0;
  float delta;
  float extraout_s0_00;
  
  if (cRam00e72858 == '\0') {
    func_0x00b9583c(0x2fbc);
    cRam00e72858 = '\x01';
  }
  pUVar7 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65d88 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar7,(UnityEngine_Object *)__this,(void *)0x0);
  if (bVar1) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e7296f == '\0') {
      func_0x00b9583c(0x1d33,pUVar4,0);
      cRam00e7296f = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
    if (bVar1) {
      if ((pUVar4 != (UnityEngine_GameObject *)0x0) && (pUVar4->klass == _DAT_00e64608)) {
        __this_00 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e75c10 == '\0') {
        func_0x00b9583c(0x1db8,pUVar4,0);
        cRam00e75c10 = '\x01';
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pcRam00e75c0c == (code *)0x0) {
        pcVar5 = (code *)func_0x00bebd04(&UNK_00c4989d);
        if (pcVar5 == (code *)0x0) {
          uVar6 = func_0x00bc07f0(&UNK_00c4989d);
          func_0x00bbf534(uVar6,0);
        }
        pcRam00e75c0c = pcVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e75c0c)(pUVar4,0);
      return;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c18 == '\0') {
      func_0x00b9583c(0x1db9,pUVar4,0);
      cRam00e75c18 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c14 == (code *)0x0) {
      pcVar5 = (code *)func_0x00bebd04(&UNK_00c498db);
      if (pcVar5 == (code *)0x0) {
        uVar6 = func_0x00bc07f0(&UNK_00c498db);
        func_0x00bbf534(uVar6,0);
      }
      pcRam00e75c14 = pcVar5;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c14)(pUVar4,0);
    return;
  }
  __this_04 = __this->mOnUpdate;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (cRam00e72856 == '\0') {
    func_0x00b9583c(0x2fbd);
    cRam00e72856 = '\x01';
  }
  if (__this_04 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_04,_DAT_00e6994c);
  if (0 < iVar2) {
    iVar2 = iVar2 + 1;
    do {
      if (__this_04 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (__this_04,iVar2 + -2,_DAT_00e69950);
      delta = extraout_s0;
      if (pvVar3 == (void *)0x0) {
        delta = (float)func_0x00bbf674();
      }
      if (*(char *)((int)pvVar3 + 0x14) == '\0') {
LAB_002c336c:
        if (pvVar3 == (void *)0x0) {
          delta = (float)func_0x00bbf674();
        }
        __this_03 = *(UpdateManager_OnUpdate **)((int)pvVar3 + 0xc);
        if (__this_03 == (UpdateManager_OnUpdate *)0x0) {
          delta = (float)func_0x00bbf674();
        }
        UpdateManager.OnUpdate::Invoke(__this_03,delta,method_00);
      }
      else {
        pUVar7 = *(UnityEngine_Object **)((int)pvVar3 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (__this_04 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt
                    (__this_04,iVar2 + -2,_DAT_00e69954);
        }
        else {
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = *(UnityEngine_Behaviour **)((int)pvVar3 + 0x10);
          if (__this_01 == (UnityEngine_Behaviour *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UnityEngine.Behaviour::get_enabled(__this_01,(void *)0x0);
          if (bVar1) {
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            __this_02 = *(UnityEngine_Component **)((int)pvVar3 + 0x10);
            if (__this_02 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar4 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = NGUITools::GetActive((void *)0x0,pUVar4,(void *)0x0);
            delta = extraout_s0_00;
            if (bVar1) goto LAB_002c336c;
          }
        }
      }
      iVar2 = iVar2 + -1;
    } while (1 < iVar2);
  }
  return;
}
