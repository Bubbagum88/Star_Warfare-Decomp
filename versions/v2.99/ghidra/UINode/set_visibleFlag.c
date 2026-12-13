// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINode__set_visibleFlag (UINode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4156f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::set_visibleFlag(UINode *__this,int value,void *method)

{
  bool bVar1;
  UIWidget *pUVar2;
  
  if (cRam00e72db4 == '\0') {
    func_0x00b9583c(0x2d54);
    cRam00e72db4 = '\x01';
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
    pUVar2->mVisibleFlag = value;
    return;
  }
  __this->mVisibleFlag = value;
  return;
}
