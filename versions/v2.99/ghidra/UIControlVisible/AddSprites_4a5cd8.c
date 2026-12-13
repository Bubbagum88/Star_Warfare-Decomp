// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4a5cd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UISpriteSet *__this_00;
  void *pvVar3;
  int module;
  void *in_stack_ffffffd8;
  
  pvVar3 = __this->m_SpriteSet;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UISpriteSet **)((int)pvVar3 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    func_0x00bbf674();
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  module = 0;
  iVar2 = UnitUI::GetModuleCount(ui,0,frame,(void *)0x0);
  if (0 < iVar2) {
    do {
      UISpriteSet::AddSprites(__this_00,ui,frame,module,in_stack_ffffffd8);
      module = module + 1;
    } while (iVar2 != module);
  }
  return;
}
