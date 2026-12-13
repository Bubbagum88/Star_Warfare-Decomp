// EarthwormSpitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSpitScript__OnTriggerEnter (EarthwormSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x218e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::OnTriggerEnter
               (EarthwormSpitScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *pUVar1;
  int iVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar3;
  WWWBehaviorScript *pWVar4;
  WWWManager *pWVar5;
  float fVar6;
  float fVar7;
  Timer *pTVar8;
  float x;
  float extraout_s1;
  UnityEngine_Vector3 UVar9;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  void *pvVar14;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c [16];
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e725c3 == '\0') {
    func_0x00b9583c(0xf2b);
    cRam00e725c3 = '\x01';
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UnityEngine.GameObject::get_layer(pUVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar2 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.GameObject::get_layer(pUVar1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar2 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar1 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UnityEngine.GameObject::get_layer(pUVar1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar2 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
        if (other == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar1 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = UnityEngine.GameObject::get_layer(pUVar1,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar2 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
          if (other == (UnityEngine_Collider *)0x0) {
            func_0x00bbf674();
          }
          pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar1 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = UnityEngine.GameObject::get_layer(pUVar1,(void *)0x0);
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (iVar2 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UnityEngine.GameObject::get_layer(pUVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar2 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
    iVar2 = __this->spitDamage;
    if (__this_02 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::OnHit((Player *)__this_02,iVar2,(void *)0x0);
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_3c,method_00);
  x = UnityEngine.Random::Range((void *)0x0,UVar9.x,UVar9.y,(void *)0x0);
  fVar6 = extraout_s1;
  fVar7 = extraout_s2;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    x = (float)func_0x00ba83b8();
    fVar6 = extraout_s1_00;
    fVar7 = extraout_s2_00;
  }
  UVar10 = UnityEngine.Quaternion::EulerAngles(auStack_4c,x,fVar6,fVar7,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711d4,(void *)0x0);
  pUVar1 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar1 = (UnityEngine_GameObject *)pUVar3;
  }
  uVar11 = extraout_s4;
  uVar12 = extraout_s5;
  uVar13 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
    uVar11 = extraout_s4_00;
    uVar12 = extraout_s5_00;
    uVar13 = extraout_s6_00;
  }
  rotation.x = UVar10.w;
  rotation.y = (float)uVar11;
  rotation.w = (float)uVar13;
  rotation.z = (float)uVar12;
  pUVar1 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar1,UVar10._0_12_,rotation,UStack_3c.klass);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar1,_DAT_00e68b80);
  pWVar5 = (WWWManager *)__this->slimeDamage;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    fVar6 = __this->slimeDisappearTime;
    pWRam0000000c = pWVar5;
    func_0x00bbf674();
    fVar7 = __this->maxSlimeScale;
    fRam00000014 = fVar6;
    func_0x00bbf674();
    pTVar8 = __this->slimeTimer;
    fRam00000010 = fVar7;
    func_0x00bbf674();
    pvVar14 = (void *)__this->slowEffect;
    pTRam00000018 = pTVar8;
    func_0x00bbf674();
  }
  else {
    pWVar4->mWWWManager = pWVar5;
    pWVar4[1].monitor = (void *)__this->slimeDisappearTime;
    pWVar4[1].klass = (void *)__this->maxSlimeScale;
    pWVar4[1].m_CachedPtr = __this->slimeTimer;
    pvVar14 = (void *)__this->slowEffect;
  }
  pWVar4[2].klass = pvVar14;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar1,(void *)0x0);
  return;
}
