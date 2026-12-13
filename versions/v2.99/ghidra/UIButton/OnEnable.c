// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton__OnEnable (UIButton_o* __this, const MethodInfo* method);
// RVA 0x1a5e88

/* WARNING: Removing unreachable block (ram,0x001b6100) */
/* WARNING: Removing unreachable block (ram,0x001b6108) */
/* WARNING: Removing unreachable block (ram,0x001b610c) */
/* WARNING: Removing unreachable block (ram,0x001b6110) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnEnable(UIButton *__this,void *method)

{
  ushort uVar1;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  bool bVar2;
  UnityEngine_GameObject *go;
  void *pvVar3;
  TweenColor *__this_00;
  code *pcVar4;
  undefined4 uVar5;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_Object *exists;
  float extraout_s0;
  float extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar6;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar7;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar8;
  UnityEngine_Color color;
  
  bVar2 = get_isEnabled(__this,method);
  if (bVar2) {
    if (cRam00e72392 == '\0') {
      func_0x00b9583c(0x2bc6);
      cRam00e72392 = '\x01';
    }
    uVar1._0_1_ = __this->mStarted;
    uVar1._1_1_ = __this->mHighlighted;
    if ((uVar1 & 0xff) == 0) {
      return;
    }
    if (uVar1 < 0x100) {
      return;
    }
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    pvVar3 = _DAT_00e65258;
    method_01 = extraout_r2;
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      pvVar3 = (void *)func_0x00ba83b8();
      method_01 = extraout_r2_00;
    }
    bVar2 = UICamera::IsHighlighted(pvVar3,go,method_01);
                    /* WARNING: Could not recover jumptable at 0x001b6038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0xe4))
              (__this,bVar2,*(undefined4 *)((int)__this->klass + 0xe8));
    return;
  }
  if (cRam00e7238d == '\0') {
    func_0x00b9583c(0x2bbf);
    cRam00e7238d = '\x01';
  }
  exists = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Implicit((void *)0x0,exists,(void *)0x0);
  if (!bVar2) {
    return;
  }
  duration = extraout_s0;
  uVar5 = extraout_s1;
  uVar6 = extraout_s2;
  uVar7 = extraout_s3;
  uVar8 = extraout_s4;
  if (__this->mStarted == false) {
    __this->mStarted = true;
    UIButtonColor::Init((UIButtonColor *)__this,method_00);
    duration = extraout_s0_00;
    uVar5 = extraout_s1_00;
    uVar6 = extraout_s2_00;
    uVar7 = extraout_s3_00;
    uVar8 = extraout_s4_00;
  }
  pvVar3 = (void *)(__this->disabledColor).r;
  color.g = (float)uVar6;
  color.r = (float)uVar5;
  color.a = (float)uVar8;
  color.b = (float)uVar7;
  __this_00 = TweenColor::Begin(&(__this->disabledColor).a,__this->tweenTarget,duration,color,
                                (void *)0x3e19999a);
  if (__this_00 == (TweenColor *)0x0) {
    func_0x00bbf674();
    value.g = (float)extraout_s1_02;
    value.r = (float)extraout_s0_02;
    value.b = (float)extraout_s2_01;
    value.a = extraout_s3_01;
    TweenColor::set_color((TweenColor *)0x0,value,pvVar3);
    func_0x00bbf674();
  }
  else {
    value_00.g = (float)extraout_s1_01;
    value_00.r = (float)extraout_s0_01;
    value_00.b = (float)color.g;
    value_00.a = color.b;
    TweenColor::set_color(__this_00,value_00,pvVar3);
  }
  if (pcRam00e74c7c == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00c4556c);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00c4556c);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e74c7c = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c7c)(__this_00,0);
  return;
}
