// ChatInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChatInput__OnSubmit (ChatInput_o* __this, const MethodInfo* method);
// RVA 0x256964

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatInput::OnSubmit(ChatInput *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  UITextList *pUVar3;
  UIInput *pUVar4;
  undefined4 uVar5;
  
  if (cRam00e726dc == '\0') {
    func_0x00b9583c(0x7d7);
    cRam00e726dc = '\x01';
  }
  pUVar3 = __this->textList;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = __this->mInput;
    if (pUVar4 == (UIInput *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)((int)pUVar4->klass + 0xd4))
                       (pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xd8));
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = NGUITools::StripSymbols((void *)0x0,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar2,(void *)0x0);
    if (!bVar1) {
      pUVar3 = __this->textList;
      if (pUVar3 == (UITextList *)0x0) {
        func_0x00bbf674();
      }
      UITextList::Add(pUVar3,pSVar2,(void *)0x0);
      pUVar4 = __this->mInput;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar5 = **(undefined4 **)(_DAT_00e6359c + 0x50);
      if (pUVar4 == (UIInput *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar4->klass + 0xdc))
                (pUVar4,uVar5,*(undefined4 *)((int)pUVar4->klass + 0xe0));
      pUVar4 = __this->mInput;
      if (pUVar4 == (UIInput *)0x0) {
        func_0x00bbf674();
      }
      UIInput::set_selected(pUVar4,false,(void *)0x0);
    }
  }
  __this->mIgnoreNextEnter = true;
  return;
}
