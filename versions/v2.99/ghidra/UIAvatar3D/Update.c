// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__Update (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x1a4e38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::Update(UIAvatar3D *__this,void *method)

{
  bool bVar1;
  Weapon *pWVar2;
  int iVar3;
  float extraout_r0;
  WWWBehaviorScript *pWVar4;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_02;
  GameApp *__this_02;
  UserState *__this_03;
  void *pvVar5;
  System_String *pSVar6;
  System_String *pSVar7;
  UnityEngine_GameObject *__this_04;
  float extraout_s0;
  float fVar8;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  
  if (cRam00e72386 == '\0') {
    func_0x00b9583c(0x2bba);
    method = (void *)0x1;
    cRam00e72386 = '\x01';
  }
  if (__this->justCreateNewAvatar != false) {
    UpdateAnimation(__this,method);
    __this->justCreateNewAvatar = false;
  }
  pWVar2 = __this->currentWeapon;
  if (pWVar2 != (Weapon *)0x0) {
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 0xe) {
      return;
    }
    pWVar2 = __this->currentWeapon;
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 3) {
      return;
    }
    pWVar2 = __this->currentWeapon;
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 9) {
      return;
    }
    pWVar2 = __this->currentWeapon;
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 0xd) {
      return;
    }
    pWVar2 = __this->currentWeapon;
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 0x2a) {
      return;
    }
  }
  __this_04 = __this->m_Model;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (10.0 < extraout_r0 - __this->lastMotionTime) {
    bVar1 = __this->enableFly;
    if (__this_04 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_04,_DAT_00e68910);
    if (bVar1 == false) {
      pSVar6 = __this->idleAnimationName;
      fVar8 = extraout_s0;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      pvVar5 = (void *)0x3f19999a;
    }
    else {
      fVar8 = extraout_s0;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        fVar8 = (float)func_0x00ba83b8();
      }
      pSVar6 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade
                ((UnityEngine_Animation *)pWVar4,pSVar6,fVar8,(void *)0x3e4ccccd);
      if (__this_04 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_04,_DAT_00e68910);
      pSVar7 = __this->idleAnimationName;
      pSVar6 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e71d7c,pSVar7,(void *)0x0);
      fVar8 = extraout_s0_00;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      pvVar5 = (void *)0x3e4ccccd;
    }
    UnityEngine.Animation::CrossFade((UnityEngine_Animation *)pWVar4,pSVar6,fVar8,pvVar5);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastMotionTime = extraout_r0_00;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar8 = __this->lastMotionTime;
  if (__this_04 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_04,_DAT_00e68910);
  pSVar6 = __this->idleAnimationName;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar6,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
  if (extraout_r0_02 < extraout_r0_01 - fVar8) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetUserState(__this_02,(void *)0x0);
    if (__this_03 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = UserState::GetBattleWeapons(__this_03,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,0,_DAT_00e689ec);
    bVar1 = __this->enableFly;
    if (__this_04 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_04,_DAT_00e68910);
    if (bVar1 == false) {
      if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pWVar2 = __this->currentWeapon;
      pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
      if (pWVar2 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)((int)pWVar2->klass + 0xfc))
                         (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0x100));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar7,(void *)0x0);
      fVar8 = extraout_s0_03;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
    }
    else {
      fVar8 = extraout_s0_01;
      if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        fVar8 = (float)func_0x00ba83b8();
      }
      pSVar6 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      UnityEngine.Animation::CrossFade
                ((UnityEngine_Animation *)pWVar4,pSVar6,fVar8,(void *)0x3e4ccccd);
      if (__this_04 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_04,_DAT_00e68910);
      pWVar2 = __this->currentWeapon;
      pSVar6 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
      if (pWVar2 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)((int)pWVar2->klass + 0xfc))
                         (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0x100));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar7,(void *)0x0);
      fVar8 = extraout_s0_02;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
    }
    UnityEngine.Animation::CrossFade
              ((UnityEngine_Animation *)pWVar4,pSVar6,fVar8,0x3e4ccccd,(void *)0x0);
    return;
  }
  return;
}
