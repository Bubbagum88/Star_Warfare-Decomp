// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDragList__RefreshList (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b27dc

/* WARNING: Removing unreachable block (ram,0x004c2c80) */
/* WARNING: Removing unreachable block (ram,0x004c2c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDragList::RefreshList(UIDragList *__this,void *method)

{
  uint uVar1;
  int iVar2;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *value;
  UnityEngine_GameObject *__this_01;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  ushort uVar8;
  void *pvVar9;
  void *pvVar10;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 uVar11;
  void *apvStack_7c [3];
  void *apvStack_70 [3];
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = (uint)bRam00e72f56;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2c76);
    uVar1 = 0x9b0736;
    method = (void *)0x1;
    bRam00e72f56 = 1;
  }
  bVar7 = false;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  pvVar9 = __this->mItemAddList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e69570);
  if (0 < iVar2) {
    pvVar9 = __this->mItemAddList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar9);
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e693fc), iVar2 != 0) {
      __this_00 = (UnityEngine_Component *)func_0x0097fd2c(&uStack_38,_DAT_00e693f4);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      value = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar3,value,(void *)0x0);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Vector3::get_zero(apvStack_64,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var;
        value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar3,value_00,apvStack_64[0]);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      value_01 = UnityEngine.Vector3::get_zero(apvStack_70,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value_01.x = (float)func_0x00bbf674();
        value_01.y = (float)(int)extraout_var_00;
        value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      UnityEngine.Transform::set_localEulerAngles(pUVar3,value_01,apvStack_70[0]);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
      value_02 = UnityEngine.Vector3::get_one(apvStack_7c,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        value_02.x = (float)func_0x00bbf674();
        value_02.y = (float)(int)extraout_var_01;
        value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar3,value_02,apvStack_7c[0]);
      pvVar9 = (void *)__this->itemWidth;
      pvVar10 = (void *)__this->itemHeight;
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_00[2].m_CachedPtr = pvVar9;
      __this_00[3].klass = pvVar10;
      pvVar9 = __this->mItemList;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar9,(UnityEngine_Renderer *)__this_00,_DAT_00e69588);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
    }
    func_0x0097fc48(&uStack_38,_DAT_00e69400);
    pvVar9 = __this->mItemAddList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar9,_DAT_00e6958c);
    pvVar9 = __this->mPluginList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar9);
    while (iVar2 = func_0x0097fc68(&uStack_48,_DAT_00e69580), iVar2 != 0) {
      uVar11 = func_0x0097fd2c(&uStack_48,_DAT_00e6957c);
      piVar4 = (int *)uVar11;
      pvVar9 = __this->mItemList;
      iVar2 = GetIndex(__this,(void *)((ulonglong)uVar11 >> 0x20));
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = *piVar4;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e65c40) {
            puVar6 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
            goto LAB_004c2c28;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e65c40,0);
LAB_004c2c28:
      (*(code *)*puVar6)(piVar4,pvVar9,iVar2,puVar6[1]);
    }
    func_0x0097fc48(&uStack_48,_DAT_00e69584);
    bVar7 = true;
  }
  return bVar7;
}
