// UIInputValidator - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInputValidator__Start (UIInputValidator_o* __this, const MethodInfo* method);
// RVA 0x404528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputValidator::Start(UIInputValidator *__this,void *method)

{
  undefined4 *puVar1;
  UISprite *pUVar2;
  float fVar3;
  
  if (cRam00e72d60 == '\0') {
    func_0x00b9583c(0x2d03);
    cRam00e72d60 = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68a34);
  puVar1 = _DAT_00e6961c;
  fVar3 = (float)func_0x00bcd2dc(_DAT_00e65c98);
  *(undefined4 *)((int)fVar3 + 8) = *puVar1;
  *(UIInputValidator **)((int)fVar3 + 0x10) = __this;
  *(undefined4 **)((int)fVar3 + 0x14) = puVar1;
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  (pUVar2->mColor).g = fVar3;
  return;
}
