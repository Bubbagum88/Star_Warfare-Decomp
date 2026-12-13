// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, int32_t enableBeforePlay, int32_t disableCondition, const MethodInfo* method);
// RVA 0x3cf640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play
          (void *__this,UnityEngine_Animation *anim,System_String *clipName,int playDirection,
          int enableBeforePlay,int disableCondition,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  void *pvVar3;
  undefined4 uVar4;
  UISprite *__this_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  UIPanel *__this_01;
  uint uVar5;
  uint uVar6;
  
  if (cRam00e72c8b == '\0') {
    func_0x00b9583c(0x56);
    cRam00e72c8b = '\x01';
  }
  if (anim == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = NGUITools::GetActive((void *)0x0,pUVar2,(void *)0x0);
  if (!bVar1) {
    if (enableBeforePlay != 1) {
      return (ActiveAnimation *)0x0;
    }
    if (anim == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    NGUITools::SetActive((void *)0x0,pUVar2,true,(void *)0x0);
    if (anim == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(pUVar2,_DAT_00e688e4);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar5 = *(uint *)((int)pvVar3 + 0xc);
    if (0 < (int)uVar5) {
      uVar6 = 0;
      do {
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        __this_01 = *(UIPanel **)((int)pvVar3 + uVar6 * 4 + 0x10);
        if (__this_01 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        UIPanel::Refresh(__this_01,(void *)0x0);
        uVar6 = uVar6 + 1;
      } while (uVar5 != uVar6);
    }
  }
  if (anim == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)anim,_DAT_00e688e8);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pvVar3 = extraout_r3;
  if (bVar1) {
    if (anim == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)anim,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (UISprite *)
                UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688ec);
    pvVar3 = extraout_r3_00;
  }
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
    pURam0000002c = anim;
    func_0x00bbf674();
    iRam00000034 = disableCondition;
    func_0x00bbf674();
    uRam00000024 = 0;
    func_0x00bbf674();
    uRam00000028 = 0;
    func_0x00bbf674();
    uRam00000020 = 0;
    func_0x00bbf674();
    pvVar3 = extraout_r3_01;
  }
  else {
    __this_00->mChanged = (bool)(undefined1)disableCondition;
    __this_00->mPlayMode = (bool)disableCondition._1_1_;
    *(undefined2 *)&__this_00->field_0x36 = disableCondition._2_2_;
    __this_00->mPivot = 0;
    __this_00->mDepth = 0;
    __this_00->mTrans = (UnityEngine_Transform *)anim;
    (__this_00->mColor).a = 0.0;
  }
  Play((ActiveAnimation *)__this_00,clipName,playDirection,pvVar3);
  return (ActiveAnimation *)__this_00;
}
