// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnDoubleClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c112c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDoubleClick(UIForwardEvents *__this,void *method)

{
  bool bVar1;
  void *unaff_r4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  
  if (cRam00e72fae == '\0') {
    func_0x00b9583c(0x2cc7);
    cRam00e72fae = '\x01';
  }
  if (__this->onDoubleClick == false) {
    return;
  }
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this_00 = __this->target;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SendMessage(__this_00,_DAT_00e71dac,(void *)0x0,1,unaff_r4);
  return;
}
