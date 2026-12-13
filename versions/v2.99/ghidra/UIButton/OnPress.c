// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton__OnPress (UIButton_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a62a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnPress(UIButton *__this,bool isPressed,void *method)

{
  UnityEngine_Color *pUVar1;
  bool bVar2;
  UnityEngine_GameObject *go;
  void *pvVar3;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_GameObject *go_00;
  float method_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar4;
  float fVar5;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar7;
  UnityEngine_Color color;
  
  pvVar3 = (void *)(uint)isPressed;
  bVar2 = get_isEnabled(__this,pvVar3);
  if (bVar2) {
    if (cRam00e72395 == '\0') {
      func_0x00b9583c(0x2bc7);
      cRam00e72395 = '\x01';
    }
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
    if (bVar2) {
      uVar4 = extraout_s1;
      uVar6 = extraout_s3;
      uVar7 = extraout_s4;
      if (__this->mStarted == false) {
        UIButtonColor::Init((UIButtonColor *)__this,method_00);
        __this->mStarted = true;
        uVar4 = extraout_s1_00;
        uVar6 = extraout_s3_00;
        uVar7 = extraout_s4_00;
      }
      fVar5 = 0.0;
      go_00 = __this->tweenTarget;
      method_02 = __this->duration;
      if (pvVar3 != (void *)0x0) {
        go_00 = (UnityEngine_GameObject *)0x0;
        method_02 = fVar5;
      }
      if (pvVar3 == (void *)0x1) {
        pUVar1 = &__this->pressed;
        go_00 = __this->tweenTarget;
        method_02 = __this->duration;
      }
      else {
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        pvVar3 = _DAT_00e65258;
        method_01 = extraout_r2;
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          pvVar3 = (void *)func_0x00ba83b8();
          method_01 = extraout_r2_00;
        }
        bVar2 = UICamera::IsHighlighted(pvVar3,go,method_01);
        if (bVar2) {
          pUVar1 = &__this->hover;
        }
        else {
          pUVar1 = &__this->mColor;
        }
        uVar4 = extraout_s1_01;
        fVar5 = extraout_s2;
        uVar6 = extraout_s3_01;
        uVar7 = extraout_s4_01;
      }
      color.g = fVar5;
      color.r = (float)uVar4;
      color.a = (float)uVar7;
      color.b = (float)uVar6;
      TweenColor::Begin((void *)pUVar1->g,go_00,method_02,color,(void *)method_02);
    }
    return;
  }
  return;
}
