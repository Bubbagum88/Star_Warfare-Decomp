// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UILabel__get_material (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4079fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UILabel::get_material(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  UIFont *pUVar2;
  
  if (cRam00e72d78 == '\0') {
    func_0x00b9583c(0x2d19);
    cRam00e72d78 = '\x01';
  }
  x = UIWidget::get_material((UIWidget *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mFont;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    x = (UnityEngine_Material *)0x0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mFont;
      if (pUVar2 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      x = UIFont::get_material(pUVar2,(void *)0x0);
    }
    (**(code **)((int)__this->klass + 0xdc))(__this,x,*(undefined4 *)((int)__this->klass + 0xe0));
  }
  return x;
}
