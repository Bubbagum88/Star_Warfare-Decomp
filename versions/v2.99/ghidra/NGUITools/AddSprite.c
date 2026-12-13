// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UISprite_o* NGUITools__AddSprite (Il2CppObject* __this, UnityEngine_GameObject_o* go, UIAtlas_o* atlas, System_String_o* spriteName, const MethodInfo* method);
// RVA 0x2e7678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite *
NGUITools::AddSprite
          (void *__this,UnityEngine_GameObject *go,UIAtlas *atlas,System_String *spriteName,
          void *method)

{
  bool bVar1;
  UILabel *__this_00;
  UIAtlas_Sprite *pUVar2;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  
  if (cRam00e7296d == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x1d2c);
    in_q1.m_YMin = (float)extraout_var_03._0_4_;
    in_q1.m_Width = (float)extraout_var_03._4_4_;
    in_q1.m_Height = (float)extraout_var_03._8_4_;
    in_q1.m_XMin = extraout_s4;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e7296d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00ba83b8();
    in_q1.m_YMin = (float)extraout_var_04._0_4_;
    in_q1.m_Width = (float)extraout_var_04._4_4_;
    in_q1.m_Height = (float)extraout_var_04._8_4_;
    in_q1.m_XMin = extraout_s4_00;
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  pUVar2 = (UIAtlas_Sprite *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (atlas == (UIAtlas *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q1.m_YMin = (float)extraout_var_05._0_4_;
      in_q1.m_Width = (float)extraout_var_05._4_4_;
      in_q1.m_Height = (float)extraout_var_05._8_4_;
      in_q1.m_XMin = extraout_s4_01;
      in_q0.m_YMin = (float)extraout_var_01._0_4_;
      in_q0.m_Width = (float)extraout_var_01._4_4_;
      in_q0.m_Height = (float)extraout_var_01._8_4_;
    }
    pUVar2 = UIAtlas::GetSprite(atlas,spriteName,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00ba83b8();
    in_q1.m_YMin = (float)extraout_var_06._0_4_;
    in_q1.m_Width = (float)extraout_var_06._4_4_;
    in_q1.m_Height = (float)extraout_var_06._8_4_;
    in_q1.m_XMin = extraout_s4_02;
    in_q0.m_YMin = (float)extraout_var_02._0_4_;
    in_q0.m_Width = (float)extraout_var_02._4_4_;
    in_q0.m_Height = (float)extraout_var_02._8_4_;
  }
  bVar1 = false;
  __this_00 = AddWidget<UILabel>((void *)0x0,go,_DAT_00e69124);
  if (pUVar2 != (UIAtlas_Sprite *)0x0) {
    bVar1 = UnityEngine.Rect::op_Equality((void *)0x0,in_q0,in_q1,(void *)(pUVar2->inner).m_XMin);
    bVar1 = !bVar1;
  }
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 0x15c))(0,bVar1,*(undefined4 *)(iRam00000000 + 0x160));
    func_0x00bbf674();
    UISprite::set_atlas((UISprite *)0x0,atlas,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)__this_00->klass + 0x15c))
              (__this_00,bVar1,*(undefined4 *)((int)__this_00->klass + 0x160));
    UISprite::set_atlas((UISprite *)__this_00,atlas,(void *)0x0);
  }
  UISprite::set_spriteName((UISprite *)__this_00,spriteName,(void *)0x0);
  return (UISprite *)__this_00;
}
