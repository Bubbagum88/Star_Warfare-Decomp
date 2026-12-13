// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
