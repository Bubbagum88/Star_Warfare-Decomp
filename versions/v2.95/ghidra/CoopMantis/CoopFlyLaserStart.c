// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__CoopFlyLaserStart (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10ac28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyLaserStart(CoopMantis *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_00;
  undefined8 uVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  Mantis *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  float fVar13;
  UnityEngine_Transform *__this_02;
  void *pvVar14;
  UnityEngine_Transform *unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar16;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar17;
  float extraout_s2_03;
  float x;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float y_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z_00;
  float angle;
  undefined8 in_d16;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  undefined4 *puStack_114;
  undefined8 uStack_d4;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  UnityEngine_Transform *pUStack_98;
  undefined4 *puStack_94;
  UnityEngine_Transform *pUStack_90;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform *pUStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  GameWorld *pGStack_78;
  UnityEngine_Transform *pUStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  GameWorld *pGStack_64;
  UnityEngine_Transform *pUStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  undefined1 auStack_40 [4];
  GameWorld *pGStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar1 = auStack_40 + 0x38;
  if (cRam0141cfb8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar8;
    cRam0141cfb8 = '\x01';
  }
  __this_02 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  uStack_24 = 0;
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_20 = 0;
  pUVar11 = __this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUStack_88 = pUVar11;
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    iVar9 = *(int *)__this_02;
    __this_02 = (UnityEngine_Transform *)0x0;
    unaff_r8 = UnityEngine.Transform::FindChild
                         (pUVar11,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x44),(void *)0x0);
    pGStack_78 = (GameWorld *)0x0;
    UVar3.y = (float)extraout_s1;
    UVar3.x = (float)extraout_s0;
    UVar3.z = extraout_s2;
    UnityEngine.Vector3::_ctor(UVar3,x,y,z,&UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0),
       unaff_r8 != (UnityEngine_Transform *)0x0)) {
      UVar3 = UnityEngine.Transform::get_position(&UStack_34,unaff_r8);
      pUStack_88 = (UnityEngine_Transform *)0x0;
      if (__this_02 != (UnityEngine_Transform *)0x0) {
        pGStack_78 = (GameWorld *)0x0;
        UnityEngine.Transform::set_position(__this_02,UVar3,UStack_34.klass);
        if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
          __this_02 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
          UVar3 = UnityEngine.Vector3::get_down(auStack_40,(void *)0x0);
          pGStack_78 = pGStack_3c;
          pUStack_74 = pUStack_38;
          uStack_70 = 0;
          a.z = extraout_s3;
          a.x = UVar3.y;
          a.y = UVar3.z;
          UVar3 = UnityEngine.Vector3::op_Multiply
                            (&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,UVar3.x,a,(void *)0x0)
          ;
          pUStack_88 = (UnityEngine_Transform *)0x0;
          if (__this_02 != (UnityEngine_Transform *)0x0) {
            pGStack_78 = (GameWorld *)0x0;
            UnityEngine.Transform::Translate
                      (__this_02,UVar3,UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
            if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
              pUVar12 = (UnityEngine_Transform *)0x0;
              pUVar11 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
              pUStack_88 = pUVar12;
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                pGStack_78 = (GameWorld *)0x0;
                worldPosition.y = (float)extraout_s1_00;
                worldPosition.x = (float)extraout_s0_00;
                worldPosition.z = extraout_s2_00;
                UnityEngine.Transform::LookAt
                          (pUVar11,worldPosition,UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
                if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                  __this_02 = UnityEngine.GameObject::get_transform
                                        (__this->mantisLaserObj,(void *)0x0);
                  pUVar11 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)unaff_r8,(void *)0x0);
                  if (pUVar11 != (UnityEngine_Transform *)0x0) {
                    unaff_r8 = (UnityEngine_Transform *)0x0;
                    UnityEngine.Transform::get_position(&UStack_58,pUVar11);
                    UVar3 = UnityEngine.Vector3::get_up(&pGStack_64,(void *)0x0);
                    if (__this_02 != (UnityEngine_Transform *)0x0) {
                      pGStack_78 = pGStack_64;
                      pUStack_74 = pUStack_60;
                      uStack_70 = uStack_5c;
                      uStack_6c = 0x42a00000;
                      uStack_68 = 0;
                      axis.y = (float)extraout_s4;
                      axis.x = (float)extraout_s3_00;
                      axis.z = extraout_s5;
                      UnityEngine.Transform::RotateAround
                                (__this_02,UVar3,axis,angle,UStack_58.klass);
                      pUStack_88 = pUStack_60;
                      if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (__this->mantisLaserObj,true,(void *)0x0);
                        if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
                           (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (__this->mantisLaserObj,*(void **)PTR_DAT_0127d798),
                           pUVar10 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar10[1].monitor = (void *)__this->laserDamage;
                          pUVar10[1].m_UnityRuntimeReferenceData.instanceID = -0x3cfe0000;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_01 = (Mantis *)func_0x00e899f0();
  uStack_7c = 0x10ee0f;
  uStack_a4 = 0;
  uStack_9c = 0;
  fVar13 = __this_01[1].spawnCenter.y;
  fVar15 = extraout_s0_01;
  fVar16 = extraout_s1_01;
  fVar17 = extraout_s2_01;
  pUStack_90 = unaff_r8;
  pUStack_84 = __this_02;
  puStack_80 = puVar1;
  if (fVar13 != 0.0) {
    pvVar14 = __this_01[1].monitor;
    if (*(void **)((int)fVar13 + 0xc) <= pvVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar15 = extraout_s0_02;
      fVar16 = extraout_s1_02;
      fVar17 = extraout_s2_02;
    }
    value.y = fVar16;
    value.x = fVar15;
    value.z = fVar17;
    Mantis::set_DiveTargetPos(__this_01,value,*(void **)((int)fVar13 + (int)pvVar14 * 0xc + 0x10));
    UVar3 = Mantis::get_DiveTargetPos
                      ((Mantis *)&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    fVar15 = UVar3.x;
    fVar16 = UVar3.y;
    fVar17 = UVar3.z;
    if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar3 = UnityEngine.Transform::get_position(&UStack_bc,__this_01->enemyTransform);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_00;
      UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar3,b,(void *)0x0);
      uStack_9c = uStack_c0;
      uStack_a4 = uStack_c8;
      UVar3 = UnityEngine.Vector3::get_normalized(UVar3,&uStack_d4);
      (__this_01->dir).z = fStack_cc;
      (__this_01->dir).x = (float)(undefined4)uStack_d4;
      (__this_01->dir).y = (float)uStack_d4._4_4_;
      func_0x00e97d5c(UVar3.x,UVar3.y,UVar3.z,&pUStack_98,0x31,__this_01);
      (*(code *)*puStack_94)(pUStack_98,1);
      return;
    }
  }
  iVar9 = func_0x00e899f0(fVar15,fVar16,fVar17);
  if (*(int *)(iVar9 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      UVar3 = UnityEngine.Transform::get_position(&UStack_124,*(void **)(iVar9 + 0xc));
      fVar15 = UVar3.x;
      fVar16 = UVar3.y;
      fVar17 = UVar3.z;
      if (*(int *)(iVar9 + 0x37c) != 0) {
        fVar13 = extraout_s3_02;
        y_00 = extraout_s4_01;
        z_00 = extraout_s5_01;
        if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar15 = extraout_s0_03;
          fVar16 = extraout_s1_03;
          fVar17 = extraout_s2_03;
          fVar13 = extraout_s3_03;
          y_00 = extraout_s4_02;
          z_00 = extraout_s5_02;
        }
        uStack_12c = 0;
        uStack_130 = 0;
        uStack_128 = 0;
        __this_00.y = fVar16;
        __this_00.x = fVar15;
        __this_00.z = fVar17;
        UnityEngine.Vector3::_ctor(__this_00,fVar13,y_00,z_00,&uStack_130);
        uVar7 = uStack_128;
        uVar6 = uStack_12c;
        uVar8 = uStack_130;
        func_0x00e97d5c(&UStack_124.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar9);
        (*(code *)*puStack_114)(UStack_124.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar6,uVar7);
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x248);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  iVar9 = *(int *)(iVar9 + 8);
  fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = extraout_r0;
    return;
  }
  iVar9 = func_0x00e899f0(fVar15,extraout_s1_04);
  if (*(char *)(iVar9 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar9 = *(int *)(iVar9 + 8);
    if (iVar9 == 0) {
      iVar9 = func_0x00e899f0();
      if (*(int *)(iVar9 + 8) != 0) {
        return;
      }
      iVar9 = func_0x00e899f0(0);
      if (*(char *)(iVar9 + 0xc) == '\0') {
        return;
      }
      fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar9 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar15 = *(float *)(iVar9 + 8);
      }
      uVar2 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_06,fVar15),2,0x20);
      if (iVar9 != 0) {
        return;
      }
      iVar9 = func_0x00e899f0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar5 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar9 + 0x10) = 1;
      *(undefined1 *)(iVar9 + 0x11) = 1;
      *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar9 + 0x18) = 1;
      *(undefined1 *)(iVar9 + 0x19) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
      puVar4 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar5;
      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar4;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar9);
      return;
    }
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_05,*(undefined4 *)(iVar9 + 8)),2,0x20);
    if (*(float *)(iVar9 + 0xc) < (float)uVar2) {
      return;
    }
  }
  return;
}
