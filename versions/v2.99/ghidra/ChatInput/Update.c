// ChatInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChatInput__Update (ChatInput_o* __this, const MethodInfo* method);
// RVA 0x25687c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatInput::Update(ChatInput *__this,void *method)

{
  bool bVar1;
  UIInput *pUVar2;
  
  if (cRam00e726db == '\0') {
    func_0x00b9583c(0x7da);
    cRam00e726db = '\x01';
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Input::GetKeyUp((void *)0x0,0xd,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mIgnoreNextEnter == false) {
    pUVar2 = __this->mInput;
    if (pUVar2 == (UIInput *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIInput::get_selected(pUVar2,(void *)0x0);
    if (!bVar1) {
      pUVar2 = __this->mInput;
      if (pUVar2 == (UIInput *)0x0) {
        func_0x00bbf674();
      }
      UIInput::set_selected(pUVar2,true,(void *)0x0);
    }
  }
  __this->mIgnoreNextEnter = false;
  return;
}
