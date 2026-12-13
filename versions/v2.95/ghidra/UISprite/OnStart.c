// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__OnStart (UISprite_o* __this, const MethodInfo* method);
// RVA 0x559d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnStart(UISprite *__this,void *method)

{
  bool bVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    func_0x00e97d5c(&uStack_14,0x16,__this);
    (*(code *)*puStack_10)(uStack_14,1);
  }
  return;
}
