// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UINode__get_visibleFlag (UINode_o* __this, const MethodInfo* method);
// RVA 0x41563c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UINode::get_visibleFlag(UINode *__this,void *method)

{
  bool bVar1;
  UIWidget *pUVar2;
  
  if (cRam00e72db3 == '\0') {
    func_0x00b9583c(0x2d52);
    cRam00e72db3 = '\x01';
  }
  pUVar2 = __this->widget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = __this->widget;
    if (pUVar2 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    return pUVar2->mVisibleFlag;
  }
  return __this->mVisibleFlag;
}
