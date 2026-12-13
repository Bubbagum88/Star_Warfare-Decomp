// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__OnHit (CoopMantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x10afd4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnHit(CoopMantis *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *method_00;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *method_01;
  undefined4 extraout_r0_00;
  FadeInAlphaAnimationScript *__this_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  EnemyState *pEVar10;
  uint uVar11;
  float fVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar16;
  undefined1 auVar20 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar21;
  undefined8 in_d18;
  undefined8 uVar22;
  undefined8 uVar23;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cfbc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar4;
    cRam0141cfbc = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  pEVar10 = __this->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (pEVar10 == *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14)) {
    return;
  }
  if (dp != (DamageProperty *)0x0) {
    iVar5 = dp->damage;
    func_0x00e97d5c(&uStack_28,0x27,__this);
    uVar23 = (*(code *)*puStack_24)(uStack_28);
    if ((int)uVar23 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar23 >> 0x20));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar13._0_4_ = __this->mLastDefentTime;
      auVar13._4_12_ = extraout_var;
      iVar5 = iVar5 / 10;
      auVar14._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar13._0_8_,2,0x20);
      if (__this->mMaxDefentTime < (float)auVar14._0_8_) {
        __this->mIsInDefent = false;
        iVar7 = __this->maxHp;
        auVar14._12_4_ = extraout_var._8_4_;
        auVar14._8_4_ = __this->hitTimesForRage;
        auVar15._4_12_ = auVar14._4_12_;
        auVar15._0_4_ = __this->hpPercentagePerHit;
        uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uVar22 = FixedToFP(auVar14._8_8_,0,0,0,0x20);
        iVar7 = iVar7 - __this->hp;
        uVar21 = FloatVectorMult(uVar23,auVar15._0_8_,2,0x20);
        uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uVar21 = FloatVectorMult(uVar21,uVar22,2,0x20);
        if ((float)uVar23 < (float)uVar21) {
          __this->mindState = 0;
        }
      }
    }
    __this->hp = __this->hp - iVar5;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    uStack_2c = uStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar5 = (*(code *)*puStack_24)(uStack_28,&uStack_34);
    auVar20 = extraout_var_00;
    if (iVar5 == 1) {
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
      pUVar9 = (UnityEngine_Object *)0x0;
      if (pUVar6 != (UnityEngine_Object *)0x0) {
        if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
          pUVar6 = (UnityEngine_Object *)0x0;
        }
        pUVar9 = pUVar6;
      }
      method_00 = (void *)uStack_34;
      UVar16 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar9,UVar16._0_12_,rotation,method_00);
      auVar20 = UVar16._4_12_;
    }
    auVar17._0_4_ = __this->hpPercentagePerHit;
    auVar17._4_12_ = auVar20;
    iVar7 = __this->currentHitTime * __this->maxHp;
    iVar5 = __this->maxHp - __this->hp;
    in_d18 = CONCAT44(iVar5,iVar5);
    uVar21 = FixedToFP(in_d18,0,0,0,0x20);
    in_d16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar23 = FloatVectorMult(auVar17._0_8_,in_d16,2,0x20);
    if ((float)uVar21 <= (float)uVar23) {
      return;
    }
    __this->currentHitTime = __this->currentHitTime + 1;
    EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
    puVar1 = PTR_DAT_0127d7ec;
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x34);
    func_0x00e97d5c(&uStack_28,0xd,__this);
    (*(code *)*puStack_24)(uStack_28,uVar4);
    Mantis::DisableAllEffect((Mantis *)__this,(void *)0x0);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*puStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,(void *)0x0);
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar6;
    }
    if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
       (method_01 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
       method_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position(&UStack_5c,method_01);
      UVar16 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
      rotation_00.x = UVar16.w;
      rotation_00.y = (float)extraout_s4_00;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar9,UVar16._0_12_,rotation_00,UStack_5c.klass);
      func_0x00e97d5c(&uStack_28,0x35,__this);
      (*(code *)*puStack_24)(uStack_28);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  if (*(Timer **)(iVar5 + 0x378) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar5 + 0x378),(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar7 = 4;
    do {
      iVar8 = *(int *)(iVar5 + 0x374);
      if (iVar8 == 0) goto LAB_0010f3e0;
      uVar11 = iVar7 - 4;
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar8 = *(int *)(iVar8 + iVar7 * 4);
      if (iVar8 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        in_d18 = CONCAT44(uVar11,uVar11);
      }
      uVar23 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar23,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar23 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar8 + 0x14) = (int)uVar23;
      iVar8 = *(int *)(iVar5 + 0x370);
      if (iVar8 == 0) goto LAB_0010f3e0;
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)(iVar8 + iVar7 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0010f3e0;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar8 = iVar7 + -3;
      iVar7 = iVar7 + 1;
    } while (iVar8 < 3);
    if (*(int *)(iVar5 + 0x378) != 0) {
      iVar5 = *(int *)(*(int *)(iVar5 + 0x378) + 8);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = extraout_r0_01;
        return;
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) {
          iVar5 = func_0x00e899f0();
          if (*(int *)(iVar5 + 8) != 0) {
            return;
          }
          iVar5 = func_0x00e899f0(0);
          if (*(char *)(iVar5 + 0xc) == '\0') {
            return;
          }
          fVar12 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
            fVar12 = *(float *)(iVar5 + 8);
          }
          auVar19._4_12_ = extraout_var_02;
          auVar19._0_4_ = fVar12;
          FloatVectorSub(in_d16,auVar19._0_8_,2,0x20);
          if (iVar5 != 0) {
            return;
          }
          iVar5 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar4 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar4;
            uVar4 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar5 + 0x10) = 1;
          *(undefined1 *)(iVar5 + 0x11) = 1;
          *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined1 *)(iVar5 + 0x19) = 1;
          *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar5);
          return;
        }
        auVar18._0_4_ = *(undefined4 *)(iVar5 + 8);
        auVar18._4_12_ = extraout_var_01;
        uVar23 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar18._0_8_,2,0x20);
        if (*(float *)(iVar5 + 0xc) < (float)uVar23) {
          return;
        }
      }
      return;
    }
  }
LAB_0010f3e0:
  func_0x00e899f0();
  return;
}
