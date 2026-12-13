// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonColor__OnDisable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x1a78b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnDisable(UIButtonColor *__this,void *method)

{
  bool bVar1;
  TweenColor *__this_00;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *__this_01;
  void *method_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color value;
  
  if (cRam00e72393 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x2bc5);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e72393 = '\x01';
  }
  if (__this->mStarted != false) {
    x = (UnityEngine_Object *)__this->tweenTarget;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_01 = __this->tweenTarget;
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_01._0_4_;
        in_q0.b = (float)extraout_var_01._4_4_;
        in_q0.a = (float)extraout_var_01._8_4_;
      }
      __this_00 = (TweenColor *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e6946c);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_02._0_4_;
        in_q0.b = (float)extraout_var_02._4_4_;
        in_q0.a = (float)extraout_var_02._8_4_;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        method_00 = (void *)(__this->mColor).r;
        if (__this_00 == (TweenColor *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var_03._0_4_;
          value.b = (float)extraout_var_03._4_4_;
          value.a = (float)extraout_var_03._8_4_;
          TweenColor::set_color((TweenColor *)0x0,value,method_00);
          func_0x00bbf674();
        }
        else {
          TweenColor::set_color(__this_00,in_q0,method_00);
        }
        if (pcRam00e74c7c == (code *)0x0) {
          pcVar2 = (code *)func_0x00bebd04(&UNK_00c4556c);
          if (pcVar2 == (code *)0x0) {
            uVar3 = func_0x00bc07f0(&UNK_00c4556c);
            func_0x00bbf534(uVar3,0);
          }
          pcRam00e74c7c = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00e74c7c)(__this_00,0);
        return;
      }
    }
  }
  return;
}
