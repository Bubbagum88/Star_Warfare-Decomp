// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf8c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,void *method)

{
  void *extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Rect UVar1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar2 [16];
  UISpriteSet UStack_24;
  undefined4 uStack_18;
  
  UStack_24.monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_24.m_Sprite =
       *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_24.klass = (void *)0x0;
  UVar1 = GetSpritesRect(&UStack_24,method);
  UVar1.m_XMin = UnityEngine.Rect::get_width(UVar1,&UStack_24);
  UVar1.m_YMin = (float)extraout_var._0_4_;
  UVar1.m_Width = (float)extraout_var._4_4_;
  UVar1.m_Height = (float)extraout_var._8_4_;
  auVar2._0_4_ = UnityEngine.Rect::get_height(UVar1,&UStack_24);
  auVar2._4_12_ = extraout_var_00;
  __this->klass = extraout_r0;
  __this->monitor = extraout_r0_00;
  return auVar2._0_8_;
}
