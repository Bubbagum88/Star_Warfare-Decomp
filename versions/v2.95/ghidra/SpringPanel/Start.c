// SpringPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpringPanel__Start (SpringPanel_o* __this, const MethodInfo* method);
// RVA 0x3e2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel::Start(SpringPanel *__this,void *method)

{
  undefined4 uVar1;
  UIPanel *pUVar2;
  UIDraggablePanel *pUVar3;
  UnityEngine_Transform *pUVar4;
  
  if (cRam0141c094 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    uVar1 = func_0x00e8e864(0x8000006e);
    *(undefined4 *)PTR_DAT_0127c68c = uVar1;
    cRam0141c094 = '\x01';
  }
  pUVar2 = (UIPanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = pUVar2;
  pUVar3 = (UIDraggablePanel *)
           UnityEngine.Component::GetComponent<GUILayer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c68c);
  __this->mDrag = pUVar3;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar4;
  return;
}
