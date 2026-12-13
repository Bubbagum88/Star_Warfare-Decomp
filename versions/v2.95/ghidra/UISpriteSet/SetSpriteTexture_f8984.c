// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xf8984

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture
               (UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_ffffffe4;
  
  FreeSprites(__this,ui);
  AddSprites(__this,ui,frame,module,in_stack_ffffffe4);
  return;
}
