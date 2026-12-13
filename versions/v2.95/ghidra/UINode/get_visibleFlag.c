// UINode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UINode__get_visibleFlag (UINode_o* __this, const MethodInfo* method);
// RVA 0x40658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UINode::get_visibleFlag(UINode *__this,void *method)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->widget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->widget == (UIWidget *)0x0) {
      iVar3 = func_0x00e899f0();
      return *(int *)(iVar3 + 0x68);
    }
    piVar2 = &__this->widget->mVisibleFlag;
  }
  else {
    piVar2 = &__this->mVisibleFlag;
  }
  return *piVar2;
}
