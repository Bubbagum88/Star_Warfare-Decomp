// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf8938

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  void *extraout_r1;
  void *method_00;
  UnitUI *ui_00;
  int frame_00;
  void *module_00;
  void *pvVar1;
  UISpriteSet *__this_00;
  undefined8 uVar2;
  void *in_stack_ffffffc4;
  void *in_stack_ffffffe0;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    method_00 = (void *)index;
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar1 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      UISpriteSet::FreeSprites(__this_00,method_00);
      UISpriteSet::AddSprites(__this_00,ui,frame,module,in_stack_ffffffe0);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar2 >> 0x20);
  UISpriteSet::FreeSprites((UISpriteSet *)uVar2,ui_00);
  UISpriteSet::AddSprites((UISpriteSet *)uVar2,ui_00,frame_00,module_00,in_stack_ffffffc4);
  return;
}
