// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnDrag (UIForwardEvents_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4c130c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDrag(UIForwardEvents *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  void *value;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  float fVar2;
  void *apvStack_20 [2];
  
  fVar2 = delta.x;
  if (cRam00e72fb0 == '\0') {
    fVar2 = (float)func_0x00b9583c(0x2cc8);
    cRam00e72fb0 = '\x01';
  }
  if (__this->onDrag != false) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8(fVar2);
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->target;
      apvStack_20[0] = method;
      value = (void *)func_0x00bcd24c(_DAT_00e6449c,apvStack_20);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,_DAT_00e71da8,value,1,(void *)0x0);
    }
  }
  return;
}
