// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButton__OnPress (UIButton_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x29b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnPress(UIButton *__this,bool isPressed,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  float *pfVar3;
  void *method_00;
  UnityEngine_GameObject *go_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar7;
  void *method_01;
  UnityEngine_Color color;
  
  bVar1 = get_isEnabled(__this,(void *)(uint)isPressed);
  if (!bVar1) {
    return;
  }
  if (cRam0141bdd8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdd8 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    fVar4 = extraout_s0;
    uVar2 = extraout_s1;
    uVar5 = extraout_s2;
    uVar6 = extraout_s3;
    uVar7 = extraout_s4;
    if (__this->mStarted == false) {
      UIButtonColor::Init((UIButtonColor *)__this,method_00);
      __this->mStarted = true;
      fVar4 = extraout_s0_00;
      uVar2 = extraout_s1_00;
      uVar5 = extraout_s2_00;
      uVar6 = extraout_s3_00;
      uVar7 = extraout_s4_00;
    }
    go_00 = __this->tweenTarget;
    method_01 = (void *)__this->duration;
    if ((void *)(uint)isPressed == (void *)0x0) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      fVar4 = extraout_s0_01;
      uVar2 = extraout_s1_01;
      uVar5 = extraout_s2_01;
      uVar6 = extraout_s3_01;
      uVar7 = extraout_s4_01;
      if (bVar1) {
        pfVar3 = &(__this->hover).a;
      }
      else {
        pfVar3 = &(__this->mColor).a;
      }
    }
    else {
      pfVar3 = &(__this->pressed).a;
    }
    color.g = (float)uVar5;
    color.r = (float)uVar2;
    color.a = (float)uVar7;
    color.b = (float)uVar6;
    TweenColor::Begin((void *)*pfVar3,go_00,fVar4,color,method_01);
  }
  return;
}
