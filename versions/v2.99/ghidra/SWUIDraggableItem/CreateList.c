// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_SWUIDraggableItem__o* SWUIDraggableItem__CreateList (Il2CppObject* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, const MethodInfo* method);
// RVA 0x180844

/* WARNING: Removing unreachable block (ram,0x00190b40) */
/* WARNING: Removing unreachable block (ram,0x00190b48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SWUIDraggableItem::CreateList(void *__this,void *list,void *method)

{
  void *__this_00;
  int iVar1;
  UnityEngine_Component *pUVar2;
  UnityEngine_Renderer *item;
  UnityEngine_GameObject *__this_01;
  void *pvVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  void **ppvVar6;
  void *pvVar7;
  uint uVar8;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e722c0 == '\0') {
    func_0x00b9583c(0x28c4);
    cRam00e722c0 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65b74);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e693a8);
  if (list == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,list);
  uStack_48 = uStack_58;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  while( true ) {
    iVar1 = func_0x0097fc68(&uStack_48,_DAT_00e693fc);
    if (iVar1 == 0) break;
    pUVar2 = (UnityEngine_Component *)func_0x0097fd2c(&uStack_48,_DAT_00e693f4);
    item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65b88);
    System.Object::_ctor(item,(void *)0x0);
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    item[1].klass = pUVar2;
    if (pUVar2 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Component::get_gameObject(pUVar2,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<UISprite>(__this_01,true,_DAT_00e6932c)
    ;
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
      ppvVar6 = (void **)0x10;
      pvRam00000010 = pvVar3;
      func_0x00bbf674();
    }
    else {
      ppvVar6 = &item[1].monitor;
      *ppvVar6 = pvVar3;
    }
    pvVar7 = *ppvVar6;
    uVar8 = 0;
    pvVar3 = (void *)0x0;
    while( true ) {
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar8) break;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar2 = *(UnityEngine_Component **)((int)pvVar7 + uVar8 * 4 + 0x10);
      if (pUVar2 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_64,pUVar5);
      if ((float)pvVar3 < (float)UStack_64.klass) {
        if (pUVar2 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_localScale(&UStack_70,pUVar5);
        pvVar3 = UStack_70.klass;
      }
      uVar8 = uVar8 + 1;
    }
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    item->m_CachedPtr = pvVar3;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e693f8);
  }
  func_0x0097fc48(&uStack_48,_DAT_00e69400);
  return __this_00;
}
