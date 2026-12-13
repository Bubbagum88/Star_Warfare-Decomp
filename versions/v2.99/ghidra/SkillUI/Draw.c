// SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkillUI__Draw (SkillUI_o* __this, const MethodInfo* method);
// RVA 0x1d6350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::Draw(SkillUI *__this,void *method)

{
  bool bVar1;
  UIClickButton *pUVar2;
  UIImage *pUVar3;
  
  pUVar2 = __this->powerUpBtn;
  if (pUVar2 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UIControl::get_Visible((UIControl *)pUVar2,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->powerUpBtn;
    if (pUVar2 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  }
  pUVar3 = __this->powerUpEnableImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UIControl::get_Visible((UIControl *)pUVar3,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = __this->powerUpEnableImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x001e63ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  return;
}
