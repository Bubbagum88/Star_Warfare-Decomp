// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__PlayWalkSound (Player_o* __this, const MethodInfo* method);
// RVA 0x776cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayWalkSound(Player *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  AudioManager *__this_00;
  void *pvVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *extraout_r1_02;
  void *method_01;
  System_String *pSVar8;
  undefined4 *puVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined1 auStack_3c [24];
  void *pvStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c564 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x16f);
    in_q0._4_8_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    cRam0141c564 = '\x01';
    *(undefined4 *)PTR_DAT_0127d07c = uVar4;
  }
  puVar2 = PTR_DAT_0127c980;
  iVar5 = __this->runningPhase;
  if (iVar5 == -1) {
    iVar5 = *(int *)PTR_DAT_0127c980;
    pvVar7 = (void *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (pvVar7 = *(void **)(iVar5 + 0x60), pvVar7 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
      pvVar7 = extraout_r1;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 4);
    pSVar6 = GetWeaponAnimationSuffixAlter(__this,pvVar7);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    func_0x00e97d5c(&pvStack_24,9,__this);
    iVar5 = (*(code *)*puStack_20)(pvStack_24,pSVar6);
    in_q0._4_8_ = extraout_var_00;
    in_q0._0_4_ = extraout_s0_00;
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pvVar7 = (void *)(uint)*(byte *)(iVar5 + 0xad);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (pvVar7 = *(void **)(iVar5 + 0x60), pvVar7 == (void *)0x0)) {
        in_q0._0_4_ = func_0x00e97f1c();
        in_q0._4_8_ = extraout_var_01;
        iVar5 = *(int *)puVar2;
        pvVar7 = extraout_r1_00;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 4);
      pSVar6 = GetWeaponAnimationSuffixAlter(__this,pvVar7);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        in_q0._0_4_ = func_0x00e97f1c();
        in_q0._4_8_ = extraout_var_02;
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      bVar3 = AnimationPlayedLoop(__this,pSVar6,in_q0._0_4_,(void *)0x3f000000);
      if (!bVar3) {
        __this->runningPhase = 0;
        return;
      }
    }
    iVar5 = __this->runningPhase;
  }
  puVar2 = PTR_DAT_0127c980;
  if (iVar5 == 0) {
    iVar5 = *(int *)PTR_DAT_0127c980;
    pvVar7 = (void *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (pvVar7 = *(void **)(iVar5 + 0x60), pvVar7 == (void *)0x0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_8_ = extraout_var_03;
      iVar5 = *(int *)puVar2;
      pvVar7 = extraout_r1_01;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 4);
    pSVar6 = GetWeaponAnimationSuffixAlter(__this,pvVar7);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_8_ = extraout_var_04;
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    bVar3 = AnimationPlayedLoop(__this,pSVar6,in_q0._0_4_,(void *)0x3f000000);
    if (bVar3) {
      __this->runningPhase = 1;
      __this_00 = AudioManager::GetInstance((void *)0x1,method_00);
      if ((__this->playerTransform == (UnityEngine_Transform *)0x0) ||
         (pos = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->playerTransform),
         __this_00 == (AudioManager *)0x0)) goto LAB_0007b970;
      puVar9 = (undefined4 *)(auStack_3c + 0xc);
      goto LAB_0007b956;
    }
    iVar5 = __this->runningPhase;
  }
  puVar2 = PTR_DAT_0127c980;
  if (iVar5 != 1) {
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127c980;
  pvVar7 = (void *)(uint)*(byte *)(iVar5 + 0xad);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (pvVar7 = *(void **)(iVar5 + 0x60), pvVar7 == (void *)0x0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_8_ = extraout_var_05;
    iVar5 = *(int *)puVar2;
    pvVar7 = extraout_r1_02;
  }
  pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 4);
  pSVar6 = GetWeaponAnimationSuffixAlter(__this,pvVar7);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_8_ = extraout_var_06;
  }
  pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
  bVar3 = AnimationPlayedLoop(__this,pSVar6,in_q0._0_4_,(void *)0x3f75c28f);
  if (!bVar3) {
    return;
  }
  __this->runningPhase = -1;
  __this_00 = AudioManager::GetInstance((void *)0xffffffff,method_01);
  if ((__this->playerTransform == (UnityEngine_Transform *)0x0) ||
     (pos = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_3c,__this->playerTransform),
     __this_00 == (AudioManager *)0x0)) {
LAB_0007b970:
    iVar5 = func_0x00e899f0();
    *(undefined4 *)(iVar5 + 0xe4) = 0xffffffff;
    return;
  }
  puVar9 = (undefined4 *)auStack_3c;
LAB_0007b956:
  AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d07c,pos,(void *)*puVar9);
  return;
}
