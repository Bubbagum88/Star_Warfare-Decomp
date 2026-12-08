// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GiftBombPhysicsScript___ctor (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x122478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::_ctor(GiftBombPhysicsScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141d1d4 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127dcd0;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x231);
    *(void **)PTR_DAT_0127dcd0 = pvVar1;
    cRam0141d1d4 = '\x01';
  }
  __this->animString = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// bool GiftBombPhysicsScript__get_IsOnGround (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x1224c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GiftBombPhysicsScript::get_IsOnGround(GiftBombPhysicsScript *__this,void *method)

{
  return __this->isPlaying;
}



// void GiftBombPhysicsScript__Start (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x1224cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::Start(GiftBombPhysicsScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  GiftBombPhysicsScript *__this_00;
  UnityEngine_AnimationState *pUVar6;
  undefined4 extraout_r0;
  void *extraout_r0_00;
  UnityEngine_AnimationClip *__this_01;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  UnityEngine_Component *__this_02;
  undefined4 extraout_r2;
  GiftBombPhysicsScript *pGVar13;
  void *pvVar14;
  System_String *name;
  void *unaff_r6;
  undefined4 *******pppppppuVar15;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Object *original;
  undefined1 *puVar16;
  float extraout_s0;
  float fVar17;
  UnityEngine_Vector3 __this_03;
  float extraout_s3;
  UnityEngine_Quaternion UVar18;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar19;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_d8 [128];
  undefined4 *******pppppppuStack_2c;
  undefined4 uStack_28;
  GiftBombPhysicsScript *pGStack_24;
  System_String *pSStack_20;
  undefined4 *******pppppppuStack_18;
  undefined4 uStack_14;
  
  pppppppuVar15 = (undefined4 *******)(auStack_d8 + 0xd0);
  if (cRam0141d1d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x177);
    method = PTR_DAT_0127d684;
    *(undefined4 *)PTR_DAT_0127d684 = uVar4;
    cRam0141d1d8 = '\x01';
  }
  if (__this->animation != (UnityEngine_Animation *)0x0) {
    UnityEngine.Animation::set_wrapMode(__this->animation,2,(void *)0x0);
    uVar4 = *(undefined4 *)PTR_DAT_0127d684;
    func_0x00e87108(uVar4);
    pvVar5 = (void *)func_0x00e860a0(uVar4,5);
    __this->touchGround = pvVar5;
    return;
  }
  __this_00 = (GiftBombPhysicsScript *)func_0x00e899f0(0,method);
  uStack_14 = 0x12652b;
  pSStack_20 = (System_String *)0x141d1d8;
  if (__this_00->isPlaying == false) {
    return;
  }
  pvVar14 = __this_00->touchGround;
  pvVar5 = unaff_r6;
  pGStack_24 = __this;
  pppppppuStack_18 = pppppppuVar15;
  if (pvVar14 != (void *)0x0) {
    fVar17 = extraout_s0;
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      func_0x00e89b48();
      fVar17 = (float)func_0x00e89944();
    }
    if ((*(char *)((int)pvVar14 + 0x10) == '\0') &&
       (bVar2 = AnimationPlayed(__this_00,__this_00->animString,fVar17,(void *)0x0), bVar2)) {
      pvVar5 = __this_00->touchGround;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar14 = __this_00->touchGround;
          *(undefined1 *)((int)pvVar5 + 0x10) = 1;
          if (pvVar14 == (void *)0x0) goto LAB_00126750;
        }
        else {
          *(undefined1 *)((int)pvVar5 + 0x10) = 1;
          pvVar14 = pvVar5;
        }
        if (*(uint *)((int)pvVar14 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar14 + 0x11) = 0;
LAB_00126746:
        puVar16 = auStack_d8 + 200;
        pGVar13 = pGStack_24;
        name = pSStack_20;
        pvVar5 = unaff_r6;
        pppppppuVar15 = pppppppuStack_18;
        uVar4 = uStack_14;
        goto GiftBombPhysicsScript_PlayDust;
      }
    }
    else {
      pvVar14 = __this_00->touchGround;
      if (pvVar14 != (void *)0x0) {
        if (*(uint *)((int)pvVar14 + 0xc) < 2) {
          func_0x00e89b48();
          fVar17 = (float)func_0x00e89944();
        }
        if ((*(char *)((int)pvVar14 + 0x11) == '\0') &&
           (bVar2 = AnimationPlayed(__this_00,__this_00->animString,fVar17,(void *)0x3e5e353f),
           bVar2)) {
          pvVar5 = __this_00->touchGround;
          if (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = __this_00->touchGround;
              *(undefined1 *)((int)pvVar5 + 0x11) = 1;
              if (pvVar14 == (void *)0x0) goto LAB_00126750;
            }
            else {
              *(undefined1 *)((int)pvVar5 + 0x11) = 1;
              pvVar14 = pvVar5;
            }
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)((int)pvVar14 + 0x12) = 0;
            goto LAB_00126746;
          }
        }
        else {
          pvVar14 = __this_00->touchGround;
          if (pvVar14 != (void *)0x0) {
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              fVar17 = (float)func_0x00e89944();
            }
            if ((*(char *)((int)pvVar14 + 0x12) == '\0') &&
               (bVar2 = AnimationPlayed(__this_00,__this_00->animString,fVar17,(void *)0x3ede353f),
               bVar2)) {
              pvVar5 = __this_00->touchGround;
              if (pvVar5 != (void *)0x0) {
                if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar14 = __this_00->touchGround;
                  *(undefined1 *)((int)pvVar5 + 0x12) = 1;
                  if (pvVar14 == (void *)0x0) goto LAB_00126750;
                }
                else {
                  *(undefined1 *)((int)pvVar5 + 0x12) = 1;
                  pvVar14 = pvVar5;
                }
                if (*(uint *)((int)pvVar14 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar14 + 0x13) = 0;
                goto LAB_00126746;
              }
            }
            else {
              pvVar14 = __this_00->touchGround;
              if (pvVar14 != (void *)0x0) {
                if (*(uint *)((int)pvVar14 + 0xc) < 4) {
                  func_0x00e89b48();
                  fVar17 = (float)func_0x00e89944();
                }
                if ((*(char *)((int)pvVar14 + 0x13) == '\0') &&
                   (bVar2 = AnimationPlayed(__this_00,__this_00->animString,fVar17,
                                            (void *)0x3f400000), bVar2)) {
                  pvVar5 = __this_00->touchGround;
                  if (pvVar5 != (void *)0x0) {
                    if (*(uint *)((int)pvVar5 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar14 = __this_00->touchGround;
                      *(undefined1 *)((int)pvVar5 + 0x13) = 1;
                      if (pvVar14 == (void *)0x0) goto LAB_00126750;
                    }
                    else {
                      *(undefined1 *)((int)pvVar5 + 0x13) = 1;
                      pvVar14 = pvVar5;
                    }
                    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar3 = 0;
LAB_00126744:
                    *(undefined1 *)((int)pvVar14 + 0x14) = uVar3;
                    goto LAB_00126746;
                  }
                }
                else {
                  pvVar14 = __this_00->touchGround;
                  if (pvVar14 != (void *)0x0) {
                    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
                      func_0x00e89b48();
                      fVar17 = (float)func_0x00e89944();
                    }
                    if (*(char *)((int)pvVar14 + 0x14) != '\0') {
                      return;
                    }
                    bVar2 = AnimationPlayed(__this_00,__this_00->animString,fVar17,
                                            (void *)0x3f666666);
                    if (!bVar2) {
                      return;
                    }
                    pvVar5 = __this_00->touchGround;
                    if (pvVar5 != (void *)0x0) {
                      if (*(int *)((int)pvVar5 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pvVar14 = __this_00->touchGround;
                        *(undefined1 *)((int)pvVar5 + 0x10) = 0;
                        if (pvVar14 == (void *)0x0) goto LAB_00126750;
                      }
                      else {
                        *(undefined1 *)((int)pvVar5 + 0x10) = 0;
                        pvVar14 = pvVar5;
                      }
                      if (*(uint *)((int)pvVar14 + 0xc) < 5) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar3 = 1;
                      goto LAB_00126744;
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
LAB_00126750:
  uVar19 = func_0x00e899f0();
  name = (System_String *)((ulonglong)uVar19 >> 0x20);
  pGVar13 = (GiftBombPhysicsScript *)uVar19;
  uStack_28 = 0x126755;
  pppppppuVar15 = &pppppppuStack_2c;
  puVar16 = auStack_d8 + 0x80;
  pppppppuStack_2c = &pppppppuStack_18;
  if ((pGVar13->animation != (UnityEngine_Animation *)0x0) &&
     (pUVar6 = UnityEngine.Animation::get_Item(pGVar13->animation,name,(void *)0x0),
     pUVar6 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
    unaff_r10 = extraout_r0;
    if ((pGVar13->animation != (UnityEngine_Animation *)0x0) &&
       (pUVar6 = UnityEngine.Animation::get_Item(pGVar13->animation,name,(void *)0x0),
       pUVar6 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
      pvVar5 = extraout_r0_00;
      if ((pGVar13->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar6 = UnityEngine.Animation::get_Item(pGVar13->animation,name,(void *)0x0),
         pUVar6 != (UnityEngine_AnimationState *)0x0)) {
        name = (System_String *)0x0;
        __this_01 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0);
        if (__this_01 != (UnityEngine_AnimationClip *)0x0) {
          uVar19 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          uVar19 = FPToFixed(uVar19,0,0,3,0x20);
          iVar12 = (int)uVar19 << 1;
          UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
          uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r2,extraout_r2),
                          2,0x20);
          FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar19,2,0x20);
          return;
        }
      }
    }
  }
  uVar4 = 0x126817;
  __this_00 = (GiftBombPhysicsScript *)func_0x00e899f0();
  unaff_r8 = extraout_r2;
GiftBombPhysicsScript_PlayDust:
  *(undefined4 *)(puVar16 + -4) = uVar4;
  *(undefined4 ********)(puVar16 + -8) = pppppppuVar15;
  *(void **)(puVar16 + -0xc) = pvVar5;
  *(System_String **)(puVar16 + -0x10) = name;
  *(GiftBombPhysicsScript **)(puVar16 + -0x14) = pGVar13;
  *(undefined4 *)(puVar16 + -0x18) = unaff_r10;
  *(undefined4 *)(puVar16 + -0x1c) = unaff_r8;
  *(undefined8 *)(puVar16 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar16 + -0x2c) = unaff_d8;
  if (cRam0141d1e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar4;
    cRam0141d1e0 = '\x01';
  }
  if (((__this_00->giftBombScript != (GiftBombScript *)0x0) &&
      (pUVar7 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_00->giftBombScript,(void *)0x0),
      pUVar7 != (UnityEngine_GameObject *)0x0)) &&
     (method_00 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    __this_03 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(puVar16 + -0x38),method_00);
    fVar17 = extraout_s3;
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      original = pUVar8;
    }
    *(undefined4 *)(puVar16 + -0x40) = 0;
    *(undefined4 *)(puVar16 + -0x44) = 0;
    *(undefined4 *)(puVar16 + -0x3c) = 0;
    *(undefined4 *)(puVar16 + -0x6c) = 0;
    UnityEngine.Vector3::_ctor(__this_03,fVar17,y,z,puVar16 + -0x44);
    UVar18 = UnityEngine.Quaternion::get_identity(puVar16 + -0x54,(void *)0x0);
    *(undefined4 *)(puVar16 + -0x6c) = *(undefined4 *)(puVar16 + -0x3c);
    *(undefined4 *)(puVar16 + -0x68) = *(undefined4 *)(puVar16 + -0x54);
    *(undefined4 *)(puVar16 + -100) = *(undefined4 *)(puVar16 + -0x50);
    *(undefined4 *)(puVar16 + -0x60) = *(undefined4 *)(puVar16 + -0x4c);
    *(undefined4 *)(puVar16 + -0x5c) = *(undefined4 *)(puVar16 + -0x48);
    *(undefined4 *)(puVar16 + -0x58) = 0;
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate
              ((void *)0x0,original,UVar18._0_12_,rotation,*(void **)(puVar16 + -0x44));
    return;
  }
  uVar19 = func_0x00e899f0();
  __this_02 = (UnityEngine_Component *)((ulonglong)uVar19 >> 0x20);
  iVar12 = (int)uVar19;
  *(undefined4 *)(puVar16 + -0x70) = 0x126925;
  *(undefined1 **)(puVar16 + -0x74) = puVar16 + -8;
  *(void **)(puVar16 + -0x78) = pvVar5;
  *(undefined4 *)(puVar16 + -0x7c) = 0x141d1e0;
  *(GiftBombPhysicsScript **)(puVar16 + -0x80) = __this_00;
  if (cRam0141d1dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d1dc = '\x01';
  }
  if ((__this_02 != (UnityEngine_Component *)0x0) &&
     (pUVar7 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0),
     pUVar7 != (UnityEngine_GameObject *)0x0)) {
    uVar9 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    uVar11 = *(uint *)(*(int *)(iVar10 + 0x50) + 8);
    bVar2 = uVar9 != uVar11;
    if (!bVar2) {
      uVar11 = (uint)*(byte *)(iVar12 + 0x18);
    }
    if (bVar2 || uVar11 != 0) {
      return;
    }
    *(undefined1 *)(iVar12 + 0x18) = 1;
    iVar10 = *(int *)(iVar12 + 0x10);
    if (iVar10 != 0) {
      uVar4 = *(undefined4 *)(iVar12 + 0x1c);
      *(undefined4 *)(puVar16 + -0x70) = *(undefined4 *)(puVar16 + -0x70);
      *(undefined4 *)(puVar16 + -0x74) = *(undefined4 *)(puVar16 + -0x74);
      *(undefined4 *)(puVar16 + -0x78) = *(undefined4 *)(puVar16 + -0x78);
      *(undefined4 *)(puVar16 + -0x7c) = *(undefined4 *)(puVar16 + -0x7c);
      *(undefined4 *)(puVar16 + -0x80) = *(undefined4 *)(puVar16 + -0x80);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(iVar10,uVar4,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void GiftBombPhysicsScript__Update (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x12252c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::Update(GiftBombPhysicsScript *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_AnimationState *pUVar5;
  undefined4 extraout_r0;
  void *extraout_r0_00;
  UnityEngine_AnimationClip *__this_00;
  undefined4 extraout_r0_01;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  UnityEngine_Component *__this_01;
  undefined4 extraout_r2;
  int unaff_r4;
  System_String *unaff_r5;
  void *pvVar13;
  void *unaff_r6;
  void *pvVar14;
  int **unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Object *original;
  undefined4 unaff_lr;
  float in_s0;
  UnityEngine_Vector3 __this_02;
  float extraout_s3;
  float x;
  UnityEngine_Quaternion UVar15;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar16;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_c8 [128];
  int *piStack_1c;
  int iStack_18;
  
  puVar1 = auStack_c8;
  if (__this->isPlaying == false) {
    return;
  }
  pvVar13 = __this->touchGround;
  pvVar14 = unaff_r6;
  if (pvVar13 != (void *)0x0) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    if ((*(char *)((int)pvVar13 + 0x10) == '\0') &&
       (bVar3 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x0), bVar3)) {
      pvVar14 = __this->touchGround;
      if (pvVar14 != (void *)0x0) {
        if (*(int *)((int)pvVar14 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = __this->touchGround;
          *(undefined1 *)((int)pvVar14 + 0x10) = 1;
          if (pvVar13 == (void *)0x0) goto LAB_00126750;
        }
        else {
          *(undefined1 *)((int)pvVar14 + 0x10) = 1;
          pvVar13 = pvVar14;
        }
        if (*(uint *)((int)pvVar13 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar13 + 0x11) = 0;
LAB_00126746:
        pvVar14 = unaff_r6;
        goto GiftBombPhysicsScript_PlayDust;
      }
    }
    else {
      pvVar13 = __this->touchGround;
      if (pvVar13 != (void *)0x0) {
        if (*(uint *)((int)pvVar13 + 0xc) < 2) {
          func_0x00e89b48();
          in_s0 = (float)func_0x00e89944();
        }
        if ((*(char *)((int)pvVar13 + 0x11) == '\0') &&
           (bVar3 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3e5e353f), bVar3)) {
          pvVar14 = __this->touchGround;
          if (pvVar14 != (void *)0x0) {
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar13 = __this->touchGround;
              *(undefined1 *)((int)pvVar14 + 0x11) = 1;
              if (pvVar13 == (void *)0x0) goto LAB_00126750;
            }
            else {
              *(undefined1 *)((int)pvVar14 + 0x11) = 1;
              pvVar13 = pvVar14;
            }
            if (*(uint *)((int)pvVar13 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)((int)pvVar13 + 0x12) = 0;
            goto LAB_00126746;
          }
        }
        else {
          pvVar13 = __this->touchGround;
          if (pvVar13 != (void *)0x0) {
            if (*(uint *)((int)pvVar13 + 0xc) < 3) {
              func_0x00e89b48();
              in_s0 = (float)func_0x00e89944();
            }
            if ((*(char *)((int)pvVar13 + 0x12) == '\0') &&
               (bVar3 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3ede353f), bVar3))
            {
              pvVar14 = __this->touchGround;
              if (pvVar14 != (void *)0x0) {
                if (*(uint *)((int)pvVar14 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar13 = __this->touchGround;
                  *(undefined1 *)((int)pvVar14 + 0x12) = 1;
                  if (pvVar13 == (void *)0x0) goto LAB_00126750;
                }
                else {
                  *(undefined1 *)((int)pvVar14 + 0x12) = 1;
                  pvVar13 = pvVar14;
                }
                if (*(uint *)((int)pvVar13 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar13 + 0x13) = 0;
                goto LAB_00126746;
              }
            }
            else {
              pvVar13 = __this->touchGround;
              if (pvVar13 != (void *)0x0) {
                if (*(uint *)((int)pvVar13 + 0xc) < 4) {
                  func_0x00e89b48();
                  in_s0 = (float)func_0x00e89944();
                }
                if ((*(char *)((int)pvVar13 + 0x13) == '\0') &&
                   (bVar3 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3f400000),
                   bVar3)) {
                  pvVar14 = __this->touchGround;
                  if (pvVar14 != (void *)0x0) {
                    if (*(uint *)((int)pvVar14 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar13 = __this->touchGround;
                      *(undefined1 *)((int)pvVar14 + 0x13) = 1;
                      if (pvVar13 == (void *)0x0) goto LAB_00126750;
                    }
                    else {
                      *(undefined1 *)((int)pvVar14 + 0x13) = 1;
                      pvVar13 = pvVar14;
                    }
                    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar4 = 0;
LAB_00126744:
                    *(undefined1 *)((int)pvVar13 + 0x14) = uVar4;
                    goto LAB_00126746;
                  }
                }
                else {
                  pvVar13 = __this->touchGround;
                  if (pvVar13 != (void *)0x0) {
                    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
                      func_0x00e89b48();
                      in_s0 = (float)func_0x00e89944();
                    }
                    if (*(char *)((int)pvVar13 + 0x14) != '\0') {
                      return;
                    }
                    bVar3 = AnimationPlayed(__this,__this->animString,in_s0,(void *)0x3f666666);
                    if (!bVar3) {
                      return;
                    }
                    pvVar14 = __this->touchGround;
                    if (pvVar14 != (void *)0x0) {
                      if (*(int *)((int)pvVar14 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pvVar13 = __this->touchGround;
                        *(undefined1 *)((int)pvVar14 + 0x10) = 0;
                        if (pvVar13 == (void *)0x0) goto LAB_00126750;
                      }
                      else {
                        *(undefined1 *)((int)pvVar14 + 0x10) = 0;
                        pvVar13 = pvVar14;
                      }
                      if (*(uint *)((int)pvVar13 + 0xc) < 5) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar4 = 1;
                      goto LAB_00126744;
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
LAB_00126750:
  uVar16 = func_0x00e899f0();
  unaff_r5 = (System_String *)((ulonglong)uVar16 >> 0x20);
  unaff_r4 = (int)uVar16;
  iStack_18 = 0x126755;
  unaff_r7 = &piStack_1c;
  register0x00000054 = (BADSPACEBASE *)(auStack_c8 + 0x80);
  piStack_1c = (int *)(puVar1 + 0xc0);
  if ((*(UnityEngine_Animation **)(unaff_r4 + 0x10) != (UnityEngine_Animation *)0x0) &&
     (pUVar5 = UnityEngine.Animation::get_Item
                         (*(UnityEngine_Animation **)(unaff_r4 + 0x10),unaff_r5,(void *)0x0),
     pUVar5 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    unaff_r10 = extraout_r0;
    if ((*(UnityEngine_Animation **)(unaff_r4 + 0x10) != (UnityEngine_Animation *)0x0) &&
       (pUVar5 = UnityEngine.Animation::get_Item
                           (*(UnityEngine_Animation **)(unaff_r4 + 0x10),unaff_r5,(void *)0x0),
       pUVar5 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
      pvVar14 = extraout_r0_00;
      if ((*(UnityEngine_Animation **)(unaff_r4 + 0x10) != (UnityEngine_Animation *)0x0) &&
         (pUVar5 = UnityEngine.Animation::get_Item
                             (*(UnityEngine_Animation **)(unaff_r4 + 0x10),unaff_r5,(void *)0x0),
         pUVar5 != (UnityEngine_AnimationState *)0x0)) {
        unaff_r5 = (System_String *)0x0;
        __this_00 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0);
        if (__this_00 != (UnityEngine_AnimationClip *)0x0) {
          uVar16 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          uVar16 = FPToFixed(uVar16,0,0,3,0x20);
          iVar12 = (int)uVar16 << 1;
          UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r2,extraout_r2),
                          2,0x20);
          FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar16,2,0x20);
          return;
        }
      }
    }
  }
  unaff_lr = 0x126817;
  __this = (GiftBombPhysicsScript *)func_0x00e899f0();
  unaff_r8 = extraout_r2;
GiftBombPhysicsScript_PlayDust:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = pvVar14;
  *(System_String **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
  if (cRam0141d1e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar6;
    cRam0141d1e0 = '\x01';
  }
  if (((__this->giftBombScript != (GiftBombScript *)0x0) &&
      (pUVar7 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this->giftBombScript,(void *)0x0),
      pUVar7 != (UnityEngine_GameObject *)0x0)) &&
     (method_00 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    __this_02 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x38),method_00);
    x = extraout_s3;
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      original = pUVar8;
    }
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    UnityEngine.Vector3::_ctor(__this_02,x,y,z,(undefined1 *)((int)register0x00000054 + -0x44));
    UVar15 = UnityEngine.Quaternion::get_identity
                       ((undefined1 *)((int)register0x00000054 + -0x54),(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x6c) =
         *(undefined4 *)((int)register0x00000054 + -0x3c);
    *(undefined4 *)((int)register0x00000054 + -0x68) =
         *(undefined4 *)((int)register0x00000054 + -0x54);
    *(undefined4 *)((int)register0x00000054 + -100) =
         *(undefined4 *)((int)register0x00000054 + -0x50);
    *(undefined4 *)((int)register0x00000054 + -0x60) =
         *(undefined4 *)((int)register0x00000054 + -0x4c);
    *(undefined4 *)((int)register0x00000054 + -0x5c) =
         *(undefined4 *)((int)register0x00000054 + -0x48);
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    rotation.x = UVar15.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate
              ((void *)0x0,original,UVar15._0_12_,rotation,
               *(void **)((int)register0x00000054 + -0x44));
    return;
  }
  uVar16 = func_0x00e899f0();
  __this_01 = (UnityEngine_Component *)((ulonglong)uVar16 >> 0x20);
  iVar12 = (int)uVar16;
  *(undefined4 *)((int)register0x00000054 + -0x70) = 0x126925;
  *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8);
  *(void **)((int)register0x00000054 + -0x78) = pvVar14;
  *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x141d1e0;
  *(undefined4 *)((int)register0x00000054 + -0x80) = __this;
  if (cRam0141d1dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d1dc = '\x01';
  }
  if ((__this_01 != (UnityEngine_Component *)0x0) &&
     (pUVar7 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0),
     pUVar7 != (UnityEngine_GameObject *)0x0)) {
    uVar9 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    uVar11 = *(uint *)(*(int *)(iVar10 + 0x50) + 8);
    bVar3 = uVar9 != uVar11;
    if (!bVar3) {
      uVar11 = (uint)*(byte *)(iVar12 + 0x18);
    }
    if (bVar3 || uVar11 != 0) {
      return;
    }
    *(undefined1 *)(iVar12 + 0x18) = 1;
    iVar10 = *(int *)(iVar12 + 0x10);
    if (iVar10 != 0) {
      uVar6 = *(undefined4 *)(iVar12 + 0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x70) =
           *(undefined4 *)((int)register0x00000054 + -0x70);
      *(undefined4 *)((int)register0x00000054 + -0x74) =
           *(undefined4 *)((int)register0x00000054 + -0x74);
      *(undefined4 *)((int)register0x00000054 + -0x78) =
           *(undefined4 *)((int)register0x00000054 + -0x78);
      *(undefined4 *)((int)register0x00000054 + -0x7c) =
           *(undefined4 *)((int)register0x00000054 + -0x7c);
      *(undefined4 *)((int)register0x00000054 + -0x80) =
           *(undefined4 *)((int)register0x00000054 + -0x80);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar6,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(iVar10,uVar6,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// bool GiftBombPhysicsScript__AnimationPlayed (GiftBombPhysicsScript_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x122754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GiftBombPhysicsScript::AnimationPlayed
               (GiftBombPhysicsScript *__this,System_String *name,float percent,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  UnityEngine_AnimationState *pUVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_AnimationClip *__this_00;
  undefined4 extraout_r0_01;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  UnityEngine_Component *__this_01;
  bool bVar12;
  UnityEngine_Vector3 __this_02;
  float extraout_s3;
  float x;
  UnityEngine_Quaternion UVar13;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_88 [16];
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
     pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
       pUVar3 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
      if (((__this->animation != (UnityEngine_Animation *)0x0) &&
          (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
          pUVar3 != (UnityEngine_AnimationState *)0x0)) &&
         (__this_00 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0),
         __this_00 != (UnityEngine_AnimationClip *)0x0)) {
        uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar14 = FPToFixed(uVar14,0,0,3,0x20);
        iVar11 = (int)uVar14 << 1;
        UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
        uVar15 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        uVar14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(method,method),2,
                                 0x20);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar15,2,0x20);
        return (float)uVar14 <= (float)uVar15;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  if (cRam0141d1e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar4;
    cRam0141d1e0 = '\x01';
  }
  if (((*(UnityEngine_Component **)(iVar11 + 0x14) != (UnityEngine_Component *)0x0) &&
      (pUVar5 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar11 + 0x14),(void *)0x0),
      pUVar5 != (UnityEngine_GameObject *)0x0)) &&
     (method_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    __this_02 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6c,method_00);
    x = extraout_s3;
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = pUVar6;
    }
    uStack_74 = 0;
    pvStack_78 = (void *)0x0;
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(__this_02,x,y,z,&pvStack_78);
    UVar13 = UnityEngine.Quaternion::get_identity(auStack_88,(void *)0x0);
    rotation.x = UVar13.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar13._0_12_,rotation,pvStack_78);
    return SUB41(pUVar7,0);
  }
  uVar14 = func_0x00e899f0();
  __this_01 = (UnityEngine_Component *)((ulonglong)uVar14 >> 0x20);
  iVar11 = (int)uVar14;
  if (cRam0141d1dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d1dc = '\x01';
  }
  if ((__this_01 != (UnityEngine_Component *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    uVar8 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    uVar10 = *(uint *)(*(int *)(iVar9 + 0x50) + 8);
    bVar12 = uVar8 != uVar10;
    if (!bVar12) {
      uVar10 = (uint)*(byte *)(iVar11 + 0x18);
    }
    if (bVar12 || uVar10 != 0) goto LAB_001269b0;
    *(undefined1 *)(iVar11 + 0x18) = 1;
    iVar9 = *(int *)(iVar11 + 0x10);
    if (iVar9 != 0) {
      uVar4 = *(undefined4 *)(iVar11 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pcRam01423df4)(iVar9,uVar4,0);
      return (bool)uVar2;
    }
  }
  uVar10 = func_0x00e899f0();
LAB_001269b0:
  return SUB41(uVar10,0);
}



// void GiftBombPhysicsScript__PlayDust (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x122818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::PlayDust(GiftBombPhysicsScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *original;
  bool bVar9;
  UnityEngine_Vector3 __this_01;
  float extraout_s3;
  float x;
  UnityEngine_Quaternion UVar10;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined8 uVar11;
  undefined1 auStack_54 [16];
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  
  if (cRam0141d1e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar2;
    cRam0141d1e0 = '\x01';
  }
  if (((__this->giftBombScript != (GiftBombScript *)0x0) &&
      (pUVar3 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this->giftBombScript,(void *)0x0),
      pUVar3 != (UnityEngine_GameObject *)0x0)) &&
     (method_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    __this_01 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_38,method_00);
    x = extraout_s3;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      original = pUVar4;
    }
    uStack_40 = 0;
    pvStack_44 = (void *)0x0;
    uStack_3c = 0;
    UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pvStack_44);
    UVar10 = UnityEngine.Quaternion::get_identity(auStack_54,(void *)0x0);
    rotation.x = UVar10.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar10._0_12_,rotation,pvStack_44);
    return;
  }
  uVar11 = func_0x00e899f0();
  __this_00 = (UnityEngine_Component *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  if (cRam0141d1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d1dc = '\x01';
  }
  if ((__this_00 != (UnityEngine_Component *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
     pUVar3 != (UnityEngine_GameObject *)0x0)) {
    uVar6 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar8 = *(uint *)(*(int *)(iVar7 + 0x50) + 8);
    bVar9 = uVar6 != uVar8;
    if (!bVar9) {
      uVar8 = (uint)*(byte *)(iVar5 + 0x18);
    }
    if (bVar9 || uVar8 != 0) {
      return;
    }
    *(undefined1 *)(iVar5 + 0x18) = 1;
    iVar7 = *(int *)(iVar5 + 0x10);
    if (iVar7 != 0) {
      uVar2 = *(undefined4 *)(iVar5 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(iVar7,uVar2,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void GiftBombPhysicsScript__OnTriggerEnter (GiftBombPhysicsScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x122924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::OnTriggerEnter
               (GiftBombPhysicsScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  UnityEngine_Animation *pUVar6;
  void *pvVar7;
  bool bVar8;
  
  if (cRam0141d1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d1dc = '\x01';
  }
  if ((other != (UnityEngine_Collider *)0x0) &&
     (__this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     __this_00 != (UnityEngine_GameObject *)0x0)) {
    uVar3 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar5 = *(uint *)(*(int *)(iVar4 + 0x50) + 8);
    bVar8 = uVar3 != uVar5;
    if (!bVar8) {
      uVar5 = (uint)__this->isPlaying;
    }
    if (bVar8 || uVar5 != 0) {
      return;
    }
    __this->isPlaying = true;
    pUVar6 = __this->animation;
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pvVar7 = __this->animString;
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,pvVar7,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(pUVar6,pvVar7,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



