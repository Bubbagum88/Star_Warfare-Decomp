// ItemScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ItemScript___ctor (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::_ctor(ItemScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *__this_00;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  float in_s3;
  float extraout_s3;
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  if (cRam0141daf8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141daf8 = '\x01';
    in_s3 = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  uStack_18 = 0;
  uStack_1c = 0;
  fStack_14 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_1c);
  (__this->rotationSpeed).z = fStack_14;
  (__this->rotationSpeed).x = (float)uStack_1c;
  (__this->rotationSpeed).y = (float)uStack_18;
  __this->enableUpandDown = true;
  puVar1 = PTR_DAT_0127ccb4;
  __this->moveSpeed = 0.2;
  __this->HighPos = 1.2;
  __this->LowPos = 1.0;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->lastPickUpRequestTimer = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void ItemScript__Start (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18ad4c

/* WARNING: Removing unreachable block (ram,0x001993e2) */
/* WARNING: Removing unreachable block (ram,0x001993f2) */
/* WARNING: Removing unreachable block (ram,0x001993f6) */
/* WARNING: Removing unreachable block (ram,0x001993fa) */
/* WARNING: Removing unreachable block (ram,0x001993fc) */
/* WARNING: Removing unreachable block (ram,0x001993fe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::Start(ItemScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  Timer *pTVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar3 = __this->lastPickUpRequestTimer;
  if (pTVar3 == (Timer *)0x0) {
    pTVar3 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar3->info;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = -9999.0;
    pTVar6->interval = 3.0;
    pTVar3->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar7 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return;
    }
  }
  return;
}



// void ItemScript__Update (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18ad6c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::Update(ItemScript *__this,void *method)

{
  undefined1 *puVar1;
  short sequenceID;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar6;
  undefined1 **extraout_r0_00;
  UnityEngine_Transform *pUVar7;
  undefined1 **extraout_r0_01;
  UnityEngine_Component *__this_00;
  undefined4 uVar8;
  UnityEngine_Collider *__this_01;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  GameApp *pGVar12;
  GameMode *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  PickUpItemRequest *__this_05;
  NetworkManager *__this_06;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Component *pUVar13;
  undefined4 extraout_r0_04;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Component *pUVar14;
  undefined1 **ppuVar15;
  void **ppvVar16;
  int unaff_r8;
  UnityEngine_ReferenceData *pUVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float x_00;
  float y;
  float y_00;
  float z;
  float z_00;
  float fVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  code *pcStack_d4;
  int iStack_d0;
  UnityEngine_Component *pUStack_cc;
  UnityEngine_Component *pUStack_c8;
  UnityEngine_Component UStack_c4;
  UnityEngine_Component *pUStack_b4;
  undefined1 **ppuStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [24];
  UnityEngine_Transform UStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  UnityEngine_Transform UStack_44;
  
  puVar1 = auStack_5c + 0x54;
  fVar18 = __this->deltaTime;
  ppuVar15 = (undefined1 **)0x0;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar19 = CONCAT44(extraout_r0,extraout_r0);
  uVar20 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18),uVar19,2);
  __this->deltaTime = (float)uVar20;
  if ((float)uVar20 < 0.03) {
    return;
  }
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  fStack_a0 = __this->deltaTime;
  fStack_a4 = (__this->rotationSpeed).z;
  uStack_9c = 0;
  UVar2.y = (float)extraout_s1;
  UVar2.x = fStack_a0;
  UVar2.z = extraout_s2;
  UVar2 = UnityEngine.Vector3::op_Multiply
                    (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,UVar2,d,(void *)0x0);
  pUVar14 = (UnityEngine_Component *)0x0;
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    unaff_r8 = 0;
    fStack_a4 = 0.0;
    UnityEngine.Transform::Rotate(pUVar6,UVar2,UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->enableUpandDown == false) {
LAB_0018ef52:
      __this->deltaTime = 0.0;
      return;
    }
    pUVar14 = (UnityEngine_Component *)(uint)__this->moveUp;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      if (pUVar14 == (UnityEngine_Component *)0x0) {
        pUVar14 = (UnityEngine_Component *)0x0;
        UVar2 = UnityEngine.Transform::get_position(&UStack_44,pUVar6);
        uVar20 = FloatVectorMult(CONCAT44(extraout_s3_00,__this->moveSpeed),
                                 CONCAT44(UVar2.y,__this->deltaTime),2,0x20);
        fStack_a4 = 0.0;
        UnityEngine.Mathf::MoveTowards
                  ((void *)0x0,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),__this->moveSpeed,
                   UStack_44.monitor);
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        ppuVar15 = extraout_r0_01;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          pUVar14 = (UnityEngine_Component *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar7);
          pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar7);
            uStack_64 = 0;
            UStack_74.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            uStack_60 = 0;
            fStack_a4 = 0.0;
            UnityEngine.Vector3::_ctor
                      (UVar2,x_00,y_00,z_00,&UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              fStack_a4 = 0.0;
              value.y = (float)extraout_s1_01;
              value.x = (float)extraout_s0_00;
              value.z = extraout_s2_01;
              UnityEngine.Transform::set_position
                        (pUVar6,value,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
              if ((float)extraout_r0_01 <= __this->LowPos) {
                __this->moveUp = true;
              }
              goto LAB_0018ef52;
            }
          }
        }
      }
      else {
        pUVar14 = (UnityEngine_Component *)0x0;
        UVar2 = UnityEngine.Transform::get_position(&UStack_74,pUVar6);
        uVar20 = FloatVectorMult(CONCAT44(extraout_s3,__this->moveSpeed),
                                 CONCAT44(UVar2.y,__this->deltaTime),2,0x20);
        fStack_a4 = 0.0;
        UnityEngine.Mathf::MoveTowards
                  ((void *)0x0,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),__this->moveSpeed,
                   UStack_74.monitor);
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        ppuVar15 = extraout_r0_00;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          pUVar14 = (UnityEngine_Component *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_8c + 0xc),pUVar7);
          pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8c,pUVar7);
            uStack_94 = 0;
            pvStack_98 = (void *)0x0;
            uStack_90 = 0;
            fStack_a4 = 0.0;
            UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_98);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              fStack_a4 = 0.0;
              value_00.y = (float)extraout_s1_00;
              value_00.x = (float)extraout_s0;
              value_00.z = extraout_s2_00;
              UnityEngine.Transform::set_position(pUVar6,value_00,pvStack_98);
              if (__this->HighPos <= (float)extraout_r0_00) {
                __this->moveUp = false;
              }
              goto LAB_0018ef52;
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  pUVar13 = (UnityEngine_Component *)((ulonglong)uVar20 >> 0x20);
  __this_00 = (UnityEngine_Component *)uVar20;
  *extraout_r2 = uVar20;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2 + 2) = puVar1;
  UStack_c4.m_UnityRuntimeReferenceData.cachedPtr = (void *)((int)&__this[-4].rotationSpeed.x + 3);
  uStack_a8 = 0x18ef6b;
  UStack_c4.m_UnityRuntimeReferenceData.instanceID = unaff_r8;
  pUStack_b4 = pUVar14;
  ppuStack_b0 = ppuVar15;
  puStack_ac = puVar1;
  if (cRam0141dafc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2c7);
    *(undefined4 *)PTR_DAT_0127e33c = uVar8;
    cRam0141dafc = '\x01';
  }
  if (__this_00[4].klass != (Timer *)0x0) {
    bVar5 = Timer::Ready(__this_00[4].klass,(void *)0x0);
    if (!bVar5) {
      return;
    }
    if (((pUVar13 != (UnityEngine_Component *)0x0) &&
        (__this_01 = UnityEngine.Component::get_collider(pUVar13,(void *)0x0),
        __this_01 != (UnityEngine_Collider *)0x0)) &&
       (pUVar9 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_01,(void *)0x0),
       pUVar9 != (UnityEngine_GameObject *)0x0)) {
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar11 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      pUVar13 = (UnityEngine_Component *)PTR_DAT_0127cb14;
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_02 != (GameMode *)0x0)) {
        bVar5 = GameMode::IsSingle(__this_02,(void *)0x0);
        if (bVar5) {
          if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar12 != (GameApp *)0x0) &&
              (__this_03 = GameApp::GetGameWorld(pGVar12,(void *)0x0), __this_03 != (GameWorld *)0x0
              )) && (__this_04 = GameWorld::GetPlayer(__this_03,(void *)0x0),
                    __this_04 != (LocalPlayer *)0x0)) {
            Player::OnPickUp((Player *)__this_04,(int)__this_00[1].klass,
                             __this_00[3].m_UnityRuntimeReferenceData.instanceID,(void *)0x0);
            pUVar9 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
LAB_0018f11e:
            pUVar14 = pUStack_b4;
            if (__this_00[4].klass != (void *)0x0) {
              ppuStack_b0 = UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
              iVar10 = *(int *)((int)__this_00[4].klass + 8);
              fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (iVar10 != 0) {
                *(undefined4 *)(iVar10 + 8) = extraout_r0_02;
                return;
              }
              iVar10 = func_0x00e899f0(fVar18,extraout_s1_02);
              pUStack_b4 = (UnityEngine_Component *)(Timer::Ready + 1);
              UStack_c4.m_UnityRuntimeReferenceData.instanceID = 0;
              if (*(char *)(iVar10 + 0xc) == '\0') {
                return;
              }
              UStack_c4.m_UnityRuntimeReferenceData.cachedPtr = &puStack_ac;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar11 = *(int *)(iVar10 + 8);
              if (iVar11 != 0) {
                uVar20 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_s1_03,*(undefined4 *)(iVar11 + 8)),2,0x20)
                ;
                if ((float)uVar20 <= *(float *)(iVar11 + 0xc)) {
                  return;
                }
                return;
              }
              iVar11 = func_0x00e899f0();
              UStack_c4.monitor = Timer::GetInterval + 1;
              pUStack_cc = &UStack_c4;
              if (*(int *)(iVar11 + 8) != 0) {
                return;
              }
              UStack_c4.klass = &UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
              pUVar13 = (UnityEngine_Component *)func_0x00e899f0(0);
              pUStack_c8 = (UnityEngine_Component *)0x19948b;
              pUVar17 = (UnityEngine_ReferenceData *)&iStack_d0;
              if (*(char *)&(pUVar13->m_UnityRuntimeReferenceData).cachedPtr == '\0') {
                return;
              }
              iStack_d0 = iVar10;
              fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar10 = (pUVar13->m_UnityRuntimeReferenceData).instanceID;
              if (iVar10 != 0) {
                uVar19 = CONCAT44(extraout_r0_04,extraout_r0_04);
                fVar18 = *(float *)(iVar10 + 8);
              }
              uVar20 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_04,fVar18),2,0x20);
              if (iVar10 != 0) {
                return;
              }
              iVar10 = func_0x00e899f0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
              pcStack_d4 = TwoUVAnimationScript::_ctor + 1;
              if (cRam0141dc80 == '\0') {
                uVar8 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar8;
                uVar8 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
                cRam0141dc80 = '\x01';
              }
              puVar4 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar10 + 0x10) = 1;
              *(undefined1 *)(iVar10 + 0x11) = 1;
              *(undefined4 *)(iVar10 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar10 + 0x18) = 1;
              *(undefined1 *)(iVar10 + 0x19) = 1;
              *(undefined4 *)(iVar10 + 0x1c) = 0x3f800000;
              puVar3 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)puVar4;
              *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)puVar3;
              ppvVar16 = &pUStack_cc;
              goto UnityEngine_MonoBehaviour__ctor;
            }
          }
        }
        else {
          sequenceID = *(short *)&__this_00[3].m_UnityRuntimeReferenceData.cachedPtr;
          __this_05 = (PickUpItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e33c);
          PickUpItemRequest::_ctor(__this_05,sequenceID,(void *)0x0);
          if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_06 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             __this_06 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
            goto LAB_0018f11e;
          }
        }
      }
    }
  }
  pUVar17 = &UStack_c4.m_UnityRuntimeReferenceData;
  iVar10 = func_0x00e899f0();
  UStack_c4.monitor = (code *)0x18f137;
  pUStack_cc = __this_00;
  pUStack_c8 = pUVar13;
  UStack_c4.klass = &puStack_ac;
  if (cRam0141db00 == '\0') {
    uVar8 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar8;
    cRam0141db00 = '\x01';
  }
  *(undefined4 *)(iVar10 + 0x10) = 0x3f800000;
  uVar8 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,10);
  *(undefined4 *)(iVar10 + 0x14) = uVar8;
  uVar8 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,10);
  *(undefined4 *)(iVar10 + 0x18) = uVar8;
  pUVar13 = pUStack_cc;
  pUVar14 = pUStack_c8;
  ppvVar16 = UStack_c4.klass;
  pcStack_d4 = UStack_c4.monitor;
UnityEngine_MonoBehaviour__ctor:
  *(code **)((int)pUVar17 + -4) = pcStack_d4;
  *(void ***)((int)pUVar17 + -8) = ppvVar16;
  *(UnityEngine_Component **)((int)pUVar17 + -0xc) = pUVar14;
  *(UnityEngine_Component **)((int)pUVar17 + -0x10) = pUVar13;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}



// void ItemScript__OnTriggerEnter (ItemScript_o* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x18af70

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::OnTriggerEnter(ItemScript *__this,UnityEngine_Collider *c,void *method)

{
  short sequenceID;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Collider *__this_00;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  GameApp *pGVar8;
  GameMode *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PickUpItemRequest *__this_04;
  NetworkManager *__this_05;
  float extraout_r0;
  undefined4 extraout_r0_00;
  ItemScript *pIVar9;
  undefined4 extraout_r0_01;
  TimerInfo *pTVar10;
  UnityEngine_Collider *unaff_r5;
  ItemScript **ppIVar11;
  int *piVar12;
  float fVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  code *pcStack_30;
  int iStack_2c;
  ItemScript *pIStack_28;
  UnityEngine_Collider *pUStack_24;
  ItemScript **ppIStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141dafc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2c7);
    *(undefined4 *)PTR_DAT_0127e33c = uVar4;
    cRam0141dafc = '\x01';
  }
  if (__this->lastPickUpRequestTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->lastPickUpRequestTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (((c != (UnityEngine_Collider *)0x0) &&
        (__this_00 = UnityEngine.Component::get_collider((UnityEngine_Component *)c,(void *)0x0),
        __this_00 != (UnityEngine_Collider *)0x0)) &&
       (pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar7 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      c = (UnityEngine_Collider *)PTR_DAT_0127cb14;
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsSingle(__this_01,(void *)0x0);
        if (bVar3) {
          if (((*(byte *)(*(int *)c + 0xad) & 1) != 0) && (*(int *)(*(int *)c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar8 != (GameApp *)0x0) &&
              (__this_02 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_02 != (GameWorld *)0x0)
              ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                   __this_03 != (LocalPlayer *)0x0)) {
            Player::OnPickUp((Player *)__this_03,__this->itemType,__this->Amount,(void *)0x0);
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
LAB_0018f11e:
            if (__this->lastPickUpRequestTimer != (Timer *)0x0) {
              pTVar10 = __this->lastPickUpRequestTimer->info;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (pTVar10 != (TimerInfo *)0x0) {
                pTVar10->lastDoTime = extraout_r0;
                return;
              }
              iVar6 = func_0x00e899f0();
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar7 = *(int *)(iVar6 + 8);
              if (iVar7 != 0) {
                uVar14 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                        CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
                if ((float)uVar14 <= *(float *)(iVar7 + 0xc)) {
                  return;
                }
                return;
              }
              iVar7 = func_0x00e899f0();
              uStack_1c = Timer::GetInterval + 1;
              pIStack_28 = (ItemScript *)&ppIStack_20;
              if (*(int *)(iVar7 + 8) != 0) {
                return;
              }
              ppIStack_20 = (ItemScript **)((int)register0x00000054 + -0x14);
              pIVar9 = (ItemScript *)func_0x00e899f0(0);
              pUStack_24 = (UnityEngine_Collider *)0x19948b;
              piVar12 = &iStack_2c;
              if (*(char *)&(pIVar9->m_UnityRuntimeReferenceData).cachedPtr == '\0') {
                return;
              }
              iStack_2c = iVar6;
              fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar6 = (pIVar9->m_UnityRuntimeReferenceData).instanceID;
              if (iVar6 != 0) {
                in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
                fVar13 = *(float *)(iVar6 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar13),2,0x20);
              if (iVar6 != 0) {
                return;
              }
              iVar6 = func_0x00e899f0();
              pcStack_30 = TwoUVAnimationScript::_ctor + 1;
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
              ppIVar11 = &pIStack_28;
              goto UnityEngine_MonoBehaviour__ctor;
            }
          }
        }
        else {
          sequenceID = __this->sequenceID;
          __this_04 = (PickUpItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e33c);
          PickUpItemRequest::_ctor(__this_04,sequenceID,(void *)0x0);
          if (((*(byte *)(*(int *)c + 0xad) & 1) != 0) && (*(int *)(*(int *)c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (__this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
             __this_05 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
            goto LAB_0018f11e;
          }
        }
      }
    }
  }
  piVar12 = (int *)((int)register0x00000054 + -0x18);
  iVar6 = func_0x00e899f0();
  uStack_1c = (code *)0x18f137;
  pIStack_28 = __this;
  pUStack_24 = c;
  ppIStack_20 = (ItemScript **)((int)register0x00000054 + -8);
  if (cRam0141db00 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    cRam0141db00 = '\x01';
  }
  *(undefined4 *)(iVar6 + 0x10) = 0x3f800000;
  uVar4 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,10);
  *(undefined4 *)(iVar6 + 0x14) = uVar4;
  uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,10);
  *(undefined4 *)(iVar6 + 0x18) = uVar4;
  pIVar9 = pIStack_28;
  unaff_r5 = pUStack_24;
  ppIVar11 = ppIStack_20;
  pcStack_30 = uStack_1c;
UnityEngine_MonoBehaviour__ctor:
  piVar12[-1] = (int)pcStack_30;
  piVar12[-2] = (int)ppIVar11;
  piVar12[-3] = (int)unaff_r5;
  piVar12[-4] = (int)pIVar9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



