// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x5190c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  int module;
  void *in_stack_ffffffd8;
  
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  module = 0;
  iVar1 = UnitUI::GetModuleCount(ui,0,frame,(void *)0x0);
  if (0 < iVar1) {
    do {
      AddSprites(__this,ui,frame,module,in_stack_ffffffd8);
      module = module + 1;
    } while (iVar1 != module);
  }
  return;
}
