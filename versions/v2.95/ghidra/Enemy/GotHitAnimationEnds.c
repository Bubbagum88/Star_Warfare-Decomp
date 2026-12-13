// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__GotHitAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::GotHitAnimationEnds(Enemy *__this,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *__this_01;
  float extraout_r0_00;
  int iVar5;
  undefined4 extraout_r0_01;
  int iVar6;
  void *method_00;
  ObjectPool *__this_02;
  int iVar7;
  undefined4 extraout_r0_02;
  undefined1 extraout_r1;
  int *piVar8;
  UnityEngine_Animation *__this_03;
  int iVar9;
  UnityEngine_Quaternion UVar10;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [12];
  void *apvStack_70 [3];
  UnityEngine_Transform *pUStack_64;
  UnityEngine_Animation *pUStack_60;
  float fStack_3c;
  UnityEngine_Collider *pUStack_38;
  undefined *puStack_34;
  Enemy *pEStack_30;
  UnityEngine_Animation *pUStack_2c;
  void **ppvStack_28;
  GameWorld *pGStack_24;
  
  if (cRam0141d120 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d120 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  __this_03 = __this->animation;
  fVar11 = __this->gotHitTime;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (__this_00 = UnityEngine.Animation::get_Item
                            (__this_03,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),
                             (void *)0x0), __this_00 != (UnityEngine_AnimationState *)0x0)) {
    __this = (Enemy *)0x0;
    __this_01 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0);
    if (__this_01 != (UnityEngine_AnimationClip *)0x0) {
      uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11),2,0x20);
      UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
      return extraout_r0_00 <= (float)uVar12;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  pGStack_24 = (GameWorld *)(OnHit + 1);
  puStack_34 = puVar1;
  pEStack_30 = __this;
  pUStack_2c = __this_03;
  ppvStack_28 = apvStack_70 + 0x1a;
  if (cRam0141d124 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar5;
    cRam0141d124 = '\x01';
  }
  iVar9 = *(int *)(iVar7 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  piVar8 = *(int **)(iVar5 + 0x50);
  if (iVar9 != *piVar8) {
    iVar9 = *(int *)(iVar7 + 0x94);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar8 = *(int **)(*(int *)PTR_DAT_0127cac4 + 0x50);
    }
    iVar5 = piVar8[5];
    if (iVar9 != iVar5) {
      *(undefined1 *)(iVar7 + 0x78) = 1;
      if (iVar6 == 0) {
        method_00 = (void *)func_0x00e899f0();
        if (cRam0141d128 == '\0') {
          uVar4 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
          cRam0141d128 = '\x01';
        }
        *(undefined1 *)((int)method_00 + 0x78) = 1;
        if (*(Timer **)((int)method_00 + 0x1b4) != (Timer *)0x0) {
          bVar3 = Timer::Ready(*(Timer **)((int)method_00 + 0x1b4),(void *)0x0);
          if (!bVar3) {
LAB_0011dd08:
            puVar1 = PTR_DAT_0127cac4;
            iVar7 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_64,0xd,method_00);
            (*pUStack_60->klass)(pUStack_64,uVar4);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            *(undefined4 *)((int)method_00 + 200) = extraout_r0_02;
            return SUB41(extraout_r0_02,0);
          }
          if (*(GameWorld **)((int)method_00 + 0x4c) != (GameWorld *)0x0) {
            __this_02 = GameWorld::GetHitBloodPool
                                  (*(GameWorld **)((int)method_00 + 0x4c),(void *)0x0);
            GetPosition((Enemy *)apvStack_70,method_00);
            UnityEngine.Vector3::get_zero(auStack_7c,(void *)0x0);
            UVar10 = UnityEngine.Quaternion::get_identity(auStack_8c,(void *)0x0);
            if (__this_02 != (ObjectPool *)0x0) {
              lookAtRotation.x = UVar10.w;
              lookAtRotation.y = (float)extraout_s4;
              lookAtRotation.z = extraout_s5;
              rotation.y = (float)extraout_s7;
              rotation.x = (float)extraout_s6;
              rotation.w = (float)extraout_s9;
              rotation.z = (float)extraout_s8;
              ObjectPool::CreateObject
                        (__this_02,UVar10._0_12_,lookAtRotation,rotation,apvStack_70[0]);
              if (*(Timer **)((int)method_00 + 0x1b4) != (Timer *)0x0) {
                Timer::Do(*(Timer **)((int)method_00 + 0x1b4),(void *)0x0);
                goto LAB_0011dd08;
              }
            }
          }
        }
        iVar7 = func_0x00e899f0();
        uVar2 = extraout_r1;
        if (*(char *)(iVar7 + 0x1ea) != '\0') {
          uVar2 = 0;
        }
        *(undefined1 *)(iVar7 + 0xe0) = uVar2;
        return SUB41(iVar7,0);
      }
      *(int *)(iVar7 + 0x6c) = *(int *)(iVar7 + 0x6c) - *(int *)(iVar6 + 0x14);
      if (*(char *)(iVar7 + 0x1ea) == '\0') {
        uVar2 = *(undefined1 *)(iVar6 + 0x28);
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(iVar7 + 0xe0) = uVar2;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      *(undefined4 *)(iVar7 + 200) = extraout_r0_01;
      puVar1 = PTR_DAT_0127cac4;
      iVar6 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
      func_0x00e97d5c(&fStack_3c,0xd,iVar7);
      iVar5 = (*pUStack_38->klass)(fStack_3c,uVar4);
    }
  }
  return SUB41(iVar5,0);
}
