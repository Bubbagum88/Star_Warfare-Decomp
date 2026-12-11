// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingGun___ctor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x19386c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::_ctor(TrackingGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t TrackingGun__GetWeaponType (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x19388c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TrackingGun::GetWeaponType(TrackingGun *__this,void *method)

{
  if (method == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* TrackingGun__GetAnimationSuffix (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * TrackingGun::GetAnimationSuffix(TrackingGun *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  
  *(char *)(in_r2 + 1) = (char)__this;
  uRam00000064 = 100;
  *(short *)(unaff_r5 + 0x2c) = (short)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* TrackingGun__GetAnimationSuffixAlter (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x1938f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * TrackingGun::GetAnimationSuffixAlter(TrackingGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool TrackingGun__IsTypeOfLoopShootingWeapon (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x19394c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGun::IsTypeOfLoopShootingWeapon(TrackingGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGun__CreateTrajectory (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193954

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::CreateTrajectory(TrackingGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGun__Init (TrackingGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x193a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Init(TrackingGun *__this,Player *player,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  coprocessor_moveto(10,0,1,method,in_cr0,in_cr12);
  coprocessor_function(0,0,2,in_cr0,in_cr1,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGun__DamageBoothByArmor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::DamageBoothByArmor(TrackingGun *__this,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  UnityEngine_Ray ray;
  bool bVar3;
  undefined4 uVar4;
  Enemy *__this_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  int iVar8;
  float extraout_r0;
  uint uVar9;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  void *pvVar10;
  uint unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar14;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar15;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  ulonglong unaff_d8;
  float fVar16;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  int *in_stack_000000c4;
  int *in_stack_000000c8;
  int *in_stack_000000cc;
  int *in_stack_000000d0;
  int in_stack_000000d8;
  int *in_stack_000000dc;
  int *in_stack_000000e0;
  undefined4 *in_stack_000000e4;
  int *in_stack_000000f0;
  undefined4 uStack000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined1 uStack00000104;
  UnityEngine_Transform UStack00000110;
  undefined1 uStack0000011c;
  undefined4 uStack00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  UnityEngine_Transform UStack00000138;
  UnityEngine_Transform UStack00000144;
  undefined1 auStack_10 [8];
  
  *(ulonglong *)(unaff_r4 + 8) = unaff_d8;
  coprocessor_load(8,in_cr8,auStack_10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(1,7,0,in_cr1,in_cr9);
  do {
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (Enemy *)(**(code **)(*unaff_r5 + 0x17c))();
    if (__this_00 == (Enemy *)0x0) {
LAB_001a4ac8:
      __this_00 = (Enemy *)0x0;
      pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      func_0x00bbf674();
      bVar3 = true;
    }
    else {
      uVar9 = (uint)*(byte *)(*in_stack_000000f0 + 0xac);
      if ((*(byte *)((int)__this_00->klass + 0xac) < uVar9) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar9 * 4 + -4) != *in_stack_000000f0))
      goto LAB_001a4ac8;
      bVar3 = false;
      pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    }
    pUVar6 = Enemy::GetTransform(__this_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position(&UStack00000144,pUVar6);
    fVar16 = UVar1.x;
    fVar12 = UVar1.y;
    fVar13 = UVar1.z;
    if (pUVar5 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar16 = extraout_s0;
      fVar12 = extraout_s1;
      fVar13 = extraout_s2;
    }
    UVar1.y = fVar12;
    UVar1.x = fVar16;
    UVar1.z = fVar13;
    UVar1 = UnityEngine.Camera::WorldToScreenPoint
                      ((UnityEngine_Camera *)&UStack00000138,UVar1,pUVar5);
    pvVar10 = UStack00000138.m_CachedPtr;
    func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x50,UStack00000138.klass,
                    UStack00000138.monitor,0);
    fVar16 = *(float *)(unaff_r11 + -0x50);
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
    uVar11 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
    in_fpscr = uVar11;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(uVar11 >> 0x16) & 3);
      in_fpscr = uVar11 & 0xfffffff;
      if (fVar16 < fVar12) {
        fVar16 = *(float *)(unaff_r11 + -0x4c);
        uVar9 = uVar11 & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar9 = in_fpscr & 0xfffffff;
          uVar11 = uVar9 | (uint)((float)pvVar10 < 0.0) << 0x1f |
                   (uint)((float)pvVar10 == 0.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN((float)pvVar10) << 0x1c;
          fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          bVar2 = (byte)(uVar11 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            in_fpscr = uVar9;
            if (fVar16 < fVar12) {
              pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
              in_fpscr = uVar9;
              if (pUVar5 == (UnityEngine_Camera *)0x0) {
                func_0x00bbf674();
                in_fpscr = uVar9;
              }
              pUVar6 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
              if (pUVar5 == (UnityEngine_Camera *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar5,(void *)*in_stack_000000e4);
              func_0x00112de0(unaff_r11 + -0x68,0x18);
              if (bVar3) {
                func_0x00bbf674();
              }
              (**(code **)((int)__this_00->klass + 500))
                        (&UStack00000144,__this_00,*(undefined4 *)((int)__this_00->klass + 0x1f8));
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UVar1 = UnityEngine.Transform::get_position(&UStack00000138,pUVar6);
              fVar16 = UVar1.x;
              fVar12 = UVar1.y;
              fVar13 = UVar1.z;
              uVar4 = extraout_s3;
              uVar15 = extraout_s4;
              fVar14 = extraout_s5;
              if (((*(byte *)(*in_stack_000000e0 + 0xb2) & 1) != 0) &&
                 (*(int *)(*in_stack_000000e0 + 0x60) == 0)) {
                func_0x00ba83b8();
                fVar16 = extraout_s0_00;
                fVar12 = extraout_s1_00;
                fVar13 = extraout_s2_00;
                uVar4 = extraout_s3_00;
                uVar15 = extraout_s4_00;
                fVar14 = extraout_s5_00;
              }
              b_00.y = (float)uVar15;
              b_00.x = (float)uVar4;
              b_00.z = fVar14;
              a_00.y = fVar12;
              a_00.x = fVar16;
              a_00.z = fVar13;
              UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack00000128,a_00,b_00,(void *)0x0);
              *(undefined4 *)(unaff_r11 + -0x78) = uStack00000128;
              *(undefined4 *)(unaff_r11 + -0x74) = in_stack_0000012c;
              *(undefined4 *)(unaff_r11 + -0x70) = in_stack_00000130;
              func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack0000011c,
                              (undefined4 *)(unaff_r11 + -0x78),0);
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UVar1 = UnityEngine.Transform::get_position(&UStack00000110,pUVar6);
              UVar1 = UnityEngine.Vector3::op_Multiply(&uStack00000104,UVar1,d,(void *)0x0);
              b_01.y = (float)extraout_s4_01;
              b_01.x = (float)extraout_s3_01;
              b_01.z = extraout_s5_01;
              UVar1 = UnityEngine.Vector3::op_Addition(&uStack000000f8,UVar1,b_01,(void *)0x0);
              func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x68,uStack000000f8,
                              in_stack_000000fc,in_stack_00000100);
              fVar16 = (float)func_0x00112de0(unaff_r11 + -0xa8,0x2c);
              iVar7 = *in_stack_000000dc;
              ray = *(UnityEngine_Ray *)(unaff_r11 + -0x68);
              if (((*(byte *)(iVar7 + 0xb2) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                fVar16 = (float)func_0x00ba83b8();
                iVar7 = *in_stack_000000c8;
              }
              iVar7 = *(int *)(iVar7 + 0x50);
              bVar3 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0xa8),
                                 fVar16,0x447a0000,
                                 (void *)(1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                          1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                         1 << (*(uint *)(iVar7 + 0x24) & 0x1f)));
              fVar16 = extraout_s0_01;
              fVar12 = extraout_s1_01;
              fVar13 = extraout_s2_01;
              fVar14 = extraout_s3_02;
              unaff_r6 = in_stack_000000d8;
              if (bVar3) {
                __this_01 = (UnityEngine_Component *)func_0x00b85d88(unaff_r11 + -0xa8,0);
                if (__this_01 == (UnityEngine_Component *)0x0) {
                  func_0x00bbf674();
                }
                __this_02 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (__this_02 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                iVar7 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0);
                iVar8 = *in_stack_000000cc;
                fVar16 = extraout_s0_02;
                fVar12 = extraout_s1_02;
                fVar13 = extraout_s2_02;
                fVar14 = extraout_s3_03;
                if (((*(byte *)(iVar8 + 0xb2) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  iVar8 = *in_stack_000000c4;
                  fVar16 = extraout_s0_03;
                  fVar12 = extraout_s1_03;
                  fVar13 = extraout_s2_03;
                  fVar14 = extraout_s3_04;
                }
                if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0xc)) goto LAB_001a4a30;
              }
              pvVar10 = *(void **)(unaff_r11 + -0x50);
              if (((*(byte *)(*in_stack_000000d0 + 0xb2) & 1) != 0) &&
                 (*(int *)(*in_stack_000000d0 + 0x60) == 0)) {
                func_0x00ba83b8();
                fVar16 = extraout_s0_04;
                fVar12 = extraout_s1_04;
                fVar13 = extraout_s2_04;
                fVar14 = extraout_s3_05;
              }
              a.y = fVar12;
              a.x = fVar16;
              b.y = fVar14;
              b.x = fVar13;
              UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar10);
              in_fpscr = in_fpscr & 0xfffffff;
              if (extraout_r0 < (float)unaff_d8) {
                unaff_d8 = (ulonglong)(uint)extraout_r0;
              }
            }
          }
        }
      }
    }
LAB_001a4a30:
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r6 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(unaff_r6 + 0xc) <= (int)unaff_r9) {
      return;
    }
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
  } while( true );
}



// float TrackingGun__GetDamageAfterBoothByArmor (TrackingGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x193e04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TrackingGun::GetDamageAfterBoothByArmor(TrackingGun *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  UnityEngine_Ray ray;
  undefined4 uVar3;
  bool bVar4;
  Enemy *__this_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  int iVar8;
  float extraout_r0;
  uint uVar9;
  int *unaff_r5;
  int unaff_r6;
  void *pvVar10;
  uint unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr9;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar14;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar15;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float unaff_s16;
  float fVar16;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  int *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  undefined4 *in_stack_00000034;
  int *in_stack_00000040;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined1 uStack00000054;
  UnityEngine_Transform UStack00000060;
  undefined4 uStack0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  UnityEngine_Transform UStack00000088;
  UnityEngine_Transform UStack00000094;
  void *pvVar17;
  undefined4 uVar18;
  void *pvVar19;
  void *pvVar20;
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(1,7,0,in_cr1,in_cr9);
  do {
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (Enemy *)(**(code **)(*unaff_r5 + 0x17c))();
    if (__this_00 == (Enemy *)0x0) {
LAB_001a4ac8:
      __this_00 = (Enemy *)0x0;
      pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      func_0x00bbf674();
      bVar4 = true;
    }
    else {
      uVar9 = (uint)*(byte *)(*in_stack_00000040 + 0xac);
      if ((*(byte *)((int)__this_00->klass + 0xac) < uVar9) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar9 * 4 + -4) != *in_stack_00000040))
      goto LAB_001a4ac8;
      bVar4 = false;
      pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    }
    pUVar6 = Enemy::GetTransform(__this_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position(&UStack00000094,pUVar6);
    fVar12 = UVar1.x;
    fVar16 = UVar1.y;
    fVar13 = UVar1.z;
    if (pUVar5 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar12 = extraout_s0;
      fVar16 = extraout_s1;
      fVar13 = extraout_s2;
    }
    uVar18 = 0;
    UVar1.y = fVar16;
    UVar1.x = fVar12;
    UVar1.z = fVar13;
    pvVar17 = UStack00000094.m_CachedPtr;
    UVar1 = UnityEngine.Camera::WorldToScreenPoint
                      ((UnityEngine_Camera *)&UStack00000088,UVar1,pUVar5);
    pvVar10 = UStack00000088.m_CachedPtr;
    fVar12 = (float)func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x50,UStack00000088.klass,
                                    UStack00000088.monitor,0,pvVar17,uVar18);
    fVar16 = *(float *)(unaff_r11 + -0x50);
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
    uVar11 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
    in_fpscr = uVar11;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(uVar11 >> 0x16) & 3);
      in_fpscr = uVar11 & 0xfffffff;
      if (fVar16 < fVar12) {
        fVar16 = *(float *)(unaff_r11 + -0x4c);
        uVar9 = uVar11 & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar9 = in_fpscr & 0xfffffff;
          uVar11 = uVar9 | (uint)((float)pvVar10 < 0.0) << 0x1f |
                   (uint)((float)pvVar10 == 0.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN((float)pvVar10) << 0x1c;
          fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          bVar2 = (byte)(uVar11 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            in_fpscr = uVar9;
            if (fVar16 < fVar12) {
              pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
              in_fpscr = uVar9;
              if (pUVar5 == (UnityEngine_Camera *)0x0) {
                func_0x00bbf674();
                in_fpscr = uVar9;
              }
              pUVar6 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
              if (pUVar5 == (UnityEngine_Camera *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar5,(void *)*in_stack_00000034);
              func_0x00112de0(unaff_r11 + -0x68,0x18);
              if (bVar4) {
                func_0x00bbf674();
              }
              (**(code **)((int)__this_00->klass + 500))
                        (&UStack00000094,__this_00,*(undefined4 *)((int)__this_00->klass + 0x1f8));
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UVar1 = UnityEngine.Transform::get_position(&UStack00000088,pUVar6);
              fVar12 = UVar1.x;
              fVar16 = UVar1.y;
              fVar13 = UVar1.z;
              uVar18 = extraout_s3;
              uVar15 = extraout_s4;
              fVar14 = extraout_s5;
              if (((*(byte *)(*in_stack_00000030 + 0xb2) & 1) != 0) &&
                 (*(int *)(*in_stack_00000030 + 0x60) == 0)) {
                func_0x00ba83b8();
                fVar12 = extraout_s0_00;
                fVar16 = extraout_s1_00;
                fVar13 = extraout_s2_00;
                uVar18 = extraout_s3_00;
                uVar15 = extraout_s4_00;
                fVar14 = extraout_s5_00;
              }
              b_00.y = (float)uVar15;
              b_00.x = (float)uVar18;
              b_00.z = fVar14;
              a_00.y = fVar16;
              a_00.x = fVar12;
              a_00.z = fVar13;
              pvVar10 = UStack00000094.m_CachedPtr;
              pvVar17 = UStack00000088.klass;
              pvVar19 = UStack00000088.monitor;
              pvVar20 = UStack00000088.m_CachedPtr;
              UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack00000078,a_00,b_00,(void *)0x0);
              *(undefined4 *)(unaff_r11 + -0x78) = uStack00000078;
              *(undefined4 *)(unaff_r11 + -0x74) = in_stack_0000007c;
              *(undefined4 *)(unaff_r11 + -0x70) = in_stack_00000080;
              func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack0000006c,
                              (undefined4 *)(unaff_r11 + -0x78),0,in_stack_0000007c,pvVar10,pvVar17,
                              pvVar19,pvVar20);
              uVar3 = in_stack_00000074;
              uVar15 = in_stack_00000070;
              uVar18 = uStack0000006c;
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UVar1 = UnityEngine.Transform::get_position(&UStack00000060,pUVar6);
              UVar1 = UnityEngine.Vector3::op_Multiply(&uStack00000054,UVar1,d,(void *)0x0);
              b_01.y = (float)extraout_s4_01;
              b_01.x = (float)extraout_s3_01;
              b_01.z = extraout_s5_01;
              UVar1 = UnityEngine.Vector3::op_Addition(&uStack00000048,UVar1,b_01,(void *)0x0);
              func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x68,uStack00000048,
                              in_stack_0000004c,in_stack_00000050,uVar18,uVar15,uVar3,0);
              fVar12 = (float)func_0x00112de0(unaff_r11 + -0xa8,0x2c);
              iVar7 = *in_stack_0000002c;
              ray = *(UnityEngine_Ray *)(unaff_r11 + -0x68);
              if (((*(byte *)(iVar7 + 0xb2) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                fVar12 = (float)func_0x00ba83b8();
                iVar7 = *in_stack_00000018;
              }
              iVar7 = *(int *)(iVar7 + 0x50);
              bVar4 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0xa8),
                                 fVar12,0x447a0000,
                                 (void *)(1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                          1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                         1 << (*(uint *)(iVar7 + 0x24) & 0x1f)));
              fVar12 = extraout_s0_01;
              fVar16 = extraout_s1_01;
              fVar13 = extraout_s2_01;
              fVar14 = extraout_s3_02;
              unaff_r6 = in_stack_00000028;
              if (bVar4) {
                __this_01 = (UnityEngine_Component *)func_0x00b85d88(unaff_r11 + -0xa8,0);
                if (__this_01 == (UnityEngine_Component *)0x0) {
                  func_0x00bbf674();
                }
                __this_02 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (__this_02 == (UnityEngine_GameObject *)0x0) {
                  func_0x00bbf674();
                }
                iVar7 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0);
                iVar8 = *in_stack_0000001c;
                fVar12 = extraout_s0_02;
                fVar16 = extraout_s1_02;
                fVar13 = extraout_s2_02;
                fVar14 = extraout_s3_03;
                if (((*(byte *)(iVar8 + 0xb2) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  iVar8 = *in_stack_00000014;
                  fVar12 = extraout_s0_03;
                  fVar16 = extraout_s1_03;
                  fVar13 = extraout_s2_03;
                  fVar14 = extraout_s3_04;
                }
                if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0xc)) goto LAB_001a4a30;
              }
              pvVar10 = *(void **)(unaff_r11 + -0x50);
              if (((*(byte *)(*in_stack_00000020 + 0xb2) & 1) != 0) &&
                 (*(int *)(*in_stack_00000020 + 0x60) == 0)) {
                func_0x00ba83b8();
                fVar12 = extraout_s0_04;
                fVar16 = extraout_s1_04;
                fVar13 = extraout_s2_04;
                fVar14 = extraout_s3_05;
              }
              a.y = fVar16;
              a.x = fVar12;
              b.y = fVar14;
              b.x = fVar13;
              UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar10);
              in_fpscr = in_fpscr & 0xfffffff;
              fVar12 = extraout_r0;
              if (extraout_r0 < unaff_s16) {
                unaff_s16 = extraout_r0;
              }
            }
          }
        }
      }
    }
