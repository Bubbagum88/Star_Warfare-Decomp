// ItemScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
