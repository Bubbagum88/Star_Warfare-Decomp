// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnScroll (UIForwardEvents_o* __this, float delta, const MethodInfo* method);
// RVA 0x4c16c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnScroll(UIForwardEvents *__this,float delta,void *method)

{
  bool bVar1;
  void *value;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  void *pvStack_1c;
  
  if (cRam00e72fb4 == '\0') {
    delta = (float)func_0x00b9583c(0x2ccd);
    cRam00e72fb4 = '\x01';
  }
  if (__this->onScroll != false) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8(delta);
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->target;
      pvStack_1c = method;
      value = (void *)func_0x00bcd24c(_DAT_00e637f0,&pvStack_1c);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,_DAT_00e71da0,value,1,(void *)0x0);
    }
  }
  return;
}
