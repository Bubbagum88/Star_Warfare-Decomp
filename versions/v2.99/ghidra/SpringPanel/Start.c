// SpringPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPanel__Start (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x10a624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::Start(SpringPanel *__this,void *method)

{
  UISprite *pUVar1;
  UnityEngine_Transform *pUVar2;
  
  if (cRam00e62f21 == '\0') {
    func_0x00b9583c(0x26c2);
    cRam00e62f21 = '\x01';
  }
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68950);
  __this->mPanel = (UIPanel *)pUVar1;
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e69308);
  __this->mDrag = (UIDraggablePanel *)pUVar1;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  return;
}
