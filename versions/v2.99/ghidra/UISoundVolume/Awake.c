// UISoundVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISoundVolume__Awake (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x510f0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::Awake(UISoundVolume *__this,void *method)

{
  UISprite *__this_00;
  void *method_00;
  UnityEngine_GameObject *pUVar1;
  UISlider *pUVar2;
  float value;
  
  if (cRam00e73157 == '\0') {
    func_0x00b9583c(0x2ea5);
    cRam00e73157 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e697d4);
  __this->mSlider = (UISlider *)__this_00;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = NGUITools::get_soundVolume((void *)0x0,(void *)0x0);
  if (__this_00 == (UISprite *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UISlider::set_sliderValue((UISlider *)__this_00,value,method_00);
  pUVar2 = __this->mSlider;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UISlider *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->eventReceiver = pUVar1;
  return;
}
