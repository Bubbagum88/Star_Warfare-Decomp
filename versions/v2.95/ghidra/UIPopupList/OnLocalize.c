// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__OnLocalize (UIPopupList_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x33a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnLocalize(UIPopupList *__this,Localization *loc,void *method)

{
  undefined *puVar1;
  bool bVar2;
  System_String *value;
  int iVar3;
  void *method_00;
  UILabel *pUVar4;
  System_String *a;
  
  if (__this->isLocalized != false) {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->textLabel,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (loc != (Localization *)0x0) {
      pUVar4 = __this->textLabel;
      value = Localization::Get(loc,__this->mSelectedItem,method_00);
      if (pUVar4 != (UILabel *)0x0) {
        if (cRam0141c288 == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127c380;
        }
        else {
          iVar3 = func_0x00e8e7f8(1,value,0);
          cRam0141c288 = '\x01';
          *(int *)PTR_DAT_0127c380 = iVar3;
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        puVar1 = PTR_DAT_0127c380;
        a = pUVar4->mText;
        iVar3 = *(int *)PTR_DAT_0127c380;
        if (bVar2) {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
          if (!bVar2) {
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            pUVar4->mText = (void *)**(undefined4 **)(iVar3 + 0x50);
          }
        }
        else {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
          if (!bVar2) {
            return;
          }
          pUVar4->mText = value;
        }
        pUVar4->mChanged = true;
        pUVar4->mShouldBeProcessed = true;
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}