LAB_001a4a30:
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r6 == 0) {
      fVar12 = (float)func_0x00bbf674();
    }
    if ((int)*(uint *)(unaff_r6 + 0xc) <= (int)unaff_r9) {
      return fVar12;
    }
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r9) {
      uVar18 = func_0x00bc04b4();
      func_0x00bbf534(uVar18,0);
    }
  } while( true );
}



// void TrackingGun__GunOff (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::GunOff(TrackingGun *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r6;
  
  *(undefined4 *)((int)unaff_r6 + (int)method) = 0xe59f07f8;
  *unaff_r6 = __this;
  unaff_r6[1] = in_r2;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = 0xe59f07f8;
  unaff_r6[4] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Player_o* TrackingGun__GetNearestAimPlayer (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * TrackingGun::GetNearestAimPlayer(TrackingGun *__this,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  UnityEngine_Ray ray;
  bool bVar3;
  undefined4 uVar4;
  Enemy *__this_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  int iVar8;
  float extraout_r0;
  uint uVar9;
  int *unaff_r5;
  int unaff_r6;
  void *pvVar10;
  uint unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr9;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar14;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar15;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float unaff_s16;
  float fVar16;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  int *in_stack_00000030;
  int *in_stack_00000034;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  Enemy *in_stack_00000040;
  int in_stack_00000044;
  int *in_stack_00000048;
  int *in_stack_0000004c;
  undefined4 *in_stack_00000050;
  int *in_stack_0000005c;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined1 uStack00000070;
  UnityEngine_Transform UStack0000007c;
  undefined1 uStack00000088;
  undefined4 uStack00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  UnityEngine_Transform UStack000000a4;
  UnityEngine_Transform UStack000000b0;
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(1,7,0,in_cr1,in_cr9);
  do {
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (Enemy *)(**(code **)(*unaff_r5 + 0x17c))();
    if (__this_00 == (Enemy *)0x0) {
LAB_001a4ac8:
      __this_00 = (Enemy *)0x0;
      pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      func_0x00bbf674();
      bVar3 = true;
    }
    else {
      uVar9 = (uint)*(byte *)(*in_stack_0000005c + 0xac);
      if ((*(byte *)((int)__this_00->klass + 0xac) < uVar9) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar9 * 4 + -4) != *in_stack_0000005c))
      goto LAB_001a4ac8;
      bVar3 = false;
      pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    }
    pUVar6 = Enemy::GetTransform(__this_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position(&UStack000000b0,pUVar6);
    fVar16 = UVar1.x;
    fVar12 = UVar1.y;
    fVar13 = UVar1.z;
    if (pUVar5 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar16 = extraout_s0;
      fVar12 = extraout_s1;
      fVar13 = extraout_s2;
    }
    UVar1.y = fVar12;
    UVar1.x = fVar16;
    UVar1.z = fVar13;
    UVar1 = UnityEngine.Camera::WorldToScreenPoint
                      ((UnityEngine_Camera *)&UStack000000a4,UVar1,pUVar5);
    pvVar10 = UStack000000a4.m_CachedPtr;
    func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x50,UStack000000a4.klass,
                    UStack000000a4.monitor,0);
    fVar16 = *(float *)(unaff_r11 + -0x50);
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
    uVar11 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
    in_fpscr = uVar11;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(uVar11 >> 0x16) & 3);
      in_fpscr = uVar11 & 0xfffffff;
      if (fVar16 < fVar12) {
        fVar16 = *(float *)(unaff_r11 + -0x4c);
        uVar9 = uVar11 & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar9 = in_fpscr & 0xfffffff;
          uVar11 = uVar9 | (uint)((float)pvVar10 < 0.0) << 0x1f |
                   (uint)((float)pvVar10 == 0.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN((float)pvVar10) << 0x1c;
          fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          bVar2 = (byte)(uVar11 >> 0x18);
          if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (in_fpscr = uVar9, fVar16 < fVar12)) {
            pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
            in_fpscr = uVar9;
            if (pUVar5 == (UnityEngine_Camera *)0x0) {
              func_0x00bbf674();
              in_fpscr = uVar9;
            }
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
            pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
            if (pUVar5 == (UnityEngine_Camera *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,(void *)*in_stack_00000050);
            func_0x00112de0(unaff_r11 + -0x68,0x18);
            if (bVar3) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_00->klass + 500))
                      (&UStack000000b0,__this_00,*(undefined4 *)((int)__this_00->klass + 0x1f8));
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar1 = UnityEngine.Transform::get_position(&UStack000000a4,pUVar6);
            fVar16 = UVar1.x;
            fVar12 = UVar1.y;
            fVar13 = UVar1.z;
            uVar4 = extraout_s3;
            uVar15 = extraout_s4;
            fVar14 = extraout_s5;
            if (((*(byte *)(*in_stack_0000004c + 0xb2) & 1) != 0) &&
               (*(int *)(*in_stack_0000004c + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar16 = extraout_s0_00;
              fVar12 = extraout_s1_00;
              fVar13 = extraout_s2_00;
              uVar4 = extraout_s3_00;
              uVar15 = extraout_s4_00;
              fVar14 = extraout_s5_00;
            }
            b_00.y = (float)uVar15;
            b_00.x = (float)uVar4;
            b_00.z = fVar14;
            a_00.y = fVar12;
            a_00.x = fVar16;
            a_00.z = fVar13;
            UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack00000094,a_00,b_00,(void *)0x0);
            *(undefined4 *)(unaff_r11 + -0x78) = uStack00000094;
            *(undefined4 *)(unaff_r11 + -0x74) = in_stack_00000098;
            *(undefined4 *)(unaff_r11 + -0x70) = in_stack_0000009c;
            func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack00000088,
                            (undefined4 *)(unaff_r11 + -0x78),0);
            if (pUVar6 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar1 = UnityEngine.Transform::get_position(&UStack0000007c,pUVar6);
            UVar1 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar1,d,(void *)0x0);
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_01;
            b_01.z = extraout_s5_01;
            UVar1 = UnityEngine.Vector3::op_Addition(&uStack00000064,UVar1,b_01,(void *)0x0);
            func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x68,uStack00000064,
                            in_stack_00000068,in_stack_0000006c);
            fVar16 = (float)func_0x00112de0(unaff_r11 + -0xa8,0x2c);
            iVar7 = *in_stack_00000048;
            ray = *(UnityEngine_Ray *)(unaff_r11 + -0x68);
            if (((*(byte *)(iVar7 + 0xb2) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              fVar16 = (float)func_0x00ba83b8();
              iVar7 = *in_stack_00000034;
            }
            iVar7 = *(int *)(iVar7 + 0x50);
            bVar3 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0xa8),fVar16,
                               0x447a0000,
                               (void *)(1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                        1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                        1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 0x24) & 0x1f)));
            fVar16 = extraout_s0_01;
            fVar12 = extraout_s1_01;
            fVar13 = extraout_s2_01;
            fVar14 = extraout_s3_02;
            unaff_r6 = in_stack_00000044;
            if (bVar3) {
              __this_01 = (UnityEngine_Component *)func_0x00b85d88(unaff_r11 + -0xa8,0);
              if (__this_01 == (UnityEngine_Component *)0x0) {
                func_0x00bbf674();
              }
              __this_02 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (__this_02 == (UnityEngine_GameObject *)0x0) {
                func_0x00bbf674();
              }
              iVar7 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0);
              iVar8 = *in_stack_00000038;
              fVar16 = extraout_s0_02;
              fVar12 = extraout_s1_02;
              fVar13 = extraout_s2_02;
              fVar14 = extraout_s3_03;
              if (((*(byte *)(iVar8 + 0xb2) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00ba83b8();
                iVar8 = *in_stack_00000030;
                fVar16 = extraout_s0_03;
                fVar12 = extraout_s1_03;
                fVar13 = extraout_s2_03;
                fVar14 = extraout_s3_04;
              }
              if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0xc)) {
                goto LAB_001a4a30;
              }
            }
            pvVar10 = *(void **)(unaff_r11 + -0x50);
            if (((*(byte *)(*in_stack_0000003c + 0xb2) & 1) != 0) &&
               (*(int *)(*in_stack_0000003c + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar16 = extraout_s0_04;
              fVar12 = extraout_s1_04;
              fVar13 = extraout_s2_04;
              fVar14 = extraout_s3_05;
            }
            a.y = fVar12;
            a.x = fVar16;
            b.y = fVar14;
            b.x = fVar13;
            UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar10);
            in_fpscr = in_fpscr & 0xfffffff;
            if (extraout_r0 < unaff_s16) {
              unaff_s16 = extraout_r0;
              in_stack_00000040 = __this_00;
            }
          }
        }
      }
    }
