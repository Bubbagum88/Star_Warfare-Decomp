// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_font (UILabel_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x406bc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_font(UILabel *__this,UIFont *value,void *method)

{
  bool bVar1;
  UIFont *pUVar2;
  UnityEngine_Material *pUVar3;
  
  if (cRam00e72d72 == '\0') {
    func_0x00b9583c(0x2d23);
    cRam00e72d72 = '\x01';
  }
  pUVar2 = __this->mFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->mFont = value;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar3 = (UnityEngine_Material *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mFont;
    if (pUVar2 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UIFont::get_material(pUVar2,(void *)0x0);
  }
  if (__this == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this->klass + 0xdc))(__this,pUVar3,*(undefined4 *)((int)__this->klass + 0xe0))
  ;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
                    /* WARNING: Could not recover jumptable at 0x00416cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xf4))(__this,*(undefined4 *)((int)__this->klass + 0xf8));
  return;
}
