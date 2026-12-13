// UINode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINode__set_visibleFlag (UINode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x40688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::set_visibleFlag(UINode *__this,int value,void *method)

{
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->widget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    __this->mVisibleFlag = value;
    return;
  }
  if (__this->widget == (UIWidget *)0x0) {
    uVar2 = func_0x00e899f0();
    *(int *)((int)uVar2 + 0x68) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  __this->widget->mVisibleFlag = value;
  return;
}
