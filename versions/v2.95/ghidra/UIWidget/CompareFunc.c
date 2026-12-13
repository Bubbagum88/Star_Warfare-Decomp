// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIWidget__CompareFunc (Il2CppObject* __this, UIWidget_o* left, UIWidget_o* right, const MethodInfo* method);
// RVA 0x40c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::CompareFunc(void *__this,UIWidget *left,UIWidget *right,void *method)

{
  int iVar1;
  
  if (left == (UIWidget *)0x0 || right == (UIWidget *)0x0) {
    iVar1 = func_0x00e899f0(__this);
    *(undefined1 *)(iVar1 + 0x38) = 1;
    return iVar1;
  }
  if (right->mDepth < left->mDepth) {
    return 1;
  }
  iVar1 = 0;
  if (left->mDepth < right->mDepth) {
    iVar1 = -1;
  }
  return iVar1;
}
