// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UISprite_o* NGUITools__AddWidget_UISprite_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_664731* method);
// RVA 0x664730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UILabel>,
   NGUITools::AddWidget<UISprite> */

UISprite * NGUITools::AddWidget<UISprite>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  UISprite *pUVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar3;
  System_String *value;
  UnityEngine_GameObject *parent;
  System_String *extraout_r1;
  int extraout_r2;
  UnityEngine_Vector3 value_00;
  UnityEngine_Quaternion value_01;
  float y;
  float z;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  void *apvStack_28 [3];
  
  if (cRam01427b98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b98 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = CalculateNextDepth((void *)0x0,go,(void *)0x0);
  pUVar2 = (UISprite *)(**(code **)**(undefined4 **)((int)method + 0x18))(0,go);
  if (pUVar2 != (UISprite *)0x0) {
    UIWidget::set_depth((UIWidget *)pUVar2,iVar1,(void *)0x0);
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar2,(void *)0x0);
    value_00 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localPosition(__this_00,value_00,apvStack_28[0]);
      value_01 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
      UnityEngine.Transform::set_localRotation(__this_00,value_01,apvStack_38[0]);
      uStack_40 = 0;
      pvStack_44 = (void *)0x0;
      uStack_3c = 0;
      UnityEngine.Vector3::_ctor(value_01._0_12_,value_01.w,y,z,&pvStack_44);
      UnityEngine.Transform::set_localScale(__this_00,value_01._0_12_,pvStack_44);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
      if ((go != (UnityEngine_GameObject *)0x0) &&
         (iVar1 = UnityEngine.GameObject::get_layer(go,(void *)0x0),
         pUVar3 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::set_layer(pUVar3,iVar1,(void *)0x0);
        return pUVar2;
      }
    }
  }
  func_0x00e899f0();
  if (cRam01427b9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam01427b9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar3 = AddChild((void *)0x0,parent,(void *)0x0);
  value = (System_String *)(**(code **)**(undefined4 **)(extraout_r2 + 0x18))(0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00e899f0();
    value = extraout_r1;
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,value,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x006688e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UISprite *)(*(code *)**(undefined4 **)(*(int *)(extraout_r2 + 0x18) + 4))(pUVar3);
  return pUVar2;
}
