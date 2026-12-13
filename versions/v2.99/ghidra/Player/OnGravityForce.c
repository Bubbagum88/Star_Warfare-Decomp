// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnGravityForce (Player_o* __this, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
// RVA 0x30b94c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnGravityForce(Player *__this,UnityEngine_Vector3 targetPos,void *method)

{
  bool bVar1;
  float extraout_r0;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *pUVar3;
  DeviceLogUI *pDVar4;
  DeviceLogUI *pDVar5;
  AudioManager *__this_00;
  void *method_00;
  float in_r2;
  float in_r3;
  float fVar6;
  Weapon *pWVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *pUVar9;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion value;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var_00 [12];
  float extraout_s3;
  float d;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  undefined4 uVar20;
  UnityEngine_Transform UStack_c4;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  void *apvStack_6c [4];
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  method_00 = method;
  if (cRam00e729f9 == '\0') {
    func_0x00b9583c(0x1f16);
    method_00 = (void *)0x1;
    cRam00e729f9 = '\x01';
  }
  bVar1 = InPlayingState(__this,method_00);
  if (!bVar1) {
    return;
  }
  (__this->mGravityForceTarget).x = (float)method;
  (__this->mGravityForceTarget).y = in_r2;
  (__this->mGravityForceTarget).z = in_r3;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mStartGravityForceTime = extraout_r0;
  pWVar7 = __this->weapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar7->klass + 0xdc))(pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe0));
  pWVar7 = __this->weapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar7->klass + 0x144))(pWVar7,*(undefined4 *)((int)pWVar7->klass + 0x148));
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0xdc))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x18),
             *(undefined4 *)((int)__this->klass + 0xe0));
  if (cRam00e72a01 == '\0') {
    func_0x00b9583c(0x1f2b);
    cRam00e72a01 = '\x01';
  }
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  pUVar8 = (UnityEngine_Object *)__this->mGravityForceBallObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e71214,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      pDVar4 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71218,(void *)0x0);
      pDVar5 = (DeviceLogUI *)0x0;
      if (pDVar4 != (DeviceLogUI *)0x0) {
        if (pDVar4->klass != _DAT_00e64608) {
          pDVar4 = (DeviceLogUI *)0x0;
        }
        pDVar5 = pDVar4;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar5,_DAT_00e683b0);
      __this->mGravityForceBallObj = (UnityEngine_GameObject *)pDVar5;
      if (pDVar5 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Object::set_name((UnityEngine_Object *)pDVar5,_DAT_00e71214,(void *)0x0);
      pUVar2 = __this->mGravityForceBallObj;
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
      pUVar3 = __this->playerTransform;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar9,pUVar3,(void *)0x0);
      pUVar2 = __this->mGravityForceBallObj;
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar10 = UnityEngine.Vector3::get_up(apvStack_5c,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        auVar11._0_4_ = func_0x00bbf674();
        auVar11._4_12_ = extraout_var;
        UVar10 = auVar11._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar9,UVar10,apvStack_5c[0]);
      pUVar2 = __this->mGravityForceBallObj;
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = UnityEngine.Quaternion::get_identity(apvStack_6c,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_00._0_4_;
        value.z = (float)extraout_var_00._4_4_;
        value.w = (float)extraout_var_00._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar9,value,apvStack_6c[0]);
      goto LAB_0031bd94;
    }
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    __this->mGravityForceBallObj = pUVar2;
  }
  else {
LAB_0031bd94:
    pUVar2 = __this->mGravityForceBallObj;
  }
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar10 = UnityEngine.Vector3::get_one(apvStack_6c,(void *)0x0);
  a.z = extraout_s3;
  a.x = UVar10.y;
  a.y = UVar10.z;
  UnityEngine.Vector3::op_Multiply(apvStack_5c,UVar10.x,a,(void *)0x0);
  pUVar2 = __this->mGravityForceBallObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar12._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_78,pUVar3);
  auVar12._12_4_ = d;
  auVar13._4_12_ = auVar12._4_12_;
  auVar13._0_4_ = UStack_78.klass;
  UVar10 = UnityEngine.Vector3::op_Division(&UStack_84,auVar13._0_12_,d,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_01;
    UVar10 = auVar14._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar9,UVar10,UStack_84.klass);
  pUVar2 = __this->mGravityForceBallObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pUVar8 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e7121c,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      __this->mGravityForceBeamObj = pUVar2;
      goto LAB_0031c120;
    }
    pDVar4 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71220,(void *)0x0);
    pDVar5 = (DeviceLogUI *)0x0;
    if (pDVar4 != (DeviceLogUI *)0x0) {
      if (pDVar4->klass != _DAT_00e64608) {
        pDVar4 = (DeviceLogUI *)0x0;
      }
      pDVar5 = pDVar4;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar5,_DAT_00e683b0);
    __this->mGravityForceBeamObj = (UnityEngine_GameObject *)pDVar5;
    if (pDVar5 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pDVar5,_DAT_00e7121c,(void *)0x0);
    pUVar2 = __this->mGravityForceBeamObj;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar3 = __this->playerTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar9,pUVar3,(void *)0x0);
    pUVar2 = __this->mGravityForceBeamObj;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Vector3::get_up(apvStack_6c,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar15._0_4_ = func_0x00bbf674();
      auVar15._4_12_ = extraout_var_02;
      UVar10 = auVar15._0_12_;
    }
    UnityEngine.Transform::set_localPosition(pUVar9,UVar10,apvStack_6c[0]);
  }
  pUVar2 = __this->mGravityForceBeamObj;
LAB_0031c120:
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar10 = UnityEngine.Vector3::get_up(apvStack_6c,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UVar10 = UnityEngine.Vector3::op_Addition(apvStack_5c,UVar10,b,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_03;
    UVar10 = auVar16._0_12_;
  }
  UnityEngine.Transform::LookAt(pUVar9,UVar10,apvStack_5c[0]);
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_78,pUVar3);
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_84,pUVar3);
  pUVar3 = __this->playerTransform;
  fVar6 = (__this->mGravityForceTarget).z;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack_90,pUVar3);
  uVar20 = 0;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar10,b_00,(void *)0x0);
  uStack_50 = uStack_a0;
  uStack_4c = uStack_9c;
  uStack_48 = uStack_98;
  fVar6 = (float)func_0x00af8f10(&uStack_50,0,uStack_a0,uStack_9c,fVar6,UStack_90.klass,
                                 UStack_90.monitor,UStack_90.m_CachedPtr,uVar20);
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_ac,pUVar3);
  uStack_b0 = 0;
  uStack_b4 = 0;
  pvStack_b8 = (void *)0x0;
  auVar17._0_4_ =
       func_0x00ae7d38(&pvStack_b8,1.0 / (float)UStack_78.klass,1.0 / (float)UStack_84.monitor,
                       fVar6 / (float)UStack_ac.m_CachedPtr,0);
  auVar17._4_12_ = extraout_var_04;
  UVar10 = auVar17._0_12_;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_05;
    UVar10 = auVar18._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar9,UVar10,pvStack_b8);
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack_c4,pUVar9);
  if (__this_00 == (AudioManager *)0x0) {
    auVar19._0_4_ = func_0x00bbf674();
    auVar19._4_12_ = extraout_var_06;
    UVar10 = auVar19._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e71224,UVar10,UStack_c4.klass);
  return;
}
