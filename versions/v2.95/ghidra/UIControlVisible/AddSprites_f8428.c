// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf8428

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  int frame_00;
  int extraout_r3;
  void *pvVar1;
  int module;
  UISpriteSet *__this_00;
  undefined8 uVar2;
  undefined3 in_stack_00000001;
  undefined3 in_stack_00000005;
  void *in_stack_ffffffc0;
  void *in_stack_ffffffe0;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UISpriteSet **)((int)pvVar1 + index * 4 + 0x10);
    if (__this_00 != (UISpriteSet *)0x0) {
      if (_moduleCount != 0) {
        _moduleCount = _moduleCount + _moduleBegin;
        do {
          UISpriteSet::AddSprites(__this_00,ui,frame,_moduleBegin,in_stack_ffffffe0);
          _moduleBegin = _moduleBegin + 1;
        } while (_moduleBegin < _moduleCount);
      }
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  if (in_stack_ffffffe0 != (void *)0x0) {
    module = extraout_r3;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar2,(UnitUI *)((ulonglong)uVar2 >> 0x20),frame_00,module,
                 in_stack_ffffffc0);
      module = module + 1;
    } while (module < (int)in_stack_ffffffe0 + extraout_r3);
  }
  return;
}
