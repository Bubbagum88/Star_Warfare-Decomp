// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xf8478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites
               (UISpriteSet *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
               void *method)

{
  uint module;
  undefined3 in_stack_00000001;
  void *in_stack_ffffffe0;
  
  module = (uint)moduleBegin;
  if (_moduleCount != 0) {
    _moduleCount = _moduleCount + module;
    do {
      AddSprites(__this,ui,frame,module,in_stack_ffffffe0);
      module = module + 1;
    } while ((int)module < _moduleCount);
  }
  return;
}
