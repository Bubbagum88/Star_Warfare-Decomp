// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnLose (Player_o* __this, const MethodInfo* method);
// RVA 0x79c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnLose(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  AudioManager *pAVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *__this_00;
  System_String *name;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar9;
  int iVar10;
  void *method_00;
  undefined **ppuVar11;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  void *method_03;
  undefined4 uVar12;
  UserState *__this_01;
  float interval;
  UnityEngine_Vector3 UVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar14;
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
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined6 uVar16;
  undefined2 auStack_d0 [2];
  int iStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  UserState *pUStack_c0;
  int **ppiStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  UserState *pUStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  UserState *pUStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [2];
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_64;
  UserState *pUStack_60;
  undefined4 uStack_5c;
  void *apvStack_58 [2];
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int iStack_38;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&iStack_14,4,__this);
  uVar15 = (*(code *)*puStack_10)(iStack_14);
  if ((int)uVar15 == 1) {
    UploadStatistaic(__this,(void *)((ulonglong)uVar15 >> 0x20));
  }
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    interval = (float)(*(code *)*puStack_10)(iStack_14);
    if (__this->winAnimationTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->winAnimationTimer,interval,false,(void *)0x0);
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  iVar10 = (int)uVar15;
  uStack_18 = 0x7dc67;
  uVar12 = 0x141c5a4;
  piStack_1c = (int *)(auStack_40 + 0x38);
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
  if (iVar5 == 1) {
    *(int *)(iVar10 + 0x7c) = *(int *)(iVar10 + 0x7c) + (int)extraout_r2;
    pvVar3 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pAVar4 = AudioManager::GetInstance(pvVar3,method_00);
    pUStack_60 = (UserState *)0x1;
    __this_01 = pUStack_60;
    if (pAVar4 == (AudioManager *)0x0) goto LAB_0007df38;
    pvVar6 = extraout_r2_00;
    uStack_5c = uVar12;
    pvStack_50 = pvVar3;
    if ((int)pvVar3 < 0x32) goto LAB_0007de5a;
    ppuVar11 = &PTR_DAT_0127d0a4;
  }
  else {
    if (iVar5 != 0) {
      return;
    }
    __this_01 = *(UserState **)(iVar10 + 0x28);
    pvVar3 = extraout_r2;
    if (__this_01 == (UserState *)0x0) goto LAB_0007df38;
    iVar5 = UserState::get_Enegy(__this_01,(void *)0x0);
    UserState::set_Enegy(__this_01,iVar5 + (int)extraout_r2,(void *)0x0);
    pvVar6 = (void *)(*(int *)(iVar10 + 0xa0) + (int)extraout_r2);
    *(void **)(iVar10 + 0xa0) = pvVar6;
    pAVar4 = AudioManager::GetInstance(pvVar6,method_01);
    if (pAVar4 == (AudioManager *)0x0) goto LAB_0007df38;
    AudioManager::PlaySound(pAVar4,*(System_String **)PTR_DAT_0127d098,method_02);
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d09c,(void *)0x0);
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar7;
    }
    if (*(void **)(iVar10 + 0xc) == (void *)0x0) goto LAB_0007df38;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)auStack_40,*(void **)(iVar10 + 0xc));
    UVar13 = UnityEngine.Vector3::get_up(&uStack_4c,(void *)0x0);
    pvStack_b4 = (void *)iStack_38;
    pvStack_b0 = (void *)uStack_4c;
    uStack_ac = uStack_48;
    pUStack_a8 = (UserState *)uStack_44;
    uStack_a4 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_58,UVar13,b,(void *)0x0);
    UVar14 = UnityEngine.Quaternion::get_identity
                       (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_b4 = pvStack_50;
    pvStack_b0 = UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_ac = uStack_64;
    pUStack_a8 = pUStack_60;
    uStack_a4 = uStack_5c;
    uStack_a0 = 0;
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar8,UVar14._0_12_,rotation,apvStack_58[0]);
    uVar12 = uStack_5c;
    pvVar3 = pvStack_50;
    __this_01 = pUStack_60;
    if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar8 == (UnityEngine_Object *)0x0)) goto LAB_0007df38;
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
    if (__this_00 != (UnityEngine_Transform *)0x0) goto LAB_0007df26;
    pAVar4 = (AudioManager *)func_0x00e899f0();
    pvVar6 = extraout_r2_01;
