// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnSelect (UIForwardEvents_o* __this, bool selected, const MethodInfo* method);
// RVA 0x4c1204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnSelect(UIForwardEvents *__this,bool selected,void *method)

{
  bool bVar1;
  void *value;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  undefined1 uStack_19;
  
  if (cRam00e72faf == '\0') {
    func_0x00b9583c(0x2cce);
    cRam00e72faf = '\x01';
  }
  if (__this->onSelect != false) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->target;
      uStack_19 = selected;
      value = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_19);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,_DAT_00e71d90,value,1,(void *)0x0);
    }
  }
  return;
}
