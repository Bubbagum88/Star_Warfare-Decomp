// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
