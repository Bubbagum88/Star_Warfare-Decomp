// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float EnemyBoss__GetPlayerHorizontalAbsAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAbsAngle(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  int iVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  void *unaff_r5;
  void *unaff_r6;
  void *pvVar7;
  undefined4 ****ppppuVar8;
  undefined4 unaff_r8;
  void **ppvVar9;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 lhs;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float z_01;
  float extraout_s5_01;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to_01;
  UnityEngine_Vector3 rhs_00;
  void *pvStack_190;
  code *pcStack_188;
  int iStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  undefined4 ****ppppuStack_178;
  code *pcStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  void *apvStack_150 [2];
  undefined4 uStack_148;
  undefined1 auStack_144 [20];
  void *pvStack_130;
  undefined1 auStack_12c [24];
  void *pvStack_114;
  undefined4 uStack_110;
  void *pvStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  undefined4 ***pppuStack_f8;
  undefined4 uStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [12];
  void *apvStack_d0 [2];
  undefined4 uStack_c8;
  undefined1 auStack_c4 [20];
  undefined4 uStack_b0;
  undefined1 auStack_ac [24];
  void *pvStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 **ppuStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = 0;
  pvStack_20 = (void *)0x0;
  uStack_18 = 0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_38 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar12 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_38,__this->enemyTransform);
      pvStack_70 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar12,x,y,z,&pvStack_20);
      unaff_r5 = (void *)auStack_38._12_4_;
      if ((__this->player != (Player *)0x0) &&
         (pUVar1 = Player::GetTransform(__this->player,(void *)0x0),
         pUVar1 != (UnityEngine_Transform *)0x0)) {
        unaff_r5 = (void *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar1);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_50,__this->enemyTransform);
          pvStack_70 = (void *)uStack_3c;
          pvStack_6c = (void *)auStack_50._0_4_;
          pvStack_68 = (void *)auStack_50._4_4_;
          iStack_64 = auStack_50._8_4_;
          uStack_60 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar12 = UnityEngine.Vector3::op_Subtraction(apvStack_5c,UVar12,b,(void *)0x0);
          pvStack_70 = pvStack_20;
          pvStack_6c = (void *)uStack_1c;
          pvStack_68 = (void *)uStack_18;
          iStack_64 = 0;
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          fVar10 = UnityEngine.Vector3::Angle((void *)0x0,UVar12,to,apvStack_5c[0]);
          return fVar10;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_74 = 0x1221d5;
  uStack_90 = 0;
  pvStack_94 = (void *)0x0;
  uStack_8c = 0;
  ppuStack_78 = (undefined4 **)(auStack_38 + 0x30);
  if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
    unaff_r6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_ac + 0xc),*(void **)(iVar2 + 0xc));
    if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
      UVar12 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_ac,*(void **)(iVar2 + 0xc));
      pvStack_f0 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar12,x_00,y_00,z_00,&pvStack_94);
      unaff_r5 = (void *)auStack_ac._12_4_;
      if ((*(Player **)(iVar2 + 0x50) != (Player *)0x0) &&
         (pUVar1 = Player::GetTransform(*(Player **)(iVar2 + 0x50),(void *)0x0),
         pUVar1 != (UnityEngine_Transform *)0x0)) {
        unaff_r8 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c4 + 0xc),pUVar1);
        if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_c4,*(void **)(iVar2 + 0xc));
          pvStack_f0 = (void *)uStack_b0;
          pvStack_ec = (void *)auStack_c4._0_4_;
          pvStack_e8 = (void *)auStack_c4._4_4_;
          iStack_e4 = auStack_c4._8_4_;
          uStack_e0 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_00;
          UVar12 = UnityEngine.Vector3::op_Subtraction(apvStack_d0,UVar12,b_00,(void *)0x0);
          pvStack_f0 = pvStack_94;
          pvStack_ec = (void *)uStack_90;
          pvStack_e8 = (void *)uStack_8c;
          iStack_e4 = 0;
          to_00.y = (float)b_00.y;
          to_00.x = (float)extraout_s3_02;
          to_00.z = b_00.z;
          UVar12.x = UnityEngine.Vector3::Angle((void *)0x0,UVar12,to_00,apvStack_d0[0]);
          UVar12.y = (float)(int)extraout_var;
          UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pvStack_f0 = (void *)uStack_8c;
          pvStack_ec = apvStack_d0[0];
          pvStack_e8 = (void *)0x0;
          iStack_e4 = uStack_c8;
          uStack_e0 = 0;
          rhs.y = (float)to_00.y;
          rhs.x = (float)extraout_s3_03;
          rhs.z = to_00.z;
          UnityEngine.Vector3::Cross(auStack_dc,UVar12,rhs,(void *)0x0);
          uVar11 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
          return (float)uVar11;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_f4 = 0x1222b7;
  uStack_110 = 0;
  pvStack_114 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  pvVar7 = unaff_r6;
  uStack_108 = unaff_r8;
  iStack_104 = iVar2;
  pvStack_100 = unaff_r5;
  pvStack_fc = unaff_r6;
  pppuStack_f8 = &ppuStack_78;
  if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
    pvVar7 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_12c + 0xc),*(void **)(iVar3 + 0xc));
    if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
      UVar12 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_12c,*(void **)(iVar3 + 0xc));
      pvStack_170 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar12,x_01,y_01,z_01,&pvStack_114);
      unaff_r5 = (void *)auStack_12c._12_4_;
      if (*(void **)(iVar3 + 0x1c) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_144 + 0xc),*(void **)(iVar3 + 0x1c));
        if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
          UVar12 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_144,*(void **)(iVar3 + 0xc));
          pvStack_170 = pvStack_130;
          pvStack_16c = (void *)auStack_144._0_4_;
          pvStack_168 = (void *)auStack_144._4_4_;
          iStack_164 = auStack_144._8_4_;
          uStack_160 = 0;
          b_01.y = (float)extraout_s4_01;
          b_01.x = (float)extraout_s3_04;
          b_01.z = extraout_s5_01;
          UVar12 = UnityEngine.Vector3::op_Subtraction(apvStack_150,UVar12,b_01,(void *)0x0);
          pvStack_170 = pvStack_114;
          pvStack_16c = (void *)uStack_110;
          pvStack_168 = pvStack_10c;
          iStack_164 = 0;
          to_01.y = (float)b_01.y;
          to_01.x = (float)extraout_s3_05;
          to_01.z = b_01.z;
          lhs.x = UnityEngine.Vector3::Angle((void *)0x0,UVar12,to_01,apvStack_150[0]);
          lhs.y = (float)(int)extraout_var_00;
          lhs.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pvStack_170 = pvStack_10c;
          pvStack_16c = apvStack_150[0];
          pvStack_168 = (void *)0x0;
          iStack_164 = uStack_148;
          uStack_160 = 0;
          rhs_00.y = (float)to_01.y;
          rhs_00.x = (float)extraout_s3_06;
          rhs_00.z = to_01.z;
          UnityEngine.Vector3::Cross(auStack_15c,lhs,rhs_00,(void *)0x0);
          uVar11 = FloatVectorNeg(CONCAT44(extraout_r0_00,extraout_r0_00),2,2);
          return (float)uVar11;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  pcStack_174 = (code *)0x12238f;
  ppppuVar8 = &ppppuStack_178;
  iStack_184 = iVar3;
  pvStack_180 = unaff_r5;
  pvStack_17c = pvVar7;
  ppppuStack_178 = &pppuStack_f8;
  if (cRam0141d194 == '\0') {
    uVar4 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar4;
    cRam0141d194 = '\x01';
  }
  pUVar5 = *(UnityEngine_GameObject **)((int)uVar11 + 0x1ec);
  if (pUVar5 != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar5,*(void **)PTR_DAT_0127db90)
    ;
    if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
      ppvVar9 = &pvStack_170;
      pvStack_190 = pvStack_17c;
      ppppuVar8 = ppppuStack_178;
      pcStack_188 = pcStack_174;
      uVar11 = CONCAT44(iStack_184,pvStack_180);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  pcStack_188 = EnableRightArmTrail + 1;
  pvStack_190 = (void *)0x141d194;
  if (cRam0141d198 == '\0') {
    uVar4 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar4;
    cRam0141d198 = '\x01';
  }
  pUVar5 = *(UnityEngine_GameObject **)((int)uVar13 + 0x1f0);
  if ((pUVar5 == (UnityEngine_GameObject *)0x0) ||
     (pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar5,*(void **)PTR_DAT_0127db90),
     pUVar6 == (UnityEngine_SpriteRenderer *)0x0)) {
    fVar10 = (float)func_0x00e899f0();
    return fVar10;
  }
  ppvVar9 = (void **)&iStack_184;
UnityEngine_Renderer_set_enabled:
  ppvVar9[-1] = pcStack_188;
  ppvVar9[-2] = ppppuVar8;
  ppvVar9[-3] = pvStack_190;
  ppvVar9[-4] = (void *)uVar11;
  ppvVar9[-5] = (void *)((ulonglong)uVar11 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar10 = (float)(*pcRam0142435c)(pUVar6,iVar2 == 1);
  return fVar10;
}
