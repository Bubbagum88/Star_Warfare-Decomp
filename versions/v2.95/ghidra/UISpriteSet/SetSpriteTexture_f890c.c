// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf890c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_ffffffe4;
  
  FreeSprites(__this,ui);
  AddSprites(__this,ui,frame,module,in_stack_ffffffe4);
  return;
}
