// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float EnemyBoss__GetPlayerHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11e1d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAngle(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0;
  int iVar1;
  undefined4 extraout_r0_00;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  int iVar5;
  void *unaff_r5;
  void *unaff_r6;
  void *pvVar6;
  undefined4 ****ppppuVar7;
  undefined4 unaff_r8;
  void **ppvVar8;
  float fVar9;
  undefined8 uVar10;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 lhs;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 rhs_00;
  undefined8 uVar12;
  void *pvStack_120;
  code *pcStack_118;
  int iStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  undefined4 ****ppppuStack_108;
  code *pcStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [12];
  void *apvStack_e0 [2];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [20];
  void *pvStack_c0;
  undefined1 auStack_bc [24];
  void *pvStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  EnemyBoss *pEStack_94;
  void *pvStack_8c;
  undefined4 ***pppuStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  void *apvStack_60 [2];
  undefined4 uStack_58;
  undefined1 auStack_54 [20];
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  void *pvStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  ppuStack_1c = (undefined4 **)0x0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_3c + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar11 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      pvStack_80 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar11,x,y,z,&pvStack_24);
      unaff_r5 = (void *)auStack_3c._12_4_;
      if ((__this->player != (Player *)0x0) &&
         (method_00 = Player::GetTransform(__this->player,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        unaff_r8 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_54 + 0xc),method_00);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar11 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
          pvStack_80 = (void *)uStack_40;
          pvStack_7c = (void *)auStack_54._0_4_;
          pvStack_78 = (void *)auStack_54._4_4_;
          iStack_74 = auStack_54._8_4_;
          uStack_70 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar11 = UnityEngine.Vector3::op_Subtraction(apvStack_60,UVar11,b,(void *)0x0);
          pvStack_80 = pvStack_24;
          pvStack_7c = (void *)uStack_20;
          pvStack_78 = ppuStack_1c;
          iStack_74 = 0;
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UVar11.x = UnityEngine.Vector3::Angle((void *)0x0,UVar11,to,apvStack_60[0]);
          UVar11.y = (float)(int)extraout_var;
          UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pvStack_80 = ppuStack_1c;
          pvStack_7c = apvStack_60[0];
          pvStack_78 = (void *)0x0;
          iStack_74 = uStack_58;
          uStack_70 = 0;
          rhs.y = (float)to.y;
          rhs.x = (float)extraout_s3_01;
          rhs.z = to.z;
          UnityEngine.Vector3::Cross(auStack_6c,UVar11,rhs,(void *)0x0);
          uVar10 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
          return (float)uVar10;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_84 = 0x1222b7;
  uStack_a0 = 0;
  pvStack_a4 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvVar6 = unaff_r6;
  uStack_98 = unaff_r8;
  pEStack_94 = __this;
  pvStack_8c = unaff_r6;
  pppuStack_88 = (undefined4 ***)(auStack_3c + 0x34);
  if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
    pvVar6 = (void *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_bc + 0xc),*(void **)(iVar1 + 0xc));
    if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
      UVar11 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_bc,*(void **)(iVar1 + 0xc));
      pvStack_100 = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar11,x_00,y_00,z_00,&pvStack_a4);
      unaff_r5 = (void *)auStack_bc._12_4_;
      if (*(void **)(iVar1 + 0x1c) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_d4 + 0xc),*(void **)(iVar1 + 0x1c));
        if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
          UVar11 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_d4,*(void **)(iVar1 + 0xc));
          pvStack_100 = pvStack_c0;
          pvStack_fc = (void *)auStack_d4._0_4_;
          pvStack_f8 = (void *)auStack_d4._4_4_;
          iStack_f4 = auStack_d4._8_4_;
          uStack_f0 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_00;
          UVar11 = UnityEngine.Vector3::op_Subtraction(apvStack_e0,UVar11,b_00,(void *)0x0);
          pvStack_100 = pvStack_a4;
          pvStack_fc = (void *)uStack_a0;
          pvStack_f8 = pvStack_9c;
          iStack_f4 = 0;
          to_00.y = (float)b_00.y;
          to_00.x = (float)extraout_s3_03;
          to_00.z = b_00.z;
          lhs.x = UnityEngine.Vector3::Angle((void *)0x0,UVar11,to_00,apvStack_e0[0]);
          lhs.y = (float)(int)extraout_var_00;
          lhs.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pvStack_100 = pvStack_9c;
          pvStack_fc = apvStack_e0[0];
          pvStack_f8 = (void *)0x0;
          iStack_f4 = uStack_d8;
          uStack_f0 = 0;
          rhs_00.y = (float)to_00.y;
          rhs_00.x = (float)extraout_s3_04;
          rhs_00.z = to_00.z;
          UnityEngine.Vector3::Cross(auStack_ec,lhs,rhs_00,(void *)0x0);
          uVar10 = FloatVectorNeg(CONCAT44(extraout_r0_00,extraout_r0_00),2,2);
          return (float)uVar10;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  pcStack_104 = (code *)0x12238f;
  ppppuVar7 = &ppppuStack_108;
  iStack_114 = iVar1;
  pvStack_110 = unaff_r5;
  pvStack_10c = pvVar6;
  ppppuStack_108 = &pppuStack_88;
  if (cRam0141d194 == '\0') {
    uVar2 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar2;
    cRam0141d194 = '\x01';
  }
  pUVar3 = *(UnityEngine_GameObject **)((int)uVar10 + 0x1ec);
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127db90)
    ;
    if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
      ppvVar8 = &pvStack_100;
      pvStack_120 = pvStack_10c;
      ppppuVar7 = ppppuStack_108;
      pcStack_118 = pcStack_104;
      uVar10 = CONCAT44(iStack_114,pvStack_110);
      goto UnityEngine_Renderer_set_enabled;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  pcStack_118 = EnableRightArmTrail + 1;
  pvStack_120 = (void *)0x141d194;
  if (cRam0141d198 == '\0') {
    uVar2 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar2;
    cRam0141d198 = '\x01';
  }
  pUVar3 = *(UnityEngine_GameObject **)((int)uVar12 + 0x1f0);
  if ((pUVar3 == (UnityEngine_GameObject *)0x0) ||
     (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar3,*(void **)PTR_DAT_0127db90),
     pUVar4 == (UnityEngine_SpriteRenderer *)0x0)) {
    fVar9 = (float)func_0x00e899f0();
    return fVar9;
  }
  ppvVar8 = (void **)&iStack_114;
UnityEngine_Renderer_set_enabled:
  ppvVar8[-1] = pcStack_118;
  ppvVar8[-2] = ppppuVar7;
  ppvVar8[-3] = pvStack_120;
  ppvVar8[-4] = (void *)uVar10;
  ppvVar8[-5] = (void *)((ulonglong)uVar10 >> 0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar9 = (float)(*pcRam0142435c)(pUVar4,iVar5 == 1);
  return fVar9;
}
