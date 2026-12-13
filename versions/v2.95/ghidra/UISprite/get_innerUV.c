// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UISprite__get_innerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_innerUV(UISprite *__this,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar1;
  undefined8 uVar2;
  UnityEngine_ReferenceData UVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&uStack_18,0x16,method);
  UVar1.m_XMin = (float)(*(code *)*puStack_14)(uStack_18,0);
  UVar1.m_YMin = (float)extraout_var._0_4_;
  UVar1.m_Width = (float)extraout_var._4_4_;
  UVar1.m_Height = (float)extraout_var._8_4_;
  uVar2 = *(undefined8 *)((int)method + 0xa0);
  UVar3 = *(UnityEngine_ReferenceData *)((int)method + 0xa8);
  __this->klass = (void *)(int)uVar2;
  __this->monitor = (void *)(int)((ulonglong)uVar2 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar3;
  return UVar1;
}
