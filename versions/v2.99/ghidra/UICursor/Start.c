// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICursor__Start (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a6618

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Start(UICursor *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  UIAtlas *pUVar4;
  System_String *pSVar5;
  UnityEngine_GameObject *__this_00;
  int layer;
  UnityEngine_Camera *pUVar6;
  UnityEngine_Object *x;
  
  if (cRam00e72f19 == '\0') {
    func_0x00b9583c(0x2c37);
    cRam00e72f19 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar3 = (UISprite *)
           UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                     ((UnityEngine_Component *)__this,_DAT_00e69524);
  __this->mSprite = pUVar3;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UISprite::get_atlas(pUVar3,(void *)0x0);
  __this->mAtlas = pUVar4;
  pUVar3 = __this->mSprite;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = UISprite::get_spriteName(pUVar3,(void *)0x0);
  __this->mSpriteName = pSVar5;
  pUVar3 = __this->mSprite;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UIWidget::set_depth((UIWidget *)pUVar3,100,(void *)0x0);
  x = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  layer = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar6 = NGUITools::FindCameraForLayer((void *)0x0,layer,(void *)0x0);
  __this->uiCamera = pUVar6;
  return;
}
