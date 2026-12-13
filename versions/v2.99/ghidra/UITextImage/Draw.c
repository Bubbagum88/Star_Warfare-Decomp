// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__Draw (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x522cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Draw(UITextImage *__this,void *method)

{
  FrUIText *pFVar1;
  
  UIImage::Draw((UIImage *)__this,(void *)0x0);
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00532d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pFVar1->klass + 0xdc))(pFVar1,*(undefined4 *)((int)pFVar1->klass + 0xe0));
  return;
}
