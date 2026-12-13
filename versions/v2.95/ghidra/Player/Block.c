// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__Block (Player_o* __this, const MethodInfo* method);
// RVA 0x78ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Block(Player *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  float extraout_r0;
  float extraout_r0_00;
  void *__this_00;
  AudioManager *__this_01;
  undefined4 *puVar7;
  Player *__this_02;
  int iVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar9;
  undefined4 uVar10;
  void *method_02;
  float min;
  float fVar11;
  float max;
  float fVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar13;
  undefined8 in_d16;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UnityEngine_Transform UStack_34;
  
  if (cRam0141c588 == '\0') {
    uVar6 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar6;
    uVar6 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar6;
    cRam0141c588 = '\x01';
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->defentObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar5) {
    return;
  }
  UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
  if (__this->playerSkill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(__this->playerSkill,10,method_02);
    if (extraout_r0_00 <= extraout_r0) {
      return;
    }
    ShowDefent(__this,method_00);
    __this_00 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    __this_01 = AudioManager::GetInstance(__this_00,method_01);
    pUVar9 = __this->playerTransform;
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      if ((int)__this_00 < 0x32) {
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)&UStack_34.m_UnityRuntimeReferenceData.cachedPtr
                           ,pUVar9);
        fVar11 = UVar2.x;
        fVar12 = UVar2.y;
        fVar13 = UVar2.z;
        if (__this_01 != (AudioManager *)0x0) {
          pUVar9 = (UnityEngine_Transform *)&UStack_34.m_UnityRuntimeReferenceData.cachedPtr;
          puVar7 = (undefined4 *)PTR_DAT_0127d08c;
          goto LAB_0007cf98;
        }
      }
      else {
        UVar2 = UnityEngine.Transform::get_position(&UStack_34,pUVar9);
        fVar11 = UVar2.x;
        fVar12 = UVar2.y;
        fVar13 = UVar2.z;
        if (__this_01 != (AudioManager *)0x0) {
          pUVar9 = &UStack_34;
          puVar7 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007cf98:
          UVar2.y = fVar12;
          UVar2.x = fVar11;
          UVar2.z = fVar13;
          AudioManager::PlaySoundSingleAt(__this_01,(System_String *)*puVar7,UVar2,pUVar9->klass);
          return;
        }
      }
    }
  }
  __this_02 = (Player *)func_0x00e899f0();
  if (cRam0141c58c == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    cRam0141c58c = '\x01';
  }
  puVar3 = PTR_DAT_0127c980;
  if (__this_02->winSpecialFinish == false) {
    iVar8 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x40);
    func_0x00e97d5c(&uStack_5c,10,__this_02);
    fVar11 = (float)(*(code *)*puStack_58)(uStack_5c,uVar6,8);
    bVar5 = AnimationPlayed(__this_02,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x40),
                            fVar11,(void *)0x3f800000);
    if (bVar5) {
      __this_02->winSpecialFinish = true;
    }
  }
  else {
    if (__this_02->weapon == (Weapon *)0x0) goto LAB_0007d124;
    func_0x00e97d5c(&uStack_5c,6);
    iVar8 = (*(code *)*puStack_58)(uStack_5c);
    if (iVar8 == 0xb) {
LAB_0007d022:
      puVar3 = PTR_DAT_0127c980;
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
LAB_0007d0de:
      uVar10 = 10;
    }
    else {
      if (__this_02->weapon == (Weapon *)0x0) goto LAB_0007d124;
      func_0x00e97d5c(&uStack_5c,6);
      iVar8 = (*(code *)*puStack_58)(uStack_5c);
      puVar3 = PTR_DAT_0127c980;
      if (iVar8 == 0x15) goto LAB_0007d022;
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (__this_02->isSpecialWinIdle != false) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x48);
        goto LAB_0007d0de;
      }
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar10 = 0xb;
      uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x44);
    }
    func_0x00e97d5c(&uStack_5c,uVar10,__this_02);
    (*(code *)*puStack_58)(uStack_5c,uVar6,2);
  }
  if (__this_02->winAnimationTimer != (Timer *)0x0) {
    Timer::Ready(__this_02->winAnimationTimer,(void *)0x0);
    return;
  }
LAB_0007d124:
  iVar8 = func_0x00e899f0();
  iVar8 = *(int *)(iVar8 + 0xd8);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  if (*(char *)(iVar8 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 == 0) {
      iVar8 = func_0x00e899f0();
      if (*(int *)(iVar8 + 8) != 0) {
        return;
      }
      iVar8 = func_0x00e899f0(0);
      if (*(char *)(iVar8 + 0xc) == '\0') {
        return;
      }
      fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar11 = *(float *)(iVar8 + 8);
      }
      uVar1 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar11),2,0x20);
      if (iVar8 != 0) {
        return;
      }
      iVar8 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
        cRam0141dc80 = '\x01';
      }
      puVar4 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar8 + 0x10) = 1;
      *(undefined1 *)(iVar8 + 0x11) = 1;
      *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      *(undefined1 *)(iVar8 + 0x19) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
      puVar3 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar4;
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar3;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar8);
      return;
    }
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 8)),2,0x20);
    if (*(float *)(iVar8 + 0xc) < (float)uVar1) {
      return;
    }
  }
  return;
}
