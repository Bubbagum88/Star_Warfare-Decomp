// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Awake (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Awake(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  
  if (cRam00e72f32 == '\0') {
    func_0x00b9583c(0x2c4f);
    cRam00e72f32 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68950);
  __this->mPanel = (UIPanel *)pUVar2;
  return;
}
