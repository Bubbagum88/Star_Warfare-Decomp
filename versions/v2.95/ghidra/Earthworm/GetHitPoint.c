// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Earthworm__GetHitPoint (Earthworm_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11796c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::GetHitPoint(Earthworm *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  UnityEngine_Camera *__this_04;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Camera *__this_05;
  UnityEngine_GUILayer *method_00;
  int iVar6;
  void *pvVar7;
  uint extraout_r3;
  uint extraout_r3_00;
  float fVar8;
  float extraout_s2;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_01;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  float d_03;
  undefined4 extraout_s3_05;
  float d_04;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float d_05;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined8 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Collider *pUVar13;
  float fVar14;
  float fVar15;
  UnityEngine_RaycastHit *pUVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined8 uStack_200;
  float fStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  void *pvStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined1 auStack_1dc [12];
  undefined1 auStack_1d0 [12];
  UnityEngine_Transform UStack_1c4;
  undefined1 auStack_1ac [12];
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  undefined1 auStack_17c [12];
  undefined1 auStack_170 [12];
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  UnityEngine_Transform UStack_14c;
  undefined8 uStack_13c;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  undefined8 uStack_110;
  float fStack_108;
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  float fStack_b8;
  void *pvStack_b4;
  undefined1 auStack_b0 [24];
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [4];
  void *pvStack_88;
  undefined1 auStack_84 [8];
  UnityEngine_ReferenceData UStack_7c;
  float fStack_74;
  UnityEngine_RaycastHit UStack_70;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  UnityEngine_Collider *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  void *pvStack_24;
  
  if (cRam0141d0f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    cRam0141d0f4 = '\x01';
  }
  UStack_70.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_44 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fStack_30 = 0.0;
  pvStack_24 = (void *)0x0;
  fStack_34 = 0.0;
  UStack_70.m_Normal.y = 0.0;
  UStack_70.m_Point.x = 0.0;
  UStack_70.m_Normal.z = UStack_70.m_Point.y;
  UStack_70.m_FaceID = (int)UStack_70.m_Point.z;
  UStack_70.m_Distance = UStack_70.m_Normal.x;
  UStack_70.m_UV.x = UStack_70.m_Point.y;
  UStack_70.m_UV.y = UStack_70.m_Point.z;
  UStack_70.m_Collider = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  fStack_40 = UStack_70.m_Point.y;
  fStack_3c = UStack_70.m_Point.z;
  pUStack_38 = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  UnityEngine.Vector3::get_zero(&UStack_7c,(void *)0x0);
  hitPoint->z = fStack_74;
  hitPoint->x = (float)UStack_7c.instanceID;
  hitPoint->y = (float)UStack_7c.cachedPtr;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       method_00 != (UnityEngine_GUILayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_84,method_00);
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar9._0_8_ = ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_8c,method_00);
      auVar9._8_4_ = extraout_s2;
      auVar10._4_8_ = auVar9._4_8_;
      auVar10._0_4_ = pvStack_88;
      uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uStack_94 = 0;
      pvStack_98 = (void *)0x0;
      UVar11._0_8_ = FloatVectorSub(uVar12,auVar10._0_8_,2,0x20);
      UVar11.z = extraout_s2;
      uStack_90 = 0;
      UnityEngine.Vector3::_ctor(UVar11,x,y,z,&pvStack_98);
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_b0 + 0xc),UVar11,__this_04);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar11 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b0,pUVar5);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar11 = UnityEngine.Vector3::op_Subtraction
                           (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b,(void *)0x0);
        pvStack_24 = pvStack_b4;
        uStack_2c._0_4_ = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        uStack_2c._4_4_ = fStack_b8;
        UnityEngine.Vector3::Normalize(UVar11,&uStack_2c);
        UVar11 = UnityEngine.Transform::get_position(&UStack_c8,pUVar5);
        __this_00.m_Origin.y = (float)UStack_c8.klass;
        __this_00.m_Origin.x = (float)&fStack_44;
        __this_00.m_Origin.z = (float)UStack_c8.monitor;
        __this_00.m_Direction.x = (float)UStack_c8.m_UnityRuntimeReferenceData.instanceID;
        __this_00.m_Direction.y = (float)uStack_2c;
        __this_00.m_Direction.z = uStack_2c._4_4_;
        direction.y = (float)extraout_s4_00;
        direction.x = (float)extraout_s3_00;
        direction.z = extraout_s5_00;
        UnityEngine.Ray::_ctor(__this_00,UVar11,direction,pvStack_24);
        fVar8 = UVar11.x;
        piVar18 = (int *)PTR_DAT_0127d378;
        if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
          UStack_70.m_Point.x = 0.0;
        }
        else {
          fVar8 = (float)_memset(&UStack_70,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
        }
        fVar15 = fStack_30;
        fVar14 = fStack_34;
        pUVar13 = pUStack_38;
        puVar1 = PTR_DAT_0127cc1c;
        ray.m_Origin.y = fStack_40;
        ray.m_Origin.x = fStack_44;
        ray.m_Origin.z = fStack_3c;
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          fVar8 = (float)func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        pvVar7 = (void *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0xc) & 0x1f));
        pUVar16 = &UStack_70;
        uVar4 = 0x42c80000;
        uVar17 = 0;
        ray.m_Direction.y = fVar14;
        ray.m_Direction.x = (float)pUVar13;
        ray.m_Direction.z = fVar15;
        bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar16,fVar8,0x42c80000,pvVar7);
        if (bVar2) {
          __this_03.m_Normal.z = fVar14;
          __this_03.m_Normal.y = (float)pUVar13;
          __this_03.m_FaceID = (int)fVar15;
          __this_03.m_Distance = (float)pUVar16;
          __this_03.m_UV.x = (float)uVar4;
          __this_03.m_UV.y = (float)pvVar7;
          __this_03.m_Collider = (UnityEngine_Collider *)uVar17;
          __this_03.m_Point.y = (float)&UStack_70;
          __this_03.m_Point.x = (float)auStack_d4;
          __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
          __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
          UVar11 = UnityEngine.RaycastHit::get_point(__this_03,piVar18);
          UVar11 = UnityEngine.Vector3::op_Multiply(auStack_e0,UVar11,d,(void *)0x0);
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_01;
          UnityEngine.Vector3::op_Addition(auStack_ec,UVar11,b_00,(void *)0x0);
          UVar11 = UnityEngine.Vector3::get_down(auStack_f8,(void *)0x0);
          UVar11 = UnityEngine.Vector3::op_Multiply(auStack_104,UVar11,d_00,(void *)0x0);
          b_01.y = (float)extraout_s4_02;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_02;
          UnityEngine.Vector3::op_Addition(&uStack_110,UVar11,b_01,(void *)0x0);
LAB_0011bee4:
          hitPoint->z = fStack_108;
          hitPoint->x = (float)(int)uStack_110;
          hitPoint->y = (float)(int)((ulonglong)uStack_110 >> 0x20);
          return true;
        }
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_11c,pUVar5);
          UVar11 = UnityEngine.Vector3::get_up(auStack_128,(void *)0x0);
          UVar11 = UnityEngine.Vector3::op_Multiply(auStack_134,UVar11,d_01,(void *)0x0);
          b_02.y = (float)extraout_s4_03;
          b_02.x = (float)extraout_s3_03;
          b_02.z = extraout_s5_03;
          UnityEngine.Vector3::op_Addition
                    (&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_02,(void *)0x0);
          if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar5 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position(&UStack_14c,pUVar5);
            UVar11 = UnityEngine.Vector3::get_up(auStack_158,(void *)0x0);
            a.x = UnityEngine.Random::Range((void *)0x0,UVar11.x,UVar11.y,(void *)0xbf800000);
            a.y = (float)(int)extraout_var;
            a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            UVar11 = UnityEngine.Vector3::op_Multiply(auStack_164,a,d_02,(void *)0x0);
            b_03.y = (float)extraout_s4_04;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_04;
            UnityEngine.Vector3::op_Addition(auStack_170,UVar11,b_03,(void *)0x0);
            UVar11 = UnityEngine.Vector3::get_right(auStack_17c,(void *)0x0);
            a_00.x = UnityEngine.Random::Range((void *)0x0,UVar11.x,UVar11.y,(void *)0xbf800000);
            a_00.y = (float)(int)extraout_var_00;
            a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            UVar11 = UnityEngine.Vector3::op_Multiply(auStack_188,a_00,d_03,(void *)0x0);
            b_04.y = (float)extraout_s4_05;
            b_04.x = (float)extraout_s3_05;
            b_04.z = extraout_s5_05;
            UnityEngine.Vector3::op_Addition(auStack_194,UVar11,b_04,(void *)0x0);
            UVar11 = UnityEngine.Vector3::get_forward(auStack_1a0,(void *)0x0);
            a_01.x = UnityEngine.Random::Range((void *)0x0,UVar11.x,UVar11.y,(void *)0xbf800000);
            a_01.y = (float)(int)extraout_var_01;
            a_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            UVar11 = UnityEngine.Vector3::op_Multiply(auStack_1ac,a_01,d_04,(void *)0x0);
            b_05.y = (float)extraout_s4_06;
            b_05.x = (float)extraout_s3_06;
            b_05.z = extraout_s5_06;
            UnityEngine.Vector3::op_Addition
                      (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_05,(void *)0x0);
            if ((__this->player != (Player *)0x0) &&
               (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              UVar11 = UnityEngine.Transform::get_position(&UStack_1c4,pUVar5);
              b_06.y = (float)extraout_s4_07;
              b_06.x = (float)extraout_s3_07;
              b_06.z = extraout_s5_07;
              UnityEngine.Vector3::op_Subtraction(auStack_1d0,UVar11,b_06,(void *)0x0);
              UVar11 = UnityEngine.Vector3::get_up(auStack_1dc,(void *)0x0);
              UVar11 = UnityEngine.Vector3::op_Multiply(auStack_1e8,UVar11,d_05,(void *)0x0);
              b_07.y = (float)extraout_s4_08;
              b_07.x = (float)extraout_s3_08;
              b_07.z = extraout_s5_08;
              UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_1f4,UVar11,b_07,(void *)0x0);
              __this_01.m_Direction.z = (float)uStack_1f0;
              __this_01.m_Direction.y = (float)uStack_1f4;
              __this_01.m_Origin.y = (float)UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
              __this_01.m_Origin.x = (float)&fStack_44;
              __this_01.m_Origin.z = (float)(undefined4)uStack_13c;
              __this_01.m_Direction.x = (float)uStack_13c._4_4_;
              direction_00.y = (float)b_07.y;
              direction_00.x = (float)extraout_s3_09;
              direction_00.z = b_07.z;
              UnityEngine.Ray::_ctor(__this_01,UVar11,direction_00,pvStack_1ec);
              fVar8 = UVar11.x;
              if ((*(byte *)(*piVar18 + 0xac) & 1) == 0) {
                UStack_70.m_Point.x = 0.0;
              }
              else {
                fVar8 = (float)_memset(&UStack_70,0,*(int *)(*piVar18 + 0x78) + -8);
              }
              fVar15 = fStack_30;
              fVar14 = fStack_34;
              pUVar13 = pUStack_38;
              iVar6 = *(int *)puVar1;
              ray_00.m_Origin.y = fStack_40;
              ray_00.m_Origin.x = fStack_44;
              ray_00.m_Origin.z = fStack_3c;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                fVar8 = (float)func_0x00e97f1c();
                iVar6 = *(int *)puVar1;
              }
              pvVar7 = (void *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 0xc) & 0x1f));
              pUVar16 = &UStack_70;
              uVar4 = 0x42c80000;
              uVar17 = 0;
              ray_00.m_Direction.y = fVar14;
              ray_00.m_Direction.x = (float)pUVar13;
              ray_00.m_Direction.z = fVar15;
              bVar2 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray_00,pUVar16,fVar8,0x42c80000,pvVar7);
              if (!bVar2) {
                return false;
              }
              __this_02.m_Normal.z = fVar14;
              __this_02.m_Normal.y = (float)pUVar13;
              __this_02.m_FaceID = (int)fVar15;
              __this_02.m_Distance = (float)pUVar16;
              __this_02.m_UV.x = (float)uVar4;
              __this_02.m_UV.y = (float)pvVar7;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar17;
              __this_02.m_Point.y = (float)&UStack_70;
              __this_02.m_Point.x = (float)&uStack_200;
              __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_02,piVar18);
              fStack_108 = fStack_1f8;
              uStack_110 = uStack_200;
              goto LAB_0011bee4;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar6 + 0x20) = 0x40a00000;
  *(undefined4 *)(iVar6 + 0x24) = 0x3f800000;
  *(undefined1 *)(iVar6 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*pcRam014249f4)(iVar6);
  return (bool)uVar3;
}
