// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__UpdateAnimation (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x1a54bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::UpdateAnimation(UIAvatar3D *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  UserState *__this_01;
  void *__this_02;
  WWWBehaviorScript *pWVar2;
  System_String *pSVar3;
  UnityEngine_GameObject *__this_03;
  Weapon *pWVar4;
  System_String *pSVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  
  if (cRam00e72387 == '\0') {
    func_0x00b9583c(0x2bbb);
    cRam00e72387 = '\x01';
  }
  __this_03 = __this->m_Model;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::GetBattleWeapons(__this_01,(void *)0x0);
  if (__this_02 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<IEventSystemHandler>::get_Item(__this_02,0,_DAT_00e689ec);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68910);
  pSVar5 = __this->idleAnimationName;
  fVar6 = extraout_s0;
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade((UnityEngine_Animation *)pWVar2,pSVar5,fVar6,(void *)0x3e4ccccd);
  bVar1 = __this->enableFly;
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68910);
  if (bVar1 == false) {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pWVar4 = __this->currentWeapon;
    pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
    if (pWVar4 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = (System_String *)
             (**(code **)((int)pWVar4->klass + 0xfc))
                       (pWVar4,*(undefined4 *)((int)pWVar4->klass + 0x100));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    fVar6 = extraout_s0_02;
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
  }
  else {
    fVar6 = extraout_s0_00;
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      fVar6 = (float)func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    UnityEngine.Animation::CrossFade
              ((UnityEngine_Animation *)pWVar2,pSVar5,fVar6,(void *)0x3e4ccccd);
    if (__this_03 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68910);
    pWVar4 = __this->currentWeapon;
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (pWVar4 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = (System_String *)
             (**(code **)((int)pWVar4->klass + 0xfc))
                       (pWVar4,*(undefined4 *)((int)pWVar4->klass + 0x100));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    fVar6 = extraout_s0_01;
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
  }
  UnityEngine.Animation::CrossFade
            ((UnityEngine_Animation *)pWVar2,pSVar5,fVar6,0x3e4ccccd,(void *)0x0);
  return;
}
