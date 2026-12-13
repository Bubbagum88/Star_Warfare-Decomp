// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Dragon__NeedMoveDown (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f1ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::NeedMoveDown(Dragon *__this,void *method)

{
  void *method_00;
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  EnemyBoss *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar5;
  Timer *pTVar6;
  EnemyState *extraout_r0;
  undefined *method_01;
  undefined4 *puVar7;
  int iVar8;
  EnemyState *pEVar9;
  undefined *puVar10;
  undefined4 uVar11;
  EnemyState *pEVar12;
  UnityEngine_Object *original;
  float deltaTime;
  float extraout_s0;
  UnityEngine_Vector3 UVar13;
  undefined4 extraout_s3;
  undefined1 auVar17 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  float x;
  float d;
  undefined4 extraout_s3_00;
  float x_00;
  UnityEngine_Quaternion UVar16;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  EnemyState *pEStack_e8;
  undefined *puStack_e4;
  UnityEngine_Animation **ppUStack_e0;
  undefined4 uStack_dc;
  EnemyState *pEStack_d8;
  undefined4 uStack_d4;
  EnemyState *pEStack_d0;
  undefined *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  EnemyState *pEStack_bc;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [24];
  void *apvStack_98 [3];
  undefined4 uStack_8c;
  EnemyState *pEStack_88;
  undefined *puStack_84;
  UnityEngine_Transform UStack_80;
  undefined4 uStack_70;
  EnemyState *pEStack_6c;
  undefined1 auStack_68 [24];
  void *pvStack_50;
  undefined *puStack_4c;
  EnemyState *pEStack_48;
  UnityEngine_Animation *pUStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  void *pvStack_20;
  
  if (cRam0141d020 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d020 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    auVar14._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_24,__this->enemyTransform);
    puVar10 = PTR_DAT_0127cb44;
    auVar14._12_4_ = extraout_s3;
    auVar17 = auVar14._4_12_;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar10;
      auVar17 = extraout_var;
    }
    auVar15._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
    auVar15._4_12_ = auVar17;
    uVar18 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
    uVar18 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_20),uVar18,2,0x20);
    return 0.1 < (float)uVar18;
  }
  deltaTime = (float)func_0x00e899f0();
  __this_00 = __this->klass;
  pUStack_2c = __this->animation;
  uStack_28 = 0x11323f;
  if (cRam0141d024 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1a8,method_01,__this->monitor,__this->enemyObject);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1f8);
    *(undefined4 *)PTR_DAT_0127da7c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1f9);
    *(undefined4 *)PTR_DAT_0127da80 = uVar3;
    cRam0141d024 = '\x01';
    deltaTime = extraout_s0;
  }
  puStack_4c = (undefined *)0x0;
  pvStack_50 = (void *)0x0;
  pEStack_48 = (EnemyState *)0x0;
  EnemyBoss::DoLogic(__this_00,deltaTime,method_01);
  pEVar9 = __this_00->trails;
  puVar10 = method_01;
  if (pEVar9 == (EnemyState *)0x0) goto LAB_00113640;
  if (pEVar9[1].monitor == (void *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar10 = method_01;
  if (pEVar9[2].klass == (UnityEngine_GameObject *)0x0) goto LAB_00113640;
  __this_01 = UnityEngine.GameObject::get_transform(pEVar9[2].klass,(void *)0x0);
  puVar10 = method_01;
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_68 + 0xc),__this_00->enemyTransform);
  pEVar9 = (EnemyState *)0x0;
  puVar10 = method_01;
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  UVar13 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_68,__this_00->enemyTransform);
  uStack_70 = 0;
  UStack_80.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pEStack_6c = (EnemyState *)0x0;
  pEStack_d8 = (EnemyState *)0x0;
  UnityEngine.Vector3::_ctor(UVar13,x,y,z,&UStack_80.m_UnityRuntimeReferenceData.cachedPtr);
  puVar10 = method_01;
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  UVar13 = UnityEngine.Transform::get_forward(&UStack_80,__this_00->enemyTransform);
  pEStack_d8 = (EnemyState *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
  uStack_d4 = 0x41200000;
  pEStack_d0 = (EnemyState *)0x0;
  UVar13 = UnityEngine.Vector3::op_Multiply(&uStack_8c,UVar13,d,(void *)0x0);
  pEStack_d8 = pEStack_6c;
  uStack_d4 = uStack_8c;
  pEStack_d0 = pEStack_88;
  puStack_cc = puStack_84;
  uStack_c8 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UVar13 = UnityEngine.Vector3::op_Addition(apvStack_98,UVar13,b,(void *)0x0);
  pEVar9 = pEStack_88;
  puVar10 = puStack_84;
  if (__this_01 == (UnityEngine_Transform *)0x0) goto LAB_00113640;
  pEStack_d8 = (EnemyState *)0x0;
  UnityEngine.Transform::set_position(__this_01,UVar13,apvStack_98[0]);
  if ((Timer *)__this_00[1].animation == (Timer *)0x0) goto LAB_00113640;
  bVar1 = Timer::Ready((Timer *)__this_00[1].animation,(void *)0x0);
  puVar10 = PTR_DAT_0127d6f4;
  if (bVar1) {
    pEVar12 = __this_00->state;
    iVar4 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar10;
    }
    puVar7 = *(undefined4 **)(iVar4 + 0x50);
    if (pEVar12 != (EnemyState *)puVar7[2]) {
      pEVar12 = __this_00->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar10;
        puVar7 = *(undefined4 **)(iVar4 + 0x50);
      }
      if (pEVar12 != (EnemyState *)puVar7[0xf]) {
        pEVar12 = __this_00->state;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar10;
          puVar7 = *(undefined4 **)(iVar4 + 0x50);
        }
        if (pEVar12 != (EnemyState *)puVar7[6]) {
          pEVar12 = __this_00->state;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar10;
            puVar7 = *(undefined4 **)(iVar4 + 0x50);
          }
          if (pEVar12 != (EnemyState *)puVar7[0xd]) {
            pEVar12 = __this_00->state;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar10;
              puVar7 = *(undefined4 **)(iVar4 + 0x50);
            }
            if (pEVar12 != (EnemyState *)puVar7[3]) {
              pEVar12 = __this_00->state;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar10;
                puVar7 = *(undefined4 **)(iVar4 + 0x50);
              }
              if (pEVar12 != (EnemyState *)*puVar7) {
                pEVar12 = __this_00->state;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar10;
                  puVar7 = *(undefined4 **)(iVar4 + 0x50);
                }
                if (pEVar12 != (EnemyState *)puVar7[1]) {
                  pEVar9 = __this_00->state;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    puVar7 = *(undefined4 **)(*(int *)puVar10 + 0x50);
                  }
                  puStack_84 = puVar10;
                  if (pEVar9 != (EnemyState *)puVar7[8]) goto LAB_00113554;
                }
              }
            }
          }
        }
      }
    }
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da7c,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar5;
    }
    if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_b0 + 0xc),__this_00->enemyTransform);
    if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00113640;
    UVar13 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_b0,__this_00->enemyTransform);
    pEStack_d8 = (EnemyState *)0x0;
    UnityEngine.Vector3::_ctor(UVar13,x_00,y_00,z_00,&pvStack_50);
    pEVar9 = pEStack_48;
    puVar10 = puStack_4c;
    method_00 = pvStack_50;
    UVar16 = UnityEngine.Quaternion::get_identity(&uStack_c0,(void *)0x0);
    pEStack_d8 = pEVar9;
    uStack_d4 = uStack_c0;
    pEStack_d0 = pEStack_bc;
    puStack_cc = puStack_b8;
    uStack_c8 = uStack_b4;
    uStack_c4 = 0;
    rotation.x = UVar16.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar16._0_12_,rotation,method_00);
    if ((Timer *)__this_00[1].animation == (Timer *)0x0) goto LAB_00113640;
    Timer::Do((Timer *)__this_00[1].animation,(void *)0x0);
    puStack_84 = puVar10;
  }
