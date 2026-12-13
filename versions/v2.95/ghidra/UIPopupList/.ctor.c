// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList___ctor (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::_ctor(UIPopupList *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Color __this_00;
  float y;
  float r;
  float g;
  float b;
  float a;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141bf00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55);
    *(undefined4 *)PTR_DAT_0127c788 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007c);
    *(undefined4 *)PTR_DAT_0127c770 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007d);
    *(undefined4 *)PTR_DAT_0127c774 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7c);
    method = PTR_DAT_0127c8f0;
    *(undefined4 *)PTR_DAT_0127c8f0 = uVar3;
    cRam0141bf00 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c784,method);
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c770);
  __this->items = pvVar4;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  UnityEngine.Vector3::_ctor(auVar5._0_12_,auVar5._12_4_,y,&uStack_24);
  UnityEngine.Vector2::op_Implicit(&fStack_2c,auVar5._0_12_,(void *)0x0);
  (__this->padding).x = fStack_2c;
  (__this->padding).y = fStack_28;
  __this->textScale = 1.0;
  UnityEngine.Color::get_white(&fStack_3c,(void *)0x0);
  (__this->textColor).r = fStack_3c;
  (__this->textColor).g = fStack_38;
  (__this->textColor).b = fStack_34;
  (__this->textColor).a = fStack_30;
  __this_00 = UnityEngine.Color::get_white(&uStack_4c,(void *)0x0);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__this->backgroundColor).r = (float)(undefined4)uStack_4c;
  (__this->backgroundColor).g = (float)uStack_4c._4_4_;
  (__this->backgroundColor).b = (float)(undefined4)uStack_44;
  (__this->backgroundColor).a = (float)uStack_44._4_4_;
  fStack_5c = 0.0;
  UnityEngine.Color::_ctor(__this_00,r,g,b,a,&fStack_5c);
  (__this->highlightColor).r = fStack_5c;
  (__this->highlightColor).g = fStack_58;
  (__this->highlightColor).b = fStack_54;
  (__this->highlightColor).a = fStack_50;
  puVar2 = PTR_DAT_0127c8f0;
  __this->isAnimated = true;
  puVar1 = PTR_DAT_0127c788;
  __this->functionName = *(void **)puVar2;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c774);
  __this->mLabelList = pvVar4;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
