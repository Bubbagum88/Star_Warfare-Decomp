// UVAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UVAnimationScript__Update (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2c4a04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVAnimationScript::Update(UVAnimationScript *__this,void *method)

{
  ushort uVar1;
  float extraout_r0;
  undefined4 uVar2;
  UISprite *pUVar3;
  UnityEngine_Material *__this_00;
  undefined4 uVar4;
  System_String *name;
  UnityEngine_Vector2 value;
  void *pvStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e728ce == '\0') {
    func_0x00b9583c(0x3093);
    cRam00e728ce = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = func_0x00112558(extraout_r0 * __this->scrollSpeed,0x3f800000);
  uVar1._0_1_ = __this->u;
  uVar1._1_1_ = __this->v;
  if ((uVar1 & 0xff) == 0) {
    if (uVar1 < 0x100) {
      return;
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
    name = __this->texturePropertyName;
    uVar4 = 0;
  }
  else {
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    uVar4 = uVar2;
    if (uVar1 < 0x100) {
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
      name = __this->texturePropertyName;
      uVar2 = 0;
    }
    else {
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
      name = __this->texturePropertyName;
    }
  }
  uStack_1c = 0;
  pvStack_20 = (void *)0x0;
  value = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_20,uVar4,uVar2,0);
  if (__this_00 == (UnityEngine_Material *)0x0) {
    value = (UnityEngine_Vector2)func_0x00bbf674();
  }
  UnityEngine.Material::SetTextureOffset(__this_00,name,value,pvStack_20);
  return;
}
