// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__set_selection (UIPopupList_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x41d1b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::set_selection(UIPopupList *__this,System_String *value,void *method)

{
  bool bVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UnityEngine_Object *x;
  void *pvVar2;
  System_String *pSVar3;
  UILabel *pUVar4;
  UnityEngine_GameObject *__this_00;
  
  if (cRam00e72de9 == '\0') {
    func_0x00b9583c(0x2ddf);
    cRam00e72de9 = '\x01';
  }
  pSVar3 = __this->mSelectedItem;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar3,value,(void *)0x0);
  if (bVar1) {
    __this->mSelectedItem = value;
    pUVar4 = __this->textLabel;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar4 = __this->textLabel;
      pvVar2 = extraout_r2;
      if (__this->isLocalized != false) {
        value = Localization::Localize((void *)0x0,value,(void *)0x0);
        pvVar2 = extraout_r2_00;
      }
      if (pUVar4 == (UILabel *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r2_01;
      }
      UILabel::set_text(pUVar4,value,pvVar2);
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
      pSVar3 = __this->functionName;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar3,(void *)0x0);
      if ((!bVar1) &&
         (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) {
        __this_00 = __this->eventReceiver;
        pSVar3 = __this->functionName;
        pvVar2 = __this->mSelectedItem;
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SendMessage(__this_00,pSVar3,pvVar2,1,(void *)0x0);
      }
    }
    **(undefined4 **)(_DAT_00e65cf0 + 0x50) = 0;
    pUVar4 = __this->textLabel;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this->mSelectedItem = (void *)0x0;
    }
  }
  return;
}
