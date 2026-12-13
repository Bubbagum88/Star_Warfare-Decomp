// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__ReSpawnAtPoint (Player_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x308d6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ReSpawnAtPoint(Player *__this,int index,void *method)

{
  bool bVar1;
  WWWBehaviorScript *__this_00;
  int iVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *pUVar4;
  UISprite *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  void *pvVar5;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  ThirdPersonStandardCameraScript *__this_04;
  UnityEngine_Object *pUVar8;
  code *pcVar9;
  UnityEngine_GameObject *pUVar10;
  undefined4 *puVar11;
  float value;
  UnityEngine_Vector3 UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uVar16;
  void *apvStack_78 [3];
  undefined1 auStack_6c [12];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_54;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam00e729ec == '\0') {
    func_0x00b9583c(0x1f25);
    cRam00e729ec = '\x01';
  }
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pUVar10 = __this->playerObj;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Stop((UnityEngine_Animation *)__this_00,(void *)0x0);
  iVar2 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar2 == 1) {
    pUVar3 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (pUVar3 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e71634,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_01 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_01,false,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::set_State(__this_03,0,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar5 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                      (void *)0x0);
  pUVar4 = __this->playerTransform;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  puVar11 = (undefined4 *)((int)pvVar5 + index * 4 + 0x10);
  pUVar10 = (UnityEngine_GameObject *)*puVar11;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_position(&UStack_4c,pUVar7);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    auVar13._0_4_ = func_0x00bbf674();
    auVar13._4_12_ = extraout_var;
    UVar12 = auVar13._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar4,UVar12,UStack_4c.klass);
  pUVar4 = __this->playerTransform;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar10 = (UnityEngine_GameObject *)*puVar11;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_rotation(&UStack_60,pUVar7);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_00._0_4_;
    value_00.z = (float)extraout_var_00._4_4_;
    value_00.w = (float)extraout_var_00._8_4_;
  }
  uVar16 = 0;
  uVar6 = uStack_54;
  UnityEngine.Transform::set_rotation(pUVar4,value_00,UStack_60.klass);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pcVar9 = *(code **)((int)__this->klass + 0xdc);
  (*pcVar9)(__this,**(undefined4 **)(_DAT_00e65018 + 0x50),
            *(undefined4 *)((int)__this->klass + 0xe0),pcVar9,uVar6,uVar16);
  __this-><Hp>k__BackingField = __this-><MaxHp>k__BackingField;
  __this-><SendingRebirthRequest>k__BackingField = false;
  iVar2 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar2 == 1) {
    pUVar3 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (pUVar3 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = (ThirdPersonStandardCameraScript *)
                UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar3,_DAT_00e688fc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)__this_04,
                       (void *)0x0);
    if (bVar1) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar10 = (UnityEngine_GameObject *)*puVar11;
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_rotation(&UStack_60,pUVar4);
      pvStack_40 = UStack_60.klass;
      pvStack_3c = UStack_60.monitor;
      pvStack_38 = UStack_60.m_CachedPtr;
      uStack_34 = uStack_54;
      value = (float)func_0x00ae7948(&UStack_4c,&pvStack_40,0);
      if (__this_04 == (ThirdPersonStandardCameraScript *)0x0) {
        value = (float)func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::set_AngelH(__this_04,value,UStack_4c.monitor);
    }
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718a4,(void *)0x0);
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar10 = (UnityEngine_GameObject *)pUVar8;
  }
  pUVar4 = __this->playerTransform;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_4c,pUVar4);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Vector3::get_up(auStack_6c,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(apvStack_78,UVar12,b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar14 = UnityEngine.Quaternion::get_identity(&UStack_60,(void *)0x0);
  uVar6 = extraout_s4_00;
  uVar16 = extraout_s5_00;
  uVar15 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar14.x = (float)func_0x00ba83b8();
    UVar14.y = (float)extraout_var_01._0_4_;
    UVar14.z = (float)extraout_var_01._4_4_;
    UVar14.w = (float)extraout_var_01._8_4_;
    uVar6 = extraout_s4_01;
    uVar16 = extraout_s5_01;
    uVar15 = extraout_s6_00;
  }
  rotation.x = UVar14.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar15;
  rotation.z = (float)uVar16;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar10,UVar14._0_12_,rotation,apvStack_78[0]);
  return;
}
