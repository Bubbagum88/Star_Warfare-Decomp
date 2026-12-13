// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__StartFly (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f9fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartFly(Dragon *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Dragon *pDVar4;
  undefined4 extraout_r0;
  Dragon *__this_00;
  int iVar5;
  int iVar6;
  int iVar7;
  void *method_00;
  void *method_01;
  Dragon *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  UnityEngine_Vector3 UVar11;
  undefined1 auVar12 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined1 auStack_90 [128];
  
  puVar10 = auStack_90 + 0x80;
  puVar9 = auStack_90 + 0x88;
  uVar8 = 0x141d038;
  if (cRam0141d038 == '\0') {
    uVar3 = func_0x00e8f1d0(0x1f9);
    *(undefined4 *)PTR_DAT_0127da80 = uVar3;
    cRam0141d038 = '\x01';
  }
  if (__this->dragonBigFlyAudioTimer == (Timer *)0x0) {
LAB_00113a66:
    unaff_lr = 0x113a6b;
    pDVar4 = (Dragon *)func_0x00e899f0();
  }
  else {
    bVar2 = Timer::Ready(__this->dragonBigFlyAudioTimer,(void *)0x0);
    if (bVar2) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da80,(void *)0x0);
      if (__this->dragonBigFlyAudioTimer == (Timer *)0x0) goto LAB_00113a66;
      Timer::Do(__this->dragonBigFlyAudioTimer,(void *)0x0);
    }
    pDVar4 = __this;
    __this = unaff_r4;
    uVar8 = unaff_r5;
    puVar9 = unaff_r7;
    puVar10 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar10 + -4) = unaff_lr;
  *(undefined1 **)(puVar10 + -8) = puVar9;
  *(undefined4 *)(puVar10 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar10 + -0x10) = uVar8;
  *(Dragon **)(puVar10 + -0x14) = __this;
  if (pDVar4->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(puVar10 + -0x20),pDVar4->enemyTransform);
    __this = (Dragon *)pDVar4->enemyTransform;
    if (5.0 <= *(float *)(puVar10 + -0x1c)) {
      if (__this != (Dragon *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar10 + -0x5c),__this);
        if (pDVar4->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar11 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar10 + -0x68),pDVar4->enemyTransform);
          *(undefined4 *)(puVar10 + -0x70) = 0;
          *(undefined4 *)(puVar10 + -0x74) = 0;
          *(undefined4 *)(puVar10 + -0x6c) = 0;
          *(undefined4 *)(puVar10 + -0x80) = 0;
          UnityEngine.Vector3::_ctor(UVar11,x,y,z,puVar10 + -0x74);
          *(undefined4 *)(puVar10 + -0x80) = 0;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)__this,UVar11,*(void **)(puVar10 + -0x74));
          return;
        }
      }
    }
    else {
      UVar11 = UnityEngine.Vector3::get_up(puVar10 + -0x2c,(void *)0x0);
      auVar12._4_8_ = UVar11._4_8_;
      auVar12._0_4_ = pDVar4->upSpeed;
      *(undefined4 *)(puVar10 + -0x78) = 0;
      *(float *)(puVar10 + -0x7c) = auVar12._0_4_;
      *(undefined4 *)(puVar10 + -0x80) = *(undefined4 *)(puVar10 + -0x24);
      a._0_8_ = auVar12._0_8_;
      a.z = UVar11.z;
      UVar11 = UnityEngine.Vector3::op_Multiply(puVar10 + -0x38,a,d,(void *)0x0);
      *(undefined4 *)(puVar10 + -0x80) = *(undefined4 *)(puVar10 + -0x30);
      *(undefined4 *)(puVar10 + -0x7c) = 0x40a00000;
      *(undefined4 *)(puVar10 + -0x78) = 0;
      UnityEngine.Vector3::op_Multiply(puVar10 + -0x44,UVar11,d_00,(void *)0x0);
      UVar11.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      UVar11.y = (float)(int)extraout_var;
      UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      *(undefined4 *)(puVar10 + -0x80) = *(undefined4 *)(puVar10 + -0x3c);
      *(undefined4 *)(puVar10 + -0x7c) = extraout_r0;
      *(undefined4 *)(puVar10 + -0x78) = 0;
      UVar11 = UnityEngine.Vector3::op_Multiply(puVar10 + -0x50,UVar11,d_01,(void *)0x0);
      if (__this != (Dragon *)0x0) {
        *(undefined4 *)(puVar10 + -0x80) = 0;
        UnityEngine.Transform::Translate
                  ((UnityEngine_Transform *)__this,UVar11,*(void **)(puVar10 + -0x50));
        return;
      }
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x84) = 0x113b4f;
  *(undefined1 **)(puVar10 + -0x88) = puVar10 + -8;
  *(undefined4 *)(puVar10 + -0x8c) = unaff_r6;
  *(Dragon **)(puVar10 + -0x90) = pDVar4;
  *(Dragon **)(puVar10 + -0x94) = __this;
  if (cRam0141d03c == '\0') {
    uVar8 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar8;
    cRam0141d03c = '\x01';
  }
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar6 = get_Probability1(__this_00,method_00);
  puVar1 = PTR_DAT_0127d6f4;
  iVar7 = *(int *)PTR_DAT_0127d6f4;
  if (iVar5 < iVar6) {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
    func_0x00e97d5c(puVar10 + -0x9c,0xd,__this_00);
    (*(code *)**(undefined4 **)(puVar10 + -0x98))(*(undefined4 *)(puVar10 + -0x9c),uVar8);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
  }
  else {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
    func_0x00e97d5c(puVar10 + -0x9c,0xd,__this_00);
    (*(code *)**(undefined4 **)(puVar10 + -0x98))(*(undefined4 *)(puVar10 + -0x9c),uVar8);
    StartFlyShot(__this_00,method_01);
  }
  return;
}
