// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x4a5bd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  undefined4 uVar1;
  UISpriteSet *__this_00;
  void *pvVar2;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UISpriteSet **)((int)pvVar2 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    func_0x00bbf674();
  }
  UISpriteSet::AddSprites(__this_00,ui,frame,moduleBegin,moduleCount,(void *)0x0);
  return;
}
