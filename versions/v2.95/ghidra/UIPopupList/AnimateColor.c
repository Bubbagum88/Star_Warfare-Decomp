// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList__AnimateColor (UIPopupList_o* __this, UIWidget_o* widget, const MethodInfo* method);
// RVA 0x34350

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateColor(UIPopupList *__this,UIWidget *widget,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  bool bVar1;
  UnityEngine_GameObject *go;
  TweenColor *pTVar2;
  int iVar3;
  undefined4 uVar4;
  void *method_00;
  undefined4 uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float unaff_r8;
  float unaff_r10;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float in_s3;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float in_s4;
  undefined4 extraout_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined8 uVar6;
  UnityEngine_Color color;
  undefined4 auStack_6c [3];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_3c;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (widget != (UIWidget *)0x0) {
    fStack_3c = (widget->mColor).g;
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    unaff_r8 = (widget->mColor).r;
    unaff_r10 = (widget->mColor).a;
    pvStack_2c = (void *)0x0;
    __this_00.g = (float)in_s1;
    __this_00.r = (float)in_s0;
    __this_00.b = (float)in_s2;
    __this_00.a = in_s3;
    UnityEngine.Color::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_2c);
    value.g = (float)extraout_s1;
    value.r = (float)extraout_s0;
    value.b = (float)extraout_s2;
    value.a = extraout_s3;
    UIWidget::set_color(widget,value,pvStack_2c);
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
    color.g = (float)extraout_s2_00;
    color.r = (float)extraout_s1_00;
    color.a = (float)extraout_s4;
    color.b = (float)extraout_s3_00;
    pTVar2 = TweenColor::Begin(go,go,duration,color,(void *)0x3e19999a);
    __this = (UIPopupList *)0x0;
    if (pTVar2 != (TweenColor *)0x0) {
      pTVar2->method = 2;
      return;
    }
  }
  uVar6 = func_0x00e899f0(__this);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  fStack_5c = unaff_r8;
  fStack_58 = unaff_r10;
  if (cRam0141c0dc == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar4;
    cRam0141c0dc = '\x01';
  }
  fStack_60 = fStack_3c;
  auStack_6c[0] = uVar5;
  method_00 = (void *)func_0x00e91990(uVar4,auStack_6c);
  __this_01.g = (float)extraout_s1_01;
  __this_01.r = (float)extraout_s0_00;
  __this_01.b = (float)extraout_s2_01;
  __this_01.a = extraout_s3_01;
  bVar1 = UnityEngine.Color::Equals(__this_01,(void *)(iVar3 + 0x18),method_00);
  if (!bVar1) {
    *(undefined4 *)(iVar3 + 0x18) = uVar5;
    *(undefined4 *)(iVar3 + 0x1c) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x20) = extraout_r3;
    *(float *)(iVar3 + 0x24) = fStack_3c;
    *(undefined1 *)(iVar3 + 0x38) = 1;
  }
  return;
}
