// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanelX__Remove (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x867d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Remove(UIPanelX *__this,UIControl *control,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_14,0x26);
  (*(code *)*puStack_10)(uStack_14,control);
  return;
}
