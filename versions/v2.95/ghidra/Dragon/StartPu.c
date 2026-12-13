// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__StartPu (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f8f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartPu(Dragon *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  float extraout_r0;
  float extraout_r0_00;
  int iVar5;
  void *pvVar6;
  Dragon *__this_00;
  Dragon *pDVar7;
  Dragon *extraout_r0_01;
  int iVar8;
  int iVar9;
  void *method_00;
  void *method_01;
  Dragon *pDVar10;
  Dragon *unaff_r6;
  Dragon **ppDVar11;
  Dragon *pDVar12;
  Dragon *pDVar13;
  float fVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float d;
  float d_00;
  float d_01;
  float x;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  UnityEngine_Vector3 b;
  Dragon aDStack_1bd7c [128];
  Dragon *pDStack_6c;
  Dragon *pDStack_68;
  Dragon *pDStack_64;
  Dragon *pDStack_60;
  UnityEngine_GameObject *pUStack_5c;
  UnityEngine_Transform *pUStack_58;
  UnityEngine_Animation *pUStack_54;
  UnityEngine_Rigidbody *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  ulonglong uStack_48;
  float fStack_40;
  undefined1 auStack_3c [20];
  UnityEngine_GameObject *pUStack_28;
  ulonglong uStack_24;
  float fStack_1c;
  
  if (cRam0141d034 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d034 = '\x01';
  }
  uStack_24 = 0;
  fStack_1c = 0.0;
  if (__this->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),__this->target);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      pUStack_5c = pUStack_28;
      pUStack_58 = (UnityEngine_Transform *)auStack_3c._0_4_;
      pUStack_54 = (UnityEngine_Animation *)auStack_3c._4_4_;
      pUStack_50 = (UnityEngine_Rigidbody *)auStack_3c._8_4_;
      pUStack_4c = (UnityEngine_Transform *)0x0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
      fStack_1c = fStack_40;
      uStack_24 = uStack_48 & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar1,&uStack_24);
      __this->puSpeed = extraout_r0;
      __this->puDeceleration = extraout_r0 / 30.0;
      EnemyBoss::GetTargetHorizontalAngle((EnemyBoss *)__this,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (extraout_r0_00 <= 0.0) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar5 = *(int *)puVar2;
        }
        pvVar6 = *(void **)(*(int *)(iVar5 + 0x50) + 0xa4);
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar5 = *(int *)puVar2;
        }
        pvVar6 = *(void **)(*(int *)(iVar5 + 0x50) + 0xa0);
      }
      __this->puAnimation = pvVar6;
      return;
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  pDStack_60 = (Dragon *)(StartFly + 1);
  pDStack_68 = (Dragon *)0x141d034;
  ppDVar11 = &pDStack_6c;
  pDVar13 = (Dragon *)&pDStack_64;
  pDVar10 = (Dragon *)0x141d038;
  pDStack_6c = __this;
  pDStack_64 = (Dragon *)(auStack_3c + 0x34);
  if (cRam0141d038 == '\0') {
    uVar4 = func_0x00e8f1d0(0x1f9);
    *(undefined4 *)PTR_DAT_0127da80 = uVar4;
    cRam0141d038 = '\x01';
  }
  if (__this_00->dragonBigFlyAudioTimer == (Timer *)0x0) {
LAB_00113a66:
    pDVar12 = (Dragon *)0x113a6b;
    pDVar7 = (Dragon *)func_0x00e899f0();
  }
  else {
    bVar3 = Timer::Ready(__this_00->dragonBigFlyAudioTimer,(void *)0x0);
    if (bVar3) {
      EnemyBoss::PlaySound((EnemyBoss *)__this_00,*(System_String **)PTR_DAT_0127da80,(void *)0x0);
      if (__this_00->dragonBigFlyAudioTimer == (Timer *)0x0) goto LAB_00113a66;
      Timer::Do(__this_00->dragonBigFlyAudioTimer,(void *)0x0);
    }
    ppDVar11 = (Dragon **)&pUStack_5c;
    pDVar7 = __this_00;
    __this_00 = pDStack_6c;
    pDVar10 = pDStack_68;
    pDVar13 = pDStack_64;
    pDVar12 = pDStack_60;
  }
  ppDVar11[-1] = pDVar12;
  ppDVar11[-2] = pDVar13;
  ppDVar11[-3] = unaff_r6;
  ppDVar11[-4] = pDVar10;
  ppDVar11[-5] = __this_00;
  if (pDVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (Dragon *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppDVar11 + -8),pDVar7->enemyTransform);
    __this_00 = (Dragon *)pDVar7->enemyTransform;
    if (5.0 <= (float)ppDVar11[-7]) {
      if (__this_00 != (Dragon *)0x0) {
        unaff_r6 = (Dragon *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppDVar11 + -0x17),__this_00);
        if (pDVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppDVar11 + -0x1a),pDVar7->enemyTransform);
          ppDVar11[-0x1c] = (Dragon *)0x0;
          ppDVar11[-0x1d] = (Dragon *)0x0;
          ppDVar11[-0x1b] = (Dragon *)0x0;
          ppDVar11[-0x20] = (Dragon *)0x0;
          UnityEngine.Vector3::_ctor(UVar1,x,y,z,ppDVar11 + -0x1d);
          ppDVar11[-0x20] = (Dragon *)0x0;
          UVar1.y = (float)extraout_s1_00;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2_00;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)__this_00,UVar1,ppDVar11[-0x1d]);
          return;
        }
      }
    }
    else {
      UVar1 = UnityEngine.Vector3::get_up(ppDVar11 + -0xb,(void *)0x0);
      pDVar13 = (Dragon *)pDVar7->upSpeed;
      ppDVar11[-0x1e] = (Dragon *)0x0;
      ppDVar11[-0x1f] = pDVar13;
      ppDVar11[-0x20] = ppDVar11[-9];
      a.y = UVar1.y;
      a.x = (float)pDVar13;
      a.z = UVar1.z;
      UVar1 = UnityEngine.Vector3::op_Multiply(ppDVar11 + -0xe,a,d,(void *)0x0);
      ppDVar11[-0x20] = ppDVar11[-0xc];
      ppDVar11[-0x1f] = (Dragon *)0x40a00000;
      ppDVar11[-0x1e] = (Dragon *)0x0;
      UnityEngine.Vector3::op_Multiply(ppDVar11 + -0x11,UVar1,d_00,(void *)0x0);
      fVar14 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppDVar11[-0x20] = ppDVar11[-0xf];
      ppDVar11[-0x1f] = extraout_r0_01;
      ppDVar11[-0x1e] = (Dragon *)0x0;
      a_00.y = (float)extraout_s1;
      a_00.x = fVar14;
      a_00.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Multiply(ppDVar11 + -0x14,a_00,d_01,(void *)0x0);
      if (__this_00 != (Dragon *)0x0) {
        ppDVar11[-0x20] = (Dragon *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)__this_00,UVar1,ppDVar11[-0x14]);
        return;
      }
    }
  }
  pDVar13 = (Dragon *)func_0x00e899f0();
  ppDVar11[-0x21] = (Dragon *)0x113b4f;
  ppDVar11[-0x22] = (Dragon *)(ppDVar11 + -2);
  ppDVar11[-0x23] = unaff_r6;
  ppDVar11[-0x24] = pDVar7;
  ppDVar11[-0x25] = __this_00;
  if (cRam0141d03c == '\0') {
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    cRam0141d03c = '\x01';
  }
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar8 = get_Probability1(pDVar13,method_00);
  puVar2 = PTR_DAT_0127d6f4;
  iVar9 = *(int *)PTR_DAT_0127d6f4;
  if (iVar5 < iVar8) {
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
    func_0x00e97d5c(ppDVar11 + -0x27,0xd,pDVar13);
    (*ppDVar11[-0x26]->klass)(ppDVar11[-0x27],uVar4);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pDVar13,(void *)0x0);
  }
  else {
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
    func_0x00e97d5c(ppDVar11 + -0x27,0xd,pDVar13);
    (*ppDVar11[-0x26]->klass)(ppDVar11[-0x27],uVar4);
    StartFlyShot(pDVar13,method_01);
  }
  return;
}
