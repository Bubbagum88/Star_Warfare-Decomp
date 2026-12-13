// UICheckbox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckbox__Awake (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x4974ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Awake(UICheckbox *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 *puVar3;
  UISprite *pUVar4;
  UnityEngine_Object *x;
  float extraout_s0;
  float value;
  void *method_00;
  
  if (cRam00e72eec == '\0') {
    func_0x00b9583c(0x2c0a);
    cRam00e72eec = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar4 = __this->checkSprite;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    puVar3 = (undefined4 *)&UNK_004a764c;
    pUVar4 = __this->checkSprite;
    if (__this->startsChecked != false) {
      puVar3 = (undefined4 *)&UNK_004a7650;
    }
    method_00 = (void *)*puVar3;
    value = extraout_s0;
    if (pUVar4 == (UISprite *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UIWidget::set_alpha((UIWidget *)pUVar4,value,method_00);
  }
  if (__this->option != false) {
    __this->option = false;
    x = (UnityEngine_Object *)__this->radioButtonRoot;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mTrans;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
      __this->radioButtonRoot = pUVar2;
    }
  }
  return;
}
