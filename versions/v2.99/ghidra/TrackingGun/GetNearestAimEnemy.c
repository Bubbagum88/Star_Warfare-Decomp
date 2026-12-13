// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
