// AnimatedColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimatedColor__Awake (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x3e709c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::Awake(AnimatedColor *__this,void *method)

{
  UILabel *pUVar1;
  
  if (cRam00e72ce1 == '\0') {
    func_0x00b9583c(0xf5);
    cRam00e72ce1 = '\x01';
  }
  pUVar1 = (UILabel *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68954);
  __this->mLabel = pUVar1;
  return;
}
