// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnPickUp (Player_o* __this, int32_t lootType, int32_t amount, const MethodInfo* method);
// RVA 0x79c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,int lootType,int amount,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  AudioManager *pAVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *__this_00;
  void *pvVar6;
  System_String *name;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar7;
  int iVar8;
  void *method_00;
  undefined **ppuVar9;
  void *method_01;
  void *extraout_r2;
  void *method_02;
  void *extraout_r2_00;
  void *method_03;
  undefined4 uVar10;
  UserState *__this_01;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined6 uVar13;
  undefined2 auStack_bc [2];
  Player *pPStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  UserState *pUStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  UserState *pUStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  UserState *pUStack_80;
  undefined4 uStack_7c;
  void *apvStack_78 [2];
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  UserState *pUStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [2];
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  uVar10 = 0x141c5a4;
  if (cRam0141c5a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x176);
    *(undefined4 *)PTR_DAT_0127d098 = uVar2;
    uVar2 = func_0x00e8f1d0(0x177);
    *(undefined4 *)PTR_DAT_0127d09c = uVar2;
    uVar2 = func_0x00e8f1d0(0x178);
    *(undefined4 *)PTR_DAT_0127d0a0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x179);
    *(undefined4 *)PTR_DAT_0127d0a4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17a);
    *(undefined4 *)PTR_DAT_0127d0a8 = uVar2;
    cRam0141c5a4 = '\x01';
  }
  if (lootType == 1) {
    __this->pickupCash = __this->pickupCash + amount;
    amount = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pAVar3 = AudioManager::GetInstance((void *)amount,method_00);
    pUStack_4c = (UserState *)0x1;
    __this_01 = pUStack_4c;
    if (pAVar3 == (AudioManager *)0x0) goto LAB_0007df38;
    pvVar6 = extraout_r2;
    uStack_48 = uVar10;
    pvStack_3c = (void *)amount;
    if (amount < 0x32) goto LAB_0007de5a;
    ppuVar9 = &PTR_DAT_0127d0a4;
  }
  else {
    if (lootType != 0) {
      return;
    }
    __this_01 = __this->userState;
    if (__this_01 == (UserState *)0x0) goto LAB_0007df38;
    iVar8 = UserState::get_Enegy(__this_01,(void *)0x0);
    UserState::set_Enegy(__this_01,iVar8 + amount,(void *)0x0);
    pvVar6 = (void *)(__this->pickupEnegy + amount);
    __this->pickupEnegy = (int)pvVar6;
    pAVar3 = AudioManager::GetInstance(pvVar6,method_01);
    if (pAVar3 == (AudioManager *)0x0) goto LAB_0007df38;
    AudioManager::PlaySound(pAVar3,*(System_String **)PTR_DAT_0127d098,method_02);
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d09c,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar4;
    }
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0007df38;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c,__this->playerTransform)
    ;
    UVar11 = UnityEngine.Vector3::get_up(&uStack_38,(void *)0x0);
    pvStack_a0 = (void *)uStack_24;
    pvStack_9c = (void *)uStack_38;
    uStack_98 = uStack_34;
    pUStack_94 = (UserState *)uStack_30;
    uStack_90 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_44,UVar11,b,(void *)0x0);
    UVar12 = UnityEngine.Quaternion::get_identity
                       (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_a0 = pvStack_3c;
    pvStack_9c = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_98 = uStack_50;
    pUStack_94 = pUStack_4c;
    uStack_90 = uStack_48;
    uStack_8c = 0;
    rotation.x = UVar12.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar5,UVar12._0_12_,rotation,apvStack_44[0]);
    uVar10 = uStack_48;
    amount = (int)pvStack_3c;
    __this_01 = pUStack_4c;
    if (((pUVar5 == (UnityEngine_Object *)0x0) || (pUVar5->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar5 == (UnityEngine_Object *)0x0)) goto LAB_0007df38;
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar5,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) goto LAB_0007df26;
    pAVar3 = (AudioManager *)func_0x00e899f0();
    pvVar6 = extraout_r2_00;
LAB_0007de5a:
    ppuVar9 = &PTR_DAT_0127d0a0;
    uVar10 = uStack_48;
    amount = (int)pvStack_3c;
    __this_01 = pUStack_4c;
  }
  AudioManager::PlaySound(pAVar3,*(System_String **)*ppuVar9,pvVar6);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d0a8,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar4;
  }
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_60,__this->playerTransform);
    UVar11 = UnityEngine.Vector3::get_up(&uStack_6c,(void *)0x0);
    pvStack_a0 = (void *)UStack_60.m_UnityRuntimeReferenceData.instanceID;
    pvStack_9c = (void *)uStack_6c;
    uStack_98 = uStack_68;
    pUStack_94 = (UserState *)uStack_64;
    uStack_90 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(apvStack_78,UVar11,b_00,(void *)0x0);
    UVar12 = UnityEngine.Quaternion::get_identity(&pvStack_88,(void *)0x0);
    pvStack_a0 = pvStack_70;
    pvStack_9c = pvStack_88;
    uStack_98 = uStack_84;
    pUStack_94 = pUStack_80;
    uStack_90 = uStack_7c;
    uStack_8c = 0;
    rotation_00.x = UVar12.w;
    rotation_00.y = (float)extraout_s4_02;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_02;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar5,UVar12._0_12_,rotation_00,apvStack_78[0]);
    uVar10 = uStack_7c;
    amount = (int)pvStack_70;
    __this_01 = pUStack_80;
    if (((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) &&
       ((pUVar5 != (UnityEngine_Object *)0x0 &&
        (__this_00 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar5,(void *)0x0),
        __this_00 != (UnityEngine_Transform *)0x0)))) {
LAB_0007df26:
      UnityEngine.Transform::set_parent(__this_00,__this->playerTransform,(void *)0x0);
      return;
    }
  }
LAB_0007df38:
  uVar13 = func_0x00e899f0();
  auStack_bc[0] = (undefined2)((uint6)uVar13 >> 0x20);
  uStack_a4 = 0x7df3d;
  pPStack_b8 = __this;
  uStack_b4 = uVar10;
  pvStack_b0 = (void *)amount;
  pUStack_ac = __this_01;
  puStack_a8 = auStack_2c + 0x24;
  if (cRam0141c5a8 == '\0') {
    uVar10 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar10;
    uVar10 = func_0x00e8f1d0(0x17b);
    cRam0141c5a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar10;
  }
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_bc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar6,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((x != (UnityEngine_GameObject *)0x0) &&
     (pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb34),
     pUVar7 != (UnityEngine_SpriteRenderer *)0x0)) {
    OnPickUp((Player *)uVar13,(int)pUVar7[1].klass,pUVar7[3].m_UnityRuntimeReferenceData.instanceID,
             method_03);
    return;
  }
  iVar8 = func_0x00e899f0();
  if (*(Timer **)(iVar8 + 0xec) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar8 + 0xec),(void *)0x0);
    if (*(char *)(iVar8 + 0xe8) != '\0') {
      return;
    }
    *(undefined1 *)(iVar8 + 0xe8) = 1;
    *(undefined4 *)(iVar8 + 0x14c) = 0x3f333333;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0xfc),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    iVar8 = *(int *)(iVar8 + 0xfc);
    if (iVar8 != 0) {
      if (pcRam01423ea0 == (code *)0x0) {
        pcRam01423ea0 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423ea0)(iVar8,1);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
