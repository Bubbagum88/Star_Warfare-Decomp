// StateKillInfoManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateKillInfoManager__Update (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x11dc3c

/* WARNING: Removing unreachable block (ram,0x0012e36c) */
/* WARNING: Removing unreachable block (ram,0x0012e374) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfoManager::Update(StateKillInfoManager *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UserStateUI *pUVar3;
  UserStateUI_KillInfoUI *__this_00;
  DeviceLogUI *pDVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value;
  int iVar6;
  int iVar7;
  int iVar8;
  UnityEngine_Component *pUVar9;
  WayPoint *item;
  void *extraout_r1;
  StateKillInfo *pSVar10;
  UnityEngine_GameObject *pUVar11;
  void *pvVar12;
  void **ppvVar13;
  uint in_fpscr;
  undefined4 uVar14;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_03;
  undefined8 uVar15;
  void *pvVar16;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [3];
  void *apvStack_54 [3];
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62f6e == '\0') {
    func_0x00b9583c(0x2778);
    cRam00e62f6e = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = false;
  __this_00 = UserStateUI::PopKillInfo(pUVar3,(void *)0x0);
  ppvVar13 = &__this->mKillInfoList;
  if (__this_00 != (UserStateUI_KillInfoUI *)0x0) {
    do {
      pSVar10 = __this->killInfoTemplete;
      if (pSVar10 == (StateKillInfo *)0x0) {
        func_0x00bbf674();
      }
      pDVar4 = (DeviceLogUI *)
               UnityEngine.Component::get_gameObject((UnityEngine_Component *)pSVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar4 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar4,_DAT_00e683b0);
      if (pDVar4 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
      pUVar11 = __this->killInfoGrid;
      if (pUVar11 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      value = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
      if (pDVar4 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Vector3::get_zero(&pvStack_70,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var;
        value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvStack_70);
      if (pDVar4 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
      value_01 = UnityEngine.Vector3::get_zero(apvStack_54,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        value_01.x = (float)func_0x00bbf674();
        value_01.y = (float)(int)extraout_var_00;
        value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      UnityEngine.Transform::set_localEulerAngles(pUVar5,value_01,apvStack_54[0]);
      if (pDVar4 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
      value_02 = UnityEngine.Vector3::get_one(apvStack_60,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        value_02.x = (float)func_0x00bbf674();
        value_02.y = (float)(int)extraout_var_01;
        value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      pvVar16 = (void *)0x0;
      UnityEngine.Transform::set_localScale(pUVar5,value_02,apvStack_60[0]);
      if (pDVar4 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
        UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)0x0,true,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)pDVar4,true,(void *)0x0);
      }
      pSVar10 = (StateKillInfo *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                          ((UnityEngine_GameObject *)pDVar4,_DAT_00e69354);
      if (__this_00 == (UserStateUI_KillInfoUI *)0x0) {
        func_0x00bbf674();
        iVar6 = UserStateUI.KillInfoUI::get_KillerID((UserStateUI_KillInfoUI *)0x0,(void *)0x0);
        func_0x00bbf674();
        iVar7 = UserStateUI.KillInfoUI::get_Action((UserStateUI_KillInfoUI *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        iVar6 = UserStateUI.KillInfoUI::get_KillerID(__this_00,(void *)0x0);
        iVar7 = UserStateUI.KillInfoUI::get_Action(__this_00,(void *)0x0);
      }
      iVar8 = UserStateUI.KillInfoUI::get_KilledID(__this_00,(void *)0x0);
      if (pSVar10 == (StateKillInfo *)0x0) {
        func_0x00bbf674();
      }
      StateKillInfo::Set(pSVar10,iVar6,iVar7,iVar8,pvVar16);
      pvVar16 = *ppvVar13;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar16,(UnityEngine_Renderer *)pSVar10,_DAT_00e69358);
      pvVar16 = *ppvVar13;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar16,_DAT_00e6935c)
      ;
      if (3 < iVar6) {
        pvVar16 = *ppvVar13;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar16,0,_DAT_00e69360);
        if (pUVar9 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.Component::get_gameObject(pUVar9,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
        pvVar16 = *ppvVar13;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar16,0,_DAT_00e69364);
      }
      pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar3 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UserStateUI::PopKillInfo(pUVar3,(void *)0x0);
    } while (__this_00 != (UserStateUI_KillInfoUI *)0x0);
    bVar2 = true;
  }
  pvVar16 = (void *)func_0x00bcd2dc(_DAT_00e65b64);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar16,_DAT_00e69350);
  pvVar12 = *ppvVar13;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pvStack_70,pvVar12);
  pvStack_38 = pvStack_70;
  uStack_34 = uStack_6c;
  uStack_30 = uStack_68;
  uStack_2c = uStack_64;
  while (iVar6 = func_0x0097fc68(&pvStack_38,_DAT_00e69370), iVar6 != 0) {
    uVar15 = func_0x0097fd2c(&pvStack_38,_DAT_00e6936c);
    pvVar12 = (void *)((ulonglong)uVar15 >> 0x20);
    pSVar10 = (StateKillInfo *)uVar15;
    if (pSVar10 == (StateKillInfo *)0x0) {
      func_0x00bbf674();
      pvVar12 = extraout_r1;
    }
    bVar1 = StateKillInfo::FadeOut(pSVar10,pvVar12);
    if (!bVar1) {
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar16,(UnityEngine_Renderer *)pSVar10,_DAT_00e69358);
    }
  }
  func_0x0097fc48(&pvStack_38,_DAT_00e69374);
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pvStack_70,pvVar16);
  pvStack_48 = pvStack_70;
  uStack_44 = uStack_6c;
  uStack_40 = uStack_68;
  uStack_3c = uStack_64;
  while (iVar6 = func_0x0097fc68(&pvStack_48,_DAT_00e69370), iVar6 != 0) {
    item = (WayPoint *)func_0x0097fd2c(&pvStack_48,_DAT_00e6936c);
    pvVar16 = *ppvVar13;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.Collections.Generic.List<WayPoint>::Remove(pvVar16,item,_DAT_00e69378);
    if (item == (WayPoint *)0x0) {
      func_0x00bbf674(bVar2);
    }
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)item,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = true;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
  }
  func_0x0097fc48(&pvStack_48,_DAT_00e69374);
  if (bVar2) {
    iVar7 = 0;
    iVar6 = 0;
    while( true ) {
      pvVar16 = *ppvVar13;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar16,_DAT_00e6935c)
      ;
      if (iVar8 <= iVar6) break;
      pvVar16 = *ppvVar13;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar16,iVar6,_DAT_00e69360);
      if (pUVar9 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
      uVar14 = VectorSignedToFloat(__this->mHeight * iVar7,(byte)(in_fpscr >> 0x16) & 3);
      uStack_68 = 0;
      uStack_6c = 0;
      pvStack_70 = (void *)0x0;
      value_03.x = (float)func_0x00ae7d38(&pvStack_70,0,uVar14,0,0);
      value_03.y = (float)(int)extraout_var_02;
      value_03.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        value_03.x = (float)func_0x00bbf674();
        value_03.y = (float)(int)extraout_var_03;
        value_03.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar5,value_03,pvStack_70);
      iVar7 = iVar7 + -1;
      iVar6 = iVar6 + 1;
    }
  }
  return;
}
