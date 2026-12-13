// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__Reset (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5188f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Reset(UISpriteAnimation *__this,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *value;
  void *extraout_r2;
  void *extraout_r2_00;
  UISprite *pUVar3;
  void *pvVar4;
  
  if (cRam00e7316e == '\0') {
    func_0x00b9583c(0x2ebb);
    cRam00e7316e = '\x01';
  }
  __this->mActive = true;
  __this->mIndex = 0;
  pUVar3 = __this->mSprite;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pvVar4 = __this->mSpriteNames;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e66e0c);
  if (iVar2 < 1) {
    return;
  }
  pvVar4 = __this->mSpriteNames;
  pUVar3 = __this->mSprite;
  iVar2 = __this->mIndex;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar4,iVar2,_DAT_00e67824)
  ;
  pvVar4 = extraout_r2;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r2_00;
  }
  UISprite::set_spriteName(pUVar3,value,pvVar4);
  pUVar3 = __this->mSprite;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00528a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar3->klass + 0x10c))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0x110));
  return;
}
