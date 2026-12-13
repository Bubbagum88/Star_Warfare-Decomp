// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayBagAlphaAnimation (Player_o* __this, const MethodInfo* method);
// RVA 0x3035bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayBagAlphaAnimation(Player *__this,void *method)

{
  bool bVar1;
  UISprite *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_Material *__this_01;
  AlphaAnimationScript *pAVar4;
  System_String *name;
  void *method_00;
  uint uVar5;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  
  if (cRam00e729d7 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x1f1f);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e729d7 = '\x01';
  }
  pAVar4 = __this->bagAlphaAnimationScript;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pAVar4 = __this->bagAlphaAnimationScript;
  if (pAVar4 == (AlphaAnimationScript *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  if (cRam00e72cbe == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x94,0);
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
    cRam00e72cbe = '\x01';
  }
  pAVar4->animating = true;
  pAVar4->increasing = true;
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pAVar4,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
  }
  pvVar2 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)__this_00,(void *)0x0);
  uVar5 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      in_q0.r = (float)func_0x00bbf534(uVar3,0);
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    name = pAVar4->colorPropertyName;
    method_00 = (void *)(pAVar4->startColor).r;
    __this_01 = *(UnityEngine_Material **)((int)pvVar2 + uVar5 * 4 + 0x10);
    if (__this_01 == (UnityEngine_Material *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(__this_01,name,in_q0,method_00);
    uVar5 = uVar5 + 1;
  }
  return;
}
