// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnDrop (UIForwardEvents_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x4c141c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDrop(UIForwardEvents *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  
  if (cRam00e72fb1 == '\0') {
    func_0x00b9583c(0x2cc9);
    cRam00e72fb1 = '\x01';
  }
  if (__this->onDrop != false) {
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
      UnityEngine.GameObject::SendMessage(__this_00,_DAT_00e71db0,go,1,(void *)0x0);
    }
  }
  return;
}
