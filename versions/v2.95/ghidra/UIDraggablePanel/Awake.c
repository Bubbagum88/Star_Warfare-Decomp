// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__Awake (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Awake(UIDraggablePanel *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UIPanel *pUVar3;
  
  if (cRam0141bea8 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    cRam0141bea8 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar3 = (UIPanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = pUVar3;
  return;
}
