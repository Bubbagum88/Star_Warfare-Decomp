// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_font (UILabel_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x45f6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_font(UILabel *__this,UIFont *value,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  UnityEngine_Material *pUVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    __this->mFont = value;
    pUVar3 = (UnityEngine_Material *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar1) {
      if (__this->mFont == (UIFont *)0x0) goto LAB_00049fda;
      pUVar3 = UIFont::get_material(__this->mFont,method_00);
    }
    if (__this == (UILabel *)0x0) {
LAB_00049fda:
      iVar2 = func_0x00e899f0();
      *(undefined4 *)(iVar2 + 0x34) = 1;
      *(undefined1 *)(iVar2 + 0x38) = 1;
      return;
    }
    func_0x00e97d5c(&uStack_1c,5,__this);
    (*(code *)*puStack_18)(uStack_1c,pUVar3);
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
    func_0x00e97d5c(&uStack_1c,8,__this);
    (*(code *)*puStack_18)(uStack_1c);
  }
  return;
}
