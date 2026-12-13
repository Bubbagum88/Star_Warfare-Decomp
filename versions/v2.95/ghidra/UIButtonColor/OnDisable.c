// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonColor__OnDisable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2a168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnDisable(UIButtonColor *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  TweenColor *__this_00;
  int iVar3;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141bdd0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000005b);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c724 = uVar2;
    cRam0141bdd0 = '\x01';
  }
  if ((__this->mStarted == false) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar1)) {
    return;
  }
  if (__this->tweenTarget != (UnityEngine_GameObject *)0x0) {
    __this_00 = (TweenColor *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (__this->tweenTarget,*(void **)PTR_DAT_0127c724);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this_00 != (TweenColor *)0x0) {
      TweenColor::set_color(__this_00,in_q0,(void *)(__this->mColor).r);
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(__this_00,0);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = *(undefined8 *)(iVar3 + 0x20);
  *(undefined8 *)uVar5 = *(undefined8 *)(iVar3 + 0x18);
  ((undefined8 *)uVar5)[1] = uVar4;
  return;
}
