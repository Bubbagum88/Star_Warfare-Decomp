// SpiderSpitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSpitScript__OnTriggerEnter (SpiderSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x107208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::OnTriggerEnter
               (SpiderSpitScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *pUVar1;
  int iVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *method_00;
  WWWBehaviorScript *pWVar5;
  WWWManager *pWVar6;
  Timer *pTVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  UnityEngine_Vector3 extraout_var_00;
  UnityEngine_Vector3 extraout_var_01;
  UnityEngine_Vector3 extraout_var_02;
  undefined4 extraout_s3;
  undefined1 extraout_var_03 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar14;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar15;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar16;
  float extraout_s6_01;
  float extraout_s6_02;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_70;
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e62f11 == '\0') {
    func_0x00b9583c(0x26af);
    cRam00e62f11 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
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
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar3);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71bcc,(void *)0x0);
  pUVar1 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar1 = (UnityEngine_GameObject *)pUVar4;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar11 = UnityEngine.Quaternion::get_identity(&uStack_4c,(void *)0x0);
  uVar14 = extraout_s4;
  uVar15 = extraout_s5;
  uVar16 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var._0_4_;
    UVar11.z = (float)extraout_var._4_4_;
    UVar11.w = (float)extraout_var._8_4_;
    uVar14 = extraout_s4_00;
    uVar15 = extraout_s5_00;
    uVar16 = extraout_s6_00;
  }
  rotation.x = UVar11.w;
  rotation.y = (float)uVar14;
  rotation.w = (float)uVar16;
  rotation.z = (float)uVar15;
  uVar14 = _DAT_00e68900;
  pUVar1 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar1,UVar11._0_12_,rotation,UStack_3c.klass);
  func_0x00ae7d38(&uStack_30,(__this->speed).x,0,(__this->speed).z,0,uStack_4c,uStack_48,uStack_44,
                  uStack_40,uVar14);
  fVar9 = (float)func_0x00af89c0(&uStack_30,0);
  UVar10 = extraout_var_00;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    fVar9 = (float)func_0x00bbf674();
    UVar10 = extraout_var_01;
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    fVar9 = (float)func_0x00ba83b8();
    UVar10 = extraout_var_02;
  }
  UVar10 = UnityEngine.Vector3::op_Multiply(auStack_58,fVar9,UVar10,(void *)0x0);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_01;
  UVar10 = UnityEngine.Vector3::op_Addition(apvStack_64,UVar10,b,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_03;
    UVar10 = auVar12._0_12_;
  }
  UnityEngine.Transform::LookAt(pUVar3,UVar10,apvStack_64[0]);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
  }
  method_00 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_12_ = UnityEngine.Transform::get_right(&UStack_70,method_00);
  auVar13._12_4_ = extraout_s3_00;
  uVar14 = extraout_s4_02;
  fVar9 = extraout_s5_02;
  fVar8 = extraout_s6_01;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var_04;
    uVar14 = extraout_s4_03;
    fVar9 = extraout_s5_03;
    fVar8 = extraout_s6_02;
  }
  UVar10.x = auVar13._12_4_;
  UVar10.y = (float)uVar14;
  UVar10.z = fVar9;
  UnityEngine.Transform::RotateAround(pUVar3,auVar13._0_12_,UVar10,fVar8,UStack_3c.klass);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar1,_DAT_00e69304);
  pWVar6 = (WWWManager *)__this->slimeDamage;
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    fVar9 = __this->slimeDisappearTime;
    pWRam0000000c = pWVar6;
    func_0x00bbf674();
    fVar8 = __this->maxSlimeScale;
    fRam00000014 = fVar9;
    func_0x00bbf674();
    pTVar7 = __this->slimeTimer;
    fRam00000010 = fVar8;
    func_0x00bbf674();
  }
  else {
    pWVar5->mWWWManager = pWVar6;
    pWVar5[1].monitor = (void *)__this->slimeDisappearTime;
    pWVar5[1].klass = (void *)__this->maxSlimeScale;
    pTVar7 = __this->slimeTimer;
  }
  pWVar5[1].mWWWManager = (WWWManager *)pTVar7;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar1,(void *)0x0);
  return;
}
