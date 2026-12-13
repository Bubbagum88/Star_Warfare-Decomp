// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UILabel_o* NGUITools__AddWidget_UILabel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA620* method);
// RVA 0xafa620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UISprite>,
   NGUITools::AddWidget<UILabel> */

UILabel * NGUITools::AddWidget<UILabel>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  UILabel *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Vector3 UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  if (cRam00e75ff9 == '\0') {
    func_0x00b9583c(0x1d2d);
    cRam00e75ff9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = CalculateNextDepth((void *)0x0,go,(void *)0x0);
  __this_00 = (UILabel *)(**(code **)**(undefined4 **)((int)method + 0x18))(0,go);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    UIWidget::set_depth((UIWidget *)0x0,iVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UIWidget::set_depth((UIWidget *)__this_00,iVar1,(void *)0x0);
  }
  __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    auVar3._0_4_ = func_0x00bbf674();
    auVar3._4_12_ = extraout_var;
    UVar2 = auVar3._0_12_;
  }
  UnityEngine.Transform::set_localPosition(__this_01,UVar2,apvStack_24[0]);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
  }
  uVar6 = 0;
  UnityEngine.Transform::set_localRotation(__this_01,value,apvStack_34[0]);
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  auVar4._0_4_ = func_0x00ae7d38(&pvStack_40,0x42c80000,0x42c80000,0x3f800000,0,uVar6);
  auVar4._4_12_ = extraout_var_01;
  UVar2 = auVar4._0_12_;
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    auVar5._0_4_ = func_0x00bbf674();
    auVar5._4_12_ = extraout_var_02;
    UVar2 = auVar5._0_12_;
  }
  UnityEngine.Transform::set_localScale(__this_01,UVar2,pvStack_40);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnityEngine.GameObject::get_layer(go,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(__this_02,iVar1,(void *)0x0);
  return __this_00;
}
