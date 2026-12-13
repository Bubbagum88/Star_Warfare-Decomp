// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__OnLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x134bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnLand(Spider *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  Spider *__this_00;
  int iVar5;
  int iVar6;
  float extraout_r0_00;
  int iVar7;
  void *pvVar8;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Object *method_05;
  void *unaff_r5;
  UnityEngine_Object *pUVar9;
  float speed;
  UnityEngine_Vector3 UVar10;
  float x;
  UnityEngine_Quaternion UVar11;
  float x_00;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  undefined4 extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  UnityEngine_Object *pUStack_e4;
  void *pvStack_e0;
  UnityEngine_Object *pUStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Object *pUStack_d0;
  void *pvStack_cc;
  UnityEngine_Object *pUStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [20];
  UnityEngine_Object *pUStack_98;
  void *pvStack_94;
  UnityEngine_Object *pUStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [24];
  void *pvStack_6c;
  UnityEngine_Object *pUStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  UnityEngine_Object *pUStack_38;
  void *pvStack_34;
  UnityEngine_Object *pUStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  method_05 = (UnityEngine_Object *)0x141d420;
  if (cRam0141d420 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x26b);
    *(undefined4 *)PTR_DAT_0127ddb0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x26c);
    *(undefined4 *)PTR_DAT_0127ddb4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x26d);
    *(undefined4 *)PTR_DAT_0127ddb8 = uVar2;
    cRam0141d420 = '\x01';
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pUStack_38 = (UnityEngine_Object *)0x0;
  uStack_44 = 0;
  uStack_24 = (UnityEngine_Object *)0x0;
  pUStack_30 = (UnityEngine_Object *)0x0;
  uStack_3c = 0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127ddb0,(void *)0x0);
  pUVar9 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = pUVar3;
  }
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
LAB_00138e62:
    __this_00 = (Spider *)func_0x00e899f0();
    uStack_d4 = 0x138e67;
    pUStack_e4 = method_05;
    pvStack_e0 = unaff_r5;
    pUStack_dc = pUVar9;
    puStack_d8 = auStack_5c + 0x54;
    if (cRam0141d424 == '\0') {
      uVar2 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x220);
      *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
      cRam0141d424 = '\x01';
    }
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability1(__this_00,method_01);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar5 < iVar6) {
      iVar5 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
      func_0x00e97d5c(&uStack_ec,0xd,__this_00);
      (*(code *)*puStack_e8)(uStack_ec,uVar2);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_00->lastCatchingTime = extraout_r0_00;
    }
    else {
      iVar6 = get_Probability2(__this_00,method_02);
      puVar1 = PTR_DAT_0127dc9c;
      if (iVar5 < iVar6) {
        iVar5 = *(int *)PTR_DAT_0127dc9c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_ec,0xd,__this_00);
        (*(code *)*puStack_e8)(uStack_ec,uVar2);
      }
      else {
        iVar6 = get_Probability3(__this_00,method_03);
        puVar1 = PTR_DAT_0127dc9c;
        if (iVar5 < iVar6) {
          iVar5 = *(int *)PTR_DAT_0127dc9c;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_ec,0xd,__this_00);
          (*(code *)*puStack_e8)(uStack_ec,uVar2);
        }
        else {
          iVar6 = get_Probability4(__this_00,method_04);
          puVar1 = PTR_DAT_0127dc9c;
          iVar7 = *(int *)PTR_DAT_0127dc9c;
          if (iVar5 < iVar6) {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            uVar2 = **(undefined4 **)(iVar7 + 0x50);
            func_0x00e97d5c(&uStack_ec,0xd,__this_00);
            (*(code *)*puStack_e8)(uStack_ec,uVar2);
          }
          else {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x28);
            func_0x00e97d5c(&uStack_ec,0xd,__this_00);
            (*(code *)*puStack_e8)(uStack_ec,uVar2);
          }
        }
      }
    }
    return;
  }
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->enemyTransform);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UVar10 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_5c,__this->enemyTransform);
  pUStack_d0 = (UnityEngine_Object *)0x0;
  UnityEngine.Vector3::_ctor(UVar10,x,y,z,&pvStack_2c);
  method_05 = uStack_24;
  unaff_r5 = pvStack_2c;
  UVar11 = UnityEngine.Quaternion::get_identity(&pvStack_6c,(void *)0x0);
  pUStack_d0 = method_05;
  pvStack_cc = pvStack_6c;
  pUStack_c8 = pUStack_68;
  pvStack_c4 = pvStack_64;
  uStack_c0 = uStack_60;
  uStack_bc = 0;
  rotation.x = UVar11.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  UnityEngine.Object::Instantiate((void *)0x0,pUVar9,UVar11._0_12_,rotation,unaff_r5);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127ddb4,(void *)0x0);
  pUVar3 = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = pUVar4;
  }
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_84 + 0xc),__this->enemyTransform);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UVar10 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_84,__this->enemyTransform);
  pUStack_d0 = (UnityEngine_Object *)0x0;
  UnityEngine.Vector3::_ctor(UVar10,x_00,y_00,z_00,&pUStack_38);
  pUVar9 = pUStack_30;
  unaff_r5 = pvStack_34;
  method_05 = pUStack_38;
  UVar11 = UnityEngine.Quaternion::get_identity(&pvStack_94,(void *)0x0);
  pUStack_d0 = pUVar9;
  pvStack_cc = pvStack_94;
  pUStack_c8 = pUStack_90;
  pvStack_c4 = pvStack_8c;
  uStack_c0 = uStack_88;
  uStack_bc = 0;
  rotation_00.x = UVar11.w;
  rotation_00.y = (float)extraout_s4_00;
  rotation_00.w = (float)extraout_s6_00;
  rotation_00.z = (float)extraout_s5_00;
  UnityEngine.Object::Instantiate((void *)0x0,pUVar3,UVar11._0_12_,rotation_00,method_05);
  if ((__this->player == (Player *)0x0) ||
     (method_00 = Player::GetTransform(__this->player,(void *)0x0),
     method_00 == (UnityEngine_Transform *)0x0)) goto LAB_00138e62;
  method_05 = (UnityEngine_Object *)0x0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_ac + 0xc),method_00);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UVar10 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_ac,__this->enemyTransform);
  pUStack_d0 = pUStack_98;
  pvStack_cc = (void *)auStack_ac._0_4_;
  pUStack_c8 = (UnityEngine_Object *)auStack_ac._4_4_;
  pvStack_c4 = (void *)auStack_ac._8_4_;
  uStack_c0 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3;
  b.z = extraout_s5_01;
  UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar10,b,(void *)0x0);
  uStack_3c = uStack_b0;
  uStack_44 = uStack_b8;
  UnityEngine.Vector3::get_sqrMagnitude(UVar10,&uStack_44);
  auVar12._0_8_ = extraout_var._0_8_ << 0x20;
  auVar12._12_4_ = extraout_var._8_4_;
  auVar12._8_4_ = __this->bigDamageDistance;
  auVar13._0_8_ = CONCAT44(extraout_r0,extraout_r0);
  auVar13._8_8_ = FloatVectorMult(auVar12._8_8_,auVar12._8_8_,2,0x20);
  unaff_r5 = (void *)auStack_ac._8_4_;
  pUVar9 = (UnityEngine_Object *)auStack_ac._4_4_;
  if ((float)auVar13._8_8_ <= extraout_r0) {
    auVar14._12_4_ = (undefined4)((ulonglong)auVar13._8_8_ >> 0x20);
    auVar14._8_4_ = __this->midDamageDistance;
    auVar14._0_8_ = auVar13._0_8_;
    auVar15._8_8_ = FloatVectorMult(auVar14._8_8_,auVar14._8_8_,2,0x20);
    auVar15._0_8_ = auVar13._0_8_;
    pvVar8 = extraout_r2;
    if ((float)auVar15._8_8_ <= extraout_r0) goto LAB_00138e46;
    if (__this->player == (Player *)0x0) goto LAB_00138e62;
    Player::OnHit(__this->player,__this->jumpMidDamage,(void *)0x0);
    speed = auVar15._0_4_;
    pvVar8 = (void *)__this->jumpMidKnockSpeed;
  }
  else {
    if (__this->player == (Player *)0x0) goto LAB_00138e62;
    Player::OnHit(__this->player,__this->jumpBigDamage,(void *)0x0);
    speed = auVar13._0_4_;
    pvVar8 = (void *)__this->jumpBigKnockSpeed;
  }
  Enemy::CheckKnocked((Enemy *)__this,speed,pvVar8);
  pvVar8 = extraout_r2_00;
LAB_00138e46:
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127ddb8,pvVar8);
  return;
}
