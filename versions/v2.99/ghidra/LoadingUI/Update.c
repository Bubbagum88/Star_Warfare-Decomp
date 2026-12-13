// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LoadingUI__Update (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1ef66c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::Update(LoadingUI *__this,void *method)

{
  void *method_00;
  UIImage *__this_00;
  float fVar1;
  float extraout_s0;
  
  if (__this->state == 2) {
    fVar1 = __this->rotate + -0.2;
    __this->rotate = fVar1;
    method_00 = (void *)func_0x00112558(fVar1,0x43b40000);
    __this->rotate = (float)method_00;
    __this_00 = __this->loadLightImg;
    fVar1 = extraout_s0;
    if (__this_00 == (UIImage *)0x0) {
      fVar1 = (float)func_0x00bbf674();
    }
    UIImage::SetRotation(__this_00,fVar1,method_00);
  }
  else if (__this->state == 0) {
    __this->state = 2;
    Create(__this,method);
  }
  return false;
}
