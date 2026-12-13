// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget___ctor (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4088c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::_ctor(UIWidget *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141c0d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x88);
    *(undefined4 *)PTR_DAT_0127c818 = uVar2;
    cRam0141c0d8 = '\x01';
  }
  UnityEngine.Color::get_white(&uStack_20,(void *)0x0);
  (__this->mColor).r = (float)(undefined4)uStack_20;
  (__this->mColor).g = (float)uStack_20._4_4_;
  (__this->mColor).b = (float)(undefined4)uStack_18;
  puVar1 = PTR_DAT_0127c818;
  (__this->mColor).a = (float)uStack_18._4_4_;
  __this->mPivot = 4;
  __this->mChanged = true;
  __this->mPlayMode = true;
  __this->mVisibleFlag = -1;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIGeometry::_ctor((UIGeometry *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  __this->mGeom = (UIGeometry *)uVar3;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
