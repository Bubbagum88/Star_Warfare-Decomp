// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteTexture (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x5191bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteTexture
               (UISpriteSet *__this,UnitUI *ui,int frame,void *module,void *method)

{
  System_Collections_ArrayList *pSVar1;
  void *in_stack_ffffffd8;
  
  pSVar1 = __this->m_Sprite;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  AddSprites(__this,ui,frame,module,in_stack_ffffffd8);
  return;
}