LAB_001a4a30:
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r6 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(unaff_r6 + 0xc) <= (int)unaff_r9) {
      return (Player *)in_stack_00000040;
    }
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
  } while( true );
}



// Enemy_o* TrackingGun__GetNearestAimEnemy (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x1946dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * TrackingGun::GetNearestAimEnemy(TrackingGun *__this,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  UnityEngine_Ray ray;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Camera *pUVar5;
  int iVar6;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  int iVar7;
  float extraout_r0;
  uint uVar8;
  TrackingGun *unaff_r4;
  int *unaff_r5;
  UnityEngine_Transform *pUVar9;
  void *pvVar10;
  Enemy *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  uint uVar11;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float fVar13;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar15;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar16;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float unaff_s16;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  int *in_stack_00000014;
  int *in_stack_00000018;
  Enemy *in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_00000024;
  int *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  int *in_stack_00000038;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  UnityEngine_Transform UStack00000080;
  UnityEngine_Transform UStack0000008c;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  pUVar9 = (UnityEngine_Transform *)0xe5900000;
  do {
    uVar11 = in_fpscr;
    if (unaff_r4 == (TrackingGun *)0x0) {
      func_0x00bbf674(__this);
      uVar11 = in_fpscr;
    }
    UnityEngine.Component::GetComponent<UISprite>
              ((UnityEngine_Component *)unaff_r4,(void *)*in_stack_0000002c);
    func_0x00112de0(unaff_r11 + -0x68,0x18);
    if (unaff_r10 == 1) {
      func_0x00bbf674();
    }
    (**(code **)((int)unaff_r8->klass + 500))
              (&UStack0000008c,unaff_r8,*(undefined4 *)((int)unaff_r8->klass + 0x1f8));
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position(&UStack00000080,pUVar9);
    fVar13 = UVar1.x;
    fVar12 = UVar1.y;
    fVar14 = UVar1.z;
    uVar4 = extraout_s3;
    uVar16 = extraout_s4;
    fVar15 = extraout_s5;
    if (((*(byte *)(*in_stack_00000028 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000028 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar13 = extraout_s0_00;
      fVar12 = extraout_s1_00;
      fVar14 = extraout_s2_00;
      uVar4 = extraout_s3_00;
      uVar16 = extraout_s4_00;
      fVar15 = extraout_s5_00;
    }
    uVar20 = 0;
    b_00.y = (float)uVar16;
    b_00.x = (float)uVar4;
    b_00.z = fVar15;
    UVar1.y = fVar12;
    UVar1.x = fVar13;
    UVar1.z = fVar14;
    pvVar10 = UStack0000008c.m_CachedPtr;
    pvVar17 = UStack00000080.klass;
    pvVar18 = UStack00000080.monitor;
    pvVar19 = UStack00000080.m_CachedPtr;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack00000070,UVar1,b_00,(void *)0x0);
    *(undefined4 *)(unaff_r11 + -0x78) = uStack00000070;
    *(undefined4 *)(unaff_r11 + -0x74) = in_stack_00000074;
    *(undefined4 *)(unaff_r11 + -0x70) = in_stack_00000078;
    func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack00000064,(undefined4 *)(unaff_r11 + -0x78),0,
                    in_stack_00000074,pvVar10,pvVar17,pvVar18,pvVar19,uVar20);
    uVar20 = in_stack_0000006c;
    uVar16 = in_stack_00000068;
    uVar4 = uStack00000064;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position(&UStack00000058,pUVar9);
    UVar1 = UnityEngine.Vector3::op_Multiply(&uStack0000004c,UVar1,d,(void *)0x0);
    uVar21 = 0;
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_01;
    UVar1 = UnityEngine.Vector3::op_Addition(&uStack00000040,UVar1,b_01,(void *)0x0);
    func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x68,uStack00000040,in_stack_00000044,
                    in_stack_00000048,uVar4,uVar16,uVar20,0,uVar21);
    fVar13 = (float)func_0x00112de0(unaff_r11 + -0xa8,0x2c);
    iVar6 = *in_stack_00000024;
    ray = *(UnityEngine_Ray *)(unaff_r11 + -0x68);
    if (((*(byte *)(iVar6 + 0xb2) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
      iVar6 = *in_stack_00000010;
    }
    iVar6 = *(int *)(iVar6 + 0x50);
    bVar3 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0xa8),fVar13,
                       0x447a0000,
                       (void *)(1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar6 + 0xc) & 0x1f) |
                                1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar6 + 0x24) & 0x1f)));
    fVar13 = extraout_s0_01;
    fVar12 = extraout_s1_01;
    fVar14 = extraout_s2_01;
    fVar15 = extraout_s3_02;
    if (bVar3) {
      __this_00 = (UnityEngine_Component *)func_0x00b85d88(unaff_r11 + -0xa8,0);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
      iVar7 = *in_stack_00000014;
      fVar13 = extraout_s0_02;
      fVar12 = extraout_s1_02;
      fVar14 = extraout_s2_02;
      fVar15 = extraout_s3_03;
      if (((*(byte *)(iVar7 + 0xb2) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar7 = *in_stack_0000000c;
        fVar13 = extraout_s0_03;
        fVar12 = extraout_s1_03;
        fVar14 = extraout_s2_03;
        fVar15 = extraout_s3_04;
      }
      if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0xc)) goto LAB_001a4f30;
    }
    else {
LAB_001a4f30:
      pvVar10 = *(void **)(unaff_r11 + -0x50);
      if (((*(byte *)(*in_stack_00000018 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000018 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar13 = extraout_s0_04;
        fVar12 = extraout_s1_04;
        fVar14 = extraout_s2_04;
        fVar15 = extraout_s3_05;
      }
      a.y = fVar12;
      a.x = fVar13;
      b.y = fVar15;
      b.x = fVar14;
      UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar10);
      uVar11 = uVar11 & 0xfffffff;
      if (extraout_r0 < unaff_s16) {
        unaff_s16 = extraout_r0;
        in_stack_0000001c = unaff_r8;
      }
    }
    do {
      do {
        do {
          do {
            unaff_r9 = unaff_r9 + 1;
            if (in_stack_00000020 == 0) {
              func_0x00bbf674();
            }
            if ((int)*(uint *)(in_stack_00000020 + 0xc) <= (int)unaff_r9) {
              return in_stack_0000001c;
            }
            if (*(uint *)(in_stack_00000020 + 0xc) <= unaff_r9) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            if (unaff_r5 == (int *)0x0) {
              func_0x00bbf674();
            }
            unaff_r8 = (Enemy *)(**(code **)(*unaff_r5 + 0x17c))();
            if (unaff_r8 == (Enemy *)0x0) {
LAB_001a4ac8:
              unaff_r8 = (Enemy *)0x0;
              pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
              func_0x00bbf674();
              unaff_r10 = 1;
            }
            else {
              uVar8 = (uint)*(byte *)(*in_stack_00000038 + 0xac);
              if ((*(byte *)((int)unaff_r8->klass + 0xac) < uVar8) ||
                 (*(int *)(*(int *)((int)unaff_r8->klass + 0x58) + uVar8 * 4 + -4) !=
                  *in_stack_00000038)) goto LAB_001a4ac8;
              unaff_r10 = 0;
              pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
            }
            pUVar9 = Enemy::GetTransform(unaff_r8,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar1 = UnityEngine.Transform::get_position(&UStack0000008c,pUVar9);
            fVar13 = UVar1.x;
            fVar12 = UVar1.y;
            fVar14 = UVar1.z;
            if (pUVar5 == (UnityEngine_Camera *)0x0) {
              func_0x00bbf674();
              fVar13 = extraout_s0;
              fVar12 = extraout_s1;
              fVar14 = extraout_s2;
            }
            uVar4 = 0;
            position.y = fVar12;
            position.x = fVar13;
            position.z = fVar14;
            pvVar17 = UStack0000008c.m_CachedPtr;
            UVar1 = UnityEngine.Camera::WorldToScreenPoint
                              ((UnityEngine_Camera *)&UStack00000080,position,pUVar5);
            pvVar10 = UStack00000080.m_CachedPtr;
            func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,unaff_r11 + -0x50,UStack00000080.klass,
                            UStack00000080.monitor,0,pvVar17,uVar4);
            fVar13 = *(float *)(unaff_r11 + -0x50);
            uVar11 = uVar11 & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f |
                     (uint)(fVar13 == 0.0) << 0x1e;
            uVar8 = uVar11 | (uint)NAN(fVar13) << 0x1c;
            bVar2 = (byte)(uVar11 >> 0x18);
            uVar11 = uVar8;
          } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1));
          iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(uVar8 >> 0x16) & 3);
          uVar11 = uVar8 & 0xfffffff;
        } while (fVar12 <= fVar13);
        fVar13 = *(float *)(unaff_r11 + -0x4c);
        uVar8 = uVar8 & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
        uVar11 = uVar8 | (uint)NAN(fVar13) << 0x1c;
        bVar2 = (byte)(uVar8 >> 0x18);
      } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1));
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      in_fpscr = uVar11 & 0xfffffff;
      uVar8 = in_fpscr | (uint)((float)pvVar10 < 0.0) << 0x1f |
              (uint)((float)pvVar10 == 0.0) << 0x1e;
      uVar11 = uVar8 | (uint)NAN((float)pvVar10) << 0x1c;
      fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(uVar11 >> 0x16) & 3);
      bVar2 = (byte)(uVar8 >> 0x18);
    } while (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) ||
            (uVar11 = in_fpscr, fVar12 <= fVar13));
    pUVar5 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (pUVar5 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
    __this = (TrackingGun *)UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    unaff_r4 = __this;
  } while( true );
}



// CMIGift_o* TrackingGun__GetNearestAimGift (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x194ff8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * TrackingGun::GetNearestAimGift(TrackingGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGun__Loop (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x195780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Loop(TrackingGun *__this,float deltaTime,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,2,in_cr2,in_cr1,in_cr8);
  *(undefined4 *)(in_r2 + 0x4c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGun__Attack (TrackingGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x196550

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Attack(TrackingGun *__this,float deltaTime,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGun__StopFire (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x196584

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::StopFire(TrackingGun *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)((int)method * 2) = 0xe3a01005;
  *(undefined4 *)((int)method + 0x20) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



