// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__OnEnable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnEnable(UIWidget *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  __this->mChanged = true;
  func_0x00e97d5c(&uStack_14,0xf,__this);
  (*(code *)*puStack_10)(uStack_14);
  __this->mMat = (UnityEngine_Material *)0x0;
  __this->mTex = (UnityEngine_Texture *)0x0;
  __this->mPanel = (UIPanel *)0x0;
  return;
}
