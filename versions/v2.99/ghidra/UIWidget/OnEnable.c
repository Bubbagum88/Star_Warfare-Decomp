// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__OnEnable (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aeaa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::OnEnable(UIWidget *__this,void *method)

{
  int iVar1;
  
  __this->mChanged = true;
  iVar1 = (**(code **)((int)__this->klass + 300))
                    (__this,*(undefined4 *)((int)__this->klass + 0x130));
  if (iVar1 == 0) {
    __this->mMat = (UnityEngine_Material *)0x0;
    __this->mTex = (UnityEngine_Texture *)0x0;
  }
  __this->mPanel = (UIPanel *)0x0;
  return;
}
