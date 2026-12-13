// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__set_handleEvents (UIPopupList_o* __this, bool value, const MethodInfo* method);
// RVA 0x41d8cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::set_handleEvents(UIPopupList *__this,bool value,void *method)

{
  bool bVar1;
  UISprite *x;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e72deb == '\0') {
    func_0x00b9583c(0x2dde);
    cRam00e72deb = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e69708);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74c7c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4556c);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4556c);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74c7c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c7c)(x,!value);
  return;
}