LAB_00113554:
  puVar10 = puStack_84;
  pTVar6 = (Timer *)__this_00[1].spawnCenter.y;
  if (pTVar6 == (Timer *)0x0) {
LAB_00113640:
    uVar3 = func_0x00e899f0();
    uStack_dc = 0x113645;
    pEStack_e8 = pEVar9;
    puStack_e4 = puVar10;
    ppUStack_e0 = &pUStack_2c;
    if (cRam0141d028 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar4 = func_0x00e8e7f8(0xc2);
      *(int *)PTR_DAT_0127c980 = iVar4;
      cRam0141d028 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)PTR_DAT_0127c980;
    }
    uVar11 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xb4);
    func_0x00e97d5c(&uStack_f0,6,uVar3);
    uVar2 = (*(code *)*puStack_ec)(uStack_f0,uVar11,8);
    return (bool)uVar2;
  }
  bVar1 = Timer::Ready(pTVar6,(void *)0x0);
  puVar10 = PTR_DAT_0127d6f4;
  pEVar12 = (EnemyState *)(uint)bVar1;
  if (pEVar12 == (EnemyState *)0x1) {
    pEVar12 = __this_00->state;
    iVar4 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar10;
    }
    iVar8 = *(int *)(iVar4 + 0x50);
    if (pEVar12 != *(EnemyState **)(iVar8 + 8)) {
      pEVar12 = __this_00->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar10;
        iVar8 = *(int *)(iVar4 + 0x50);
      }
      if (pEVar12 != *(EnemyState **)(iVar8 + 0x18)) {
        pEVar12 = __this_00->state;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar10;
          iVar8 = *(int *)(iVar4 + 0x50);
        }
        if (pEVar12 != *(EnemyState **)(iVar8 + 0x34)) {
          pEVar12 = __this_00->state;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar10;
            iVar8 = *(int *)(iVar4 + 0x50);
          }
          if (pEVar12 != *(EnemyState **)(iVar8 + 0xc)) {
            pEVar9 = __this_00->state;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)(*(int *)puVar10 + 0x50);
            }
            pEVar12 = *(EnemyState **)(iVar8 + 4);
            if (pEVar9 != pEVar12) goto LAB_00113638;
          }
        }
      }
    }
    EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127da80,(void *)0x0);
    pTVar6 = (Timer *)__this_00[1].spawnCenter.y;
    if (pTVar6 == (Timer *)0x0) goto LAB_00113640;
    Timer::Do(pTVar6,(void *)0x0);
    pEVar12 = extraout_r0;
  }
LAB_00113638:
  return SUB41(pEVar12,0);
}
