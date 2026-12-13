// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4a5e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *method)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  UISpriteSet *__this_00;
  undefined4 unaff_r7;
  void *pvVar4;
  int module;
  System_Collections_ArrayList *pSVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  void *in_stack_ffffffd8;
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UISpriteSet **)((int)pvVar4 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = 0;
  pSVar5 = __this_00->m_Sprite;
  if (pSVar5 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
    uVar1 = extraout_r3;
  }
  pcVar3 = *(code **)((int)pSVar5->klass + 0x1ac);
  (*pcVar3)(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x1b0),pcVar3,uVar1,unaff_r4,unaff_r5,
            unaff_r6,unaff_r7,unaff_r11,unaff_lr);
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
