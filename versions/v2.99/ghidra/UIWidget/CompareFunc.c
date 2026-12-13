// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIWidget__CompareFunc (Il2CppObject* __this, UIWidget_o* left, UIWidget_o* right, const MethodInfo* method);
// RVA 0x2ae48c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::CompareFunc(void *__this,UIWidget *left,UIWidget *right,void *method)

{
  int iVar1;
  int iVar2;
  
  if (left == (UIWidget *)0x0) {
    __this = (void *)func_0x00bbf674();
  }
  iVar2 = left->mDepth;
  if (right == (UIWidget *)0x0) {
    __this = (void *)func_0x00bbf674(__this);
  }
  iVar1 = right->mDepth;
  if (iVar1 < iVar2) {
    return 1;
  }
  if (left == (UIWidget *)0x0) {
    func_0x00bbf674(__this);
    iVar1 = right->mDepth;
  }
  iVar2 = 0;
  if (left->mDepth < iVar1) {
    iVar2 = -1;
  }
  return iVar2;
}
