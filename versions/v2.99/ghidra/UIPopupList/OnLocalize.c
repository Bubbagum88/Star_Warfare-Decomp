// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnLocalize (UIPopupList_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x41daf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnLocalize(UIPopupList *__this,Localization *loc,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  System_String *a;
  UILabel *pUVar3;
  
  if (cRam00e72ded == '\0') {
    func_0x00b9583c(0x2ddb);
    cRam00e72ded = '\x01';
  }
  if (__this->isLocalized == false) {
    return;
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
  pUVar3 = __this->textLabel;
  pSVar2 = __this->mSelectedItem;
  if (loc == (Localization *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = Localization::Get(loc,pSVar2,(void *)0x0);
  if (pUVar3 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d73 == '\0') {
    func_0x00b9583c(0x2d25);
    cRam00e72d73 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar2,(void *)0x0);
  a = pUVar3->mText;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar3->mText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,a,pSVar2,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar3->mText = pSVar2;
  }
  pUVar3->mChanged = true;
  pUVar3->mShouldBeProcessed = true;
  return;
}
