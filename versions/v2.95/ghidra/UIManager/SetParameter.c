// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__SetParameter (UIManager_o* __this, int32_t layer, int32_t depth, bool clear, const MethodInfo* method);
// RVA 0xfcf9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetParameter(UIManager *__this,int layer,int depth,bool clear,void *method)

{
  __this->LAYER = layer;
  __this->DEPTH = depth;
  __this->CLEAR = clear;
  return;
}
