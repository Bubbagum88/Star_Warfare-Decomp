// UIRatio - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRatio__Update (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x23dbcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::Update(UIRatio *__this,void *method)

{
  if (__this->refresh == false) {
    return;
  }
  CalculateRatio(__this,method);
  __this->refresh = false;
  return;
}
