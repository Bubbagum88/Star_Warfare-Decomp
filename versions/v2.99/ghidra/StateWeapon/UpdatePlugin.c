// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__UpdatePlugin (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x122c5c

/* WARNING: Removing unreachable block (ram,0x00133218) */
/* WARNING: Removing unreachable block (ram,0x00133220) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::UpdatePlugin(StateWeapon *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  SWUIDraggableItem *__this_00;
  UIDraggableListItem *pUVar3;
  UnityEngine_Transform *pUVar4;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar5;
  Weapon *__this_01;
  LaserCannon *__this_02;
  undefined4 uVar6;
  float extraout_r0_01;
  void *pvVar7;
  UIDragList *__this_03;
  float alpha;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  float d;
  int iStack_d0;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_bc;
  UnityEngine_Transform UStack_b0;
  void *apvStack_a4 [3];
  undefined1 auStack_98 [12];
  UnityEngine_Transform UStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  
  if (cRam00e62f85 == '\0') {
    func_0x00b9583c(0x2793);
    method = (void *)0x1;
    cRam00e62f85 = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  pvVar7 = __this->mItemList;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674(__this,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_80,pvVar7);
  uStack_70 = uStack_80;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  iStack_d0 = 0;
  do {
    iVar2 = func_0x0097fc68(&uStack_70,_DAT_00e693c4);
    if (iVar2 == 0) {
      func_0x0097fc48(&uStack_70,_DAT_00e693c8);
      return;
    }
    __this_00 = (SWUIDraggableItem *)func_0x0097fd2c(&uStack_70,_DAT_00e693bc);
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
    if (pUVar3 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_8c,pUVar4);
    pvVar7 = UStack_8c.monitor;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar7 = (void *)(1.0 - ABS((float)pvVar7) / __this->rate);
    if ((float)pvVar7 < 0.5) {
      pvVar7 = (void *)0x3f000000;
    }
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
    if (pUVar3 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar8 = UnityEngine.Vector3::get_one(auStack_98,(void *)0x0);
    UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_a4,UVar8,d,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      UVar8.x = (float)func_0x00bbf674();
      UVar8.y = (float)(int)extraout_var;
      UVar8.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar4,UVar8,apvStack_a4[0]);
    __this_03 = __this->uiDragList;
    if (__this_03 == (UIDragList *)0x0) {
      func_0x00bbf674();
    }
    UIDragList::get_ListWidth(__this_03,(void *)0x0);
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    SWUIDraggableItem::get_SpriteWidth(__this_00,(void *)0x0);
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
    if (pUVar3 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
    if (pUVar3 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_b0,pUVar5);
    pvVar1 = UStack_b0.monitor;
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
    if (pUVar3 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_bc,pUVar5);
    uStack_c0 = 0;
    uStack_c4 = 0;
    pvStack_c8 = (void *)0x0;
    value.x = (float)func_0x00ae7d38(&pvStack_c8,
                                     (extraout_r0 - (float)pvVar7 * extraout_r0_00) * 0.5,pvVar1,
                                     UStack_bc.m_CachedPtr,0);
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_01;
      value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar4,value,pvStack_c8);
    alpha = value.x;
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      alpha = (float)func_0x00bbf674();
    }
    SWUIDraggableItem::SetSpriteAlpha(__this_00,alpha,pvVar7);
    if (__this_00 == (SWUIDraggableItem *)0x0) {
      func_0x00bbf674();
    }
    SWUIDraggableItem::SetDepth(__this_00,(int)((float)pvVar7 * 10.0),(void *)0x0);
    pvVar7 = __this->mWeaponDic;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.Dictionary<int,_object>::get_Item
                          (pvVar7,iStack_d0,_DAT_00e693c0);
    if (__this_01 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Weapon::get_GunID(__this_01,(void *)0x0);
    if (iVar2 == 0x15) {
      pvVar7 = __this->mWeaponDic;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = System.Collections.Generic.Dictionary<int,_object>::get_Item
                            (pvVar7,iStack_d0,_DAT_00e693c0);
      if (__this_02 == (LaserCannon *)0x0) {
LAB_00133198:
        __this_02 = (LaserCannon *)0x0;
        func_0x00bbf674();
      }
      else {
        pvVar7 = __this_02->klass;
        if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e65330 + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e65330 + 0xac) * 4 + -4)
            != _DAT_00e65330)) {
          func_0x00bec858(&uStack_5c,*(undefined4 *)((int)pvVar7 + 0x18));
          uVar6 = func_0x00bc0478(uStack_5c);
          func_0x00bbf534(uVar6,0);
          func_0x00bf260c(&uStack_5c);
          goto LAB_00133198;
        }
      }
      LaserCannon::GetChargeEnegy(__this_02,(void *)0x0);
      if (__this_00 == (SWUIDraggableItem *)0x0) {
        func_0x00bbf674();
      }
      SWUIDraggableItem::SetAmount
                (__this_00,extraout_r0_01 / 100.0,(void *)(extraout_r0_01 / 100.0));
    }
    iStack_d0 = iStack_d0 + 1;
  } while( true );
}
