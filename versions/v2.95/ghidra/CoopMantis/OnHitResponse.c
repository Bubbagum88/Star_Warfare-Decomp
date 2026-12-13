// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__OnHitResponse (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnHitResponse(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  float method_00;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_01;
  int iVar6;
  EnemyState *pEVar7;
  UnityEngine_Object *pUVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 auVar15 [12];
  UnityEngine_Quaternion UVar13;
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Vector3 UStack_40;
  UnityEngine_Vector3 UStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cfc0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar3;
    cRam0141cfc0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  UStack_34.x = 0.0;
  UStack_34.y = 0.0;
  UStack_34.z = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar7 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar7 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    func_0x00e97d5c(&uStack_28,0x27,__this);
    uVar18 = (*(code *)*puStack_24)(uStack_28);
    if ((int)uVar18 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar18 >> 0x20));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar9._0_4_ = __this->mLastDefentTime;
      auVar9._4_12_ = extraout_var;
      auVar10._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar9._0_8_,2,0x20);
      if (__this->mMaxDefentTime < (float)auVar10._0_8_) {
        __this->mIsInDefent = false;
        iVar4 = __this->maxHp;
        auVar10._12_4_ = extraout_var._8_4_;
        auVar10._8_4_ = __this->hitTimesForRage;
        auVar11._4_12_ = auVar10._4_12_;
        auVar11._0_4_ = __this->hpPercentagePerHit;
        uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar17 = FixedToFP(auVar10._8_8_,0,0,0,0x20);
        iVar4 = iVar4 - __this->hp;
        uVar16 = FloatVectorMult(uVar18,auVar11._0_8_,2,0x20);
        uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar16 = FloatVectorMult(uVar16,uVar17,2,0x20);
        if ((float)uVar18 < (float)uVar16) {
          __this->mindState = 0;
        }
      }
    }
    auVar12._0_12_ = UnityEngine.Vector3::get_zero(&UStack_40,(void *)0x0);
    auVar12._12_4_ = extraout_s3;
    UStack_34.z = UStack_40.z;
    UStack_34.x = UStack_40.x;
    UStack_34.y = UStack_40.y;
    bVar2 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_34,(void *)0x0);
    auVar15 = auVar12._4_12_;
    if (bVar2) {
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
      pUVar8 = (UnityEngine_Object *)0x0;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        pUVar8 = pUVar5;
      }
      method_00 = UStack_34.x;
      UVar13 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar13.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar13._0_12_,rotation,(void *)method_00);
      auVar15 = UVar13._4_12_;
    }
    auVar14._0_4_ = __this->hpPercentagePerHit;
    auVar14._4_12_ = auVar15;
    iVar6 = __this->currentHitTime * __this->maxHp;
    iVar4 = __this->maxHp - __this->hp;
    uVar16 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar18 = FloatVectorMult(auVar14._0_8_,uVar18,2,0x20);
    if ((float)uVar18 < (float)uVar16) {
      __this->currentHitTime = __this->currentHitTime + 1;
      EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
      puVar1 = PTR_DAT_0127d7ec;
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x34);
      func_0x00e97d5c(&uStack_28,0xd,__this);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      Mantis::DisableAllEffect((Mantis *)__this,(void *)0x0);
      func_0x00e97d5c(&uStack_28,0x32,__this);
      (*(code *)*puStack_24)(uStack_28);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,(void *)0x0);
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
      pUVar8 = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar8 = pUVar5;
      }
      if ((__this->bipObject == (UnityEngine_GameObject *)0x0) ||
         (method_01 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
         method_01 == (UnityEngine_Transform *)0x0)) {
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&UStack_5c,method_01);
      UVar13 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
      rotation_00.x = UVar13.w;
      rotation_00.y = (float)extraout_s4_00;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar13._0_12_,rotation_00,UStack_5c.klass);
      func_0x00e97d5c(&uStack_28,0x35,__this);
      (*(code *)*puStack_24)(uStack_28);
    }
  }
  return;
}
