// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnWin (Player_o* __this, const MethodInfo* method);
// RVA 0x79b68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnWin(Player *__this,void *method)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  Player *__this_00;
  undefined4 uVar4;
  void *pvVar5;
  AudioManager *pAVar6;
  int iVar7;
  void *pvVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Transform *__this_01;
  System_String *name;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar11;
  void *method_00;
  undefined **ppuVar12;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  void *method_03;
  undefined4 uVar13;
  UserState *__this_02;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar16;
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
  undefined8 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined6 uVar18;
  undefined2 auStack_e8 [2];
  int iStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  UserState *pUStack_d8;
  int ***pppiStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  UserState *pUStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  UserState *pUStack_ac;
  undefined4 uStack_a8;
  void *apvStack_a4 [2];
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_Transform UStack_8c;
  undefined4 uStack_7c;
  UserState *pUStack_78;
  undefined4 uStack_74;
  void *apvStack_70 [2];
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  int iStack_50;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  Player *pPStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&iStack_18,4,__this);
  uVar17 = (*(code *)*puStack_14)(iStack_18);
  if ((int)uVar17 == 1) {
    UploadStatistaic(__this,(void *)((ulonglong)uVar17 >> 0x20));
  }
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&iStack_18,6);
    iVar3 = (*(code *)*puStack_14)(iStack_18);
    if (iVar3 == 0xb) {
LAB_0007dbbe:
      uVar2 = 0x100;
LAB_0007dbc2:
      __this->isSpecialWinIdle = (bool)(char)uVar2;
      __this->winSpecialFinish = (bool)(char)((ushort)uVar2 >> 8);
    }
    else {
      if (__this->weapon == (Weapon *)0x0) goto LAB_0007dc0e;
      func_0x00e97d5c(&iStack_18,6);
      iVar3 = (*(code *)*puStack_14)(iStack_18);
      if (iVar3 == 0x15) goto LAB_0007dbbe;
      iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      if (0x31 < iVar3) {
        uVar2 = 0x101;
        goto LAB_0007dbc2;
      }
      __this->isSpecialWinIdle = false;
      __this->winSpecialFinish = false;
    }
    if (__this->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&iStack_18,5);
      fVar14 = (float)(*(code *)*puStack_14)(iStack_18);
      if (__this->winAnimationTimer != (Timer *)0x0) {
        Timer::SetTimer(__this->winAnimationTimer,fVar14,false,(void *)0x0);
        return;
      }
    }
  }
LAB_0007dc0e:
  __this_00 = (Player *)func_0x00e899f0();
  uStack_1c = 0x7dc13;
  pPStack_24 = __this;
  piStack_20 = (int *)(auStack_58 + 0x50);
  func_0x00e97d5c(&uStack_2c,4,__this_00);
  uVar17 = (*(code *)*puStack_28)(uStack_2c);
  if ((int)uVar17 == 1) {
    UploadStatistaic(__this_00,(void *)((ulonglong)uVar17 >> 0x20));
  }
  if (__this_00->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_2c,5);
    fVar14 = (float)(*(code *)*puStack_28)(uStack_2c);
    if (__this_00->winAnimationTimer != (Timer *)0x0) {
      Timer::SetTimer(__this_00->winAnimationTimer,fVar14,false,(void *)0x0);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  iVar3 = (int)uVar17;
  uStack_30 = 0x7dc67;
  uVar13 = 0x141c5a4;
  ppiStack_34 = &piStack_20;
  if (cRam0141c5a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x176);
    *(undefined4 *)PTR_DAT_0127d098 = uVar4;
    uVar4 = func_0x00e8f1d0(0x177);
    *(undefined4 *)PTR_DAT_0127d09c = uVar4;
    uVar4 = func_0x00e8f1d0(0x178);
    *(undefined4 *)PTR_DAT_0127d0a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x179);
    *(undefined4 *)PTR_DAT_0127d0a4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17a);
    *(undefined4 *)PTR_DAT_0127d0a8 = uVar4;
    cRam0141c5a4 = '\x01';
  }
  if (iVar7 == 1) {
    *(int *)(iVar3 + 0x7c) = *(int *)(iVar3 + 0x7c) + (int)extraout_r2;
    pvVar5 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pAVar6 = AudioManager::GetInstance(pvVar5,method_00);
    pUStack_78 = (UserState *)0x1;
    __this_02 = pUStack_78;
    if (pAVar6 == (AudioManager *)0x0) goto LAB_0007df38;
    pvVar8 = extraout_r2_00;
    uStack_74 = uVar13;
    pvStack_68 = pvVar5;
    if ((int)pvVar5 < 0x32) goto LAB_0007de5a;
    ppuVar12 = &PTR_DAT_0127d0a4;
  }
  else {
    if (iVar7 != 0) {
      return;
    }
    __this_02 = *(UserState **)(iVar3 + 0x28);
    pvVar5 = extraout_r2;
    if (__this_02 == (UserState *)0x0) goto LAB_0007df38;
    iVar7 = UserState::get_Enegy(__this_02,(void *)0x0);
    UserState::set_Enegy(__this_02,iVar7 + (int)extraout_r2,(void *)0x0);
    pvVar8 = (void *)(*(int *)(iVar3 + 0xa0) + (int)extraout_r2);
    *(void **)(iVar3 + 0xa0) = pvVar8;
    pAVar6 = AudioManager::GetInstance(pvVar8,method_01);
    if (pAVar6 == (AudioManager *)0x0) goto LAB_0007df38;
    AudioManager::PlaySound(pAVar6,*(System_String **)PTR_DAT_0127d098,method_02);
    pUVar9 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d09c,(void *)0x0);
    pUVar10 = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar10 = pUVar9;
    }
    if (*(void **)(iVar3 + 0xc) == (void *)0x0) goto LAB_0007df38;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_58,*(void **)(iVar3 + 0xc))
    ;
    UVar15 = UnityEngine.Vector3::get_up(&uStack_64,(void *)0x0);
    pvStack_cc = (void *)iStack_50;
    pvStack_c8 = (void *)uStack_64;
    uStack_c4 = uStack_60;
    pUStack_c0 = (UserState *)uStack_5c;
    uStack_bc = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_70,UVar15,b,(void *)0x0);
    UVar16 = UnityEngine.Quaternion::get_identity
                       (&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pvStack_cc = pvStack_68;
    pvStack_c8 = UStack_8c.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_c4 = uStack_7c;
    pUStack_c0 = pUStack_78;
    uStack_bc = uStack_74;
    uStack_b8 = 0;
    rotation.x = UVar16.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar10,UVar16._0_12_,rotation,apvStack_70[0]);
    uVar13 = uStack_74;
    pvVar5 = pvStack_68;
    __this_02 = pUStack_78;
    if (((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar10 == (UnityEngine_Object *)0x0)) goto LAB_0007df38;
    __this_01 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0)
    ;
    if (__this_01 != (UnityEngine_Transform *)0x0) goto LAB_0007df26;
    pAVar6 = (AudioManager *)func_0x00e899f0();
    pvVar8 = extraout_r2_01;