LAB_0007de5a:
    ppuVar11 = &PTR_DAT_0127d0a0;
    uVar12 = uStack_5c;
    pvVar3 = pvStack_50;
    __this_01 = pUStack_60;
  }
  AudioManager::PlaySound(pAVar4,*(System_String **)*ppuVar11,pvVar6);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d0a8,(void *)0x0);
  pUVar8 = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar8 = pUVar7;
  }
  if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
    UnityEngine.Transform::get_position(&UStack_74,*(void **)(iVar10 + 0xc));
    UVar13 = UnityEngine.Vector3::get_up(&uStack_80,(void *)0x0);
    pvStack_b4 = (void *)UStack_74.m_UnityRuntimeReferenceData.instanceID;
    pvStack_b0 = (void *)uStack_80;
    uStack_ac = uStack_7c;
    pUStack_a8 = (UserState *)uStack_78;
    uStack_a4 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(apvStack_8c,UVar13,b_00,(void *)0x0);
    UVar14 = UnityEngine.Quaternion::get_identity(&pvStack_9c,(void *)0x0);
    pvStack_b4 = pvStack_84;
    pvStack_b0 = pvStack_9c;
    uStack_ac = uStack_98;
    pUStack_a8 = pUStack_94;
    uStack_a4 = uStack_90;
    uStack_a0 = 0;
    rotation_00.x = UVar14.w;
    rotation_00.y = (float)extraout_s4_02;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_02;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar8,UVar14._0_12_,rotation_00,apvStack_8c[0]);
    uVar12 = uStack_90;
    pvVar3 = pvStack_84;
    __this_01 = pUStack_94;
    if (((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
       ((pUVar8 != (UnityEngine_Object *)0x0 &&
        (__this_00 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar8,(void *)0x0),
        __this_00 != (UnityEngine_Transform *)0x0)))) {
LAB_0007df26:
      UnityEngine.Transform::set_parent
                (__this_00,*(UnityEngine_Transform **)(iVar10 + 0xc),(void *)0x0);
      return;
    }
  }
LAB_0007df38:
  uVar16 = func_0x00e899f0();
  auStack_d0[0] = (undefined2)((uint6)uVar16 >> 0x20);
  uStack_b8 = 0x7df3d;
  iStack_cc = iVar10;
  uStack_c8 = uVar12;
  pvStack_c4 = pvVar3;
  pUStack_c0 = __this_01;
  ppiStack_bc = &piStack_1c;
  if (cRam0141c5a8 == '\0') {
    uVar12 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar12;
    uVar12 = func_0x00e8f1d0(0x17b);
    cRam0141c5a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar12;
  }
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_d0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar3,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((x != (UnityEngine_GameObject *)0x0) &&
     (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb34),
     pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
    OnPickUp((Player *)uVar16,(int)pUVar9[1].klass,pUVar9[3].m_UnityRuntimeReferenceData.instanceID,
             method_03);
    return;
  }
  iVar10 = func_0x00e899f0();
  if (*(Timer **)(iVar10 + 0xec) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar10 + 0xec),(void *)0x0);
    if (*(char *)(iVar10 + 0xe8) != '\0') {
      return;
    }
    *(undefined1 *)(iVar10 + 0xe8) = 1;
    *(undefined4 *)(iVar10 + 0x14c) = 0x3f333333;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0xfc),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar1) {
      return;
    }
    iVar10 = *(int *)(iVar10 + 0xfc);
    if (iVar10 != 0) {
      if (pcRam01423ea0 == (code *)0x0) {
        pcRam01423ea0 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423ea0)(iVar10,1);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
