// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__Update (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Update(UISliderTab *__this,void *method)

{
  int unaff_r4;
  int iVar1;
  undefined4 in_r12;
  undefined1 auStack_90 [128];
  
  iVar1 = unaff_r4 * 4;
  func_0x00ae90c0(auStack_90 + 0x80);
  *(int **)(iVar1 + 0x40) = &__this->m_Id;
  *(undefined4 *)(iVar1 + 0x44) = in_r12;
  *(BADSPACEBASE **)(iVar1 + 0x48) = register0x00000054;
  *(undefined4 *)(iVar1 + 0x4c) = 0x51e9ea;
  return;
}
