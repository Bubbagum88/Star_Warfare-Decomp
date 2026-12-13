// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList___ctor (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41cf28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::_ctor(UIPopupList *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector3 v;
  undefined1 extraout_var [12];
  undefined1 auVar2 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar3 [16];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e72de7 == '\0') {
    func_0x00b9583c(0x2dd3);
    method = (void *)0x1;
    cRam00e72de7 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e63df4,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e66e08);
  __this->items = pvVar1;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  auVar2._0_4_ = func_0x00af7fa0(&uStack_28,0x40800000,0x40800000,0);
  auVar2._4_12_ = extraout_var;
  v = auVar2._0_12_;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar3._0_4_ = func_0x00ba83b8();
    auVar3._4_12_ = extraout_var_00;
    v = auVar3._0_12_;
  }
  UnityEngine.Vector2::op_Implicit(&fStack_30,v,(void *)0x0);
  (__this->padding).x = fStack_30;
  (__this->padding).y = fStack_2c;
  __this->textScale = 1.0;
  UnityEngine.Color::get_white(&fStack_40,(void *)0x0);
  (__this->textColor).r = fStack_40;
  (__this->textColor).g = fStack_3c;
  (__this->textColor).b = fStack_38;
  (__this->textColor).a = fStack_34;
  UnityEngine.Color::get_white(&fStack_50,(void *)0x0);
  (__this->backgroundColor).r = fStack_50;
  (__this->backgroundColor).g = fStack_4c;
  (__this->backgroundColor).b = fStack_48;
  (__this->backgroundColor).a = fStack_44;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x0091c4f0(&fStack_60,0x3f189899,0x3f800000,0x3e4ccccd,0x3f800000,0);
  (__this->highlightColor).r = fStack_60;
  (__this->highlightColor).g = fStack_5c;
  (__this->highlightColor).b = fStack_58;
  (__this->highlightColor).a = fStack_54;
  __this->isAnimated = true;
  __this->functionName = _DAT_00e72108;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65cec);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69704);
  __this->mLabelList = pvVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
