// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Awake (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422da4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Awake(UIRoot *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  void *__this_00;
  
  if (cRam00e72e09 == '\0') {
    func_0x00b9583c(0x2df8);
    cRam00e72e09 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (__this_00,(UnityEngine_Renderer *)__this,_DAT_00e6975c);
  if (__this->automatic != false) {
    __this->scalingStyle = 0;
    __this->automatic = false;
  }
  return;
}
