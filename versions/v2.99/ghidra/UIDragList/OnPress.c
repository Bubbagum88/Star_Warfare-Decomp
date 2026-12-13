// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__OnPress (UIDragList_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b180c

/* WARNING: Removing unreachable block (ram,0x004c2c80) */
/* WARNING: Removing unreachable block (ram,0x004c2c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnPress(UIDragList *__this,bool pressed,void *method)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *value;
  UnityEngine_GameObject *__this_00;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_r3;
  void *pvVar6;
  ushort uVar7;
  int unaff_r6;
  void *pvVar8;
  UnityEngine_Component *__this_01;
  UIDragList *unaff_r10;
  int unaff_r11;
  int *in_r12;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 uVar9;
  undefined4 uStack00000008;
  undefined4 uStack00000014;
  code *pcStack_4;
  
  uVar9 = CONCAT44((uint)pressed,0xe1a00006);
  pcStack_4 = OnPress + 6;
  *(UIDragList **)((int)&__this->klass + unaff_r6) = __this;
  do {
    __this_01 = (UnityEngine_Component *)uVar9;
    func_0x00bbf674(__this,(int)((ulonglong)uVar9 >> 0x20));
    do {
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      value = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r10,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (((*(byte *)(*in_r12 + 0xb2) & 1) != 0) && (*(int *)(*in_r12 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Vector3::get_zero(&uStack00000014,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var;
        value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar2,value_00,uStack00000014);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      value_01 = UnityEngine.Vector3::get_zero(&uStack00000008,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value_01.x = (float)func_0x00bbf674();
        value_01.y = (float)(int)extraout_var_00;
        value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      UnityEngine.Transform::set_localEulerAngles(pUVar2,value_01,uStack00000008);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      value_02 = UnityEngine.Vector3::get_one(&pcStack_4,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        value_02.x = (float)func_0x00bbf674();
        value_02.y = (float)(int)extraout_var_01;
        value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar2,value_02,pcStack_4);
      pvVar6 = (void *)unaff_r10->itemWidth;
      pvVar8 = (void *)unaff_r10->itemHeight;
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_01[2].m_CachedPtr = pvVar6;
      __this_01[3].klass = pvVar8;
      pvVar6 = unaff_r10->mItemList;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar6,(UnityEngine_Renderer *)__this_01,(void *)*in_r3);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(__this_00,true,(void *)0x0);
      iVar1 = func_0x0097fc68();
      if (iVar1 == 0) {
        func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e69400);
        pvVar6 = unaff_r10->mItemAddList;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar6,_DAT_00e6958c);
        pvVar6 = unaff_r10->mPluginList;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = (void *)(unaff_r11 + -0x40);
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(pvVar8,pvVar6);
        goto LAB_004c2b80;
      }
      uVar9 = func_0x0097fd2c();
      __this_01 = (UnityEngine_Component *)uVar9;
      __this = (UIDragList *)0x0;
    } while (__this_01 != (UnityEngine_Component *)0x0);
  } while( true );
LAB_004c2b80:
  iVar1 = func_0x0097fc68(pvVar8,_DAT_00e69580);
  if (iVar1 == 0) {
    func_0x0097fc48(unaff_r11 + -0x40,_DAT_00e69584);
    return;
  }
  uVar9 = func_0x0097fd2c(pvVar8,_DAT_00e6957c);
  piVar3 = (int *)uVar9;
  pvVar6 = unaff_r10->mItemList;
  iVar1 = GetIndex(unaff_r10,(void *)((ulonglong)uVar9 >> 0x20));
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e65c40) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
        goto LAB_004c2c28;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e65c40,0);
LAB_004c2c28:
  (*(code *)*puVar5)(piVar3,pvVar6,iVar1,puVar5[1]);
  goto LAB_004c2b80;
}
