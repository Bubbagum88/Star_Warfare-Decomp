// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton__OnHover (UIButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a61e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnHover(UIButton *__this,bool isOver,void *method)

{
  UnityEngine_Color *pUVar1;
  bool bVar2;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  UnityEngine_Color color;
  
  bVar2 = get_isEnabled(__this,(void *)(uint)isOver);
  if (!bVar2) {
    return;
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar2) {
    uVar3 = extraout_s1;
    uVar4 = extraout_s2;
    uVar5 = extraout_s3;
    uVar6 = extraout_s4;
    if (__this->mStarted == false) {
      UIButtonColor::Init((UIButtonColor *)__this,method_00);
      __this->mStarted = true;
      uVar3 = extraout_s1_00;
      uVar4 = extraout_s2_00;
      uVar5 = extraout_s3_00;
      uVar6 = extraout_s4_00;
    }
    if ((void *)(uint)isOver == (void *)0x1) {
      pUVar1 = &__this->hover;
    }
    else {
      pUVar1 = &__this->mColor;
    }
    color.g = (float)uVar4;
    color.r = (float)uVar3;
    color.a = (float)uVar6;
    color.b = (float)uVar5;
    TweenColor::Begin((void *)pUVar1->g,__this->tweenTarget,__this->duration,color,
                      (void *)__this->duration);
    __this->mHighlighted = isOver;
  }
  return;
}
