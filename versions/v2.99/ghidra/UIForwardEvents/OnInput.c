// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnInput (UIForwardEvents_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x4c1504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnInput(UIForwardEvents *__this,System_String *text,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  
  if (cRam00e72fb2 == '\0') {
    func_0x00b9583c(0x2ccb);
    cRam00e72fb2 = '\x01';
  }
  if (__this->onInput != false) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->target;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,_DAT_00e71d9c,text,1,(void *)0x0);
    }
  }
  return;
}
