// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__Start (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d99c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Start(UIPopupList *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UnityEngine_Object *x;
  UILabel *pUVar3;
  System_String *pSVar4;
  void *pvVar5;
  System_String *a;
  UnityEngine_GameObject *__this_00;
  
  if (cRam00e72dec == '\0') {
    func_0x00b9583c(0x2de0);
    cRam00e72dec = '\x01';
  }
  pUVar3 = __this->textLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pSVar4 = __this->mSelectedItem;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
  if (bVar1) {
    pvVar5 = __this->items;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e66e0c);
    if (iVar2 < 1) {
      return;
    }
    pvVar5 = __this->items;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,0,_DAT_00e67824);
  }
  else {
    pSVar4 = __this->mSelectedItem;
    __this->mSelectedItem = (void *)0x0;
  }
  if (cRam00e72de9 == '\0') {
    func_0x00b9583c(0x2ddf);
    cRam00e72de9 = '\x01';
  }
  a = __this->mSelectedItem;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,a,pSVar4,(void *)0x0);
  if (bVar1) {
    __this->mSelectedItem = pSVar4;
    pUVar3 = __this->textLabel;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = __this->textLabel;
      pvVar5 = extraout_r2;
      if (__this->isLocalized != false) {
        pSVar4 = Localization::Localize((void *)0x0,pSVar4,(void *)0x0);
        pvVar5 = extraout_r2_00;
      }
      if (pUVar3 == (UILabel *)0x0) {
        func_0x00bbf674();
        pvVar5 = extraout_r2_01;
      }
      UILabel::set_text(pUVar3,pSVar4,pvVar5);
    }
    **(undefined4 **)(_DAT_00e65cf0 + 0x50) = __this;
    if (__this->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
      UIPopupList.OnSelectionChange::Invoke
                (__this->onSelectionChange,__this->mSelectedItem,(void *)0x0);
    }
    x = (UnityEngine_Object *)__this->eventReceiver;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pSVar4 = __this->functionName;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
      if ((!bVar1) &&
         (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) {
        __this_00 = __this->eventReceiver;
        pSVar4 = __this->functionName;
        pvVar5 = __this->mSelectedItem;
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SendMessage(__this_00,pSVar4,pvVar5,1,(void *)0x0);
      }
    }
    **(undefined4 **)(_DAT_00e65cf0 + 0x50) = 0;
    pUVar3 = __this->textLabel;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this->mSelectedItem = (void *)0x0;
    }
  }
  return;
}
