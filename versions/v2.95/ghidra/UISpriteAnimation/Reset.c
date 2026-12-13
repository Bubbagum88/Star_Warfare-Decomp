// UISpriteAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteAnimation__Reset (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Reset(UISpriteAnimation *__this,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *value;
  UnityEngine_MonoBehaviour *__this_00;
  void *method_00;
  UISprite *__this_01;
  int iStack_38;
  void *pvStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  UISpriteAnimation *pUStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  __this->mActive = true;
  __this->mIndex = 0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x14);
    iVar2 = (*(code *)*uStack_18)(uStack_1c);
    if (iVar2 < 1) {
      return;
    }
    if (__this->mSpriteNames != (void *)0x0) {
      __this_01 = __this->mSprite;
      iVar2 = __this->mIndex;
      func_0x00e97d5c(&uStack_1c,0x1f);
      value = (System_String *)(*(code *)*uStack_18)(uStack_1c,iVar2);
      if ((__this_01 != (UISprite *)0x0) &&
         (UISprite::set_spriteName(__this_01,value,method_00), __this->mSprite != (UISprite *)0x0))
      {
        func_0x00e97d5c(&uStack_1c,0xb);
        (*(code *)*uStack_18)(uStack_1c);
        return;
      }
    }
  }
  __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  uStack_20 = 0x5cf1f;
  pUStack_28 = __this;
  iStack_24 = (int)register0x00000054 + -8;
  UnityEngine.Vector2::get_one(&pvStack_30,(void *)0x0);
  __this_00[2].klass = pvStack_30;
  __this_00[2].monitor = pvStack_2c;
  UnityEngine.Vector2::get_one(&iStack_38,(void *)0x0);
  __this_00[2].m_UnityRuntimeReferenceData.instanceID = iStack_38;
  __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_34;
  UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
  return;
}