LAB_0007de5a:
    ppuVar12 = &PTR_DAT_0127d0a0;
    uVar13 = uStack_74;
    pvVar5 = pvStack_68;
    __this_02 = pUStack_78;
  }
  AudioManager::PlaySound(pAVar6,*(System_String **)*ppuVar12,pvVar8);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d0a8,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar9;
  }
  if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
    UnityEngine.Transform::get_position(&UStack_8c,*(void **)(iVar3 + 0xc));
    UVar15 = UnityEngine.Vector3::get_up(&uStack_98,(void *)0x0);
    pvStack_cc = (void *)UStack_8c.m_UnityRuntimeReferenceData.instanceID;
    pvStack_c8 = (void *)uStack_98;
    uStack_c4 = uStack_94;
    pUStack_c0 = (UserState *)uStack_90;
    uStack_bc = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(apvStack_a4,UVar15,b_00,(void *)0x0);
    UVar16 = UnityEngine.Quaternion::get_identity(&pvStack_b4,(void *)0x0);
    pvStack_cc = pvStack_9c;
    pvStack_c8 = pvStack_b4;
    uStack_c4 = uStack_b0;
    pUStack_c0 = pUStack_ac;
    uStack_bc = uStack_a8;
    uStack_b8 = 0;
    rotation_00.x = UVar16.w;
    rotation_00.y = (float)extraout_s4_02;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_02;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar10,UVar16._0_12_,rotation_00,apvStack_a4[0]);
    uVar13 = uStack_a8;
    pvVar5 = pvStack_9c;
    __this_02 = pUStack_ac;
    if (((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
       && ((pUVar10 != (UnityEngine_Object *)0x0 &&
           (__this_01 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar10,(void *)0x0),
           __this_01 != (UnityEngine_Transform *)0x0)))) {
LAB_0007df26:
      UnityEngine.Transform::set_parent
                (__this_01,*(UnityEngine_Transform **)(iVar3 + 0xc),(void *)0x0);
      return;
    }
  }
LAB_0007df38:
  uVar18 = func_0x00e899f0();
  auStack_e8[0] = (undefined2)((uint6)uVar18 >> 0x20);
  uStack_d0 = 0x7df3d;
  iStack_e4 = iVar3;
  uStack_e0 = uVar13;
  pvStack_dc = pvVar5;
  pUStack_d8 = __this_02;
  pppiStack_d4 = &ppiStack_34;
  if (cRam0141c5a8 == '\0') {
    uVar13 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar13;
    uVar13 = func_0x00e8f1d0(0x17b);
    cRam0141c5a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar13;
  }
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_e8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar5,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((x != (UnityEngine_GameObject *)0x0) &&
     (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb34),
     pUVar11 != (UnityEngine_SpriteRenderer *)0x0)) {
    OnPickUp((Player *)uVar18,(int)pUVar11[1].klass,
             pUVar11[3].m_UnityRuntimeReferenceData.instanceID,method_03);
    return;
  }
  iVar3 = func_0x00e899f0();
  if (*(Timer **)(iVar3 + 0xec) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar3 + 0xec),(void *)0x0);
    if (*(char *)(iVar3 + 0xe8) != '\0') {
      return;
    }
    *(undefined1 *)(iVar3 + 0xe8) = 1;
    *(undefined4 *)(iVar3 + 0x14c) = 0x3f333333;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0xfc),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    iVar3 = *(int *)(iVar3 + 0xfc);
    if (iVar3 != 0) {
      if (pcRam01423ea0 == (code *)0x0) {
        pcRam01423ea0 =
             (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423ea0)(iVar3,1);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
