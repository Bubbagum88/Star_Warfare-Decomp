// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__Destory (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x522d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Destory(UITextImage *__this,void *method)

{
  FrUIText *pFVar1;
  
  UIImage::Destory((UIImage *)__this,(void *)0x0);
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00532d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pFVar1->klass + 0xec))(pFVar1,*(undefined4 *)((int)pFVar1->klass + 0xf0));
  return;
}
