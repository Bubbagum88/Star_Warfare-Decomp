// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__set_mainTexture (UIWidget_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x40b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_mainTexture(UIWidget *__this,UnityEngine_Texture *value,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Texture *x;
  UIWidget *__this_00;
  void *method_00;
  void *method_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) goto LAB_00044c08;
    x = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar2,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)value,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mPanel == (UIPanel *)0x0) goto LAB_00044c08;
    UIPanel::RemoveWidget(__this->mPanel,__this,(void *)0x0);
  }
  __this->mPanel = (UIPanel *)0x0;
  __this->mTex = value;
  func_0x00e97d5c(&uStack_1c,4,__this);
  pUVar2 = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pUVar2 == (UnityEngine_Object *)0x0) {
LAB_00044c08:
      __this_00 = (UIWidget *)func_0x00e899f0();
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->mPanel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        CreatePanel(__this_00,method_01);
      }
      return;
    }
    UnityEngine.Material::set_mainTexture((UnityEngine_Material *)pUVar2,value,(void *)0x0);
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
    if (bVar1) {
      CreatePanel(__this,method_00);
    }
  }
  return;
}
