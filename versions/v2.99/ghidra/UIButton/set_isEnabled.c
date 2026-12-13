// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton__set_isEnabled (UIButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x1a643c

/* WARNING: Removing unreachable block (ram,0x001b616c) */
/* WARNING: Removing unreachable block (ram,0x001b6198) */
/* WARNING: Removing unreachable block (ram,0x001b6174) */
/* WARNING: Removing unreachable block (ram,0x001b61b8) */
/* WARNING: Removing unreachable block (ram,0x00919810) */
/* WARNING: Removing unreachable block (ram,0x00919828) */
/* WARNING: Removing unreachable block (ram,0x00919844) */
/* WARNING: Removing unreachable block (ram,0x0091984c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::set_isEnabled(UIButton *__this,bool value,void *method)

{
  UnityEngine_Color *pUVar1;
  bool bVar2;
  UISprite *exists;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  UnityEngine_Object *exists_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float duration;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar3;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar6;
  UnityEngine_Color color;
  
  if (cRam00e7238c == '\0') {
    func_0x00b9583c(0x2bbe);
    cRam00e7238c = '\x01';
  }
  exists = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68b70);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (bVar2) {
    if (exists == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UnityEngine.Collider::get_enabled((UnityEngine_Collider *)exists,(void *)0x0);
    if (bVar2 == value) {
      return;
    }
    if (exists == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::set_enabled((UnityEngine_Collider *)exists,value,(void *)0x0);
    if (cRam00e7238d == '\0') {
      func_0x00b9583c(0x2bbf);
      cRam00e7238d = '\x01';
    }
    exists_00 = (UnityEngine_Object *)__this->tweenTarget;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Implicit((void *)0x0,exists_00,(void *)0x0);
    if (bVar2) {
      method_01 = method_00;
      duration = extraout_s0;
      uVar3 = extraout_s1;
      uVar4 = extraout_s2;
      uVar5 = extraout_s3;
      uVar6 = extraout_s4;
      if (__this->mStarted == false) {
        __this->mStarted = true;
        UIButtonColor::Init((UIButtonColor *)__this,method_00);
        method_01 = extraout_r1;
        duration = extraout_s0_00;
        uVar3 = extraout_s1_00;
        uVar4 = extraout_s2_00;
        uVar5 = extraout_s3_00;
        uVar6 = extraout_s4_00;
      }
      if (value) {
        if (__this->mStarted == false) {
          UIButtonColor::Init((UIButtonColor *)__this,method_01);
          duration = extraout_s0_01;
          uVar3 = extraout_s1_01;
          uVar4 = extraout_s2_01;
          uVar5 = extraout_s3_01;
          uVar6 = extraout_s4_01;
        }
        pUVar1 = &__this->mColor;
      }
      else {
        pUVar1 = &__this->disabledColor;
      }
      color.g = (float)uVar4;
      color.r = (float)uVar3;
      color.a = (float)uVar6;
      color.b = (float)uVar5;
      TweenColor::Begin(&pUVar1->a,__this->tweenTarget,duration,color,(void *)0x3e19999a);
    }
    return;
  }
  return;
}
