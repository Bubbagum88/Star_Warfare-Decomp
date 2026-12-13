// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonColor__OnPress (UIButtonColor_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a62d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnPress(UIButtonColor *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  void *__this_00;
  float *pfVar2;
  void *method_00;
  UnityEngine_GameObject *go_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  float method_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar6;
  UnityEngine_Color color;
  
  if (cRam00e72395 == '\0') {
    func_0x00b9583c(0x2bc7);
    cRam00e72395 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    uVar3 = extraout_s1;
    uVar5 = extraout_s3;
    uVar6 = extraout_s4;
    if (__this->mStarted == false) {
      Init(__this,method_00);
      __this->mStarted = true;
      uVar3 = extraout_s1_00;
      uVar5 = extraout_s3_00;
      uVar6 = extraout_s4_00;
    }
    method_02 = __this->duration;
    uVar4 = 0;
    go_00 = __this->tweenTarget;
    if (isPressed) {
      pfVar2 = &(__this->pressed).g;
    }
    else {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      __this_00 = _DAT_00e65258;
      method_01 = extraout_r2;
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00ba83b8();
        method_01 = extraout_r2_00;
      }
      bVar1 = UICamera::IsHighlighted(__this_00,go,method_01);
      uVar3 = extraout_s1_01;
      uVar4 = extraout_s2;
      uVar5 = extraout_s3_01;
      uVar6 = extraout_s4_01;
      if (bVar1) {
        pfVar2 = &(__this->hover).g;
      }
      else {
        pfVar2 = &(__this->mColor).g;
      }
    }
    color.g = (float)uVar4;
    color.r = (float)uVar3;
    color.a = (float)uVar6;
    color.b = (float)uVar5;
    TweenColor::Begin((void *)*pfVar2,go_00,method_02,color,(void *)method_02);
  }
  return;
}
