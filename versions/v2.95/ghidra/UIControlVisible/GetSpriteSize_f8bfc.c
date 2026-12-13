// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf8bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  int iVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  UISpriteSet UStack_38;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(index + 0x34);
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = *(void **)(iVar1 + (int)method * 4 + 0x10);
    if (method_00 != (void *)0x0) {
      UVar2 = UISpriteSet::GetSpriteSize((UISpriteSet *)__this,method_00);
      return UVar2;
    }
  }
  uVar5 = func_0x00e899f0();
  UStack_38.monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_38.m_Sprite =
       *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_38.klass = (void *)0x0;
  UVar3 = UISpriteSet::GetSpritesRect(&UStack_38,(void *)((ulonglong)uVar5 >> 0x20));
  UVar3.m_XMin = UnityEngine.Rect::get_width(UVar3,&UStack_38);
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  auVar4._0_4_ = UnityEngine.Rect::get_height(UVar3,&UStack_38);
  auVar4._4_12_ = extraout_var_00;
  *(undefined4 *)uVar5 = extraout_r0;
  ((undefined4 *)uVar5)[1] = extraout_r0_00;
  return auVar4._0_8_;
}
