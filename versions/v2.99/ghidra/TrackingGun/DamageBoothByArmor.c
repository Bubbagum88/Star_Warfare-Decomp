// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
