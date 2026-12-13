// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__DropAtSpawnPositionVS (Player_o* __this, const MethodInfo* method);
// RVA 0x3088f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DropAtSpawnPositionVS(Player *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Camera *__this_00;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Object *pUVar6;
  System_String *str0;
  UnityEngine_Transform *pUVar7;
  float value;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar11;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  void *apvStack_70 [3];
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_44;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e729eb == '\0') {
    func_0x00b9583c(0x1f02);
    cRam00e729eb = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  if (((*(byte *)(_DAT_00e6567c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6567c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  str0 = (System_String *)**(undefined4 **)(_DAT_00e6567c + 0x50);
  pSVar2 = (System_String *)func_0x0075cf5c(&__this->seatID,0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,str0,pSVar2,(void *)0x0);
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,pSVar2,(void *)0x0);
  pUVar7 = __this->playerTransform;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_44,pUVar4);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var;
    UVar8 = auVar9._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar7,UVar8,UStack_44.klass);
  pUVar7 = __this->playerTransform;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar4);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_00._0_4_;
    value_00.z = (float)extraout_var_00._4_4_;
    value_00.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar7,value_00,UStack_58.klass);
  iVar5 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar5 == 1) {
    __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = (ThirdPersonStandardCameraScript *)
                UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)__this_00,_DAT_00e688fc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)__this_01,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_rotation(&UStack_58,pUVar7);
      pvStack_38 = UStack_58.klass;
      pvStack_34 = UStack_58.monitor;
      pvStack_30 = UStack_58.m_CachedPtr;
      uStack_2c = uStack_4c;
      value = (float)func_0x00ae7948(&UStack_44,&pvStack_38,0);
      if (__this_01 == (ThirdPersonStandardCameraScript *)0x0) {
        value = (float)func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::set_AngelH(__this_01,value,UStack_44.monitor);
    }
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718a4,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar7 = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_44,pUVar7);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(apvStack_70,UVar8,b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar10 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
  uVar11 = extraout_s4_00;
  uVar12 = extraout_s5_00;
  uVar13 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)extraout_var_01._0_4_;
    UVar10.z = (float)extraout_var_01._4_4_;
    UVar10.w = (float)extraout_var_01._8_4_;
    uVar11 = extraout_s4_01;
    uVar12 = extraout_s5_01;
    uVar13 = extraout_s6_00;
  }
  rotation.x = UVar10.w;
  rotation.y = (float)uVar11;
  rotation.w = (float)uVar13;
  rotation.z = (float)uVar12;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar3,UVar10._0_12_,rotation,apvStack_70[0]);
  return;
}
