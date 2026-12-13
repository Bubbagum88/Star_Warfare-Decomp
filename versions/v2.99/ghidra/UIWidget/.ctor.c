// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget___ctor (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ad1e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::_ctor(UIWidget *__this,void *method)

{
  UIGeometry *__this_00;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7282a == '\0') {
    func_0x00b9583c(0x2f1c);
    cRam00e7282a = '\x01';
  }
  UnityEngine.Color::get_white(&fStack_20,(void *)0x0);
  (__this->mColor).r = fStack_20;
  (__this->mColor).g = fStack_1c;
  (__this->mColor).b = fStack_18;
  (__this->mColor).a = fStack_14;
  __this->mPivot = 4;
  __this->mChanged = true;
  __this->mPlayMode = true;
  __this->mVisibleFlag = -1;
  __this_00 = (UIGeometry *)func_0x00bcd2dc(_DAT_00e65d58);
  UIGeometry::_ctor(__this_00,(void *)0x0);
  __this->mGeom = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
