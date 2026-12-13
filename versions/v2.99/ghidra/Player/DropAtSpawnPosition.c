// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__DropAtSpawnPosition (Player_o* __this, const MethodInfo* method);
// RVA 0x308440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DropAtSpawnPosition(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Camera *__this_00;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *pUVar9;
  float value;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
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
  
  if (cRam00e729ea == '\0') {
    func_0x00b9583c(0x1f01);
    cRam00e729ea = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar3 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                      (void *)0x0);
  bVar1 = __this->seatID;
  pUVar8 = __this->playerTransform;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bVar1) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar9 = *(UnityEngine_GameObject **)((int)pvVar3 + (uint)bVar1 * 4 + 0x10);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack_44,pUVar5);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar11._0_4_ = func_0x00bbf674();
    auVar11._4_12_ = extraout_var;
    UVar10 = auVar11._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar10,UStack_44.klass);
  bVar1 = __this->seatID;
  pUVar8 = __this->playerTransform;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bVar1) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar9 = *(UnityEngine_GameObject **)((int)pvVar3 + (uint)bVar1 * 4 + 0x10);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar5);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_00._0_4_;
    value_00.z = (float)extraout_var_00._4_4_;
    value_00.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar8,value_00,UStack_58.klass);
  iVar6 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar6 == 1) {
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
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)__this_01,
                       (void *)0x0);
    if (bVar2) {
      bVar1 = __this->seatID;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bVar1) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar9 = *(UnityEngine_GameObject **)((int)pvVar3 + (uint)bVar1 * 4 + 0x10);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_rotation(&UStack_58,pUVar8);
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
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718a4,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != _DAT_00e64608) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar9 = (UnityEngine_GameObject *)pUVar7;
  }
  pUVar8 = __this->playerTransform;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_44,pUVar8);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar10 = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(apvStack_70,UVar10,b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
  uVar4 = extraout_s4_00;
  uVar13 = extraout_s5_00;
  uVar14 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var_01._0_4_;
    UVar12.z = (float)extraout_var_01._4_4_;
    UVar12.w = (float)extraout_var_01._8_4_;
    uVar4 = extraout_s4_01;
    uVar13 = extraout_s5_01;
    uVar14 = extraout_s6_00;
  }
  rotation.x = UVar12.w;
  rotation.y = (float)uVar4;
  rotation.w = (float)uVar14;
  rotation.z = (float)uVar13;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar9,UVar12._0_12_,rotation,apvStack_70[0]);
  return;
}
