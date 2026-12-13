// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__RestoreLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402d98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::RestoreLabel(UIInput *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UILabel *pUVar3;
  int value;
  void *method_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72d5c == '\0') {
    func_0x00b9583c(0x2cfb);
    cRam00e72d5c = '\x01';
  }
  pUVar3 = __this->label;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->label;
    value = __this->mPivot;
    if (pUVar3 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::set_pivot((UIWidget *)pUVar3,value,(void *)0x0);
    pUVar3 = __this->label;
    if (pUVar3 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UIWidget::get_cachedTransform((UIWidget *)pUVar3,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    value_00 = UnityEngine.Transform::get_localPosition(&UStack_2c,pUVar2);
    pUVar3 = __this->label;
    method_00 = (void *)__this->mPosition;
    if (pUVar3 == (UILabel *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var;
      value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    pUVar2 = UIWidget::get_cachedTransform((UIWidget *)pUVar3,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_00;
      value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar2,value_00,method_00);
  }
  return;
}
