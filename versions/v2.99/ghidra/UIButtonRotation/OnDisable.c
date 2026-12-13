// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnDisable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x1aa338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnDisable(UIButtonRotation *__this,void *method)

{
  bool bVar1;
  UISprite *__this_00;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_01;
  void *method_00;
  UnityEngine_Quaternion in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion value;
  
  if (cRam00e723a7 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2bd8);
    in_q0.y = (float)extraout_var._0_4_;
    in_q0.z = (float)extraout_var._4_4_;
    in_q0.w = (float)extraout_var._8_4_;
    cRam00e723a7 = '\x01';
  }
  if (__this->mStarted != false) {
    x = (UnityEngine_Object *)__this->tweenTarget;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0.x = (float)func_0x00ba83b8();
      in_q0.y = (float)extraout_var_00._0_4_;
      in_q0.z = (float)extraout_var_00._4_4_;
      in_q0.w = (float)extraout_var_00._8_4_;
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_01 = (UnityEngine_Component *)__this->tweenTarget;
      if (__this_01 == (UnityEngine_Component *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)extraout_var_01._0_4_;
        in_q0.z = (float)extraout_var_01._4_4_;
        in_q0.w = (float)extraout_var_01._8_4_;
      }
      __this_00 = UnityEngine.Component::GetComponent<UISprite>(__this_01,_DAT_00e69480);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        in_q0.x = (float)func_0x00ba83b8();
        in_q0.y = (float)extraout_var_02._0_4_;
        in_q0.z = (float)extraout_var_02._4_4_;
        in_q0.w = (float)extraout_var_02._8_4_;
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        method_00 = (void *)(__this->mRot).x;
        if (__this_00 == (UISprite *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)extraout_var_03._0_4_;
          value.z = (float)extraout_var_03._4_4_;
          value.w = (float)extraout_var_03._8_4_;
          TweenRotation::set_rotation((TweenRotation *)0x0,value,method_00);
          func_0x00bbf674();
        }
        else {
          TweenRotation::set_rotation((TweenRotation *)__this_00,in_q0,method_00);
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
