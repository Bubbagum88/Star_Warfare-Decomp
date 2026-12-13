// UIDragGrid.UIDragIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid_UIDragIcon__Destory (UIDragGrid_UIDragIcon_o* __this, const MethodInfo* method);
// RVA 0x277f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid.UIDragIcon::Destory(UIDragGrid_UIDragIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Image != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_Shadow != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_Background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_num != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
