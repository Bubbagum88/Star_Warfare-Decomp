// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x519218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture(UISpriteSet *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  int module;
  System_Collections_ArrayList *pSVar2;
  void *in_stack_ffffffd8;
  
  pSVar2 = __this->m_Sprite;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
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
