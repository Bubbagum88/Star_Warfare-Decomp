// UIStretch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIStretch__Awake (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x58f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Awake(UIStretch *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Animation *pUVar2;
  UnityEngine_Transform *pUVar3;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c35c == '\0') {
    uVar1 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar1;
    cRam0141c35c = '\x01';
  }
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  __this->mAnim = pUVar2;
  if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
    fStack_24 = 0.0;
  }
  else {
    func_0x00e0c254(&fStack_24,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
  }
  (__this->mRect).m_XMin = fStack_24;
  (__this->mRect).m_YMin = fStack_20;
  (__this->mRect).m_Width = fStack_1c;
  (__this->mRect).m_Height = fStack_18;
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar3;
  return;
}
