// UICheckbox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICheckbox__Awake (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Awake(UICheckbox *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *__this_00;
  UIWidget *__this_01;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    __this_00 = __this->checkSprite;
    if (__this_00 == (UISprite *)0x0) goto LAB_000318d2;
    UIWidget::set_color((UIWidget *)__this_00,in_q0,(void *)(__this_00->mColor).r);
  }
  if (__this->option != false) {
    __this->option = false;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->mTrans == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        __this_01 = (UIWidget *)func_0x00e899f0();
        value.g = (float)extraout_var._0_4_;
        value.b = (float)extraout_var._4_4_;
        value.a = (float)extraout_var._8_4_;
        value.r = extraout_s0;
        UIWidget::set_color(__this_01,value,(void *)(__this_01->mColor).r);
        return;
      }
      pUVar2 = UnityEngine.Transform::get_parent(__this->mTrans,(void *)0x0);
      __this->radioButtonRoot = pUVar2;
    }
  }
  return;
}
