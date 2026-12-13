// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Material_o* UISprite__get_material (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UISprite::get_material(UISprite *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  void *method_00;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UISprite *pUStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  x = UIWidget::get_material((UIWidget *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    x = (UnityEngine_Material *)0x0;
    if (bVar1) {
      if (__this->mAtlas == (UIAtlas *)0x0) {
        uVar4 = func_0x00e899f0();
        iVar2 = (int)((ulonglong)uVar4 >> 0x20);
        uStack_20 = 0x58ea5;
        uStack_28 = 0;
        pUStack_2c = __this;
        iStack_24 = (int)register0x00000054 + -8;
        func_0x00e97d5c(&uStack_34,0x16,iVar2);
        (*(code *)*puStack_30)(uStack_34,0);
        uVar3 = *(undefined8 *)(iVar2 + 0xa8);
        *(undefined8 *)uVar4 = *(undefined8 *)(iVar2 + 0xa0);
        ((undefined8 *)uVar4)[1] = uVar3;
        return (UnityEngine_Material *)(iVar2 + 0xa0);
      }
      x = UIAtlas::get_spriteMaterial(__this->mAtlas,method_00);
    }
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    func_0x00e97d5c(&uStack_1c,5,__this);
    (*(code *)*uStack_18)(uStack_1c,x);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      func_0x00e97d5c(&uStack_1c,0x16,__this);
      (*(code *)*uStack_18)(uStack_1c,1);
    }
  }
  return x;
}
