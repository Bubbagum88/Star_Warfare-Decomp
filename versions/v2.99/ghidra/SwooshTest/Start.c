// SwooshTest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwooshTest__Start (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x17d57c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::Start(SwooshTest *__this,void *method)

{
  undefined *puVar1;
  float extraout_r0;
  float extraout_r0_00;
  UISprite *__this_00;
  System_String *name;
  UnityEngine_AnimationState *pUVar2;
  MeleeWeaponTrail *pMVar3;
  UnityEngine_AnimationClip *pUVar4;
  UnityEngine_Object *__this_01;
  uint in_fpscr;
  float fVar5;
  
  puVar1 = (undefined *)(uint)bRam00e722b6;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x28ba);
    puVar1 = &UNK_00ce4cf6;
    method = (void *)0x1;
    bRam00e722b6 = 1;
  }
  pUVar4 = __this->_animation;
  if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  UnityEngine.AnimationClip::get_frameRate(pUVar4,(void *)0x0);
  pUVar4 = __this->_animation;
  if (pUVar4 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(pUVar4,(void *)0x0);
  fVar5 = (float)VectorSignedToFloat(__this->_start,(byte)(in_fpscr >> 0x16) & 3);
  __this->_startN = fVar5 / (extraout_r0 * extraout_r0_00);
  fVar5 = (float)VectorSignedToFloat(__this->_end,(byte)(in_fpscr >> 0x16) & 3);
  __this->_endN = fVar5 / (extraout_r0 * extraout_r0_00);
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e688f0);
  __this_01 = (UnityEngine_Object *)__this->_animation;
  if (__this_01 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  name = UnityEngine.Object::get_name(__this_01,(void *)0x0);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)__this_00,name,(void *)0x0);
  __this->_animationState = pUVar2;
  pMVar3 = __this->_trail;
  if (pMVar3 == (MeleeWeaponTrail *)0x0) {
    func_0x00bbf674();
  }
  pMVar3->_emit = false;
  return;
}
